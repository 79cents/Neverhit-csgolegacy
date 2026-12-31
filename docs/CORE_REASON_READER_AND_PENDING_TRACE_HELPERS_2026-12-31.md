# pending-shot reason 读取端与三个 pending/trace 辅助函数

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成了 candidate reason 数据路径的闭合确认：pending-shot `+0xC0` 在 classifier 内被读取并按 1..8 位掩码分发到两个时间字段。同时新增三个严格 CFG 清洁函数：`0x41372890`、`0x414BB630`、`0x414BB250`，严格表达到 **110 个唯一函数**。

## 1. pending-shot +0xC0 reason 读取端

### 1.1 原始汇编证据

classifier `0x414C0A50` 在 `0x414C286F` 之后按条件读取 pending-shot reason：

```asm
0x414c286f  mov edx,[esi+0x7c]
0x414c2872  mov [esi+0x7c],edx
0x414c2875  cmp edx,1
0x414c2878  mov edi,[esi+0x110]
0x414c287e  je 0x414c2889
0x414c2880  cmp byte ptr [ebx+0xf198],0
0x414c2887  je 0x414c28d8
0x414c2889  mov eax,[ebx+0xc0]      ; pending-shot +0xC0
0x414c288f  cmp eax,8
0x414c2892  ja 0x414c28d8            ; 只接受 0..8
0x414c2894  mov ecx,0xe
0x414c2899  bt ecx,eax
0x414c289c  jb 0x414c28c1
0x414c289e  mov ecx,0x1a0
0x414c28a3  bt ecx,eax
0x414c28a6  jae 0x414c28d8
0x414c28a8  mov eax,[0x4223ca04]     ; 当前时间
0x414c28ad  movss xmm0,[eax]
0x414c28b1  mov eax,[esi+0xe0]
0x414c28b7  movss [eax+0xf60],xmm0
...
0x414c28c1  mov eax,[0x4223ca04]
0x414c28c6  movss xmm0,[eax]
0x414c28ca  mov eax,[esi+0xe0]
0x414c28d0  movss [eax+0xf64],xmm0
```

### 1.2 读取行为

| reason 值 | 位掩码 | 写入 |
|---:|---|---|
| 1、2、3 | `0xE`（bits 1..3） | `[target+0xF64] = *_DAT_4223CA04` |
| 5、7、8 | `0x1A0`（bits 5,7,8） | `[target+0xF60] = *_DAT_4223CA04` |
| 0、4、6 | 不在两个掩码中 | 不写 |

这个读取端直接使用 pending-shot `+0xC0`，其范围检查为 `< 9`，与 candidate `+0xE4` reason 的 0..8 值域和官方九项 miss 原因一致：

- 1..3 分组：`correction`、`misprediction`、`prediction error`；
- 5/7/8 分组：`damage rejection`、`player death`、`death`；
- 0/4/6 分组：`spread`、`backtrack failure`、`unregistered shot`。

分组行为与官方顺序高度吻合，但最终字段命名仍需继续交叉验证。

### 1.3 完整已确认路径

```text
0x413FE970 reason(0..8)
  → 0x413F3A40 写入 entry+0x58
  → 0x414AB5D0 写入 candidate+0xE4
  → 0x4147A2A0 写入 esi+0x26C (pauVar103[0x26]+0xC)
  → 0x414BA1E0 将 param_1[7..8] 复制到 pending-shot +0xC0..+0xC7
  → 0x414C0A50 在 0x414C2889 读取 [ebx+0xC0]
  → 按 0xE / 0x1A0 位掩码写 target+0xF64 / target+0xF60
```

## 2. 0x41372890：线段距离判断与 0x30 字节记录追加

