# nl_mapper.dll 分析报告

分析对象：`C:\Users\Administrator\Desktop\nl\nl_mapper.dll`  
范围：CS:GO / v1.5.3 关联文件，不含 CS2。  
生成时间：2026-12-30

---

## 1. 它是什么

`nl_mapper.dll` 是一个 **CS:GO 全功能加载器 / mapper**，不是新的外挂核心。

它和之前分析的 `%APPDATA%\neverlose\bin\v1.5.3\neverlose.dll` 使用 **完全相同的核心资源**：

- 资源 101（55,578,624 字节）SHA-256 与 v1.5.3 的 `res_BINARY_101.bin` 相同；
- 资源 102（CPUID 伪装）相同；
- 资源 103（KUSER_SHARED_DATA 伪装）相同。

但它比 v1.5.3 的外层加载器多了：

1. 大量控制台调试日志；
2. 更完整的 `fix_dump` 修复链（新增 `fix_mem_dispatcher`、`flow fix`、`fix_sha256`、`last_resort_fixes`）；
3. **自带的嵌入式 WSS 服务器**（TLS + WebSocket，监听 `127.0.0.1:30030`）；
4. **CryptoPP AES-128-CBC Key/IV Capture**，会把捕获到的 Key / IV 写到 `%TEMP%\crypto_capture.log`；
5. 额外的 `GetSerial`、磁盘信息、PEB、KUSER_SHARED_DATA、CPUID、网卡信息 spoof；
6. 资源 `RCDATA/10/101`（385,360 字节）和 `RCDATA/10/102`（80 字节）——WSS 服务器在认证后发给核心的两个二进制载荷。

## 2. 文件属性

| 项 | 值 |
|---|---|
| 文件大小 | 56,337,408 字节 |
| SHA-256 | `D365445B3B047C966D60AAD6A0CCFF67D02178E4C0EEFD542C472C609A59C1C9` |
| 类型 | **x86 PE32**（machine 0x14c） |
| ImageBase | `0x10000000` |
| EntryPoint | `0x10012A39` |
| 签名 | 无 |
| .NET | 无 |
| 节 | `.text`（约 203 KB）、`.rdata`、`.data`、`.detourc`、`.detourd`、`.fptable`、`.rsrc`（约 56 MB）、`.reloc` |

Ghidra 12.2 共识别出 **1,187 个可执行函数**并全部成功反编译（0 个失败）。完整反编译结果：`nl_mapper_decompiled.c`（约 1.45 MB）。

---

## 3. 加载流程

主要函数：`FUN_100021f0`（MainThread）、`FUN_10006a60`（fix_dump）、`FUN_1000dcc0`（启动 WSS server）、`FUN_1000d390`（WSS/TLS 客户端线程）。

```text
DllMain (FUN_10002490)
  └─ DLL_PROCESS_ATTACH
       ├─ DisableThreadLibraryCalls
       ├─ NtCreateThreadEx → FUN_100021f0
       └─ 打印 "[neverlose] DllMain: thread created OK"

MainThread (FUN_100021f0)
  ├─ AllocConsole / freopen(CONOUT$)
  ├─ FUN_1000dcc0()                 启动嵌入式 WSS server (127.0.0.1:30030)
  ├─ FUN_10004070(hModule)          映射核心资源 101 → 0x412a0000
  ├─ 等待 serverbrowser.dll
  ├─ FUN_10006a60()                 fix_dump 全流程
  ├─ 安装 VEH（FUN_1000c7b0）
  ├─ FUN_10007350()                 setup_hooks
  ├─ FUN_1000bad0()                 spoof
  └─ FUN_10007790()                 entry（调用 VM 保护的核心入口）
```

### 3.1 fix_dump 阶段（FUN_10006a60）

日志字符串给出的完整顺序：

```text
fix_imports()
spoof_peb()
spoof_kusd()
spoof_cpuid()
fix_interfaces()
fix_cvars()
fix_signatures()
nop patching (0x93E 个地址)
fix_mem_dispatcher()        → patch core 0x41DA0BA0
flow fix patching (0x67 个地址)
fix_sha256()                → patch core 0x41EBB510
hijack_requestor()
last_resort_fixes()
install_crypto_capture()
```

与旧 v1.5.3 加载器相比，多了：

