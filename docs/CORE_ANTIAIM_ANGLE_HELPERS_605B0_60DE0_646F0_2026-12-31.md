# anti-aim owner 角度/门控辅助：0x413605B0、0x41360DE0、0x413646F0

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮补齐 `0x41367250` 的三个直接调用辅助，严格 CFG 清洁函数达到 **121 个唯一函数**：

- `0x413605B0`：本地玩家到目标的 yaw 角计算；
- `0x41360DE0`：anti-aim 配置/可用性门控；
- `0x413646F0`：带缓存的 yaw/角度计算（失败时写 `0x7F7FFFFF`）。

## 1. 0x413605B0：本地玩家到目标的 yaw 角

### 1.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_605b0_deobf1.bin`
- SHA-256：`6732df828d43fef9bd0a476836b3946c65c658a6d9970fc0997de01f71b906db`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_605b0_413605b0_deobf1.c`
- Ghidra 头部：函数大小 **802 字节**；107 行、3,571 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`bool FUN_413605B0(float *param_1,char param_2)`。
- **3 处 guard 修复**：`0x4136060B`、`0x4136067C`、`0x413607D0`（`ja → jmp`）。
- 调用统计：14 次调用、6 个唯一目标：`0x413127E0`、`0x41B89800`×2、TLS/异常辅助、`0x4202F7D0`。

### 1.2 逻辑

1. 调用 `0x413127E0()` 取得结构 `puStack_3C`；为空时直接返回 false。
2. 若 `param_2 != 0`，直接使用 `uStack_38` 与 `puStack_3C` 作为两端点。
3. 若 `param_2 == 0`：
   - 取本地玩家 `*_DAT_424AFD68`；
   - 解析 `_DAT_424F4B24 = 0x41B89800(0x66A47C54,0xA07B2CB7,0)`；
   - 用 `_DAT_424F4B24[localplayer]` 的 3-float 位置与 `uStack_38` 计算方向。
4. 计算方向分量：

```c
fVar8 = (float)uStack_38 - (float)uVar7;
fVar9 = (float)(uStack_38 >> 32) - (float)(uVar7 >> 32);
fVar6 = 1.0f / (sqrt(fVar9*fVar9 + fVar8*fVar8) + eps);
func_0x4202F7D0((double)(fVar6*fVar9), (double)(fVar6*fVar8));  // atan2
*param_1 = (float)ST0 * _DAT_4206CEE0;  // 弧度转角度
```

5. 返回 `puStack_3C != 0`。`_DAT_4206CEE0` 为弧度→角度系数（约 57.2958），因此 `*param_1` 为 yaw 角度（度）。

## 2. 0x41360DE0：anti-aim 配置/可用性门控

- 伪代码：`D:\nl\neverlose_dll_analysis\core_60de0_41360de0_deobf0.c`
- Ghidra 头部：函数大小 61 字节；20 行、450 字节；无 pcode error、无 bad instruction；仅 global overlap 警告；无 patch。
- 签名：`bool FUN_41360DE0(void)`。
- 逻辑：

```c
if (*(char *)(_DAT_424F639C + 0x17375 - ...) != 0) {
    if (func_0x41B8AD90() == 0) {
        return DAT_424B1C9C != 0 || _DAT_42500660 < 1;
    }
}
return false;
```

- 仅一个调用目标 `0x41B8AD90()`；表达式通过 `_DAT_424F639C` 的配置字节和两个全局量决定 anti-aim 是否可用。

## 3. 0x413646F0：带缓存的 yaw/角度计算

### 3.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_646f0_deobf1.bin`
- SHA-256：`1859d94b0d9734559eb324af1b79523af00d47fbeda49aa9db967a0e0e1108a2`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_646f0_413646f0_deobf1.c`
- Ghidra 头部：函数大小 **1,027 字节**；122 行、3,927 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`uint FUN_413646F0(float *param_1)`。
- **4 处 guard 修复**：`0x41364784`、`0x4136482D`、`0x413648A4`、`0x41364A05`（`ja → jmp`）。
- 调用统计：17 次调用、9 个唯一目标：
  - `0x412EA9C0`、`0x413127E0`、`0x41365040`、`0x4136DC60`；
  - `0x41B89800`×2、TLS/异常辅助、`0x4202F7D0`。

### 3.2 逻辑

1. 若全局 `DAT_425009CC == 0`：
   - 调用 `0x412EA9C0()`、`0x413127E0(&iStack_64)`；
   - `iStack_64 == 0` 时直接返回 0；
   - 否则取本地玩家 `*_DAT_424AFD68`，解析 `_DAT_424F4B24`；
   - 调用 `0x4136DC60(&uStack_48, &uStack_54, 0x40000000, *_DAT_424AFD68)`；
   - 调用 `0x41365040(&uStack_48, auStack_60, iStack_64, &fStack_3C, &iStack_2C, in_ECX)`：
     - 返回 false 时，若 `iStack_2C > 0`，写 `*(undefined4 *)(in_ECX + 4) = 0x7F7FFFFF`（FLT_MAX）；
     - 返回 true 时，`*param_1 = 0.0`；若 `fStack_3C` 或 `fStack_38` 非零，调用 `0x4202F7D0(fStack_38, fStack_3C)` 计算 atan2，再乘 `_DAT_4206CEE0` 写入 `*param_1`。
2. 若 `DAT_425009CC != 0`：
   - 直接返回缓存值 `*param_1 = *(float *)(in_ECX+4)`；
   - 返回 `_DAT_4205AC78 != *(float *)(in_ECX+4)`。
3. 函数返回 uint（布尔/状态），输出角度通过 `param_1` 写回；失败时用 `0x7F7FFFFF` 标记。

## 4. 与 anti-aim owner 的关系

- `0x41367250` 在以下行调用：
  - `0x413605B0`：第 1176 行（来自 `func_0x413605b0`，见 owner 伪代码）；
  - `0x41360DE0`：第 1133 行；
  - `0x413646F0`：第 1157 行。
- 三者共同服务于 anti-aim owner 的角度与可用性判定：
  - `0x41360DE0` 做配置/环境门控；
  - `0x413605B0` 计算本地玩家到目标的 yaw；
  - `0x413646F0` 计算带缓存的目标 yaw/角度，并与 `_DAT_4205AC78` 比较。

## 5. 验证状态

- 严格 CFG 清洁函数累计 **121 个唯一函数**。
- 本轮三个函数日志复查：
  - `core_605b0_413605b0_deobf1.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_60de0_41360de0_deobf0.log`：0 行；
  - `core_646f0_413646f0_deobf1.log`：0 行。
- 121 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 6. 下一步

1. 继续把 `0x413605B0`/`0x413646F0` 输出的 yaw 角度接入 `0x41367250` 的 anti-aim 目标角度字段。
2. 追踪 `0x41365040`/`0x4136DC60` 两个辅助的实现与目标解析来源。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
