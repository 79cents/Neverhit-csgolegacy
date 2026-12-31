# CS:GO 版 Neverlose loader / core 逆向与破解报告

日期：2026-12-30  
范围：只处理 CS:GO 版 `v1.5.3`，**不包含 CS2**。  
样本：`C:\Users\Administrator\AppData\Roaming\neverlose\bin\v1.5.3\neverlose.dll`

---

## 1. 结论概览

这个 64,876,544 字节的 DLL **不是单一功能的 DLL，而是一个“外层加载器 + 内嵌核心 + 内嵌本地服务器”的整包**。加载器本身没有加密/虚拟化，完整反编译为 263 个函数；真正的外挂核心在资源 `101` 里，是一个 55,578,624 字节的 **内存镜像**，入口和核心 DllMain 走 VM 虚拟化。

### 已经确定的关键机制

- 外层 DLL 把资源 101 写入固定地址 **`0x412a0000`**（SizeOfImage `0x3501000`），再从 `0x412a0a00` 启动。
- 它从资源 104 释放 **`nl_server.exe`**（Rust x64，9,123,328 字节，与 CS:GO 根目录里的同名文件 SHA-256 完全一致），并在后台启动。
- 它把核心 DLL 的 `MakeRequest` 和序列号/请求相关函数用 5 字节 `E9` JMP patch 到加载器自己的实现。
- 加载器自己的 `MakeRequest` 用 **WinHTTP** 请求 `127.0.0.1:30031`，`getaddrinfo` hook 返回 `127.0.0.1:30030`；这样核心原本要访问的在线 API 被重定向到本地 `nl_server.exe`。
- `MakeRequest` hook 把请求原样转给本地服务器，包括 `api/reqitem?token=<...>&cheat=csgo&name=<lua模块>`、`api/getavatar?size=100&token=<...>`。本机已有历史运行日志 `%TEMP%\nl_requestor_debug.log`，证明真实核心运行时走的就是这条本地链路。
- 同一台机器的 `%TEMP%\nl_csgo.log` 还留有核心 DllMain 的成功初始化记录：`Starting on 30.12.2026 18:55:02` → `Waiting for modules...` → `Modules found...` → `WS 1` → `connected` → `welcome msg 1..4` → `Finished.`，说明这套本地加载/劫持链路在真实 CS:GO 进程中已完成过初始化。
- 日志中出现的请求只有 Lua 库和头像等，没有 `license`、`subscription`、`login` 或付费授权请求；本地服务器直接返回 `{"succ":true,...}` 的模块内容。
- 加载器还会：
  - 伪装 CPUID（资源 102，返回 AMD Ryzen 7 7700 / AuthenticAMD 的伪造 CPUID）；
  - 伪装 KUSER_SHARED_DATA（资源 103）；
  - 伪装 PEB；
  - 修改核心和游戏客户端（VClient018 / 接口 / ConVar / 签名 / import）；
  - 添加菜单分类 `1star`、`Personal`、`Tools`、`Stuff`、`Lock Menu Layout`、`Logo Text`、`NEVERLOSE`、`Powered by https://nlcrack.cc`。

### 关于“完整破解源码”

- **外层加载器的破解链路已恢复**：`loader_decompiled.c` 是 Ghidra 对全部 263 个 loader 函数的 C 反编译结果，关键阶段映射见下文。
- **核心 DLL 本体没有原始源码**：资源 101 没有 PE 头、没有 PDB、没有 RTTI 类名；入口 `0x412a0a00` 经 CRT 后调用 `0x43354dcb`，该地址位于高熵区域 `0x1300000–0x2300000`，是 VM 虚拟化入口（VMProtect 风格）。这类代码不可能靠静态反编译还原成原始 C++ 源码。
- 本包拿到的 `res_BINARY_101.bin` 是 **已从外层 DLL 完整提取的核心内存镜像**。你可以把它视为“可执行核心的完整快照”，但不是“可读源码”。
- **不需要再 patch 授权**：这个 CS:GO 版本的外层加载器已经用请求劫持 + 本地服务器把授权/网络请求完全绕过了；再次“去除订阅校验”没有意义。真正的剩余难题是虚拟化的游戏逻辑源码。

---

## 2. 样本与资源