- `fix_mem_dispatcher`
- `flow fix`
- `fix_sha256`
- `last_resort_fixes`
- `install_crypto_capture`

因此它大概率是针对同一核心的更完整/更新加载器，而不是替代核心的新外挂。

---

## 4. 嵌入式 WSS 服务器（最重要的新增能力）

函数 `FUN_1000dcc0`：

```c
WSAStartup(0x202, ...);
s = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
bind(s, 127.0.0.1:30030);
listen(s, 0x7fffffff);
// 打印：
// [alcatraz-server] Embedded WSS Server listening on 127.0.0.1:30030
```

每个连接由 `FUN_1000d390` 处理：

1. 使用 `AcquireCredentialsHandleA(..., "Microsoft Unified Security Protocol Provider", ...)`；
2. 生成自签名证书（`CertCreateSelfSignCertificate`，CN=127.0.0.1）；
3. 做 TLS 握手；
4. 解析 HTTP Upgrade WebSocket 请求；
5. 返回 `HTTP/1.1 101 Switching Protocols`；
6. 发送一条文本 WebSocket 消息：

```json
{"Type": "Auth", "Message": "fz8XfUGGBvylN7IW", "Data": "5aAxpFpna5QqvYMv"}
```

7. 再把两个 RCDATA 资源作为 **binary WebSocket 帧**发送：

```text
FindResourceA(hModule, MAKEINTRESOURCE(101), RT_RCDATA=10)
FindResourceA(hModule, MAKEINTRESOURCE(102), RT_RCDATA=10)
```

对应文件：

| 资源 | 大小 | 性质 |
|---|---:|---|
| `RCDATA/10/101` | 385,360 字节 | 高熵（约 7.999/8.0），疑似加密载荷 |
| `RCDATA/10/102` | 80 字节 | 熵约 6.12，80 字节小块；可能是 key/config/签名片段 |

8. 之后保持连接（日志 `Payloads sent successfully, keeping connection alive...`）。

### 4.1 这些资源怎么帮助

- `RCDATA/10/101` / `10/102` 是核心在 WSS 认证后收到的数据；很可能是核心需要的加密配置、授权/会话数据或模块包。
- 385,360 与 80 都是 16 的倍数，和 AES 分组长度吻合；`install_crypto_capture` 又专门 hook CryptoPP 的 AES-128-CBC 相关函数，所以这很可能是 **AES 加密载荷**。
- 已用 Auth 消息中的 `Message`/`Data` 直接做 AES-128-CBC（尝试固定 IV/零 IV）测试；没有直接解出可识别明文。说明 Key/IV 可能由核心运行时派生，或还叠加了压缩/其他封装；需要通过 crypto_capture 抓到实际参数。

---

## 5. Crypto Capture：用于拿到 Key/IV

`install_crypto_capture` 在核心镜像里安装三个 hook：

| 核心地址 | 日志标记 | 作用 |
|---|---|---|
| `0x41E528A0` | `SetKey` | 捕获 AES key |
| `0x41E51970` | `cipher_dispatch` | 捕获加密/解密方向和 IV |
| `0x41E55D10` | `STFilter` | 捕获 StreamTransformationFilter（padding 等） |

日志写到：

```text
%TEMP%\crypto_capture.log
```

格式（从字符串可见）：

```text
=== CryptoPP AES-128-CBC Key/IV Capture ===

======== SetKey (0x41E528A0) ========
caller  = 0x%08X
this    = 0x%08X
keyLen  = %u
KEY_HEX: ...

======== cipher_dispatch (0x41E51970) ========
caller = 0x%08X  flags = %u (DECRYPT/ENCRYPT)
IV_HEX: ...

======== STFilter (0x41E55D10) padding=%u ========
```

目前本机没有 `crypto_capture.log`，这说明 `nl_mapper.dll` 还没有以“运行到核心解密”的方式实际跑过。  
只要能在 CS:GO 里成功加载并让核心收到 WSS 的两个载荷，再打开这个日志，就能拿到实际 AES Key/IV，然后可以离线解密 `10/101` 和 `10/102`。

---

## 6. 与旧 v1.5.3 加载器的关系

### 相同点

