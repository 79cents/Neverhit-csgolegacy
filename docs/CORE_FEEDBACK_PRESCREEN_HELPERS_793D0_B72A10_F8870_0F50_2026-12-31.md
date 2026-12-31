# compact feedback cache、指针插入与预筛依赖四函数反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成 `0x413F8870`、`0x412F0F50`、`0x414793D0`、`0x41B72A10` 四个函数。它们分别负责 compact feedback 缓存、输出指针向量插入、candidate 预筛阈值计算以及预筛本地查询。全部为静态伪代码，没有运行验证，也没有修改原始资源文件。

## 1. 0x413F8870：compact feedback 缓存 wrapper

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_f8870_413f8870_deobf0.c`
- Ghidra 头部：函数大小 121 字节；28 行、783 字节；无 pcode error，仅 global overlap 警告。
- 签名：`undefined4 FUN_413F8870(void)`；ECX 指向反馈记录对象。

### 1.1 控制流

```c
if (((*(byte *)(entry+0xB0) & 0x40) == 0) ||
    profile_byte(_DAT_424F639C, 0x5ED, 0x5EE) == 0 ||
    func_0x41B71C70() != 0) {
    *(dword *)(entry+0x50) = 0;   // compact result
    *(dword *)(entry+0x54) = 0;   // stamp
    return 0;
}
if (*(int *)(entry+0x54) == _DAT_424F4B18)
    return *(dword *)(entry+0x50); // cache hit

uVar2 = func_0x413FE770();        // line 22
*(dword *)(entry+0x50) = uVar2;
*(int *)(entry+0x54) = _DAT_424F4B18;
return uVar2;
```

- `entry+0x50` 保存 compact decision 的原始 DWORD，`entry+0x54` 保存时间戳；`_DAT_424F4B18` 是缓存时间来源。
- `entry+0xB0` 的 bit `0x40` 是启用条件之一；同一 profile 字节选择逻辑在 `0x413FE970`、`0x413F3A40` 中也出现。
- 候选 stage `0x414AB5D0` 第 45 行调用本函数，并把返回值写入 candidate `+0xE0`，因此 candidate `+0xE0` 是 compact reader 的 raw 结果。

## 2. 0x412F0F50：4 字节元素向量插入

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_0f50_412f0f50_deobf0.c`
- Ghidra 头部：函数大小 316 字节；82 行、1,871 字节；无 pcode error，仅 global overlap 警告。
- 签名：`int FUN_412F0F50(uint param_1, undefined4 *param_2)`；ECX 指向三指针向量 `[begin, end, capacity_end]`。

### 2.1 容量与分配

- `param_1` 是插入位置的指针，`param_2` 指向待写入的 4 字节值。
- 现有元素数近似：`((end-begin)>>2)+1` 作为所需元素数；容量 `(capacity_end-begin)>>2`；新容量取 `max(所需元素数, 1.5 * old_cap)`，上限 `0x3FFFFFFF`。
- 分配 `new_cap*4` 字节；当 `new_cap >= 0x400` 时多分配 `0x23` 字节并按 `0x1F` 对齐，在数据前 4 字节保存原始分配地址。
- 与 `0x41412B40` 不同，本函数在分配后执行真正的“在 `param_1` 位置插入一个元素”，而不是只调整容量。

### 2.2 插入与写回

- 把 `*param_2` 写入新缓冲区 `new_base + ((param_1 - old_begin) >> 2) * 4`。
- 若 `param_1 == old_end`，复制前缀后直接结束；否则复制 `[old_begin, param_1)` 和 `[param_1, old_end)` 两个区间到新缓冲区，给插入值腾出一个元素。
- 复制完成后释放旧块（含大块 header 检查）。
- 写回：
  - `begin = new_base`
  - `end = new_base + used * 4`
  - `capacity_end = new_base + new_cap * 4`
- 返回新插入槽指针。
- 被 `0x414C3840` 在输出向量满时调用（第 215、296、349、375、427、452 行），用于追加原始反馈记录指针；对应 Blue 的 `Insertion117` 角色。

## 3. 0x414793D0：candidate 预筛阈值计算

- 分析副本：`target_core_793d0_deobf2.bin`
- SHA-256：`DE3CD2EEFCB63D457E5A1C8667D34A466C61F8BFF4784DE55AC4FCAB1D338AE0`
- 3 处单字节 patch，全部为 `ja → jmp`：
  - `0x41479410`：`cmp edx,0x3FFFF; ja`
  - `0x414795DE`：`cmp ecx,0xFFFEDEFE; ja`
  - `0x41479696`：tail `cmp ecx,0xFFFEDEFE; ja`，修复前保留 `0x41479716/0x41479715` 重叠和 pcode error。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_793d0_414793d0_deobf2.c`
- Ghidra 头部：函数大小 868 字节；101 行、3,375 字节；无 pcode error、无未恢复跳表，仅 global overlap 警告。
- 签名：`float10 FUN_414793D0(int param_1)`；返回 x87 ST0 的 float10。
- 被 `0x414AB5D0` 以 `param_1 = 2`（第 26 行）和 `param_1 = 3`（第 35 行）调用，用于资格预筛阈值比较。

### 3.1 距离与角度计算

- ECX 指向上下文对象；Ghidra 视 `in_ECX[2]`、`[3]`、`[4]` 为三个 float，即字节 `+0x08/+0x0C/+0x10`。
- 当前玩家索引 `*_DAT_424AFD68`；惰性初始化 `_DAT_424F4B24` 表。
- 计算三维差：

```c
dx = *(float *)(_DAT_424F4B24 + 0*4 + idx) - ctx_field[0x08];
dy = *(float *)(_DAT_424F4B24 + 1*4 + idx) - ctx_field[0x0C];
dz = *(float *)(_DAT_424F4B24 + 2*4 + idx) - ctx_field[0x10];
distance = sqrt(dx*dx + dy*dy + dz*dz);
```

- 读取全局对象 `_DAT_42505204`：
  - `A = *(float *)(_DAT_42505204 + 0x110)`
  - `S = *(float *)(_DAT_42505204 + 0xF0)`
- 调用 `0x42032780(A, distance * 0.002f - 0.04f)`（atan2 风格二元函数），再乘以 `S`：

```c
v = func_0x42032780(*(float *)(global+0x110),
                    distance * 0.002f - 0.04f) * *(float *)(global+0xF0);
