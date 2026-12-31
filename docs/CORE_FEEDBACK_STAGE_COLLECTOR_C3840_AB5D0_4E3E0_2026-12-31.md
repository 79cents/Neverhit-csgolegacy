# candidate feedback、历史扩容与反馈收集器三函数反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮补齐 `0x414AB5D0`、`0x4134E3E0`、`0x414C3840` 三个函数。它们分别负责候选反馈结果复制、0x38 步长历史容器的 resize/grow、反馈记录的收集；其中 `0x414AB5D0` 直接确认了 `entry+0x58 → candidate+0xE4` 的 reason 传递。全部为静态分析，未运行验证，未改动原始资源。

## 1. 0x414AB5D0：candidate feedback stage

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_ab5d0_414ab5d0_deobf0.c`
- Ghidra 头部：函数大小 297 字节；55 行、1,564 字节；无 pcode error，仅 global overlap 警告。
- 签名：`void FUN_414AB5D0(undefined4 param_1)`；ECX 指向 candidate 对象。
- 调用点：`0x414AB6CA` 调用 `0x413F3A40`，该调用位于本函数内。

### 1.1 初始化

```c
func_0x41B72A10(auStack_170);   // 采集本地 query/状态
candidate[0x38] = 0;            // +0xE0
candidate[0x37] = 0;            // +0xDC
candidate[0x39] = 0;            // +0xE4
```

- Blue 将 `+0xE0` 记作 raw compact/query 字节，`+0xDC` 为 selection，`+0xE4` 为 reason；与这里的清零顺序一致。

### 1.2 资格预筛与 `entry+0xB0` bit `0x400`

- 以 candidate 字节 `+0x58`（Ghidra 中 `in_ECX[0x16]` 的低字节）的 bit4 / bit2 决定预筛路径：
  - `(flags & 4) == 0` 时跳过 kind-3，进入 `LAB_414AB64D` 检查 bit2；
  - `(flags & 4) != 0` 时调用 `0x414793D0(3)` 并对 candidate 的 `in_ECX[0x15]` / `in_ECX[0x14]`（字节 `+0x54` / `+0x50`）做有符号/浮点阈值比较；
  - 若未通过则进入 `LAB_414AB64D`，当 bit2 存在时调用 `0x414793D0(2)` 并做同类比较。
- 通过时：
  - `*(byte *)(candidate+0x19) = 1`；
  - `*(uint *)(entry+0xB0) |= 0x400`。
- 未通过时：
  - `*(byte *)(candidate+0x19) = 0`；
  - `*(uint *)(entry+0xB0) &= ~0x400`。
- 其中 `entry = candidate[1]`，即 candidate 指向的反馈记录。

### 1.3 读取 compact / wrapper 结果并复制 reason

只有本地的 `cStack_38 == 0` 时执行：

```c
uVar2 = func_0x413F8870(*candidate, candidate[0x13]);
candidate[0x38] = uVar2;                               // +0xE0 raw compact

uVar2 = func_0x413F3A40(*candidate, candidate[0x13], param_1);
candidate[0x37] = uVar2;                               // +0xDC selection

candidate[0x39] = *(uint *)(candidate[1] + 0x58);      // +0xE4 reason
```

- **直接证据**：`0x413FE970` 写入 `entry+0x58` 的 reason，被 `0x413F3A40` 透传后，由本函数复制到 candidate `+0xE4`。
- `candidate+0xE0` 来自 `0x413F8870` 的 raw compact 返回值，`candidate+0xDC` 来自 `0x413F3A40` 的 selection 返回值。
- 结束时调用 `0x41DA7C5C` 做 security cookie 检查。

## 2. 0x4134E3E0：0x38 步长历史容器 resize/grow

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_4e3e0_4134e3e0_deobf0.c`
- Ghidra 头部：函数大小 294 字节；76 行、1,829 字节；无 pcode error，仅 global overlap 警告。
- 签名：`void FUN_4134E3E0(uint param_1)`；ECX 指向三指针向量 `[begin, end, capacity_end]`。
- 被 `0x41343200` 第 79 行在容量不足时调用；`param_1` 是**期望的记录总数**。

### 2.1 容量计算

```c
if (param_1 >= 0x4924925) throw;
old_cap = ((cap_end - begin) >> 3) * 0xB6DB6DB7;  // = (cap_end-begin)/0x38
new_cap = max(param_1, 1.5 * old_cap);
if (old_cap > 0x4924924 - old_cap/2) new_cap = 0x4924924;
if (new_cap >= 0x4924925) throw;
```

- 记录步长 `0x38`；`0xB6DB6DB7` 为 7 的模 2^32 逆元，用于 `>>3` 后的除以 7。
- 最大容量上限为 `0x4924924` 条记录。

### 2.2 分配、清零、搬移与写回

- 分配 `new_cap * 0x38` 字节：
  - `new_cap < 0x4A`（74）时直接调用 `0x41DA7B7C(size)`；
  - `new_cap >= 0x4A` 时多分配 `0x23` 字节，按 `(base+0x23) & ~0x1F` 对齐，并在对齐指针前 4 字节保存原始块地址。
- 计算当前元素数：

```c
old_count = (end - begin) / 0x38;
extra     = param_1 - old_count;
```

- 在新块 `new_base + old_count*0x38` 起零初始化 `extra*0x38` 字节（`0x4200CF20`）；
- 将旧区间 `begin..end` 复制到新块（`0x4200C9A0`）；
- 释放旧块（`0x41DA7BE5` 或相应 sized-free 路径）；
- 写回：

```c
*vec = new_base;
vec[1] = new_base + param_1  * 0x38;   // end = 新的期望记录数
vec[2] = new_base + new_cap  * 0x38;   // capacity_end
```

