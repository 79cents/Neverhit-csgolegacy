# pending-shot 每 tick 主更新函数 0x414C4B20 反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成 `0x414C0590` 的唯一直接调用者 `0x414C4B20` 的严格反编译，严格 CFG 清洁函数达到 **111 个唯一函数**。

## 1. 基本身份与 Guard 修复

- 最终分析副本：`target_core_c4b20_deobf2.bin`
- SHA-256：`7afbfe216da7bb0a8f7c8740c3a9d0ff788fafc84c3db47fc297f9add6055f7d`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_c4b20_414c4b20_deobf2.c`
- Ghidra 头部：函数大小 **2,794 字节**；229 行、9,260 字节；无 pcode error、无指令重叠、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`void FUN_414C4B20(void)`，`in_ECX` 为 pending/aim 管理器上下文。

### 1.1 累计 8 处 guard 修复

第一轮 7 处：
- PEB checksum 结果 `je → jmp`：
  - `0x414C4BEA` → `0x414C4C22`；
  - `0x414C4FA8` → `0x414C4FD3`。
- 5 个 magic 范围 guard `cmp ..., 0xFFFEDEFE; ja → jmp`：
  - `0x414C5281`、`0x414C537B`、`0x414C5433`、`0x414C54D9`、`0x414C557F`。

第二轮 1 处：
- `0x414C4F25`：进入第二个 PEB 块前的第一层 checksum `je → jmp 0x414C4F54`。
- 补齐后，原本 `0x414C4F52` 处的 `Could not recover jumptable` / `Treating indirect jump as call` 警告完全消失。

## 2. 主流程

### 2.1 0..0x40 槽位重置

1. 入口建立 SEH，`in_ECX` 为管理器；从 `iVar6=1` 循环到 `0x41`（共 64 个槽位），每轮：
   - 清零 0x158 字节局部结构 `auStack_180`；
   - 通过 `iRam5325D3E8+0x20` 的虚接口调用 `(iVar6, auStack_180)`；
   - 若返回非零且当前槽位状态不同：
     - 清空槽位字段 `+0x4E`、`+0x11`、`+0x16`、`+0x17`、`+0x15`、`+0x12`、`+0x13`、`+0x1E`；
     - 调用 `0x4130B9A0`；
     - 设 `+0x1F = -1`，把 `+0x12` 更新为新的 `iStack_f0`；
   - `in_ECX += 0x44` 进入下一个槽位。

这里每个槽位 `0x44` 字节，与 `_DAT_424B1C98 + playerSlot*0x44` 的布局一致。

### 2.2 遍历上下文数组

1. `puVar4 = *(in_ECX+0x452*4)`，`puStack_188 = *(in_ECX+0x453*4)`，按 8 字节步长遍历。
2. 对每个元素：
   - 用 `iRam2CF551DC+0xC` 的虚接口取对象 `iVar6`；
   - 若对象非空，调用 `*(*(iVar6+8)+8)()`，要求返回结果 `*(iVar3+0x14) == 0x2A`；
   - 解析 `_DAT_42500F44 = 0x41B89800(0x4374F237,0x3FA59FA6,0)`；
   - 调用 `0x413130E0()`，取得对象 `iVar3`；
   - 以 `*(iVar3+8) 虚表+0x28` 取 `uStack_19C`（作为索引），`piVar7 = uStack_19C*0x44`；
   - 写槽位 `+0xE + uStack_19C*0x44 = *(_DAT_4223F428+0x16C)`；
   - 解析 `_DAT_4250589C = 0x41B89800(0x4374F237,0x62F5562A,0)`，写 `+0xF + slot*0x44`；
   - 解析 `_DAT_424FDD74 = 0x41B89800(0x72822E7F,0x48556712,0)`，写 `+0x10 + slot*0x44`；
   - 解析 `_DAT_425058A4 = 0x41B89800(0x4374F237,0xD5C0D5E3,0)`，读取 3-float 向量并计算长度；
   - 若长度 `>= _DAT_4206CDBC`，调用 `0x41343B20(uStack_19C)` 取对象；
   - 再解析 `_DAT_424F4B24 = 0x41B89800(0x66A47C54,0xA07B2CB7,0)`；
   - 遍历对象 `+0xA0` 处哈希/集合条目，比较条目 `+0x10/+0x14` 与 `_DAT_424F4B24` 的 3-float 点，若距离平方 `< _DAT_420768B4`，把条目 `+0x70` 写入槽位 `+0x40` 并跳出。
3. 该循环负责按玩家槽位收集/匹配上下文、目标点附近条目，并填充槽位字段。

### 2.3 调用 pending-shot consumer 并清空队列

- 第 215 行调用唯一目标 `0x414C0590()`（pending-shot 消费者/aim_ack 分发器）。
- 随后清理三个 vector 的尾指针：
  - `in_ECX+0x45E/0x45F`；
  - `in_ECX+0x452/0x453`；
  - `in_ECX+0x458/0x459`。
- 这表明 `0x414C4B20` 是每 tick/每帧执行的 pending-shot 主更新入口：先更新 64 个槽位与上下文数组，再调用 `0x414C0590` 消费 pending-shot，最后清空本轮使用的队列。

### 2.4 调用统计

- 35 次调用、9 个唯一目标：`0x4130B9A0`、`0x413130E0`、`0x41343B20`、`0x414C0590`、`0x41B89800`×5、TLS/异常辅助。
- 所有目标均在核心映像内。

## 3. 与 aim_ack 链的关系

`0x414C4B20` → `0x414C0590` → 五路分发：

- `0x414B5C80`：`unregistered shot`；
- `0x414BC540`：`unregistered shot`；
- `0x414C0A50`：`spread` / `correction` / `prediction error` / `backtrack failure` / `damage rejection`；
- `0x414BE850`：`death`；
- `0x414BB980`：`player death`。

同时 `0x414C0A50` 会读取 pending-shot `+0xC0` 的 0..8 reason，按 `0xE`（1/2/3）写 `[target+0xF64]`、按 `0x1A0`（5/7/8）写 `[target+0xF60]`。

`[in_ECX+0xF64]` 的唯一已定位消费者是 `0x413353E0`：

```c
return _DAT_4205AC84 <
       fabs(*(float *)(in_ECX + 0xF64) - *_DAT_4223CA04);
```

即检查该时间戳是否距当前时间超过阈值；它被 `0x413FE970` 在反馈读取时调用。`+0xF60` 的独立消费者尚未在当前已反编译函数中定位。

## 4. 验证状态

- 严格 CFG 清洁函数累计 **111 个唯一函数**。
- `core_c4b20_414c4b20_deobf2.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行。
- 111 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 5. 下一步

1. 追踪 `[target+0xF60]` 的消费者，完善 5/7/8 组时间戳语义。
2. 继续把 `0x414C4B20 → 0x414C0590 → 五路 aim_ack` 状态机整理为统一调用图。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
