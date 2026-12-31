# Feedback/command、Lua 与数学支持函数严格化（Round 24，17 个）

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮从 277 个 strict 函数的未覆盖 callee 中再选 20 个中等大小候选，17 个通过严格 CFG 清理，3 个保留为 partial。

## 一、严格表新增（17 个）

| 地址 | 伪代码/行数 | Ghidra 大小 | 调用与语义 |
|---|---|---:|---|
| `0x413999E0` | `core_3999e0_413999e0_deobf1.c`，48 行 | 487 | PEB `je 0x41399ABF`、guard `0x41399B3C` 修复；调 `0x41396300`/`0x41DA7C5C`；actor state snapshot/copy（时间差检查 + 多组字段复制） |
| `0x41459880` | `core_459880_41459880_deobf0.c`，31 行 | 112 | 调 `0x412B6250`、`0x41DAC0C0`、`0x41DB91F0`、`0x41DB9620`、`0x41DB9820`；Lua table setup helper |
| `0x41479120` | `core_479120_41479120_deobf0.c`，90 行 | 643 | 26 次调用/9 个目标；`0x4135F5F0`、`0x413D4550`、`0x413DFD40`×2、`0x41DB97B0`×5、Lua stack API；table/vector formatting helper |
| `0x4148B150` | `core_48b150_4148b150_deobf0.c`，131 行 | 601 | 仅调 `0x414F21D0`；interval/geometry helper |
| `0x414AC330` | `core_4ac330_414ac330_deobf0.c`，90 行 | 573 | 调 `0x412A3310`、`0x41DA7C6A`、`0x41DA7CE4`；lazy 解析 `client.dll`（字符串 `0x65696C63/0x642E746E/0x6C6C`）及签名，解析结果存 `_DAT_425057F0` 后调用 |
| `0x4150A130` | `core_50a130_4150a130_deobf1.c`，55 行 | 629 | PEB `je 0x4150A1B9`/`0x4150A2B0`/`0x4150A37A`、guard `0x4150A23D` 修复；调 `0x414FAAE0`×2、`0x41B6ABD0`、`0x41DA7C5C` |
| `0x41573E80` | `core_573e80_41573e80_deobf0.c`，87 行 | 487 | 20D 差值/角度归一化 helper；调 `0x42026D1B`×4 分类 NaN、`0x42031040`×2 fmod、`0x41DA7C5C` |
| `0x41575380` | `core_575380_41575380_deobf0.c`，25 行 | 180 | 调 `0x42030390`×2、`0x420338D0`×2；角度→方向向量（sin/cos）helper |
| `0x4159F590` | `core_59f590_4159f590_deobf0.c`，232 行 | 914 | 19 次调用/18 个目标；包含 `0x41394770`、`0x415D7C80`、`0x41B413A0`、`0x41B56B00`、`0x41DA8AFC`、`0x41DBD620` 等 command/事件辅助 |
| `0x41B86230` | `core_b86230_41b86230_deobf1.c`，39 行 | 378 | PEB `je 0x41B8629E`/`0x41B86369` 修复；通过 `iRam5326D560` 接口映射 index，clamp 到 `[0, in_ECX+0xBC]`，返回 `in_ECX+0xC0 + idx*0xD4` 的 entity 数组指针 |
| `0x41DA7BAC` | `core_da7bac_41da7bac_deobf0.c`，41 行 | 110 | 调 `0x42025D15`/`0x42025F67` 循环等待，失败走 `0x41DA8937`/`0x41DA8C98`/`0x4200A118`；lock/initialization wait helper |
| `0x41DA7CB9` | `core_da7cb9_41da7cb9_deobf0.c`，15 行 | 43 | 无内部调用；获取 `0x4251853C` 锁、`*param_1=0`、释放 `0x421B8F24`/`0x421B8FBC`；TLS slot clear |
| `0x41DB9910` | `core_db9910_41db9910_deobf0.c`，67 行 | 231 | 调 `0x41DAB660`、`0x41DAB870`、`0x41DAC370`、`0x41DB00F0`、`0x41DBE330`；Lua stack/table register helper |
| `0x41DB9BE0` | `core_db9be0_41db9be0_deobf0.c`，50 行 | 163 | 调 `0x41DAB660`、`0x41DAB870`、`0x41DAC370`、`0x41DBE330`、`0x41E04F90`；Lua stack/table write helper |
| `0x41DB9EB0` | `core_db9eb0_41db9eb0_deobf0.c`，30 行 | 78 | 调 `0x41DBA520`、`0x41E05930`；Lua userdata/table helper |
| `0x4200D2F0` | `core_00d2f0_4200d2f0_deobf0.c`，371 行 | 808 | 无内部调用；`strstr` 类子串查找实现，被 `0x415A4C60` 用于检测文本 `"drop"` |
| `0x42030090` | `core_030090_42030090_deobf0.c`，69 行 | 475 | 调 `0x42027064`、`0x420447EF`、`0x42044935`×3、`0x420454D7`、`0x42051533`；CRT 浮点数学例程 |

### 关键语义补充

- `0x4200D2F0` 的 `strstr` 语义由控制流（首字符匹配、`strlen` 风格扫描、子串滑动）及 `0x415A4C60` 对 `"drop"` 的调用点共同确认。
- `0x414AC330` 中栈上字符串字节解码为 `client.dll`，通过 `0x412A3310` 解析签名并缓存到 `_DAT_425057F0`，随后以参数 1 调用该函数指针；属于 lazy client.dll 签名解析器。
- `0x41B86230` 的步长 `0xD4` 与 `in_ECX+0xBC` 上界、`in_ECX+0xC0` 基址构成 entity/target 数组定位器。
- `0x41575380` 使用成对 sin/cos 调用生成三分量方向向量；`0x41573E80` 则对两输入做差值、NaN 分类和 fmod 归一化后返回 x87 浮点结果。

## 二、本轮未纳入 strict 的候选

- `0x41407940`：PEB 内层 `je 0x41407AA0` 已修复，日志无 pcode error，但伪代码保留 `Could not recover jumptable at 0x41407C17`（Too many branches）；保留为 partial。
- `0x414B4E50`：已 patch 4 处 guard/PEB，但仍有 `0x414B51F1/0x414B51F3` overlap 与 `0x414B52BA` pcode error；保留为 partial。
- `0x414DDBC0`：PEB 内层 `je 0x414DDC5A`/`0x414DDDA9` 已修复，仍有 `spacebase` 与 `Could not recover jumptable at 0x414DDD26`；保留为 partial。

## 三、验证

- 17 个函数 Ghidra 日志中 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行。
- 伪代码无 overlap/jumptable/bad-instruction 警告。
- 3 个带 patch 的分析副本：
  - `target_core_3999e0_deobf1.bin`：`AA8F84166DDA8983DE8EEC9E6755EDB11C7ECDC6A51300EDEE2AD8C07BDC77F0`
  - `target_core_50a130_deobf1.bin`：`DDC614DF5C9BBED8E4F029705BC62254FA296F07D9289297C1A1A2A5249FA295`
  - `target_core_b86230_deobf1.bin`：`AF6BD6A337853E9D40EAF6E465A04A021DC850273C559B9AA556B6A1126182E1`
- 其余 14 个直接来自原始资源 101。

## 四、累计进度

严格 CFG 清洁函数：277 → **294 个唯一函数**。
