# per-candidate worker 0x414A5530 与 aim_ack 状态字符串写端

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成 `0x414A5530`（per-candidate worker）和 `0x413EEF10`（按事件名哈希分派的事件派发器）的严格反编译；同时用 DJB2 哈希定位并确认了 `aim_ack` 的多个状态字符串写端。全部为静态分析，未运行验证，未修改原始资源。

## 1. 0x414A5530：per-candidate worker

### 1.1 基本身份与 Guard 修复

- 最终分析副本：`target_core_4a5530_deobf2.bin`
- SHA-256：`1fe68db3b784c636a6c0d7ed0b03933190bb31f88c7c85107c4d4ebb2f69e096`
- 最终伪代码：`D:\nl\neverlose_dll_analysis\core_4a5530_414a5530_deobf2.c`
- Ghidra 头部：函数大小 **20,024 字节**；2,084 行、89,990 字节；无 pcode error、无 overlaps instruction、无 Bad instruction、无未恢复跳表；剩余 `Type propagation algorithm not settling`、global overlap、deadcode 三类普通警告。
- 签名：`void FUN_414a5530(ulonglong *param_1,float *******param_2)`；Ghidra 的指针类型传播未收敛，字段语义应按偏移读。
- 两轮累计 **48 处单字节 guard 修复**：
  - 第一轮 19 处：16 个 `cmp reg,0x3FFFF/0xFFF; ja`、2 个 PEB checksum `je`、1 个 `cmp eax,0x41; jb`；
  - 第二轮 29 处：28 个扩展尾部 `cmp ecx,0xFFFEDEFE; ja`、1 个 `cmp edx,0x41; jb`；
  - 修复前日志出现 `Bad instruction count exceeded`、`pcode error at 414a9037`、`Instruction at 0x414a8f2d overlaps 0x414a8f2c`；最终全部清除。
- 调用统计：227 次调用、36 个唯一目标，全部在核心映像内。

### 1.2 主流程

1. 进入后先把对象/候选上下文存入 `pppppppfStack_224`（即 `in_ECX`），并读取 `*in_ECX` 作为后续索引；使用 `_DAT_424F4AE8`（`0x41B89800(0xBF9A8BCF,0xB8BC46D7,0)+8`）和 `_DAT_424F4ABC`（`0x41B89800(0xBF9A8BCF,0xE24C2FB9,0)`）取每玩家/每候选数据。
2. 连续调用 `0x41370710` **11 次**，参数 kind 为 0..10，第三参数来自 `_DAT_42505204+0xF4`；结果写入 `in_ECX+0x20..+0x48`（即 `pppppppfVar23[8..0x12]`）。这扩展了此前只看到 kind 1..8 的标量因子表。
3. 计算时间参数：

```c
fStack_68 = (float)(int)param_2 * *(float *)(_DAT_4223CA04 + 0x20);
```

4. 随后依次调用：
   - `0x413F3AC0(fStack_68, 1)`：构建反馈/姿态上下文；
   - `0x4148BCF0()`；
   - `0x4149DFE0()`；
   - `0x414AB5D0(param_1)`：写 candidate `+0xE0/+0xDC/+0xE4`；
   - `0x41478530(param_2)`。
5. 读取 candidate 反馈字段并生成后续姿态库索引：

```c
pppppfVar9 = 4;
if (in_ECX[0x38] != 1)       /* +0xE0 compact raw */
    pppppfVar9 = in_ECX[0x37]; /* +0xDC selection */
in_ECX[0x4d] = pppppfVar9;   /* +0x134 */
```

`+0xE0==1` 时取 4，否则取 `+0xDC` 的 0..3 值。该规则与 `0x4134E630` 的五组 `0x600` 间距姿态库选择（compact==1 → 第 5 组，即 `+0x1D5C`；否则 selection 0..3）完全吻合，是五组库索引语义的独立交叉验证。

6. 之后执行候选评估/点位计算：
   - `0x4149C740`（普通点位/候选计算）在伪代码第 1487、1655、1811 行共 3 次；
   - `0x4148C720` 第 1633 行、`0x4139CBE0` 第 1130 行、`0x41473980` 第 1023 行、`0x41495330` / `0x41490FA0` / `0x4149E790` / `0x414AC630` 等多次调用；
   - 尾部 `0x414A8F10` 处对 `*(edi+0x4C)` 做 `cmp edx,0x41` 范围检查，随后以 `0x10940` 步长访问 per-player 字段 `[ecx+edi+0x10930]`，并用 `_DAT_424B1C74 + _DAT_424F4B7C` 比较时间。
