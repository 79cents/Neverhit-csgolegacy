# compact feedback reader、阈值修正与 profile 谓词反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮拆解 `0x413FE770`、`0x41370D00`、`0x41B6CF80` 三个被调函数，并记录了 `0x41B71C70` 的 33 字节 thunk 行为。全部为静态分析，未运行验证，未修改原始资源文件。

## 1. 0x413FE770：compact feedback reader

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_fe770_413fe770_deobf0.c`
- Ghidra 头部：函数大小 478 字节；106 行、2,893 字节；无 pcode error，仅 global overlap 警告。
- 签名：`undefined4 FUN_413FE770(void)`；ECX 指向反馈记录对象。
- 被 `0x413F8870` 第 22 行调用，其结果缓存到 `entry+0x50`（时间戳 `entry+0x54`）。

### 1.1 收集与初筛

- 入口先清空三个局部指针 `[begin, end, capacity_end]`，再调用 `0x414C3840(&vector)`（ECX 仍指向当前反馈对象）。
- 遍历返回的原始记录指针向量，寻找第一条同时满足：
  - `*(int *)(entry + 0x14) != 0`；
  - `*(char *)(entry + 0x1C) != 0`。
- 命中后：
  - 若 `*(char *)(entry + 0x28) != 0`（有 override 标记），直接返回 `*(dword *)(entry + 0x30)`；
  - 否则检查 pair 数组：若 `pair_end - pair_start == 8` 且 `pair[0] == 1`，返回 1；
  - 若不满足 pair 特例，进入后续扫描。

### 1.2 后续扫描与返回

- 剩余条目中，若存在 `entry+0x1C != 0`、`entry+0x10 == 1` 且 `(entry+0x14 & ~1) != 4`，返回 1。
- 再统计 `entry+0x1C != 0`、`entry+0x10 == 1`、`(state & ~1) == 4` 的条目数：
  - 若该计数 `< 3`，再遍历条目，统计满足以下条件的数量：
    - `entry+0x1C != 0`；
    - `(state & ~1) != 4`；
    - `entry+0x10 != 1`；
    - `entry+0x1B == 0 || (entry+0x0C - 1) < 2`；
  - 若满足条件的条目超过 1 个，返回 1；否则返回 0。
- 最后释放局部 `0x412F0F50`/`0x412A25C0` 风格的指针向量并返回 `uVar5`。
- 该结构与 Blue 的 `target_feedback_compact.cpp`（151 条普通指令：初始搜索、override raw、8 字节 pair 特例、三条后继扫描）一致。

## 2. 0x41370D00：阈值/修正计算

- 分析副本：`target_core_370d00_deobf1.bin`
- SHA-256：`8A0D447D09133DB21DEC88B9623C63AE9B8E05F0AE4E1DDED1243888DCDC231A`
- 3 处单字节 patch，均为 `cmp ecx,0xFFFEDEFE; ja → jmp`：
  - `0x41371201`、`0x413712B7`、`0x41371354`。
- 修复前在 `0x41371323/0x41371322` 发生指令重叠；修复后全部清除。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_370d00_41370d00_deobf1.c`
- Ghidra 头部：函数大小 1,860 字节；175 行、5,965 字节；无 pcode error、无未恢复跳表，只剩 global overlap / deadcode 类警告。
- 签名：`float10 FUN_41370D00(int param_1, float param_2, float param_3, undefined4 param_4)`。
- 被 `0x414793D0` 第 94 行调用：
  - `param_1 = *in_ECX`（上下文对象指针）；
  - `param_2 = v * (float)in_ECX[param_1+8]`（来自 0x414793D0 的角度缩放）；
  - `param_3 = *(dword *)(_DAT_42505204 + 0xF8)`；
  - `param_4 = 2 或 3`。

### 2.1 前置谓词

```c
cVar1 = func_0x4136CC20(param_1, param_4);
if (!cVar1)
    return (float10)param_2;   // 原样返回
```

### 2.2 表查询与中间缩放

- 惰性初始化 `_DAT_42500850 = 0x41B89800(0x72822E7F, 0x358EC3AD, 0)`。
- 读取 `cStack_d1 = *(char *)(_DAT_42500850 + param_1)`（Ghidra 表达式为表基址加 `param_1` 整数值；指针/索引语义仍需结合调用上下文核对）。
- 中间量：

```c
uStack_58 = (cStack_d1 == 0);
fStack_5C = param_3 * param_2 * (cStack_d1 == 0 ? 0.5f : 0.1f);
fStack_40 = (cStack_d1 != 0) ? 0.85f * fStack_5C : fStack_5C;
```

- 惰性初始化 `_DAT_42500A20 = 0x41B89800(0x72822E7F, 0x9C814FEF, 0)`；读取 `iStack_94 = *(int *)(_DAT_42500A20 + param_1)`。
- 调用 `iVar2 = func_0x41B6C670()` 与虚接口 `(**(code **)(*(int *)(param_1 + 8) + 0x24))()`。

### 2.3 双臂/资源查询

- 当 `iVar2 != 0` 且虚接口返回非零时：
  - 惰性初始化 `_DAT_42500A18 = 0x41B89800(0x1AB86067, 0x9E5DBDDB, 0)`；
  - 若表为空，在栈上构造明文：
    - `uStack_50 = "m_iArmor"`；
    - `uStack_90 = "DT_CSPlayerResource"`；
    - `uStack_d0 = "m_iArmor"`；
    - `uStack_b0 = "%s %s %s is 0\n"`；
    - 调用 `func_0x41BC0660(&format, &m_iArmor, &DT_CSPlayerResource, &m_iArmor)` 输出诊断。
  - 计算 `iVar3 = _DAT_42500A18 + iStack_64`，调用虚表 `+0x28` 取得索引，再读取：