```

- 常量已静态核对：`0x4206DB50 = 0.0020000000949949026f`，`0x42077FB0 = -0.04000000283122063f`。

### 3.2 缓存类型与最终调用

- 取 `iVar2 = _DAT_425051E0`。
- 惰性初始化 `_DAT_424B0028` 后检查：

```c
if (*(int16_t *)(_DAT_424B0028 + iVar2) == 0x1F)
    return (float10)v;
```

- 否则调用：

```c
return (float10)func_0x41370D00(
    *in_ECX,
    v * (float)in_ECX[param_1 + 8],
    *(dword *)(_DAT_42505204 + 0xF8),
    param_1
);
```

- 即当资源/类型表的短整型值为 `0x1F` 时直接返回角度缩放值，否则按 `param_1`（2 或 3）选择 context 的对应 float 再乘以 `v`，连同全局 `+0xF8` 参数交给 `0x41370D00`。
- 该函数的结果会与 candidate 的 `+0x50/+0x54` 值比较；具体物理量名称（伤害阈值、角度阈值等）尚未最终命名。

## 4. 0x41B72A10：candidate 预筛本地查询

- 分析副本：`target_core_b72a10_deobf1.bin`
- SHA-256：`3748394104C7ABF8D197E657FB987A26ED6265F655445827F13629B36DAD0DD2`
- 1 处单字节 patch：`0x41B72A6E` PEB checksum `je → jmp 0x41B72A97`。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b72a10_41b72a10_deobf1.c`
- Ghidra 头部：函数大小 178 字节；23 行、549 字节；无 pcode error，仅 global overlap 警告。
- 签名：`undefined4 FUN_41B72A10(undefined4 param_1)`；ECX 指向预筛上下文。

### 4.1 逻辑

```c
uStack_14 = 0x20;
uStack_10 = 0x5325D3E8;
uVar1 = (**(code **)(*(int *)(in_ECX + 8) + 0x28))();
(**(code **)(iRam5325D3E8 + 0x20))(uVar1, param_1);
func_0x41DA7C5C();   // cookie check
return param_1;
```

- 先调用上下文 `*(int *)(in_ECX+8)` 指向对象的 vtable `+0x28`，再用全局接口 `iRam5325D3E8` 的 vtable `+0x20` 把结果与 `param_1` 一起传入。
- 返回 `param_1` 本身；`0x414AB5D0` 第 19 行传入局部 `auStack_170`，因此该函数填充调用方提供的本地结构/查询结果。
- 两个虚接口的具体类型和对象名称尚未恢复；结合调用点，它们属于 candidate 资格预筛前的 state/query 采集。

## 5. 调用链补充

- `0x414AB5D0`：
  - 第 19 行 `0x41B72A10(auStack_170)` 填充本地预筛结果；
  - 第 26/35 行 `0x414793D0(2/3)` 计算阈值；
  - 第 45 行 `0x413F8870` 取 compact raw 结果并写入 candidate `+0xE0`；
  - 第 47 行 `0x413F3A40` 取 selection 写入 candidate `+0xDC`；
  - 第 48 行把 `entry+0x58` 的 reason 写入 candidate `+0xE4`。
- `0x413F8870` 第 22 行调用 `0x413FE770`，把其返回值缓存到 `entry+0x50`，时间戳为 `entry+0x54`。
- `0x414C3840` 在输出满时调用 `0x412F0F50` 追加原始指针。

## 6. 验证状态与限制

- 本轮四个最终函数的 Ghidra 日志均无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- `0x414793D0` 的 `deobf1` 因 tail guard 未修而失败，不计入；只计入 `deobf2`。
- 累计严格 CFG 清洁函数达到 **54 个**（上一轮 50 + 本轮 4）。
- 限制：
  - `0x413F8870` 的 compact 结果 `0x413FE770` 内部策略已由 Blue 的 compact reader 模型实现，但本轮未再展开其 151 条指令；
  - `0x414793D0` 中 `0x42032780` 的精确数学定义、`_DAT_42505204` 字段语义和 `0x41370D00` 的行为未恢复；
  - `0x41B72A10` 两个虚接口 `vtable+0x28` / `vtable+0x20` 的对象类型未命名；
  - 所有结论均为静态伪代码，没有运行时验证。

## 7. 下一步

1. 继续追踪 candidate `+0xE4` 到 worker / `aim_ack.state` 字符串的写端，验证 reason 0..8 与 miss reason 的对应关系。
2. 拆 `0x41370D00`，补齐 candidate 预筛阈值函数的最后调用。
3. 拆 `0x413FE770`（compact reader）和 `0x4146B2E0`（历史动力学生成中被调函数）。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