7. 该函数将 `0x414AB5D0` 构造出的 compact/selection/reason 结果进一步传递到评分和点位计算，是 candidate 反馈从读取到应用的中间主控。

### 1.3 调用点与参数

- 调用 `0x414AB5D0(param_1)`：第 254 行。
- 调用 `0x413F3AC0(fStack_68, 1)`：第 251 行。
- 调用 `0x4149C740`：第 1487、1655、1811 行。
- `0x41370710`：第 222–242 行连续 11 次（kind 0..10）。
- Blue 参考文档把本函数标为 `per-candidate worker`，并列出 `0x41493C80 candidate builder -> 0x414A5530` 与 `0x414A5530 -> 0x4149C740 ordinary point calculator`；这与反编译调用图一致。

## 2. 0x413EEF10：按事件名哈希分派的事件派发器

### 2.1 基本身份

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_3eef10_413eef10_deobf0.c`
- Ghidra 头部：函数大小 914 字节；232 行、8,080 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap 普通警告。
- 签名：`void FUN_413eef10(uint param_1,int param_2)`；`param_1` 是事件名哈希，`param_2`/栈参数承载事件 payload。
- 调用统计：19 次调用、18 个唯一目标，全部在核心内。

### 2.2 逻辑

1. 用 `in_ECX+0x18` 做锁/临界区，`0x41DAA472` 检查。
2. 对 `param_1` 的 4 个字节计算 FNV-1a 风格哈希，作为桶索引：

```c
uVar6 = (b3 ^ ((b2 ^ ((b1 ^ ((b0 ^ 0x811C9DC5) * 0x1000193)) * 0x1000193)) * 0x1000193)) * 0x1000193
        & _DAT_42500870;