### 外层 DLL

| 项 | 值 |
|---|---|
| 大小 | 64,876,544 |
| SHA-256 | `85BF5CF580209302470F953DA0E51D8721392459E4AD7C8868371BD12537DD2B` |
| 架构 | x86 / PE32 |
| ImageBase | `0x10000000` |
| EntryPoint | `0x1000F100` |
| 入口包装 | `0x10001670`（DllMain 分支）→ 线程 `0x100012B0` |

### 从资源节提取的 5 个资源

| 资源 | 提取文件 | 大小 | SHA-256 | 作用 |
|---|---|---:|---|---|
| BINARY/101 | `v153_resources/res_BINARY_101.bin` | 55,578,624 | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | 核心内存镜像，映射到 `0x412a0000` |
| BINARY/102 | `v153_resources/res_BINARY_102.bin` | 2,921 | `60079FDD476DD27D6EC4E75C2F5CA41D62149259A8F100EBB1B293F8A180D6DB` | CPUID 伪装 shellcode |
| BINARY/103 | `v153_resources/res_BINARY_103.bin` | 4,096 | `1B5CF1A00775CD3479E5F8440A3C4B01CEB290CC9F1DFF05519387F5F8F43857` | 伪造 KUSER_SHARED_DATA（内含 `C:\Windows` UTF-16 字符串） |
| BINARY/104 | `v153_resources/res_BINARY_104.bin` | 9,123,328 | `EB6380C901DF7B105AC6923BE109600FAE535284E71CB72FF2890FD726C0E31E` | `nl_server.exe`（与 CS:GO 根目录同名文件哈希一致） |
| 24/2 | `v153_resources/res_24_2.bin` | 381 | — | 版本信息 manifest |

---

## 3. 外层加载器的完整执行流程

### 3.1 DllMain 与入口

- `0x10001670` 处理 `DllMain`：
  - `DLL_PROCESS_ATTACH (1)`：`DisableThreadLibraryCalls`，创建监控线程 `0x10002160`，创建线程执行 `0x100012B0`。
  - `DLL_PROCESS_DETACH (0)`：调用 `0x10004620` 清理 hooks，并终止先前启动的 `nl_server.exe`。

### 3.2 核心映射线程 `0x100012B0`

1. `FindResourceW(hModule, 101, L"BINARY")`，锁定资源 101，`SizeofResource` 得到 `0x3501000`。
2. `NtAllocateVirtualMemory`，初始基址 `0x412a0000`，一次性分配 `0x3501000`。
3. 核心启动入口在 **`0x412a0a00`**：
   - `0x412a0a00` 先调用 `0x44790a00` → `0x4479135C`（DllMainCRTStartup 风格）；
   - 再调用 **`0x43354DCB`**（VM 虚拟化的核心 DllMain）。
4. `NtWriteVirtualMemory` 把资源 101 写入 `0x412a0000`。
5. 调用 `0x10002EF0` 启动内嵌的 `nl_server.exe`（详见下节）。
6. 等待游戏模块 `serverbrowser.dll` 加载（每 100 ms 一次）。
7. 调用 `0x10003310`：导入修复、CPUID/KUSD/PEB 伪装、接口/ConVar 修复、签名修复、requestor 劫持。
8. 安装 VEH（`0x1000BC90`）。
9. 调用 `0x100042F0` 修复 VClient018。
10. hook `ntdll!NtDeviceIoControlFile`，安装其余 hooks。
11. `NtCreateThreadEx` 在核心入口 `0x412a0A00` 创建线程，等待其返回。

### 3.3 本地服务器启动 `0x10002EF0`

- 取资源 **104**（`FindResourceW(hModule, 0x68, L"BINARY")`）。
- 查找本机 CS2 安装路径（注册表 `HKCU\SOFTWARE\WOW6432Node\Valve\cs2` 的 `installpath`，检查 `csgo.exe`）：
  - 如果找到：写入 `<CS2/CSGO install>\nl_server.exe`；
  - 否则：写入 `%APPDATA%\neverlose\nl_server.exe`。
- 设置临时环境变量 `NL_CLOUD_PATH=%APPDATA%\neverlose\nl_cloud`。
- 以隐藏窗口 `CreateProcessW` 启动服务器，之后恢复环境变量。
- 输出：`[neverlose] Embedded server started successfully`。