```c
iStack_94 = *(int *)(iVar3 + iVar2 * 4);
```

### 2.4 最终选择

- 相关浮点常量：

| 地址 | 值 |
| --- | ---: |
| `0x4206DB60` | `0.33f` |
| `0x4206DB64` | `0.5f` |
| `0x4206DB68` | `0.1f` |
| `0x4206DB6C` | `0.5f` |
| `0x4206DB70` | `0.85f` |
| `0x4206DB78` | `0.0825f` |
| `0x4206DB7C` | `0.5f` |

- 最终选择：

```c
scale1 = (cStack_d1 == 0) ? 0.5f : 0.33f;
scale2 = (cStack_d1 == 0) ? 0.5f : 0.0825f;

if ((float)iStack_94 < (param_2 - fStack_5C) * scale2)
    param_2 = param_2 - (float)iStack_94 / scale1;
else
    param_2 = fStack_40;
return (float10)param_2;
```

- 可以确认的是：该函数以 `m_iArmor` / `DT_CSPlayerResource` 相关的资源值为输入，对 `0x414793D0` 传入的浮点值做两段缩放并条件返回；具体物理量名称（阈值、护甲修正等）仍需更多调用上下文确认。

## 3. 0x41B6CF80：profile/状态表谓词

- 分析副本：`target_core_b6cf80_deobf1.bin`
- SHA-256：`63384A6B8B8BDDC76302FEA5E20B36C792D0821540EC5410E75802312715A12E`
- 1 处单字节 patch：`0x41B6D05A` `cmp ecx,0xFFFEDEFE; ja → jmp`。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b6cf80_41b6cf80_deobf1.c`
- Ghidra 头部：函数大小 329 字节；47 行、1,409 字节；无 pcode error，仅 global overlap 警告。
- 签名：`bool FUN_41B6CF80(void)`。

### 3.1 逻辑

```c
if (_DAT_4223FE60 == NULL || *_DAT_4223FE60 == 0)
    return false;

iStack_24 = *_DAT_4223FE60;
// 惰性初始化 _DAT_42502B6C = 0x41B89800(0x89B4AE59, 0x58FCC2A4, 0)
return *(char *)(_DAT_42502B6C + iStack_24) != '\0';
```

- 第一个条件读取全局指针 `_DAT_4223FE60` 指向的 dword 作为索引；
- 成功则取 `_DAT_42502B6C[index]` 的非零性作为布尔结果。

## 4. 0x41B71C70：33 字节 profile 选择 thunk（部分）

- 未修改的原始字节位于 `0x41B71C70..0x41B71C90`，共 33 字节；由于函数末尾 `je 0x41B6CF80` 会跳入另一个函数的真实入口，Ghidra 直接以本地址为 seed 时会继续跟踪到 `0x41B6D056` 附近的非本函数代码并产生重叠警告。
- 因此 **0x41B71C70 不计入严格 CFG 清洁表**，只按原始汇编记录其 33 字节主体：

```asm
41b71c70  mov eax, dword ptr [0x424F639C]
41b71c75  cmp byte ptr [eax + 0x296D6], 1
41b71c7c  mov ecx, 0x296D5
41b71c81  sbb ecx, 0
41b71c84  cmp byte ptr [eax + ecx], 0
41b71c88  je  0x41B6CF80
41b71c8e  mov al, 1
41b71c90  ret
```

- `cmp byte [eax+0x296D6],1` 的 CF 由 `byte < 1` 决定，`sbb ecx,0` 因此选择 `0x296D4`（原字节为 0）或 `0x296D5`（原字节 >=1）。
- 若选中字节为 0，则尾跳 `0x41B6CF80`；否则返回 1。
- 这解释了 `0x413F8870` 前置 guard 中 `0x41B71C70` 的含义：它是 profile 状态检查，false 分支复用 `0x41B6CF80` 的全局状态表谓词。

## 5. 验证状态与限制

- 本轮计入的 `0x413FE770`、`0x41370D00`、`0x41B6CF80` 三个函数最终 Ghidra 日志均无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- `0x41370D00` 的原始未修补版本失败，不计入；只计入 `deobf1`。
- 累计严格 CFG 清洁函数达到 **57 个**（上一轮 54 + 本轮 3）；`0x41B71C70` 作为第 58 个已记录主体计为部分完成，不计入严格表。
- 限制：
  - `0x41370D00` 的 `_DAT_42500850 + param_1` 等表基址表达式仍需恢复指针/索引关系；
  - `0x4136CC20`、`0x41B6C670`、`0x41B71C70` 的具体接口对象类型未命名；
  - `0x413FE770` 的 compact 结果在候选 `+0xE0` 的后续用途尚未连接到 worker/事件；
  - 所有结果均为静态伪代码，没有运行时验证。

## 6. 下一步

1. 拆 `0x4136CC20`、`0x41B6C670`，补齐 `0x41370D00` 的前置谓词与索引来源。
2. 继续追踪 candidate `+0xE4` 到 `aim_ack.state` 字符串的写端，验证 reason 0..8 对应关系。
3. 拆 `0x4146B2E0` 和 `0x4134EC04` 所在的实际控制层函数，补全历史/运行主链。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
