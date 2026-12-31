# 目标解析与 trace 辅助 0x413127E0、0x41365040 严格反编译

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮把 `0x413127E0` 和 `0x41365040` 从 partial 清理为严格 CFG 清洁函数。严格表达到 **124 个唯一函数**。

## 1. 0x413127E0：按槽位/全局索引解析目标实体

### 1.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_127e0_deobf5.bin`
- SHA-256：`b600e26316bd5045220bfafa75b23ca61eed570364433044ea2452b0a9754617`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_127e0_413127e0_deobf5.c`
- Ghidra 头部：函数大小 **1,464 字节**；76 行、2,331 字节；无 pcode error、无 overlaps、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`undefined4 *FUN_413127E0(undefined4 *param_1)`。
- 共 **8 处 guard/路径修复**：
  - `0x413129D2`、`0x41312A47`、`0x41312D00`、`0x41312D71`（PEB/checksum `je → jmp`）；
  - `0x41312AB3`、`0x41312DD8`（`jne → jmp` 跳过垃圾块）；
  - `0x41312E07`（`7E 0B → 90 90`）；
  - `0x41312E22`（`E3 02 → 90 90`，清除 `jecxz 0x41312E26` 造成的指令重叠）。

### 1.2 逻辑

1. 快速判断：
   - 若 `DAT_424B1C9D == 0 || _DAT_4223BEF4 == -1`，跳转到 `LAB_41312b23`；
   - `LAB_41312b23` 再判断 `DAT_424F4AA4 == 0 || _DAT_4223C654 == -1`，若成立则把 `param_1[0..3]` 清零；
   - 否则通过 `iRam2CF551DC+0xC` 解析 `_DAT_4223C654` 的对象，验证虚表 `+0x278`，比较虚表 `+0x28` 返回值与 `*(_DAT_4223CA04+0x18)`，最终把对象指针及 `_DAT_424B03FC/_DAT_424B0404` 写入 `param_1[0..3]`。
2. 正常分支（`DAT_424B1C9D != 0 && _DAT_4223BEF4 != -1`）：
   - 通过 `iRam2CF551DC+0xC` 解析 `_DAT_4223BEF4` 的对象；
   - 检查 `piVar3 != 0` 且虚表 `+0x278` 返回 true；
   - 调用虚表 `+0x28`，验证返回值范围；
   - 把对象指针写入 `param_1[0]`，并写入 `_DAT_424B4714`、`_DAT_424B471C` 到 `param_1[1..3]`。
3. 返回 `param_1`。

该函数用于从全局/槽位索引解析有效实体对象，并给调用者返回一组 4-dword 描述符；被 `0x413605B0` 与 `0x413646F0` 用来取得 trace 端点。

## 2. 0x41365040：目标 handle 解析、trace 与角度辅助

### 2.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_65040_deobf2.bin`
- SHA-256：`218fb40a863255efc36105fde5329cb43df5270489a4df2af4fc81dec661c7aa`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_65040_41365040_deobf2.c`
- Ghidra 头部：函数大小 **2,912 字节**；577 行、19,340 字节；无 pcode error、无 overlaps、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：

```c
undefined4 FUN_41365040(undefined8 *param_1, float *param_2, int param_3,
                        undefined8 *param_4, int *param_5, uint *param_6)
```

- 共 **5 处 guard 修复**：
  - `0x4136514D`、`0x413657A0`（PEB 结果 `je → jmp`）；
  - `0x41365242`、`0x4136590A`（magic `ja → jmp`）；
  - 扩展尾部 `0x41365BE4`（`cmp ecx,0xFFFEDEFE; ja → jmp`），清除尾部垃圾块中的 `jg 0x41365C55`，从而消除 `0x41365C55` 与 `0x41365C50` 重叠及两处 0x41365C0E/0x41365C44 pcode error。
- 调用统计：13 次调用、11 个唯一目标：
  - `0x413130E0`、`0x4136DF20`、`0x4150BE40`；
  - `0x41B68FE0`、`0x41B6FF10`、`0x41B756D0`、`0x41B7FCA0`；
  - `0x41B89800`、TLS/异常辅助。

### 2.2 逻辑要点

1. 入口对多组输入（`param_1/param_2/param_3/param_4/param_5/param_6`）做范围/有效性检查。
2. 主体组合了：
   - 通过 `0x4150BE40(param_3, &iStack_29c)` 从 handle 解析目标实体；
   - 通过 `0x413130E0` / `0x4136DF20` 进行实体与 trace 计算；
   - 通过 `0x41B68FE0` / `0x41B6FF10` / `0x41B756D0` / `0x41B7FCA0` 准备与执行射线/可见性查询；
   - 解析 `_DAT_424F64D0` 等全局参数，填充默认 trace 参数：
     - `_DAT_424F64D0 = 0x50`；
     - `_DAT_424F64EC = _DAT_4205AA20`；
     - `_DAT_424F64E0 = 0x40200000`（2.5f）；
     - `_DAT_424F64D8 = 0x3FD33333`（0.3f）。
3. 返回 `uVar9`（1/0 成功状态），并通过 `param_4`、`param_5`、`param_6` 写回角度/状态结果。
4. 被 `0x413646F0` 第 99 行调用，是目标 yaw 计算前的目标解析与可见性/射线判定主辅助。

## 3. 与 anti-aim/目标 yaw 链的关系

`0x413646F0` 调用顺序（伪代码）：

```c
func_0x413127E0(&iStack_64);
func_0x4136DC60(&uStack_48, &uStack_54, 0x40000000, *_DAT_424AFD68);
uVar1 = func_0x41365040(&uStack_48, auStack_60, iStack_64, &fStack_3C, &iStack_2C, in_ECX);
```

- `0x413127E0` 负责解析目标实体/描述符；
- `0x4136DC60` 负责把起点按射线命中比例截断；
- `0x41365040` 负责目标 handle 解析与 trace 主判定；
- `0x413646F0` 再把成功结果 `atan2` 转为 yaw 角度并缓存。

## 4. 验证状态

- 严格 CFG 清洁函数累计 **124 个唯一函数**。
- 本轮两个函数日志复查：
  - `core_127e0_413127e0_deobf5.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_65040_41365040_deobf2.log`：0 行。
- 124 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 5. 下一步

1. 继续细化 `0x41365040` 的 `param_4/5/6` 输出字段语义。
2. 汇总 anti-aim 目标 yaw 链的完整字段映射。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