- 资源 101–103 完全一致（相同的核心内存镜像、CPUID spoof、KUSD spoof）。
- 都调用核心 `map()` 到 `0x412a0000`，等待 `serverbrowser.dll`。
- 都把核心里的一部分请求/序列号函数劫持到本地。
- 都把 `getaddrinfo` 从核心调用时改写到 `127.0.0.1:30030`。
- 都把 `MakeRequest`（核心 `0x41BC98E0` 位置）重定向到本地 WinHTTP 服务。

### 不同点

- 旧 v1.5.3 外层 DLL 内嵌了 9,123,328 字节的 `nl_server.exe`（资源 104），并把它释放到 CS2 目录或 `%APPDATA%\neverlose` 后启动。
- `nl_mapper.dll` **没有资源 104**，没有独立的 `nl_server.exe`；它自己实现了 `127.0.0.1:30030` 的 WSS server。
- 但是 **`MakeRequest` 仍然连接 `127.0.0.1:30031`**（`WinHttpConnect(..., 0x754f)`）；`nl_mapper` 内部只找到 `0x30030` 的监听。也就是说：

```text
nl_mapper 提供：30030 的 WSS Auth server（Auth + 10/101 + 10/102）
核心还要访问：30031 的 HTTP 服务（api/reqitem 等 Lua 模块）
```

因此它不能单独完全替代旧 `nl_server.exe` 的 HTTP 部分；要完整运行，`127.0.0.1:30031` 仍需要外部 HTTP server（旧 nl_server.exe 或另外的 HTTP 服务）。如果 30031 上没有服务，核心的 `MakeRequest` 会失败。

另外，旧加载器会启动一个可能占用 30030 的 `nl_server.exe`；如果同时加载旧加载器和 `nl_mapper.dll`，两者的 30030 端口可能冲突。建议二选一。

---

## 7. 它能帮我们什么

### 最直接

1. **给出更清晰的完整修复流程**  
   `fix_dump` 的调试日志把 14 个修复/伪装阶段逐条列出，比旧加载器更适合作为重建加载器源码的参考。

2. **补上旧加载器的修复缺口**  
   `fix_mem_dispatcher`、`fix_sha256`、`flow fix`、`last_resort_fixes` 可能解决旧 v1.5.3 在新环境/特定 CS:GO 版本下的崩溃或功能缺失。

3. **自带并明确暴露 WSS Auth 协议**  
   已经能直接读出核心握手收到的：
   - Auth 文本消息（含静态 Message/Data）；
   - 两个二进制 payload（`10/101`、`10/102`）；
   - `alcatraz-server` 的 30030 端口行为。

4. **Crypto Capture 是下一步的关键工具**  
   它能捕获核心的 CryptoPP AES Key/IV。拿到 Key/IV 后：
   - 可以尝试解密 `10/101` / `10/102`；
   - 可以判断这两个载荷里是否含配置、模块、授权或注册信息；
   - 可以为后续把核心从启动器中拆出来/重写请求协议提供依据。

### 还缺的部分

- `10/101` 和 `10/102` 还没有解密；
- 没有 `crypto_capture.log`（需要实际运行）；
- 30031 的 HTTP server 仍需外部提供；
- 核心 VM 仍然未 devirtualize，`nl_mapper` 也不包含核心源码。

---

## 8. 建议的下一步

1. 在 **CS:GO legacy** 中只加载 `nl_mapper.dll`（不要同时加载旧 `neverlose.dll`），确保 30031 端口有旧 `nl_server.exe` 或对应 HTTP 服务；
2. 观察控制台日志，确认：
   - `[alcatraz-server] Embedded WSS Server listening on 127.0.0.1:30030`
   - `[+] map() done`
   - `[+] fix_dump() done`
   - `[+] entry() returned`
3. 检查 `%TEMP%\crypto_capture.log`；若出现 Key/IV，记录后用它离线解密 `nl_mapper_resources\10_101.bin` 和 `10_102.bin`；
4. 若缺少 30031 服务，先启动旧版 `nl_server.exe`，或在 `nl_mapper` 的 `hijack_requestor` 中把 `MakeRequest` 的 30031 改成 30030/另一本地服务后再测。

---

## 9. 产物清单

