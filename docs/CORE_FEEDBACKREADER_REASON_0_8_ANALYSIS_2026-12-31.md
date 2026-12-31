# 0x413FE970 reason 0..8 分支分析与 `aim_ack` 对应假设

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本记录只分析 `0x413FE970` 的 `*param_4` reason 分支及其与官方 `aim_ack` 字符串列表的可能对应。**数值到字符串的直接映射尚未从二进制字符串表或事件写端证实；第 4 节的映射是带条件的假设，不是结论。**

## 1. 已确认的写出位置

- [0x413FE970 伪代码](<D:\nl\neverlose_dll_analysis\core_feedbackreader_413fe970_deobf2.c>) 的 `*param_4` 初值为 0（第 74 行）。
- 各显式赋值行：

| 代码 | 伪代码行 |
| --- | ---: |
| 0 | 74 |
| 1 | 114 |
| 5 | 150 |
| 7 | 176 |
| 8 | 200 |
| 2 | 273 |
| 3 | 323 |
| 6 | 348 |
| 4 | 388 |

- `0x413F3A40` 调用 `0x413FE970` 时把 **`entry+0x58`** 作为 `param_4`：

```c
uVar1 = func_0x413fe970(param_1, param_2, param_3, in_ECX + 0x58);
*(dword *)(in_ECX + 0x8C) = uVar1; // cached selection
```

- 因此 reason 代码最终保存在反馈记录对象的 `+0x58`，selection 保存在 `+0x8C`，缓存时间戳在 `+0x4C`。

### 1.1 candidate stage 的直接传递证据

- `0x414AB5D0`（candidate feedback stage）先把 candidate 的三个字段清零：
  - `candidate[0x38] = 0`（字节 `+0xE0`）
  - `candidate[0x37] = 0`（字节 `+0xDC`）
  - `candidate[0x39] = 0`（字节 `+0xE4`）
- 在预筛通过并满足本地条件后，它依次执行：

```c
candidate[0x38] = func_0x413F8870(*candidate, candidate[0x13]);   // +0xE0
candidate[0x37] = func_0x413F3A40(*candidate, candidate[0x13], param_1); // +0xDC
candidate[0x39] = *(uint *)(candidate[1] + 0x58);                // +0xE4
```

- 因此 reason 的传递链已经确认：

```text
0x413FE970 *param_4 = entry+0x58
    → 0x413F3A40 透传/缓存
    → candidate+0xE4
```

- 但 candidate `+0xE4` 之后到 `aim_ack.state` 字符串的转换仍未找到。

## 2. 每个 reason 代码的精确分支条件

### reason 0

- 入口默认值；若后续没有任何显式赋值覆盖，函数从不同出口返回时 reason 仍为 0。
- 包括早期保护、空上下文、空实体等直接返回路径。

### reason 1（第 114 行）

在以下条件全部成立时设置：

1. `context = func_0x41343B20(param_2)` 非空；
2. `*(char *)(entry + 0xA5) == 0`；
3. `func_0x413353E0(context)` 为真（该函数比较 `ctx+0xF64` 与当前时间，阈值 5 秒）；
4. `*(uint *)(entry + 0xB0) & 4` 非零。

设置后直接返回 `entry+0x90` 的值。

### reason 2（第 273 行）

- 在历史/角度循环中，计算历史项的 `entry[0] - current_angle`；
- 调用 `0x42026D1B` 分类并用 `0x42031040` 处理，按 ±180/±360 常量规范化；
- 当绝对角差 `<= 35.0f`（`_DAT_4206CDE0 = 35.0f`）时设置 reason 2，返回该历史项的 `entry[2]`。

### reason 3（第 323 行）

- 同样的角度循环，但比较前把历史项角度加 `-180.0f`（`_DAT_4206CDDC = -180.0f`）；
- 规范化后绝对角差 `<= 35.0f` 时设置 reason 3；
- 返回历史项 `+8` 处的值；若该值在 1..3 范围内，则改取 `0x420747CC` 表中的指针结果。

### reason 4（第 388 行）

- 调用 `0x414C3840` 收集历史/状态后，若收集结果为空（`begin == end`）则设置 reason 4。
- 之后可进入 `entry+0xB0 & 1` 对应的 preference 逻辑或 geometric fallback。

### reason 5（第 150 行）

- 仅在 `(entry+0xB0 & 1) == 0` 时进入；
- 调用 `0x413FD8F0(param_1, entity)` 更新反馈；
- 若 `*(float *)(entry+0x12) != 0.0`，设置 reason 5；
- 随后收集历史并可能在满足 reason 7 或 reason 8 条件时覆盖为 7 或 8。

### reason 6（第 348 行）

- 再次调用 `0x414C3840` 收集历史后，若收集结果**非空**，先设置 reason 6；
- 然后进入首个启用状态、覆盖值、成对选项、最近状态扫描与排序逻辑；该路径中通常保持 reason 6（除非之前已被 5/7/8 等路径覆盖后到达这里，但进入该路径前已有一次独立收集）。

