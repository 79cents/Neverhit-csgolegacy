# +0xF60 时间戳消费者与三个 pending/trace 辅助函数

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮确认了 pending-shot reason 写出的 `[target+0xF60]` 在反馈读取函数 `0x413FE970` 中的消费者，并新增三个严格 CFG 清洁函数：`0x414C57E0`、`0x41372690`、`0x414FE0F0`。严格表达到 **114 个唯一函数**。

## 1. `[target+0xF60]` 时间戳消费者

### 1.1 原始汇编

`0x413FE970` 在 `0x413FF9CD` 读取 `[ecx+0xF60]`：

```asm
0x413ff9ca  mov ecx,[esi+0x50]
0x413ff9cd  movss xmm0,[ecx+0xf60]
0x413ff9d5  mov ecx,[0x4223ca04]
0x413ff9db  subss xmm0,[ecx]
0x413ff9df  andps xmm0,[0x4205a540]   ; abs
0x413ff9e6  ucomiss xmm0,[0x4206cee8]
0x413ff9ed  jbe 0x413ffa1e
```

### 1.2 伪代码对应关系

`core_feedbackreader_413fe970_deobf2.c` 第 185 行使用 `pfStack_1e0[0x3d8]`：

```c
if ((float)((uint)(pfStack_1e0[0x3d8] - *_DAT_4223ca04) & _DAT_4205a540) <=
    _DAT_4206cee8) {
    pfVar5 = 1;
}
else {
    pfVar5 = 1;
    if ((*(char *)((int)pfStack_220 + 0xa5) != '\0') ||
        (*(byte *)((int)pfStack_220 + 0xb1) & 4) != 0) {
        pfVar5 = 0;
        pfVar9 = pfVar7;
    }
}
```

`0x3d8 * 4 = 0xF60`，与原始汇编一致：

- 若 `abs([+0xF60] - now) <= _DAT_4206CEE8`，`pfVar5=1`；
- 否则只有 `(obj+0xA5)!=0` 或 `(*(byte*)(obj+0xB1)&4)!=0` 时 `pfVar5=0`，其余保持 1。

因此 `+0xF60` 是 reason 5/7/8 分组（damage rejection / player death / death）的“最近时间”门控，影响反馈读取结果。

### 1.3 与 +0xF64 对照

- `+0xF64` 由 reason 1/2/3 写入（bitmask `0xE`），消费者为 `0x413353E0`：
  - `return _DAT_4205AC84 < abs([+0xF64] - *_DAT_4223CA04);`
- `+0xF60` 由 reason 5/7/8 写入（bitmask `0x1A0`），消费者为 `0x413FE970` 第 185 行。
- reason 0/4/6 不写这两个字段。

两个时间戳都已找到明确读取端，reason 分组语义得到进一步确认。

## 2. 0x414C57E0：范围搬移/容器删除辅助

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_c57e0_414c57e0_deobf0.c`
- Ghidra 头部：函数大小 **543 字节**；170 行、5,028 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 `Unable to track spacebase fully for stack` 警告。
- 签名：`undefined4 FUN_414c57e0(undefined4 *param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7)`。
- 调用统计：5 次调用、4 个唯一目标：`0x414C01F0`、`0x414C4420`、`0x41DA7BE5`×2、`0x42028CEF`。
- 逻辑要点：
  - `in_ECX` 为 vector 描述符，读取 `*in_ECX`（begin）、`in_ECX[3]`、`in_ECX[4]`；
  - 根据 `param_4` 与 `param_7` 生成结果三字段 `{begin, end, capacity}`；
  - 若 `param_7 == param_4`，直接把 begin/end 设为 0 或当前值；
  - 否则根据容量差额 `param_4 - in_ECX[3]` 与剩余空间比较，选择原地移动或重新分配；
  - 调用 `0x414C01F0` / `0x414C4420` 进行元素搬移，再用 `0x41DA7BE5` 释放旧块；
  - 最终更新 vector 描述符并返回。
- 被 `0x414BB630` 七参数 wrapper 转发调用，属于 pending/trace 记录容器的范围删除/移动辅助。

## 3. 0x41372690：0x30 字节记录的 vector 插入/扩容

- 伪代码：`D:\nl\neverlose_dll_analysis\core_72690_41372690_deobf0.c`
- Ghidra 头部：函数大小 418 字节；97 行、2,598 字节；**无任何 WARNING**、无 patch。
- 签名：`int FUN_41372690(uint param_1, undefined8 *param_2, undefined8 *param_3, undefined4 *param_4, undefined1 *param_5)`。
- 逻辑：
  - 计算记录数 `((end-begin)>>4)*...`，容量按 `max(2C, N+1)`，上限 `0x5555555`；
  - 按 `uVar12*0x30` 分配，`0x55` 条以上带 0x23 字节 header/cookie；
  - 插入 0x30 字节记录：
    - `param_2` 的 3 个 float → `+0x00..+0x0B`；
    - `param_3` 的 3 个 float → `+0x0C..+0x17`；
    - `param_4[0..3]` → `+0x18..+0x27`；
    - `*param_5` 1 字节 → `+0x28`；
    - `0x41F00000`（30.0f）→ `+0x2C`。
  - 调用 `0x4200C9A0` 复制插入点前后的数据；
  - 若旧缓冲区非空，用 `0x41DA7BE5` 释放；
  - 更新 begin/end/capacity 并返回新记录指针。
- 该函数与 `0x41372890` 的 0x30 记录格式完全一致，是其在 vector 满时的扩容/插入辅助。

## 4. 0x414FE0F0：0x18 字节 trace 结果追加

- 伪代码：`D:\nl\neverlose_dll_analysis\core_fe0f0_414fe0f0_deobf0.c`
- Ghidra 头部：函数大小 107 字节；29 行、811 字节；无 pcode error、无 bad instruction；仅 global overlap 警告。
- 签名：`void FUN_414FE0F0(undefined8 *param_1, undefined4 param_2)`，`in_ECX` 为结果 vector 的拥有对象。
- 逻辑：
  - `puVar1 = *(undefined8**)(in_ECX+8)`；若已到 `in_ECX+0xC` 则调用 `0x41503480(puVar1,param_1,&param_2)` 扩容；
  - 否则直接写 0x18 字节记录：
    - `*puVar1 = *param_1`（8 字节）；
    - `*(undefined4*)(puVar1+1) = *(undefined4*)(param_1+1)`（4 字节）；
    - `*(undefined4*)((int)puVar1+0xC) = param_2`；
    - `*(undefined4*)(puVar1+2) = *_DAT_4223CA04`（当前时间）；
    - `*(undefined4*)((int)puVar1+0x14) = 0x3F800000`（1.0f）；
    - 尾指针 `in_ECX+8 += 0x18`。
- 被 `0x414BB250` 的 trace 结果遍历循环调用，用于追加一条 0x18 字节结果记录并打时间戳。

## 5. 验证状态

- 严格 CFG 清洁函数累计 **114 个唯一函数**。
- 本轮三个函数日志复查：
  - `core_c57e0_414c57e0_deobf0.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_72690_41372690_deobf0.log`：0 行；
  - `core_fe0f0_414fe0f0_deobf0.log`：0 行。
- 114 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 6. 下一步

1. 继续统一 `0x414C4B20 → 0x414C0590 → 五路 aim_ack` 状态机。
2. 继续追踪 reason 分组时间戳与反馈读取条件之间的完整分支。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
