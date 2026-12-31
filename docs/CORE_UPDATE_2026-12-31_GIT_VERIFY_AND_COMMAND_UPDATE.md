# Neverlose CS:GO 核心：Git 候选核验与 command update 反编译进展

日期：2026-12-31  
目标：只以 CS:GO 核心指纹和大小识别，不信任版本号、仓库名或 README 自称。

## 1. 目标指纹（唯一身份锚点）

- 官方测试启动器安装的主机：
  `C:\Users\Administrator\AppData\Roaming\neverlose\bin\v1.5.3\neverlose.dll`
  - 大小：64,876,544
  - SHA-256：`85BF5CF580209302470F953DA0E51D8721392459E4AD7C8868371BD12537DD2B`
- 该主机内嵌资源 101（分析对象）：
  - 大小：**55,578,624**
  - SHA-256：**682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e**
  - 映像基址：`0x412A0000`
  - x86 原始映射镜像，无 PE 头和 PDB。
- 其他主机只要资源 101 为同一 SHA-256，就使用同一核心；主机层差异不改变核心身份。反过来，版本号相同但资源 101 指纹不同，就不能当作同一个核心。
- 注入/目标验证仍只使用用户给出的 `85BF5C...` 主机；其他主机只作静态参考。

## 2. 本轮 Git 候选核验

GitHub 仓库搜索（`neverlose`、`neverlose csgo`、`neverlose source`、`neverlose core`、`neverwin`、`neverlose leak/reverse/pdb` 等）后，对可疑候选下载归档并检查。GitHub 匿名代码搜索要求登录，本轮只做了仓库元数据搜索与归档内容核验。原始哈希的仓库搜索结果为 0。

| 候选 | 实际内容 | 结论 |
| --- | --- | --- |
| `s1mua/neverwin-src` | 43.8 MB C++ 工程，README 写明原版为 PE32+ x64 `neverwin.dll` 16.3 MB，SHA-256 `921b5390...`，PDB 为 `E:\Projects\neverwin-v2\bin\x64\Release\neverwin.pdb`。PROGRESS 明确写“逐指令等价还原 0”，仅 6 个契约/机制级函数。 | CS2 的 Neverwin 源码重建工程；架构、大小、哈希均不匹配目标，非 CS:GO 核心原码，只作重建方法参考。 |
| `kodi4ka1337/Neverlose-csgo` | 仅 4 个文件：`neverlose.dll` 62,201,344 字节、SHA-256 `c1ce8c6d...`，`injector.exe`。DLL 资源 101 为 55,578,624 字节、SHA-256 **682ce73b...**。 | 另一个换皮主机，不是源码；它包含同一目标核心，再次证明主机层与核心层必须分开按指纹核验。 |
| `hueplet318/neverlose-source` | ZIP 里只有一个 `neverlose-last.rar`；解包是 Dear ImGui 工程（imgui 后端、示例、文档）。 | 菜单/ImGui 代码，不是作弊核心。 |
| `RetroLeakWho/Neverlose.source` | ZIP 里是 60 KB Roblox Lua，使用 `game:GetService`、`CoreGui`。 | Roblox 脚本，不是 CS:GO 核心。 |
| `miguelubalf-beep/neverlose-csgo` | README 明确写 CS2；DLL 为 `xbz4po.dll` 5,040,640 字节，无资源 101。 | CS2 加载/分发文件，不是目标。 |
| `razylol/NEVERLOSEFOR2020CSGO`、`razylol/NeverloseFor2023CSGO` | 两个 8,435,200 字节 DLL，哈希相同 `f99de0b2...`，无资源 101。 | 非目标核心。 |
| `puuska/neverlose-dump` | 4,530,176 字节的旧 x86 节转储 `dump.bin` 和 9.4 MB `nbsod.sys`。dump 与目标核心有部分 64 字节片段重合。 | 旧版节转储/驱动，不是源码；可作历史参考，不能代替 682C 核心分析。 |
| `softwiel-ui/neverlose-source-and-dll`、`parng464-oss/neverlose.cc` | 归档大小 0 KB。 | 空仓库，无内容。 |

本轮**没有找到与 682C 核心对应的原版完整 C++ 源码**。上述工程只记录为参考，不把其中任何重建代码当成目标原码。