- 最终分析副本：`target_core_72890_deobf2.bin`
- SHA-256：`41608f07dfa78b4d1b7ff5877e2637eaf6a7f3509f9c90e0f547c303f5e298f7`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_72890_41372890_deobf2.c`
- Ghidra 头部：函数大小 **1,073 字节**；195 行、6,500 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`void FUN_41372890(int param_1,float *param_2,float *param_3)`。
- **4 处 guard 修复**：
  - `0x41372918`、`0x41372953`、`0x413729A2`：`cmp ...,0xFFF/0x3FFFF; ja → jmp`；
  - 扩展尾部 `0x41372CB5`：`cmp ecx,0xFFFEDEFE; ja → jmp`。
- 调用统计：13 次调用、10 个唯一目标。

### 逻辑

1. 校验 `param_1`，通过 `0x41615F60(param_1)` 取得对象，调用虚表 `+0x90`，检查结果对象 `+0x67D` 字节。
2. 若当前不是本地玩家且 `0x41B70A30(localplayer)` 为 false：
   - 取 `_DAT_424F4B24[player]` 的 3-float 点；
   - 对线段 `param_2` → `param_3` 做点到线段投影，参数 `t` 夹紧在 `[0, length]`；
   - 计算点到线段最近点的距离；
   - 若距离大于 `_DAT_4206CDC0`，直接返回。
3. 通过距离条件后：
   - 读取 `fVar6 = *(float *)(iVar5 + 0x638)`；
   - 加锁后向 `in_ECX + 0x34` 的 vector 追加一条 **0x30 字节**记录：
     - `param_2[0..2]`（12 字节）；
     - `param_3[0..2]`（12 字节）；
     - 从 `puVar1` 复制的 4 个 dword（`uStack_60`）；
     - 1 字节标志 `uStack_21`（`[...+0x184+... ] == 1`）；
     - `0x41F00000`（float 30.0）。
   - vector 满时调用 `0x41372690(puVar2, param_2, param_3, &uStack_60, &uStack_21)` 扩容/写入。
4. 该函数被 `0x414C0590` 第 94 行调用，用于 pending-shot/aim 记录的线段邻近判断与追加。

## 3. 0x414BB630：七参数转发 wrapper

- 伪代码：`D:\nl\neverlose_dll_analysis\core_bb630_414bb630_deobf0.c`
- Ghidra 头部：函数大小 70 字节；10 行、242 字节；无任何 WARNING、无 patch。
- 签名：`undefined4 FUN_414BB630(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)`。
- 逻辑：

```c
func_0x414C57E0(param_1, param_2, 0, param_4, param_2, 0, param_4 + 1);
return param_1;
```

- 被 `0x414B8160` 在找到匹配条目后调用，用于把条目数据转发给 `0x414C57E0`。

## 4. 0x414BB250：trace/查询过滤器执行辅助

- 最终分析副本：`target_core_bb250_deobf2.bin`
- SHA-256：`4d34a8cac3f62b7137742106aa5fe393e3325b27c9ab409ae03ec67396576735`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_bb250_414bb250_deobf2.c`
- Ghidra 头部：函数大小 **839 字节**；163 行、4,541 字节；无 pcode error、无指令重叠、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`void FUN_414BB250(undefined4 *param_1, undefined4 param_2)`。
- **3 处 guard 修复**：
  - `0x414BB356`、`0x414BB3E9`：`cmp ...,0xFFF; ja → jmp`；
  - 尾部 `0x414BB56E`：`cmp ecx,0xFFFEDEFE; ja → jmp`。
  - 修复前出现 `0x414BB5FA` 与 `0x414BB5F8` 重叠；该分支来自尾部 guard 落入的 junk 块中的 `loope 0x414BB5F8`，修补后消失。
- 调用统计：16 次调用、10 个唯一目标。

### 逻辑

1. 在栈上初始化一个较大的查询/过滤结构：
   - `uStack_f4 = 4`，`uStack_ec = 0x10001`；
   - `uStack_e4 = _DAT_42077F80`；
   - `uStack_94..uStack_88 = _DAT_4205A5D0` 向量；
   - 其余字段清零。
2. 解析 `_DAT_424B0028 = 0x41B89800(0xA6703EE9,0xE443550A,0)`。
3. 依次调用：
   - `0x41B68FE0`；
   - `0x41B7FCA0(*_DAT_424AFD68, 0, 0)`；
   - `0x4136DF20(auStack_124, uStack_114, uStack_110, uStack_10C, uStack_108)`；
4. 遍历结果（`iStack_f0` 数量）：
   - 从 `_DAT_424B0024` 取条目；
   - 通过 `0x4200A7CE` / `0x4200AD63` 与 `0x4223C024` 进行比较；
   - 对每个匹配项调用 `0x414FE0F0(aiStack_6C + i*3, aiStack_6C[0x10])`。
5. 从字段 `0x10001`、trace/filter 初始化及结果迭代看，该函数应是射线/可见性查询或同类 trace 执行辅助；被 `0x414B99E0` 在配置条件满足时调用。

## 5. 验证状态

- 严格 CFG 清洁函数累计 **110 个唯一函数**。
- 本轮三个函数日志复查：
  - `core_72890_41372890_deobf2.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_bb630_414bb630_deobf0.log`：0 行；
  - `core_bb250_414bb250_deobf2.log`：0 行。
- 110 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 6. 下一步

1. 追踪 `[target+0xF60]` 与 `[target+0xF64]` 两个时间字段的后续消费者，确认它们对应的 feature/状态含义。
2. 继续把 `0x414C0590` 的 5 路 aim_ack 分发与 pending-shot 状态机整理成统一图。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