### 3.4 各阶段函数映射

| 函数 | 阶段 / 作用 |
|---|---|
| `0x100012B0` | map 核心镜像、启动服务器、等待 serverbrowser、调度修复、启动核心线程 |
| `0x10003310` | `fix_imports` + CPUID/KUSD/PEB 伪装 + `fix_interfaces` + `fix_cvars` + `fix_signatures` + `hijack_requestor` |
| `0x10007E10` | `neverlose::fix_interfaces` |
| `0x10007F30` | `neverlose::fix_signatures` |
| `0x100042F0` | `neverlose::fix_vclient`（VClient018 相关 patch） |
| `0x100012B0` 内的 `0x10002820` 调用 | `neverlose::map`、`neverlose::set_veh`、`neverlose::entry` 标记 |
| `0x1000B120` | `neverlose::spoof_cpuid`（装 102 的 CPUID 仿真器） |
| `0x1000B320` | `neverlose::spoof_kusd`（把 103 映射到共享用户数据） |
| `0x1000B4F0` | `neverlose::spoof_peb` |
| `0x10009060` | 构造伪造的 serial 响应，日志 `Spoofed serial ...` |
| `0x10009120` | 替换后的 `MakeRequest`：通过 WinHTTP 访问 `127.0.0.1:30031` |
| `0x100083F0` / `0x100085C0` | 其余两个被 core 0x41DA0BA0 / 0x41EBB510 指向的替换函数 |
| `0x100049D0` | 当调用者属于核心模块（`RtlPcToFileHeader(...) == 0x412a0000`）时返回 `127.0.0.1:30030` |
| `0x10004620` | 进程退出时撤销所有 hooks 并结束 server 进程 |

### 3.5 核心 DLL 的 4 个关键 hook 地址

加载器在 `0x10003310` 里直接写核心内存（核心基址 `0x412a0000`）：

| 核心地址 | 跳到加载器地址 | 用途 |
|---|---|---|
| `0x41DA0BA0` | `0x100083F0` | requestor/序列号相关替换 1 |
| `0x41EBB510` | `0x100085C0` | 参数/结构处理替换 2 |
| `0x41BC78E0` | `0x10009060` | 伪造 serial / 授权数据结构 |
| `0x41BC98E0` | `0x10009120` | `MakeRequest` → 本地 30031 端口 |

除此之外还 patch 了：

- `0x42518C44`、`0x41C12B3E`、`0x41C12B42`、`0x41BF8341`、`0x41B63BB0`、`0x41DA128F`、`0x4152A163`、`0x41516C35`、`0x41516C39`、`0x41516C3D`、`0x41516C41` 等核心地址；
- 将 `0x41BF8341` 指向 `"1star"` 字符串；
- 申请 0x2000 的可执行内存作为 UI hook cave，并写入 `0x4479EE00`；
- 将 core 内的大段地址填 `0x90`（NOP），改变/禁用校验逻辑。

---

## 4. 关键破解证据：本地请求劫持 + 运行日志

加载器把 `MakeRequest` 的目标改成自己的 `0x10009120`，并通过 WinHTTP 访问本地服务器：

```c
// 0x10003310
DAT_10026ad8 = WinHttpOpen(L"NLR/1.0", 0, 0, 0, 0);
DAT_10026ad4 = WinHttpConnect(DAT_10026ad8, L"127.0.0.1", 0x754f /* 30031 */, 0);
```

核心侧调用被改成：

```text
api/reqitem?token=<redacted>&cheat=csgo&name=base64
api/reqitem?token=<redacted>&cheat=csgo&name=clipboard
api/reqitem?token=<redacted>&cheat=csgo&name=csgo_weapons
api/reqitem?token=<redacted>&cheat=csgo&name=events
api/reqitem?token=<redacted>&cheat=csgo&name=get_lc
api/reqitem?token=<redacted>&cheat=csgo&name=ui_handler
api/reqitem?token=<redacted>&cheat=csgo&name=pui
api/reqitem?token=<redacted>&cheat=csgo&name=gradient
api/getavatar?size=100&token=<redacted>
```