## 3. command update（0x41595380）反编译

### 方法

- 从官方资源 101 的原始字节出发，做一份仅供静态分析使用的副本。
- 共改动 **49 个区间、80 字节**，全部位于分析副本：
  - 将反复出现的 TLS/PEB 不透明检查及明显死分支强制到其目标路径；
  - 清除落在死分支中、会破坏反汇编边界的 `loopne` 和特权/无效指令块；
  - 将若干不透明条件跳转改写为固定跳转。
- 分析副本 SHA-256：`0468b8ae64bd67a145a34b1c979232e407728429b920604a8fcaddad4232da85`。
- 原始核心资源 101 的字节没有修改，也没有回写进任何目标 DLL/游戏进程。

### 结果

Ghidra 已成功输出 `0x41595380` 的 C 风格伪代码：

- 2,211 行，约 94 KB。
- 函数内共有 190 次调用表达式、57 个不同调用目标；其中 `0x41da7c6a`、`0x41da7ce4`、`0x41da7e9b`、`0x41b89800` 是反复出现的 TLS/混淆辅助，不属于业务逻辑。
- 修正后的调用顺序中出现了此前由静态交叉引用确认的关键目标：

| 伪代码行 | 调用目标 | 说明 |
| --- | --- | --- |
| 1799 | `0x413611C0` | preparation body |
| 1845 | `0x414AE770` | conditional combat wrapper |
| 1847 | `0x41367250` | anti-aim owner |

关键上下文（伪代码第 1837–1847 行）：

```c
if (*(char *)(_DAT_424f639c + (0x5ed - (uint)(*(char *)(_DAT_424f639c + 0x5ee) == '\0'))) == '\0') {
  if (*(char *)(_DAT_424f639c + (0x181c5 - (uint)(*(char *)(_DAT_424f639c + 0x181c6) == '\0'))) != '\0') {
    func_0x4140c710();
  }
} else {
  func_0x414ae770();
}
func_0x41367250();
func_0x41412fe0();
func_0x41427fa0(_DAT_424b03cc, &DAT_424afd14, _DAT_424b03cc + 0xc);
func_0x41428c40();
func_0x41395030(_DAT_424b03cc, 0);
```

`0x414AE770` 条件分支、`0x41367250` 无条件随后调用的顺序与既有静态证据一致；这使控制层主流程首次有了可读的伪代码视图。

### 限制

- 这是带强制分支的分析副本伪代码，不是原开发者源码，也不是可直接编译的 C++。
- 部分条件已被人为固定，因此不能仅凭该伪代码断定每条分支在真实运行时的精确条件；还需要结合原始静态字节、运行时数据或后续函数还原逐条确认。
- 其中仍有大量非法/混淆寄存器表达式和无关的 TLS 辅助调用，需要重建类型、全局对象和调用约定后才能转成可编译工程。

## 4. 文件

- 伪代码：`D:\nl\neverlose_dll_analysis\core_command_update_deobf11.c`
- 分析副本：`D:\nl\neverlose_dll_analysis\target_core_deobf11.bin`
- 补丁/差分脚本：`D:\nl\neverlose_dll_analysis\scripts\patch_core_guards*.py`、`patch_core_false_loop.py`、`patch_core_rangechecks5.py`、`diff_deobf11.py`
- git 候选汇总：`D:\nl\neverlose_dll_analysis\candidate_zips_summary.txt`
- 候选二进制哈希：`D:\nl\neverlose_dll_analysis\candidate_binary_hashes.txt`
- GitHub 仓库搜索结果：`D:\nl\neverlose_dll_analysis\gh_repo_search_20261231.txt`

## 5. 下一步

1. 用同样的不透明分支清理方法拆 `0x414AE770`（conditional wrapper），确认它到 `0x4147A2A0`（aim/fire owner）的调用条件和参数。
2. 继续拆 `0x41367250`（anti-aim owner）和 `0x413611C0`（preparation body），并围绕 `0x41595380` 的 57 个调用目标建立控制层调用图。
3. 把已确认的调用顺序与 Blue 现有组件对齐，但不把重建代码冒充目标原码。
