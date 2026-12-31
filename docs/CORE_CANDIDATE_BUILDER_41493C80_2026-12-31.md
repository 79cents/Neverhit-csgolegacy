# 候选构建器 0x41493C80 严格反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成 aim/fire owner 的重要下游 `0x41493C80`（candidate builder），严格 CFG 清洁函数达到 **133 个唯一函数**。

## 1. 基本身份与 Guard 修复

- 最终分析副本：`target_core_493c80_deobf3.bin`
- SHA-256：`874f21790145a508e77dd4a41b325eef0957c73514068a5880fb37adc047b7c5`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_493c80_41493c80_deobf3.c`
- Ghidra 头部：函数大小 **3,109 字节**；307 行、10,367 字节；无 pcode error、无 overlaps instruction、无坏指令、无未恢复跳表。
- 剩余警告：`Removing unreachable block`×2、global overlap、deadcode（均为不可达垃圾块清理与普通重叠警告）。
- 签名：

```c
bool FUN_41493C80(undefined4 param_1, undefined4 param_2, undefined8 *param_3,
                  int *param_4, int *param_5, byte *param_6, byte param_7)
```

### 1.1 累计 9 处修复（10 字节）

第一轮 5 处：
- `0x41493FCF`、`0x41494062`：checksum/PEB 结果 `je → jmp`；
- `0x41494583`：`cmp eax,0x41; jb → jmp`；
- `0x41494635`、`0x414946E2`：`cmp ecx,0xFFFEDEFE; ja → jmp`。

第二轮 2 处（清除跳表/垃圾路径）：
- `0x41493DA3`：`je → jmp`，消除 `0x41493DD3` 的未恢复跳转表；
- `0x414940E0`：`jne → jmp`，跳过 `0x414940E2` 后的垃圾块，消除 `0x414940FA/0x414940F6` 重叠。

第三轮 2 处（清除坏指令路径）：
- `0x41494113`：`7E 0B → 90 90`；
- `0x4149411E`：`jle → jmp 0x41494135`。
- 修复后 `pcode error at 0x4149412E` 消失。

## 2. 调用统计

27 次调用、16 个唯一目标：

| 目标 | 次数 |
|---|---:|
| `0x4149E5F0`（5 组 vector 清理） | 3 |
| `0x414950C0` | 2 |
| `0x412F0F50`、`0x413F8AB0`、`0x41494D80`、`0x4149B660`、`0x4149EC50` | 各 1 |
| `0x414AB0B0`、`0x414AE650`、`0x41559570`、`0x41615F60` | 各 1 |
| `0x41B89800` | 2 |
| `0x41BC0660` | 1 |
| TLS/异常辅助 | 若干 |

## 3. 逻辑要点

1. 入口建立 SEH，接收 7 个参数；`param_4` 是 0x170 字节记录 vector（begin/end/capacity），`param_5`/`param_6` 为输出/标志指针。
2. 解析表项并调用目标/几何辅助：
   - `0x41615F60`（对象解析）；
   - `0x414AB0B0`、`0x414AE650`、`0x4149EC50`、`0x4149B660`、`0x41494D80`；
   - `0x413F8AB0`、`0x412F0F50`、`0x41559570`。
3. 遍历/构建候选记录：
   - 以 `param_4[1]` 为当前尾指针，逐条写入 0x170 字节记录；
   - 读取记录内字段 `piVar7[1]`、`*piVar7`、`(char)piVar7[0x30]` 等判定候选是否有效；
   - 更新 `*param_6 |= *(byte *)((int)piVar7 + 0x1B)` 标志；
   - 无效记录会调用 `0x4149E5F0()` 清理并回退 `param_4[1] -= 0x170`；
   - 全部回退完后用 `0x414950C0` 清理剩余记录；
   - 返回 `bVar9 = (piVar4 != *param_4)`，即最终是否仍有候选。
4. 该函数是 aim/fire owner 的候选构建/筛选器：负责生成、验证、剔除 0x170 字节候选记录并返回非空状态。

## 4. 验证状态

- 严格 CFG 清洁函数累计 **133 个唯一函数**。
- `core_493c80_41493c80_deobf3.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行。
- 133 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 5. 下一步

1. 继续处理 `0x413F4D70`、`0x414965B0` 相邻/其余 aimfire callee。
2. 追踪 anti-aim `+0x2B0` token 写入端。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
