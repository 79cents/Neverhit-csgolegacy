# tick / history generator 与反馈缓存 wrapper 四函数反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮补齐 `0x414F2A50`、`0x4135F0E0` 与 `0x413FE970` 之间的四个函数：`0x413353E0`、`0x413F3A40`、`0x414E20F0`、`0x41343200`。其中 `0x414E20F0` 经过两次校验 guard 修复后清除间接跳转。全部为静态分析，未运行验证，未改动原始资源。

## 1. 0x413353E0：5 秒时间谓词

- 分析来源：原始资源 101（未修改）。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_353e0_413353e0_deobf0.c`
- Ghidra 头部：函数大小 37 字节；15 行、383 字节；无 pcode error，仅 global overlap 警告。
- 签名：`undefined4 FUN_413353E0(void)`；ECX 为上下文对象。
- 逻辑：

```c
return CONCAT31(..., _DAT_4205AC84 <
    (float)((uint)(*(float *)(ctx + 0xF64) - *_DAT_4223CA04) & 0x7FFFFFFF));
```

- 常量：`_DAT_4205AC84 = 5.0f`，`_DAT_4205A540 = 0x7FFFFFFF`（浮点绝对值掩码）。
- 即返回 `abs(*(float *)(ctx+0xF64) - *_DAT_4223CA04) > 5.0f` 的字节结果。
- 被 `0x413FE970` 第 107 行调用，作为早期实体/反馈条件的一部分；Blue 对应 “Time predicate（7 rows / 37 bytes）”。

## 2. 0x413F3A40：反馈结果缓存 wrapper

- 分析来源：原始资源 101（未修改）。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_f3a40_413f3a40_deobf0.c`
- Ghidra 头部：函数大小 124 字节；27 行、807 字节；无 pcode error，仅 global overlap 警告。
- 签名：`undefined4 FUN_413F3A40(undefined4 param_1, undefined4 param_2, undefined4 param_3)`，ECX 为反馈记录对象。

### 2.1 控制流

```c
if ((*(byte *)(entry + 0xB0) & 0x20) == 0 ||
    profile_byte(_DAT_424F639C, 0x5ED, 0x5EE) == 0) {
    *(dword *)(entry + 0x8C) = 0;   // cached selection
    *(dword *)(entry + 0x58) = 0;   // reason code
    return 0;
}
if (*(int *)(entry + 0x4C) == _DAT_424F4B18)
    return *(dword *)(entry + 0x8C); // fresh cache hit

uVar1 = FUN_413FE970(param_1, param_2, param_3, entry + 0x58);
*(dword *)(entry + 0x8C) = uVar1;
*(int *)(entry + 0x4C) = _DAT_424F4B18;
return uVar1;
```

- **reason 输出地址**是 `entry+0x58`，**缓存 selection** 在 `entry+0x8C`，**时间戳** 在 `entry+0x4C`。
- 在允许路径下，只有 `entry+0x4C == _DAT_424F4B18` 才直接返回缓存，否则调用 `0x413FE970` 并把其返回值与 reason 一并写回。
- profile 条件使用 `_DAT_424F639C` 加 `(0x5ED - (byte_at_0x5EE == 0))` 的写法，等价于在 `+0x5ED/+0x5EE` 两字节中选择非零字节位置；与 `0x413FE970` 的第 80–82 行使用同一组字节。
- 调用点为 `0x4134EC04` 与 `0x414AB6CA`；后者位于 Blue 记作 candidate feedback stage 的 `0x414AB5D0` 附近，与“读取 feedback 的 selection/reason 并复制到候选对象”一致。

## 3. 0x414E20F0：tick 基准与 `sv_clockcorrection_msecs` 换算

- 分析副本：`target_core_e20f0_deobf2.bin`
- SHA-256：`CD1A678E7DEFAD3D816E07E6B16F46B323B05FE33D37A4D9F6FF80727AF8CAB6`
- 2 处单字节 patch：
  - `0x414E22FC` PEB checksum `je → jmp 0x414E232D`；
  - `0x414E24E9` 第二组 checksum `je 0x414E2518 → jmp`。
