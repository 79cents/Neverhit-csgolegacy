# anti-aim leaf 返回值语义澄清与 RandomSeed/RandomInt 包装

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮修正了 `0x41360E20` 的返回值类型结论：它返回的是浮点角度/上限值（±60.0 等），不是 0/1 布尔；同时补齐了它调用的两个 vstdlib 随机函数包装。严格 CFG 清洁函数达到 **118 个唯一函数**。

## 1. 0x41360E20 返回值语义修正

### 1.1 实际浮点表

读取核心原始数据得到：

| 地址 | 浮点值 |
|---:|---|
| `0x4206DA18` | `60.0`、`-60.0`、`-60.0`、`60.0` |
| `0x4206DA20` | `-60.0`、`60.0`、`-1.1`、`1.1` |
| `0x4206CDF8` | `60.0` |
| `0x4206CDFC` | `-60.0` |

`0x41360E20` 的分支实际只使用索引 0/1，因此返回值为 **±60.0**：

- `fVar4 & 8` 分支：`0x4206DA18[slot==1]` → 60.0 或 -60.0；
- `fVar4 & 2` 分支：`0x4206DA20[bVar6]` → -60.0 或 60.0；
- 角度差分支：返回 `_DAT_4206CDF8`（60.0）或 `_DAT_4206CDFC`（-60.0）；
- 回退分支：`0x4206DA20[cVar1==0]` → -60.0 或 60.0。
- `0x4206DA24/28` 的 ±1.1 值在当前函数内未被使用。

### 1.2 在 0x41367250 中的使用位置（当前伪代码行号）

- 第 **1613** 行：`fVar45 = func_0x41360E20(); fStack_90 = (float)fVar45;`
  - 随后 `piVar40 = max(piStack_110, fStack_90)`；
  - `fStack_c0 = (auStack_150 < fStack_90) ? piVar40 : auStack_150`，用于 min/max 上限选择；
  - 再对结果做符号位与 SIMD 掩码处理。
- 第 **1867** 行：显式传入
  - `param_1 = (int)_DAT_4206CDC8`（0），
  - `param_2 = clamp/mod` 后的角度（±180 归一化），
  - 返回 `fStack_a8` 后写：
    `*(bool *)((int)puStack_1a0 + 0x2B5) = fStack_a8 < 0.0;`
  - 即返回值的**符号**决定一个 boolean 标志。
- `0x41365CF0` veto 当前伪代码第 **169** 行调用（旧报告中的 149 行需要按当前文件行号更新）。

## 2. 0x412EA1B0：RandomSeed 包装

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_2ea1b0_412ea1b0_deobf0.c`
- Ghidra 头部：函数大小 **484 字节**；53 行、1,464 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap/deadcode 警告。
- 签名：`void FUN_412EA1B0(undefined4 param_1)`。
- 逻辑：
  - 首次调用时构造字符串：
    - `0x64747376` + `0x2E62696C` + `0x6C6C64` → **`"vstdlib.dll"`**；
    - `0x646E6152` + `0x65536D6F` + `0x6465` → **`"RandomSeed"`**；
  - 通过 `_DAT_421B8DFC`（加载模块）和 `_DAT_421B8E14`（取函数地址）取得指针，存入 `_DAT_424FD7B4`；
  - 调用 `(*_DAT_424FD7B4)(param_1)`，然后 `0x41DA7C5C` 清理。
- 即 vstdlib `RandomSeed` 的动态解析与调用包装。

## 3. 0x413602B0：RandomInt 包装

- 伪代码：`D:\nl\neverlose_dll_analysis\core_3602b0_413602b0_deobf0.c`
- Ghidra 头部：函数大小 **500 字节**；53 行、1,510 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap/deadcode 警告。
- 签名：`undefined4 FUN_413602B0(undefined4 param_1, undefined4 param_2)`。
- 逻辑：
  - 构造 `"vstdlib.dll"` 与 **`"RandomInt"`**（`0x646E6152` + `0x6E496D6F` + `0x74`）；
  - 通过 `_DAT_421B8DFC` / `_DAT_421B8E14` 动态解析，指针存入 `_DAT_425009AC`；
  - 调用 `(*_DAT_425009AC)(param_1, param_2)` 并返回结果。
- 即 vstdlib `RandomInt` 的动态解析与调用包装。

## 4. 与 0x41360E20 的关系

`0x41360E20` 的 `fVar4 & 2` 分支中：
- 若 `(fVar8 & 4) == 0`：`bVar6 = (in_ECX[4] & 0x80000001) == 1`；
- 若 `(fVar8 & 4) != 0`：
  - 调用 `0x412EA1B0(*(_DAT_4223F428+0x4D2C))` → `RandomSeed(...)`；
  - 调用 `0x413602B0()` → `RandomInt(...)`；
  - `bVar6 = (iVar3 == 0)`；
- 最后由 `bVar6` 选择 `0x4206DA20[bVar6]`，即 -60.0 或 60.0。
- 这说明 inverter leaf 在特定模式下会用 vstdlib 随机数决定返回 ±60° 中的哪一个。

## 5. 验证状态

- 严格 CFG 清洁函数累计 **118 个唯一函数**。
- 本轮两个新函数日志复查：
  - `core_2ea1b0_412ea1b0_deobf0.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_3602b0_413602b0_deobf0.log`：0 行。
- 118 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 6. 下一步

1. 继续把 `0x41360E20` 返回 ±60° 与 `0x41367250` 的 anti-aim 角度约束做字段级对应。
2. 追踪 `0x41365CF0` 的 `+0x2B0` token 来源。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