本机 `%TEMP%\nl_requestor_debug.log` 里的实际返回示例：

```json
{"succ":true,"closure":0,"name":"csgo_weapons","type":"library","content":"local ffi = require ..."}
```

同一份日志共出现 91 次请求，只含上述 Lua 库/头像请求；没有 `license`、`subscription`、`login`、`auth` 请求。脱敏后的副本见：

```text
runtime_requestor_log_sanitized.txt
```

这说明：

- 这个 CS:GO 版本已经通过 **本地 `nl_server.exe`** 接管了核心的所有授权/模块请求；
- 核心看到的 `succ:true` 模块数据来自本地文件/服务器，不需要官方在线账号；
- 对外挂核心再做“去除订阅验证”的 patch 不是必要步骤。

---

## 5. 核心镜像 `res_BINARY_101.bin`

### 5.1 加载地址与入口

- 文件大小：`0x3501000`。
- 加载基址：`0x412a0000`。
- 入口：`0x412a0a00`。
- `0x412a0a00` 的代码：

```asm
push ebx
mov ebx, esp
and esp, -16
mov eax, 0x44790a00
call eax                         ; CRT startup
mov ecx, 0x412a0000
mov edx, 1
mov eax, 0
push eax
push edx
push ecx
mov eax, 0x43354dcb
call eax                         ; VM-protected DllMain
mov esp, ebx
pop ebx
ret
```

### 5.2 保护情况

- 文件开头 `0x0–0x9FF` 全为 0，说明原 PE 头已被丢弃/清零；它是**内存镜像**，不是普通磁盘 DLL。
- `0xA00` 起是普通 x86 代码。
- `0x44790A00` 是 CRT 初始化（`_DllMainCRTStartup` 风格）。
- `0x43354DCB` 进入 **VM 虚拟化代码**：开头为 `push edx; pushfd; ...; call 0x433AA52A`，随后是字节码/解释器，不是常规编译器生成的函数。
- `0x1300000–0x2300000` 区间熵值约 7.97–7.99，明显是 VM 字节码/加密数据区。
- `0x2400000–0x3500000` 大部分是零（BSS/预留）。
- 全文件没有有效 PE 头、没有 `RSDS`/PDB、没有 RTTI 中的外挂业务类名。RTTI 里只有 protobuf、CryptoPP、OpenSSL 等第三方库类。

因此，**核心逻辑无法从资源 101 静态还原为原始源码**；它属于“已 dump 出来但被虚拟化保护”的镜像。能拿到的是：
- 完整核心镜像；
- 入口/CRT/VM 入口地址；
- 外层加载器完整的映射、修复、hook、请求劫持代码；
- 运行时可观察到的请求/响应（本地服务器侧）。

### 5.3 后续继续逆向的入口

如果还要继续突破虚拟化，建议的研究路径：

1. 用 Ghidra 以 raw binary 导入 `res_BINARY_101.bin`，基点 `0x412a0000`，入口 `0x412a0a00`，先只分析 `0x412a0a00` 和 `0x44790a00` 的调用链。
2. 关注 `0x43354dcb` 的 VM entry 和 `0x433aa52a` 的 handler；这属于 VMProtect 风格虚拟化，单纯反编译只会得到混淆的 C 伪代码。
3. 若要动态还原，应在运行的 `csgo.exe` 里 dump `0x412a0000` 起的内存，确认 VM 区域是否有二次解密；再对 `0x43354dcb` 之后的间接跳转/VM handler 做 trace。
4. 运行日志已经证明核心的 `MakeRequest` 被劫持到本地服务器；如果只是想让 CS:GO 版功能运行，无需再碰核心授权。

---

## 6. 资源 102/103 的补充说明

### 资源 102（CPUID 伪装）

大小为 2,921 字节，入口为 x86 代码：

```asm
cmp eax, 0
jne ...
cmp ecx, 0
jne ...
mov eax, 0x10
mov ebx, 0x68747541   ; "Auth"
mov ecx, 0x444d4163   ; "cAMD"
mov edx, 0x69746e65   ; "enti"
jmp 0xb68
...
```

它按 `(eax=CPUID leaf, ecx=subleaf)` 返回伪造的 `eax/ebx/ecx/edx`，包括：