- 修复前 Ghidra 在 `0x414E2516` 保留 `jmp edx` 未恢复跳表；第二次修复后完全清除。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_e20f0_414e20f0_deobf2.c`
- Ghidra 头部：函数大小 1,313 字节；161 行、4,902 字节；无 pcode error、无未恢复跳表，只剩 global overlap / deadcode 类警告。
- 签名：`int FUN_414E20F0(int param_1)`。

### 3.1 150 槽缓存与 convar 读取

- 当前时间基准：

```c
iVar8 = _DAT_424B1C74 + _DAT_424F4B7C;
```

- 用全局 tick 取模 `0x96 = 150`，槽步长 `0x98`：

```c
g     = *(int *)(_DAT_4223F428 + 0x4D2C);
slot  = (g % 150) * 0x98;
match = (*(int *)(slot + 0x424F7E98) == g);
iVar7 = *(int *)(slot + 0x424F7E9C);   // cache-hit 时使用
```

- 如果 `_DAT_42506CC4` 尚未初始化，在栈上构造明文字符串：

```asm
uStack_60 = "sv_c"; uStack_5C = "lock"; uStack_58 = "corr";
uStack_54 = "ecti"; uStack_50 = "on_m"; uStack_4C = "secs";
```

拼接得到 **`"sv_clockcorrection_msecs"`**，通过全局接口 `iRam598BD310` 的 vtable `+0x40` 查询，保存到 `_DAT_42506CC4`；随后调用其 vtable `+0x30` 取得浮点值 `fVar9`。

### 3.2 修正量计算

```c
fVar10 = fVar9 * 0.001f;            // _DAT_4205AA00 = 0x3A83126F
if (fVar10 < 0.0f) fVar10 = 0.0f;
if (fVar10 > 1.0f) fVar10 = 1.0f;   // _DAT_4205A554 = 1.0f
iVar6 = (int)(fVar10 / tick_interval + 0.5f);
```

- `tick_interval = *(float *)(_DAT_4223CA04 + 0x20)`，`_DAT_4205A518 = 0.5f`（四舍五入偏移）。
- 常量静态核对：`0x4205AA00 = 0.0010000000474974513f`，`0x4205A554 = 1.0f`，`0x4205A518 = 0.5f`。

### 3.3 分支结果

- **缓存命中** (`slot[0] == g`)：
  - `iVar1 = iVar8 + iVar6`；
  - `iVar5 = (iVar1 - param_1) + 1`；
  - 默认 `iVar4 = iVar7`；
  - 若 `iVar6 + iVar1 < param_1 + iVar7` 或 `param_1 + iVar7 < iVar8`，取 `iVar4 = iVar5`。
- **缓存未命中**：
  - `iVar4 = (iVar8 - param_1) + iVar6`。
- 返回 `iVar4` 给 `0x414F2A50`，后者再加上 `tick_base = *(_DAT_4223F428+0x4D30)`。
- 与 Blue `CANDIDATE_HISTORY_TIME_NATIVE.md` 所述一致：150 槽缓存、两条缓存路径、convar 浮点换算、0.001/1.0/0.5 常量和 signed 比较规则。

## 4. 0x41343200：历史生成/扩展

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_43200_41343200_deobf0.c`
- Ghidra 头部：函数大小 1,857 字节；323 行、12,577 字节；无 pcode error，仅 global overlap 警告。
- 签名：`void FUN_41343200(uint param_1)`；ECX 为历史上下文，`param_1` 为**绝对期望记录数**。
- 被 `0x4135F0E0` 第 60 行调用；也被 `0x413351D4` 调用。

### 4.1 记录数组与数量夹紧

- 历史 begin/end 指针位于 `ctx+0x25C` 与 `ctx+0x260`，记录步长 `0x38`。
- 现有数量：

```c
raw   = (end - begin) >> 3;
count = raw * 0xB6DB6DB7;   // 0xB6DB6DB7 ≡ 7^-1 (mod 2^32)
      = (end - begin) / 0x38;
```

- 先把 `param_1` 夹到 `_DAT_4223DC24 * 5`。
- 仅当 `count < param_1` 时进入扩展路径。

### 4.2 容量处理

- 若数组非空，从最后一条记录 `end-0x38` 的 `+0x1C` 读取起始时间；若为空则从 `ctx+0x224+0x1C` 读取。
- 需要的额外记录数：

```c
extra = param_1 - count;
```

- 若当前容量不足，调用 `0x4134E3E0(param_1, &uStack_58)` 扩展；若容量足够，则用 `0x4200CF20(new_end, 0, extra * 0x38)` 清零新增区间并推进 `ctx+0x260`。

### 4.3 两条填充路径

#### 路径 A：`*(char *)(ctx+0x94) == 0`（动态生成）

- 每个新记录按 `0x38` 步长生成，时间 `fStack_4C` 每步加：

```c
fStack_4C += *(float *)(_DAT_4223CA04 + 0x20);
```

- 维护两组环形计数器：
  - `ctx+0x34/0x38`，槽位数由 `ctx+0x30` 与 `ctx+0x2C` 决定；
  - `ctx+0x80/0x84`，槽位数由 `ctx+0x7C` 决定。
