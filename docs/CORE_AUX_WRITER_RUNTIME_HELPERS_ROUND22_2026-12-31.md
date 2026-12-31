# Writer registrar、Lua userdata 与运行时辅助函数严格化（Round 22，11 个）

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 0x412A25C0：Pointer-vector destruction

- 原始资源 101，无 patch；`core_2a25c0_412a25c0_deobf0.c`，34 行；Ghidra 大小 **77 字节**；无 pcode error。
- 调用 2 次、2 个唯一目标：`0x41DA7BE5`、`0x42028CEF`。
- 逻辑：若 begin 非空，计算 `size=end-begin`；`size>0xFFF` 时读取 `begin-4` 的分配 token，检查对齐差不超过 0x1F（否则 `0x42028CEF` 终止），并将释放长度加上 0x23；调用 `0x41DA7BE5` 释放，最后清空 begin/end/capacity 三字段。对应 `NATIVE_FEEDBACK_READERS.md` 的 `0x412A25C0`（27 rows）。

## 2. 0x41394770：Callback-result cleanup

- 原始资源 101，无 patch；`core_394770_41394770_deobf0.c`，42 行；Ghidra 大小 **114 字节**；无 pcode error。
- 调用 5 次、3 个唯一目标：`0x41DB9040`×3、`0x41DB9050`、`0x41DB9110`。
- 逻辑：读取结果数组的 `count`、`base`、`offset`；当 `count>0` 时查询长度（`0x41DB9040`），若满足边界条件则用 `0x41DB9050` 清一个范围，或通过 `0x41DB9110` 循环逐项标记/清理；对应 Blue 提到的 callback-result cleanup，保留原版边界和 wrap 处理。

## 3. 0x41927920：Member-registration visitor

- 原始资源 101，无 patch；`core_927920_41927920_deobf0.c`，55 行；Ghidra 大小 **310 字节**；无 pcode error。
- 调用 10 次、5 个唯一目标：`0x41459880`×2、`0x41DAC0C0`×2、`0x41DB91F0`×2、`0x41DB9910`×2、`0x41DB9EB0`×2。
- 逻辑：读取 type flags（0x10000 / 0x8000000）和 visitor 条件；对 0x10000 变体创建/取得 metatable、补充 `__gc` 回调 `0x41952740` 并注册 userdata；对 0x8000000 变体使用创建大小 0x1B、回调 `0x41A573E0`；最终把对应 bit 写回 `param_1[2]+0xC8`。对应 `BORROWED_WRITER_USERDATA.md` 的 member-registration visitor。

## 4. 0x41A241F0：Selector-1 writer descriptor

- 原始资源 101，无 patch；`core_a241f0_41a241f0_deobf0.c`，37 行；Ghidra 大小 **209 字节**；无 pcode error。
- 调用 8 次、8 个唯一目标：`0x412CE5F0`、`0x412D42F0`、`0x4130EC50`、`0x4131BFF0`、`0x419F5040`、`0x41DA7C6A`、`0x41DA7CE4`、`0x41DA7E9B`。
- 逻辑：通过 `_DAT_42513880` 做 lazily-once 初始化；依次调用 `0x4131BFF0(0x4217B3B5)`、`0x419F5040`、`0x412D42F0`、`0x4130EC50`、`0x412CE5F0` 与 `0x41DA7E9B(0x419E4250)`，最终返回 `0x425114D4`。Blue 标注 selector 1 使用该 descriptor，对应 voice writer 的 pointer class。

## 5. 0x41A39380：Wider writer registrar

- 原始资源 101，无 patch；`core_a39380_41a39380_deobf0.c`，255 行；Ghidra 首段大小 **1,513 字节**（CSV body 到 `0x41A399AA`）；无 pcode error。
- 调用 76 次、29 个唯一目标，关键链路包括 `0x41A241F0`、`0x41944660`、`0x41A6C9A0`、`0x41936F10`、`0x4194ED70`、`0x41945730`、`0x41927920` 与 Lua C API 运行时。
- 逻辑：
  - `switch(param_2-1)` 选择 descriptor builder：case 0 → `0x41A241F0`，case 1 → `0x41944660`，case 2 → `0x41A6C9A0`，case 3 → `0x41936F10`，case 4 → `0x4194ED70`，default → `0x41945730`；
  - 创建/设置 metatable、userdata 与回调，执行 `param_2==5` 专用 finalizer 路径；
  - case 0/2/4 跳过 generic `__gc` 安装；selector 1 与 voice writer pointer class 对应。