```

3. 在 `_DAT_42500864` 的哈希表中查找节点；节点 `+8` 保存事件名哈希，`+0xC..+0x10` 保存监听器数组。
4. 遍历监听器，满足条件时通过 `0x413833B0`、虚表回调 `(*node+8)` 等构造并调用事件处理器；事件参数通过 `0x4134BAD0`、`0x41382BD0`、`0x413DA130` 等辅助整理。
5. 返回时通过 `0x4132CAB0` 解锁并清理。

这确认 `0x413EEF10(hash, payload)` 是通用事件派发器；五个 aim_ack 相关函数都在完成 payload 组装后调用它，并传入 `0x2B687D4A`。

## 3. aim_ack 哈希与状态字符串写端

### 3.1 DJB2 哈希

按 feedback 收集器同一套 DJB2 变体（初值 `0x1505`，乘数 `0x21`）计算：

```
DJB2("aim_ack") = 0x2B687D4A
```

该 32 位值在核心中出现于：

| 地址 | 所属函数 | 函数状态 |
|---:|---|---|
| `0x414B68C6` | `0x414B5C80` | partial（pcode error 0x576240D6） |
| `0x414BC3B4` | `0x414BB980` | partial（未恢复跳表 0x414BBBE6） |
| `0x414BD463` | `0x414BC540` | partial（未恢复跳表 0x414BCB1E） |
| `0x414BF3B6` | `0x414BE850` | partial（跳表 sanity check 0x414BEB51） |
| `0x414C36F2` | `0x414C0A50` | 已严格清洁 |
| `0x41A3C564` | CRT/非目标区 | 不纳入 |

五个目标函数都在组装完事件 payload 后调用 `func_0x413EEF10(0x2B687D4A)`，因此这五处均为 aim_ack 事件的发射端。

### 3.2 状态字符串：0x414C0A50 classifier

`0x414C0A50` 使用局部变量 `in_stack_0000006C` 作为内部分类码，按下列分支把字符串立即数写入栈上 `state` 桶：

| 条件 | 结果字符串 | 伪代码行 |
|---|---|---:|
| `in_stack_0000006C == 1` | `correction` | 899–908 |
| `in_stack_0000006C == 7` | `damage rejection` | 910–923 |
| `in_stack_0000006C == 6` | `backtrack failure` | 925–938 |
| `bStack000000C0 == 0 && *(char*)(ECX+0x95) == 0` | `spread` | 940–950 |
| `bStack000000C0 == 0 && *(char*)(ECX+0x95) != 0` | `correction` | 952–961 |
| 其它（`bStack000000C0 != 0`） | `prediction error` | 965–977 |
| `cStack000000CC != 0 && code == 7` | `damage rejection` | 980–993 |

关键常量已按小端逐字节验证：

- `0x6974636572726F63` + `3.96161e-41`(bits `6F 6E 00 00`) → `"correction"`；
- `0x72206567616D6164` + `4.231971e21`(bits `65 6A 65 63`) + `0x6E6F6974` → `"damage rejection"`；
- `0x636172746B636162` + `2.6531794e20`(bits `6B 20 66 61`) + `0x72756C69` + `0x65` → `"backtrack failure"`；
- `0x646165727073` → `"spread"`；
- `0x6974636964657270` + `4.7350986e22`(bits `6F 6E 20 65`) + `0x726F7272` → `"prediction error"`。

另外 `0x414C0A50` 内部还有代码 `in_stack_0000006C = 2/3` 的几何判定，但最终落入 `prediction error` 字符串分支，而不是单独的 `misprediction` 字符串。

### 3.3 其它 aim_ack 状态字符串

| 函数 | 状态字符串 | 证据 |
|---:|---|---|
| `0x414BB980` | `player death` | `0x79616C70` "play" + `0x64207265` "er d" + `0x68746165` "eath"；line 502–504 |
| `0x414BC540` | `unregistered shot` | `0x65726E75` "unre" + `0x74736967` "gist" + `0x64657265` "ered" + `0x6F687320` " sho" + `0x74` "t"；line 689–692 |
| `0x414BE850` | `death` | `0x74616564` "deat" + `0x68` "h"；line 535–536 |
| `0x414B5C80` | `unregistered shot` | 同 `0x414BC540` 常量集；line 544–547 |

这些函数同时构造 `state`、`weapon_handle`、`wanted_hitgroup`、`wanted_damage`、`aim`、`backtrack`、`hitchance`、`target`、`id` 等 payload 字段，并在最后调用事件派发器。

### 3.4 已确认与未确认

- 已确认出现的 state 字符串共 **8 种**：`spread`、`correction`、`prediction error`、`backtrack failure`、`damage rejection`、`unregistered shot`、`player death`、`death`。
- 官方文档提到的 `misprediction` 在核心 55,578,624 字节中没有任何字面量或可拆分常量；`0x414C0A50` 的内部码 2/3 分支实际输出 `prediction error`。因此不能把官方 9 项顺序直接映射到内部数字码。
- `0x414C0A50` 内部码 6 对应 `backtrack failure`，7 对应 `damage rejection`，1 对应 `correction`，已经证明内部编码不是官方列表的 0..8 顺序。
- 目前尚未串起 `candidate+0xE4` → `0x414BA1E0` pending-shot 条目 → `0x414C0590` → `0x414C0A50` 的完整数据路径；`0x414AB5D0` 写 `+0xE4`、`0x4147A2A0` 把 `+0xE4` 复制到 `pauVar103[0x26]+0xC` 已确认。

## 4. 部分函数记录

本轮额外尝试并保留以下 partial，不列入严格表：

- `0x414B5C80`：`core_b5c80_414b5c80_deobf1.c`，707 行；仍有 `pcode error at 576240D6` 与 `halt_baddata`，来自复杂栈校验 guard；已经能读出 `unregistered shot` 与 `func_0x413eef10(0x2b687d4a)`。
- `0x414BB980`：`core_bb980_414bb980_deobf1.c`，664 行；未恢复跳转表 `0x414BBBE6`；对应 `player death`。
- `0x414BC540`：`core_bc540_414bc540_deobf2.c`，856 行；未恢复跳转表 `0x414BCB1E`；对应 `unregistered shot`。
- `0x414BE850`：`core_be850_414be850_deobf1.c`，692 行；跳表 `0x414BEB51` 未通过 sanity check；对应 `death`。
- `0x4200C9A0`：优化 memcpy，真实长度分派跳表 `0x4200CBC5` 未恢复。

## 5. 验证状态

- 严格 CFG 清洁函数累计 **93 个唯一函数**。
- 本轮新增两个严格函数：
  - `core_4a5530_414a5530_deobf2.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_3eef10_413eef10_deobf0.log`：同为 0 行。
- 0x414A5530：48 处 guard 后无 pcode error、无指令重叠、无 bad instruction；仅剩类型传播/global overlap/deadcode 警告。
- 0x413EEF10：无 patch、无 pcode error、无 bad instruction；仅 global overlap 警告。

## 6. 下一步

1. 追踪 `0x414BA1E0` 的 `param_6/param_7` 与注入 pending-shot 条目的 `+0xC/+0x10` 偏移，确认 `pauVar103[0x26]+0xC` 的 reason 是否进入 pending-shot 或 classifier。
2. 继续解开 `0x414B5C80/0x414BB980/0x414BC540/0x414BE850` 的真实跳转表，补齐 4 个 aim_ack 发射端的严格反编译。
3. 从 `0x414C0590` 回查 `0x414C0A50` 的参数来源，把 candidate `+0xE4` 与 classifier 内部码 0..7 建立一一对应表。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