- 角度/方向更新包括：
  - 读取 `ctx+0x120` 的两个 float，用 `rsqrtss` 与 Newton 迭代归一化，并以 `0x4206CF00..0x4206CF10` 附近的 33.4/33.7 常量处理；
  - 根据 `ctx+0x174` 的 bit0 与 `ctx+0x21C` 选择更新 `ctx+0xA8` 与 `ctx+0xC0`（其中 0x43E10000=450.0f、0xC3E10000=-450.0f）；
  - 每步调用 `0x4146B2E0(ctx+0x98)`；
  - 若 `ctx+0x84 != 0`，对 `ctx+0x3C` 环槽值加 `ctx+0x24C` 后用 `0x42026D1B` / `0x42031040` 与 ±180/±360 常量规范化，写入 `ctx+0x88`。
- 每条新记录写入 `0x38` 字节，偏移包括：
  - `+0x00`：`ctx+0x174 & 1` 的 word 标志；
  - `+0x04`、`+0x10`：来自 `ctx+0xFC`、`ctx+0x120` 的 qword；
  - `+0x0C`、`+0x1C`、`+0x20`：`fVar22`、`fStack_4C`、`fVar20`；
  - `+0x18`、`+0x24`：`ctx+0x128`、`ctx+0x194`；
  - `+0x28`、`+0x30`：`ctx+0x88` 与动态位置/速度 qword；
  - 若环形计数发生回绕，则把记录字节 `+1` 置 1（有效/边界标记）。

#### 路径 B：`*(char *)(ctx+0x94) != 0`（模板复制）

- 从 `ctx+0x224..0x258` 读取一组模板字段：
  - `uVar10 = *(uint16 *)(ctx+0x224)`、`ctx+0x228..0x234` 四处、`ctx+0x238` qword、`ctx+0x244/0x248` 两处、`ctx+0x250` qword、`ctx+0x258` dword。
- 每条记录仍按 `0x38` 步长写入，时间每次加 `tick_interval`，并按与路径 A 相同的 `+0x34/+0x38`、`+0x80/+0x84` 规则更新计数器；角度分支在 `ctx+0x84 == 0` 时直接读环槽，否则加 `ctx+0x24C` 并规范化。
- 每条记录仍写 `+0x00` word、`+0x04..+0x34` 的模板字段和 `+0x1C` 时间；末尾 `iVar15` 增加 `0x38`。
- 两路径最后都不返回值；`ctx+0x260` 在容量/截断阶段已更新。

### 4.4 与 Blue 模型对齐

- Blue `resolver_history_rows.hpp` 将 `0x41343200` 记作 `expand_resolver_history_ordinary`，注释明确“takes an absolute desired count”；与本次 `param_1` 语义、count<desired 条件和 `0x38` 记录步长一致。
- Blue `CANDIDATE_HISTORY_TIME_NATIVE.md` 记作 “History generator (421 rows / 1,857 bytes)”；本次 Ghidra 头部也是 1,857 字节。
- 角度窗口使用 35° 的 0x4206CDE0=35.0f 常量与 ±180/±360 常量，和 Blue 记录的动态角度规范化路径一致。

## 5. 验证状态与限制

- 本轮四个函数最终 Ghidra 日志均无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- `0x414E20F0` 的 `deobf1` 仍有 `0x414E2516 jmp edx`；只计入清除后的 `deobf2`。
- 累计严格 CFG 清洁函数达到 **47 个**（上一轮 43 + 本轮 4）。
- 限制：
  - `0x41343200` 的动力学方向/速度更新细节（`0x4146B2E0`、`0x4134E3E0` 及 rsqrtss 分支）尚未独立拆解；
  - `0x414E20F0` 中 convar 缓存 `_DAT_42506CC4` 的完整对象类型与 vtable `+0x30` 实现未恢复；
  - `0x413F3A40` 已确认 reason 输出在 `entry+0x58`，但 reason 数值到 `aim_ack` 字符串的最终映射仍见单独分析记录；
  - 所有结论均为静态伪代码，没有运行时验证。

## 6. 下一步

1. 把 `0x413F3A40` 的 `entry+0x58` reason 与 candidate `+E4`、`aim_ack` 事件写端串起来，寻找 reason→字符串的直接证据。
2. 拆 `0x4146B2E0` 与 `0x4134E3E0`，补齐历史生成的动力学与扩容依赖。
3. 继续恢复 `0x413FD8F0` 上下文写入与反馈状态字段，把 `0x413FE970` 的 reason 0..8 与官方字符串表对齐。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