- 对应 `BORROWED_WRITER_USERDATA.md` 的 wider registrar（six metatable variants）。

## 6. 0x41B7FCA0：Filter constructor

- 原始资源 101，无 patch；`core_b7fca0_41b7fca0_deobf0.c`，15 行；Ghidra 大小 **34 字节**；无内部调用。
- 逻辑：向 `in_ECX[0]` 写入 vtable/类型指针 `0x4206D2C4`，并把 `param_1`、`param_2`、`param_3` 写入 `+4/+8/+C`。对应 `NATIVE_FEEDBACK_SELECTION_AND_UPDATE.md` 的 `41B7FCA0`（11 rows / 34 bytes / 0 CALL）。

## 7. 0x41B89800：Property lookup outer entry

- 原始资源 101，无 patch；`core_b89800_41b89800_deobf0.c`，24 行；Ghidra 大小 **65 字节**；无 pcode error。
- 调用 1 次、1 个唯一目标：`0x41B89240`。
- 逻辑：遍历 `in_ECX` 指向的 pair 数组（stride 0x2C，`piVar3 += 0xB` 个 DWORD），比较 key `param_1`，匹配时调用递归 child `0x41B89240(piVar3,param_2,param_3)`；找到非零值即返回，遍历结束返回 0。对应 `TARGET_FEEDBACK.md` 的 31-row lookup outer entry。

## 8. 0x41DA7C6A：TLS epoch wait/acquire

- 原始资源 101，无 patch；`core_da7c6a_41da7c6a_deobf0.c`，27 行；Ghidra 大小 **79 字节**；无 pcode error。
- 调用 1 次、1 个唯一目标：`0x41DA7D35`。
- 逻辑：获取 `0x4251853C` 锁；若 `*param_1==0` 写 -1 并释放锁；若 `*param_1!=-1` 把当前 `_DAT_422626EC` 写入 TLS block `+8` 并释放锁；若为 -1 则调用 `0x41DA7D35` 等待后重试；最后通过 `_DAT_421B8F24(0x4251853C)` 解锁。

## 9. 0x41DA7CE4：TLS epoch publish

- 原始资源 101，无 patch；`core_da7ce4_41da7ce4_deobf0.c`，19 行；Ghidra 大小 **81 字节**；无内部 `func_*` 调用。
- 逻辑：获取 `0x4251853C` 锁，递增 `_DAT_422626EC`，写入 `*param_1` 及 TLS block `+8`，释放 `0x421B8F24` 和 `0x421B8FBC`。对应 `TARGET_FEEDBACK.md` 的 TLS lock/unlock boundaries。

## 10. 0x41DA7E70：Candidate stack probe

- 原始资源 101，无 patch；`core_da7e70_41da7e70_deobf0.c`，20 行；Ghidra 大小 **43 字节**；无内部调用。
- 逻辑：计算目标栈地址 `(int)&uStack00000000 - (int)in_EAX`（按无符号比较做条件归零），从 `auStack_4 & 0xfffff000` 页基开始按 0x400 向下遍历，最后向目标地址写入 `_uStack00000000` 以触碰栈页。对应 `CANDIDATE_FINAL_PREPARATION.md` 的 `candidate_stack_probe_with_abi_ordinary`（19 rows）。

## 11. 0x41E02A10：Math exception frame

- 原始资源 101，无 patch；`core_e02a10_41e02a10_deobf0.c`，27 行；Ghidra 大小 **69 字节**；无 pcode error。
- 伪代码保留 1 条 `Unable to track spacebase fully for stack` 警告（已有其他 strict 函数同样带此警告），无 overlap/jumptable/bad instruction。
- 逻辑：按 `param_2` 做栈偏移重定位，为 math exception frame 保存 EBX/ESI/EDI、stack cookie、return address，并写 FS0；整个 body 无 CALL、无 FP 指令，对应 Blue 的 21-instruction / 69-byte `apply_runtime_math_exception_frame_41e02a10_ordinary`。

## 未纳入 strict 表

- `0x41B71C70`：直接从该地址 seed 时仍混入相邻函数并在 `0x41B6D054/0x41B6D056` 出现 overlap/pcode error；继续作为 partial，不计入严格表。

## 验证

- 11 个函数 Ghidra 日志中 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 均为 0 行。
- 所有函数均无 overlap/jumptable/bad-instruction 警告；`0x41E02A10` 仅保留 stackbase/global overlap 类警告。