- 与普通的“只增容量”辅助不同，本函数同时把 `end` 推到 `param_1` 条记录并清零新增尾段，因此实际语义是 `resize(param_1)` 加扩容。

## 3. 0x414C3840：反馈记录收集器

- 分析副本：`target_core_c3840_deobf2.bin`
- SHA-256：`63080BC8B2366C4B17D343CD40351972593D1BD9DFEDB7575931E30141CCDAD7`
- 2 处单字节 patch：
  - `0x414C38A2` `cmp esi,0x3FFFF; ja → jmp`；
  - `0x414C4365` `cmp ecx,0xFFFEDEFE; ja → jmp`。
- 修复前 `0x414C4300/0x414C42FB` 存在指令重叠、`0x414C4306` pcode error 与 `halt_baddata`；第二次修复后全部清除。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_c3840_414c3840_deobf2.c`
- Ghidra 头部：函数大小 2,926 字节；468 行、18,553 字节；无 pcode error、无未恢复跳表，仅 global overlap 警告。
- 签名：`void FUN_414C3840(int *param_1, float *param_2, int *param_3)`；`in_ECX` 为上下文对象。

### 3.1 清空输出并准备角度输入

- 若输出向量 `param_1` 非空（`*param_1 != param_1[1]`），先把 `param_1[1] = *param_1`，即清空输出。
- 从 `param_2` 读取：
  - `piVar6 = *(int **)(param_2 + 0x80)`（Ghidra 中 `param_2[0x20]`，环描述符指针）；
  - `fStack_30 = *(float *)(param_2 + 0xB0)`（Ghidra 中 `param_2[0x2c]`，flags/相位值）；
  - 当前玩家索引 `fVar8 = *_DAT_424AFD68`。
- 惰性初始化 `_DAT_424F4B24` 表（`0x41B89800` 的冷初始化路径）。

### 3.2 角度差与 35° 过滤

- 对每个候选记录读取与 `param_2[0..1]` 的差值，调用 `0x4202F7D0`（atan2 风格）后乘以 `0x4206CEE0 = 57.295776f`，再经 `0x42026D1B`、`0x42031040` 与 ±180/±360 常量规范化。
- 当绝对角差 `<= _DAT_4206CDE0 = 35.0f` 时满足角度过滤。
- 记录还需满足：
  - `*(char *)(entry+0x34) != 0`；
  - `*(char *)(entry+0x1C) == ((flags >> 6) & 1)`；
  - `*(byte *)(entry+0x1B) == ((flags >> 5) & 1)`。

### 3.3 环遍历、输出追加与回退

- 主遍历使用 `in_ECX+0x20/+0x2C/+0x30` 的环描述符（指针数组/掩码/计数）：
  - 槽索引按 `(start + i) & (count - 1)` 读取原始记录指针；
  - 满足上述过滤的记录按原顺序追加到输出向量。
- 追加时：
  - 若输出 `end != capacity_end`，直接写指针并推进 `end`；
  - 否则调用 `0x412F0F50`（扩容并插入）完成追加。
- 若主遍历结束后输出仍为空，且可选 `param_3` 非空、`*param_3 != 0`，则再执行一轮从 `param_2[0x20]` 描述符读取的回退遍历：
  - 使用 `(*(int *)(*piVar6+8) - 1) & flags` 作为起点/索引；
  - 仍按相同 `+0x34/+0x1C/+0x1B` 与 35° 角差过滤；
  - 命中记录继续追加到同一输出向量，满时同样调用 `0x412F0F50`。
- 本函数不返回新指针，输出结果通过 `param_1` 的向量区间返回给 `0x413FE970`。

### 3.4 与 Blue 模型对齐

- Blue `NATIVE_FEEDBACK_READERS.md` 将 `0x414C3840` 描述为 `collector 724`：角度输入、环遍历、raw flag equality、可选分支、回退 pass、按顺序追加原始指针、满容量时才调用实际增长依赖。
- 本次伪代码确认了：
  - 输出向量先清空；
  - 35.0° 过滤常量与 ±180/±360 规范化；
  - `+0x34/+0x1C/+0x1B` 过滤条件；
  - 主环遍历为空时的可选回退 pass；
  - `0x412F0F50` 仅在输出满时调用。

## 4. 验证状态与限制

- 本轮三个函数最终 Ghidra 日志均无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- `0x414C3840` 的 `deobf1` 仍有 `halt_baddata` 和指令重叠，不计入；只计入 `deobf2`。
- 累计严格 CFG 清洁函数达到 **50 个**（上一轮 47 + 本轮 3）。
- 限制：
  - `0x414AB5D0` 中 `0x41B72A10` 的内部查询、`0x414793D0` 阈值来源与 `0x413F8870` 的 compact 结果尚未独立拆解；
  - `0x414C3840` 的 `param_3` 可选对象类型、`in_ECX` 上下文与 `param_2[0x20]` 环描述符之间的完整归属关系未命名；
  - `0x414C3840` 的重复/回退 pass 中部分条件与 35° 过滤细节未逐行转为等价 C++；
  - 所有结果均为静态伪代码，没有运行时验证。

## 5. 下一步

1. 从 candidate `+0xE4` 继续追踪 worker/事件写端，确认 reason 代码如何转换为 `aim_ack.state` 字符串。
2. 拆 `0x413F8870`、`0x414793D0`、`0x41B72A10`，补齐 candidate feedback stage 的查询与预筛阈值来源。
3. 拆 `0x4146B2E0`（历史动力学生成中被调函数）与 `0x412F0F50`（收集器输出追加/扩容）。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
