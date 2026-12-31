# 标量因子选择、二次预筛与修正 wrapper 三函数反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮拆解 `0x41371CA0`、`0x4148C720`、`0x41370710` 三个函数。它们分别是 `0x41370D00` 的五参数 wrapper、二次预筛入口和标量因子选择器。全部为静态分析，未运行验证，未改动原始资源文件。

## 1. 0x41371CA0：因子选择 + 0x41370D00 修正 wrapper

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_371ca0_41371ca0_deobf0.c`
- Ghidra 头部：函数大小 89 字节；14 行、351 字节；无 pcode error，仅 global overlap 警告。
- 签名：

```c
void FUN_41371CA0(undefined4 param_1, float param_2,
                  undefined4 param_3, undefined4 param_4, undefined4 param_5)
```

- 逻辑只有两步：

```c
fVar1 = func_0x41370710(param_1, param_5, param_4);
func_0x41370D00(param_1, (float)fVar1 * param_2, param_3, param_5);
```

- 即先由 `0x41370710` 按 `param_5` 选择/计算因子，再乘以基准值 `param_2`，最后把结果送入 `0x41370D00` 做护甲/阈值修正。
- 该 wrapper 的参数顺序与 `0x41370D00` 最终四参数调用完全衔接，说明 `0x41370710` 的输出正是 `0x41370D00` 的 `param_2` 输入。

## 2. 0x4148C720：二次预筛入口

- 分析副本：`target_core_48c720_deobf1.bin`
- SHA-256：`B1B6F5018BD99C58E991F8E500740BD3D1629C378CDF2C22025B68F1BD6AC638`
- 1 处单字节 patch：`0x4148C85F` tail `cmp ecx,0xFFFEDEFE; ja → jmp`。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_48c720_4148c720_deobf1.c`
- Ghidra 头部：函数大小 438 字节；70 行、2,073 字节；无 pcode error，仅 global overlap 警告。
- 签名：`float10 FUN_4148C720(int param_1)`；ECX 指向上下文对象。

### 2.1 逻辑

- 取全局索引 `iVar2 = _DAT_425051E0`。
- 取基准值：`fVar4 = (float)*(int *)(_DAT_42505204 + 0xF0)`（注意此处是 int 转 float，不是 float 读取）。
- 惰性初始化 `_DAT_424B0028`（`0x41B89800(0xA6703EE9, 0xE443550A, 0)`）。
- 若 `*(short *)(_DAT_424B0028 + iVar2) == 0x1F`，直接返回 `(float10)fVar4`。
- 否则调用：

```c
return (float10)func_0x41370D00(
    *in_ECX,
    fVar4 * (float)in_ECX[param_1 + 8],
    *(undefined4 *)(_DAT_42505204 + 0xF8),
    param_1
);
```

- 与 `0x414793D0` 的尾部几乎相同，但 `0x4148C720` **跳过了 atan2/距离计算**，直接使用 `*(int *)(global+0xF0)` 作为基准系数，再乘以 `in_ECX[param_1+8]`。
- 因此它是同一个 `0x41370D00` 修正器的另一条预设因子入口；Blue 文档称 `0x414793D0` 与 `0x4148C720` 为两个 prescreen 入口。

## 3. 0x41370710：按 kind 选择标量因子