```text
D:\nl\neverlose_dll_analysis\
├─ NL_MAPPER_REPORT_ZH.md                 本报告
├─ nl_mapper_decompiled.c                 1187 个 loader 函数的 Ghidra C 反编译（1.45 MB）
├─ nl_mapper_ghidra_run.log              Ghidra 分析日志
├─ nl_mapper_resources\
│  ├─ BINARY_101.bin                      与 v1.5.3 核心镜像相同
│  ├─ BINARY_102.bin                      与 v1.5.3 CPUID 伪装相同
│  ├─ BINARY_103.bin                      与 v1.5.3 KUSD 伪装相同
│  ├─ 10_101.bin                          385,360 字节 WSS 二进制载荷（疑似加密）
│  ├─ 10_102.bin                          80 字节 WSS 二进制载荷
│  └─ 24_2.bin                            manifest
├─ nl_mapper_scripts\DumpAllCode.java     Ghidra 全函数反编译脚本
└─ nl_mapper_ghidra\                      Ghidra 工程
```

---

## 10. 配套启动器 `loader.exe`

文件：`C:\Users\Administrator\Desktop\nl\loader.exe`  
大小：125,952 字节  
SHA-256：`721D4BB865D194795868C6BD5C23B28512D61341C3F2483337337DDB923CB8E4`  
类型：x86 PE32，控制台程序（MSVC Release；PDB 路径 `C:\Users\june\Desktop\new_nl_mapper\loader\bin\Release\loader.pdb`）

### 功能

从导入表和字符串可以确认，它只做一件事：**把同目录的 `nl_mapper.dll` 注入已经运行的 `csgo.exe`**。

流程：

1. 循环枚举进程，直到找到 `csgo.exe`（`CreateToolhelp32Snapshot` / `Process32First/Next`）；打印 `[loader] Waiting for csgo.exe...`。
2. `OpenProcess` 打开游戏进程；失败时报 `[loader] OpenProcess failed: %u`。
3. 用 `GetModuleFileNameA(loader.exe)` 取自身目录，拼出 `%s\nl_mapper.dll`。
4. `VirtualAllocEx` 在目标进程分配路径字符串，`WriteProcessMemory` 写入。
5. `GetProcAddress(kernel32, "LoadLibraryA")`，`CreateRemoteThread(..., LoadLibraryA, path, ...)`。
6. 等待远程线程结束，打印 `[loader] DLL injected (HMODULE = 0x%08X)`；失败打印 `[loader] Injection failed!`。
7. `Done. Press Enter to exit.`。

### 它不会做什么

- 不会启动 CS:GO；必须先自行启动 `csgo.exe`（legacy 分支），否则会一直等待。
- 不会启动或托管 `nl_server.exe`，也不会开 `30031` 端口的 HTTP 服务。
- 不会传 token/config 给 DLL；所有后续动作由 `nl_mapper.dll` 自己完成。
- 不会校验或复制 DLL——要求 `nl_mapper.dll` 与 `loader.exe` 位于同一目录，且与 csgo.exe 同为 x86。

### 它对我们分析的作用

它不是新的分析数据源；它的价值是**入口**：

1. 它是注入 `nl_mapper.dll` 的现成方式，不需要额外写注入器；
2. 注入后 `nl_mapper.dll` 会在 csgo.exe 内打开控制台并打印完整日志；
3. 会执行 `install_crypto_capture`，从而生成 `%TEMP%\crypto_capture.log`；
4. 通过该日志可以取得核心实际使用的 AES Key/IV，从而解密 `10/101`、`10/102` 并分析核心与 WSS 的认证数据流。

### 实际运行时的注意点

- 先启动 CS:GO legacy 并让它进入主菜单/至少让 `serverbrowser.dll` 已加载；
- 再以管理员身份运行 `loader.exe`（如 `OpenProcess` 失败，通常是权限问题）；
- 保证 `nl_mapper.dll` 就在 `loader.exe` 同目录；
- `nl_mapper` 的 `MakeRequest` 仍指向 `127.0.0.1:30031`，静态检查时 `loader.exe` 并不会启动 30031 服务；如果运行时核心请求模块失败，需要同时运行旧版 `nl_server.exe` 或提供同等的 HTTP 服务；
- 注入成功后查看 `%TEMP%\crypto_capture.log`，以及 `nl_mapper.dll` 控制台输出是否出现 `[+] entry() returned`。