### reason 7（第 176 行）

- 在 reason 5 之后的收集中，对第一个启用状态检查：
  - `marked = *(byte *)(entry + 0x28)`；
  - `current = *(dword *)(entry + 0x12)`；
  - 若 `marked != 0 && entry[0x2C] == current`，保留而不改 reason；
  - 否则若 `entry[0x0C] == current`、`(entry[0x14] & 0xFFFFFFFE) != 4` 且 `(marked == 0 || entry[0x2C] == current)`，设置 reason 7。

### reason 8（第 200 行）

- 同一循环的 else 分支：
  - 读取 `pairs = entry[0x3C]`、`end = entry[0x40]`；
  - 若 `end - pairs == 8` 且 `pairs[1] == current`，设置 reason 8。

## 3. 官方 `aim_ack` 字符串与直接映射证据

官方 CS:GO 文档（本地副本 `D:\nl\reversework\neverlose_docs\extracted\csgo\events\cheat-events.md` 第 388 行）列出 9 个 miss reason，顺序为：

```text
spread
correction
misprediction
prediction error
backtrack failure
damage rejection
unregistered shot
player death
death
```

- 在核心资源 101 的全部字节中检索，只有 `"spread"` 以明文存在（两个地址：`0x42198F7C`、`0x42334CFB`）；其余 8 个多词字符串均没有明文 ASCII。
- 对官方测试主机 `neverlose.dll` 的 ASCII 与 UTF-16LE 检索也未发现 `damage rejection`、`backtrack failure`、`unregistered shot` 等完整字符串；只在 `0x3C0CED3` 附近发现嵌入 Lua 事件名表中的 `"aim_ack"`。
- 因此无法通过简单的字符串表交叉引用确认 reason 数值到字符串的映射；数值与字符串列表的**数量**都为 9，但这只支持“存在对应关系”，不支持顺序。

## 4. 条件性假设：按官方列表顺序映射 0..8

如果官方文档列举顺序与内部 reason 枚举顺序一致，则候选对应为：

| reason | 假设字符串 | 分支直观特征 |
| ---: | --- | --- |
| 0 | `spread` | 默认/未命中其它特定原因，作为扩散兜底 |
| 1 | `correction` | 早期上下文谓词与 bit4 覆盖路径，返回 `entry+0x90` |
| 2 | `misprediction` | 历史角度与当前角度在 35° 内匹配 |
| 3 | `prediction error` | 历史角度加 -180° 后在 35° 内匹配 |
| 4 | `backtrack failure` | 历史收集为空，无可回溯记录 |
| 5 | `damage rejection` | 反馈更新后 `entry+0x12 != 0` 的状态路径 |
| 6 | `unregistered shot` | 收集非空但走未注册/通用状态路径 |
| 7 | `player death` | 首个状态的上一次值与当前值相等且未满足其它分支 |
| 8 | `death` | 成对选项仅 8 字节且第二项匹配当前值 |

### 4.1 支持该假设的迹象

- 默认 reason 0 与 `spread` 作为“未命中其它具体原因”的兜底语义吻合。
- reason 4 出现在历史收集为空时，与 `backtrack failure` 的“没有回溯记录”语义吻合。
- reason 5 仅在 `0x413FD8F0` 更新反馈之后出现，且 `0x413FD8F0` 处在伤害/命中反馈链中，与 `damage rejection` 的语义有一定相关性。
- reason 2/3 都处于 35° 角度窗口判断中，与 `misprediction` / `prediction error` 的“位置/预测错误”语义吻合。

### 4.2 反对或未证实的部分

- reason 1 的提前返回路径是否对应 `correction` 还没有调用方或字符串证据。
- reason 6、7、8 的物理含义（未注册、目标死亡、本地死亡）目前只是按列表顺序推定；`entry+0x12`/`entry+0x0C` 字段也未命名。
- 官方文档的列举顺序可能是 UI 展示顺序或文档作者排序，不一定等于内部枚举值顺序。
- `entry+0x58` 可能只是反馈选择的内部 reason 编码，最终 `aim_ack` 字符串的构造可能发生在 host、Lua 绑定或另一处未解码的字符串表中。

## 5. 验证与后续确认路径

- 下一步应从 `0x413F3A40` 的两个调用点 `0x4134EC04` 和 `0x414AB6CA` 继续追踪，找到把 `entry+0x58` 或 candidate `+E4` 转成 `aim_ack` 事件 `state` 字段的写端。
- 需要检查的候选位置包括：
  - `0x414AB5D0` candidate feedback stage 对 `+DC/+E4` 的复制；
  - worker / event 发射路径中对 candidate `+E4` 或 score/reason 的读取；
  - host 中负责 `aim_ack` Lua 事件字段绑定的函数（目前只找到事件名表，没有 reason 字符串表）。
- 在找到直接写入字符串或字符串索引的证据前，第 4 节表格必须始终标记为假设，不能当作已恢复的原版映射。