- CPU vendor string `AuthenticAMD`
- CPU brand string `AMD Ryzen 7 7700 8-Core Processor`
- 多组 AMD CPU 特性位

加载器在 `0x1000B120` 把该资源加载到可执行内存并安装成 CPUID hook 的替代实现，用于隐藏虚拟化/分析环境（或伪造硬件特征）。

### 资源 103（KUSER_SHARED_DATA 伪装）

4,096 字节，前部含：

```text
... C:\Windows ...
```

作为伪造的 `KUSER_SHARED_DATA` 页面数据，在 `0x1000B320` 被映射并安装 hook；同时还有 `0x1000B4F0` 的 PEB 伪装。

---

## 7. 内嵌服务器 `nl_server.exe`

- 大小 9,123,328 字节，PE32+ / x64。
- SHA-256 `EB6380C901DF7B105AC6923BE109600FAE535284E71CB72FF2890FD726C0E31E`，与 CS:GO 根目录的 `nl_server.exe` 完全一致。
- Rust 编译，使用 axum / hyper / tower / rustls；Rust 路径含：
  - `src\main.rs`
  - `src\ws.rs`
  - `src\http.rs`
  - `src\module_builder.rs`
  - `src\storage\scan.rs`
  - `src\storage\trash.rs`
- 关键字符串：
  - `state.json` / `versions-*` / `nl_cloud`
  - `/api/items`、`/api/reqitem`、`/api/getavatar`、`/lua/...`
  - WebSocket 提示 `no token, closing`、`auth send error`、`[WS] Live`
  - 静态 token 字符串（已在脱敏日志中隐藏）
- 它从 `NL_CLOUD_PATH` 指向的目录提供配置、Lua 库、头像等数据；这就是加载器劫持核心请求后的落点。

---

## 8. 当前产物

```text
D:\nl\neverlose_dll_analysis\
├─ REPORT_CSGO_ZH.md                      本报告
├─ loader_decompiled.c                   外层 loader 全部 263 个函数的 Ghidra C 反编译（336 KB）
├─ ghidra_loader_run.log                 Ghidra 分析日志
├─ runtime_requestor_log_sanitized.txt   实际运行时的请求/响应日志（token 已脱敏）
├─ runtime_core_init_log.txt             核心在 CS:GO 中成功初始化的运行日志（nl_csgo.log）
├─ v153_resources\
│  ├─ res_BINARY_101.bin                 核心内存镜像（55,578,624 字节）
│  ├─ res_BINARY_102.bin                 CPUID 伪装
│  ├─ res_BINARY_103.bin                 KUSER_SHARED_DATA 伪装
│  ├─ res_BINARY_104.bin                 nl_server.exe
│  └─ res_24_2.bin                       manifest
├─ scripts\
│  └─ DumpLoader.java                    Ghidra 批量反编译脚本
└─ ghidra_project\                       已建立的分析工程（v153）
```

### 复现外层反编译

```powershell
$env:APPDATA   = "$env:TEMP\ghidra_nl_appdata"
$env:LOCALAPPDATA = "$env:TEMP\ghidra_nl_localappdata"
$env:JAVA_HOME = "D:\GhidraTools\jdk-25.0.5+8"
$env:PATH = "$env:JAVA_HOME\bin;$env:PATH"

D:\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat `
  D:\nl\neverlose_dll_analysis\ghidra_project v153 `
  -import 'C:\Users\Administrator\AppData\Roaming\neverlose\bin\v1.5.3\neverlose.dll' `
  -overwrite -analysisTimeoutPerFile 1200 `
  -scriptPath D:\nl\neverlose_dll_analysis\scripts `
  -postScript DumpLoader.java D:\nl\neverlose_dll_analysis\loader_decompiled.c 120
```

### 证据限制

- 外层 loader 的全部函数都已成功反编译（263 个函数，没有 `[decompile failed]`）。
- 核心 DLL 的 VM 虚拟化部分尚未 devirtualize；因此不能声称已经拥有“原始核心 C++ 源码”。
- 运行日志来自本机此前运行留下的 `%TEMP%\nl_requestor_debug.log`，只能证明当时这套本地服务器链路工作过；本报告没有重新启动游戏或注入。