- 分析副本：`target_core_370710_deobf3.bin`
- SHA-256：`7FC49D764181E354AA7DB63CD8717C320E2AF4C0F829B21307E0AFDC69E77D42`
- 6 处单字节 guard 修复（分三轮）：
  - deobf1：`0x413707DE`、`0x41370956` PEB checksum `je → jmp`；`0x41370B15` tail `ja → jmp`；
  - deobf2：`0x41370BB9` tail `ja → jmp`；
  - deobf3：`0x41370862`、`0x413709FE` checksum `je → jmp`，清除了 `0x4137089A jmp ecx` 与 `0x41370A23 jmp ebx` 两个未恢复跳表。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_370710_41370710_deobf3.c`
- Ghidra 头部：函数大小 625 字节；105 行、3,159 字节；无 pcode error、无未恢复跳表，只剩 global overlap 警告。
- 签名：`float10 FUN_41370710(int param_1, int param_2, float param_3)`。

### 3.1 前置短路

- 若 `param_2 != 1` 且全局对象 `_DAT_42500A10` 非空，调用其虚表 `+0x34`；
- 若返回非零，直接跳到 `LAB_41370A98` 返回 `fStack_34 = 0.0f`。
- 否则继续读取因子。

### 3.2 表查询与对象选择

- 惰性初始化 `_DAT_424FDDBC`（`0x41B89800(0x66A47C54, 0x44294A51, 0)`）。
- 读取 `iVar2 = *(int *)(_DAT_424FDDBC + param_1)`。
- 根据 `iVar2 == 3` 选择固定对象指针：
  - `iVar2 == 3`：`0x2E1980D8`
  - 否则：`0x2E1981A8`
- 调用其 vtable `+0x30` 得到基础因子 `fStack_34 = (float)vtable_call()`。

### 3.3 按 `param_2` 缩放

| `param_2` | 处理 |
| ---: | --- |
| 1 | 另选对象：`iVar2==3 ? 0x2E198140 : 0x2E198210`，调 vtable `+0x30` 得 `fStack_28`；若 `_DAT_42500850[param_1] != 0` 则 `fStack_28 *= 0.5f`；最后 `fStack_34 = fStack_28 * param_3` |
| 2、4、5、8 | 不缩放，保持 vtable 返回值 |
| 3 | `fStack_34 *= 1.25f`（`0x4206DB5C`） |
| 6、7 | `fStack_34 *= 0.75f`（`0x4206DB58`） |
| 其它/default | `fStack_34 = 1.0f`（`0x4205A554`） |

- 使用的常量已核对：`0x4206DB58 = 0.75f`，`0x4206DB5C = 1.25f`，`0x4205A518 = 0.5f`，`0x4205A554 = 1.0f`。
- 固定对象地址 `0x2E1980D8 / 0x2E1981A8 / 0x2E198140 / 0x2E198210` 位于核心映像之外，属于何种接口对象尚未命名；它们的 vtable `+0x30` 均返回 float 因子。
- 该函数被 `0x41371CA0` 调用，用于把 kind（1..8）映射为不同倍率；kind 对应何种武器/状态未命名。

## 4. 调用链

```text
0x41371CA0
  -> 0x41370710(param_1, kind, base)
       按 kind 选择/缩放因子
  -> 0x41370D00(param_1, factor * param_2, param_3, kind)
       护甲资源谓词 + 双段阈值修正

0x4148C720
  -> 取 _DAT_42505204+0xF0 作为预设基准
  -> (若 type != 0x1F) 0x41370D00(*ctx, base*ctx[param+8], global+0xF8, param)
```

- `0x41371CA0` 与 `0x4148C720` 是两条不同的 `0x41370D00` 前置入口：前者先按 kind 选因子，后者直接使用全局预设因子。
- 两者都通过 `_DAT_424B0028[_DAT_425051E0] == 0x1F` 共享同一个特殊类型短路语义。

## 5. 验证状态与限制

- 本轮 3 个最终函数的 Ghidra 日志均无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- 早期 `0x4148C720` 原始版本、`0x41370710` 的 deobf1/deobf2 均失败，不计入；只计入最终副本。
- 累计严格 CFG 清洁函数达到 **67 个**（上一轮 64 + 本轮 3）。
- 限制：
  - 固定对象 `0x2E1980D8` 等地址的接口类型与 vtable `+0x30` 实现未恢复；
  - `kind` 1..8 对应的具体游戏状态/配置项未命名；
  - `_DAT_42505204+0xF0` 在 `0x414793D0` 中以 float 读取、在 `0x4148C720` 中以 int 转 float 读取，二者字节复用关系需要进一步核对；
  - 所有结果均为静态伪代码，没有运行时验证。

## 6. 下一步

1. 继续追踪 `0x41370710` 固定对象 `0x2E1980D8` 等的初始化来源，确认其 vtable `+0x30` 的返回值。
2. 追查 `_DAT_42505204` 的字段布局，解释 `0x414793D0` 与 `0x4148C720` 对 `+0xF0` 的不同读取方式。
3. 继续追踪 candidate `+0xE4` 到 `aim_ack.state` 字符串的写端，验证 reason 0..8 映射。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
