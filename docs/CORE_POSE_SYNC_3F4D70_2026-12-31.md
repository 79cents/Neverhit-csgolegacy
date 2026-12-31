# 姿态/矩阵数据同步函数 0x413F4D70 严格反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成 `0x413F4D70` 的严格反编译，严格 CFG 清洁函数达到 **134 个唯一函数**。

## 1. 基本身份与 Guard 修复

- 最终分析副本：`target_core_3f4d70_deobf2.bin`
- SHA-256：`51cfb36945af9e8072b7391ce7f0951dd6110521091cfaa8e2cfdfdc54cf8847`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_3f4d70_413f4d70_deobf2.c`
- Ghidra 头部：函数大小 **6,240 字节**；447 行、14,957 字节；无 pcode error、无 overlaps、无 bad instruction、无未恢复跳表；仅 global overlap/deadcode 警告。
- 签名：`void FUN_413F4D70(int param_1)`；`in_ECX` 提供当前对象/上下文。
- **10 处 guard 修复**：
  - `0x413F4DCB`：`cmp eax,0x41; jb → jmp`；
  - 8 个 magic `ja`：`0x413F5E17`、`0x413F5EC1`、`0x413F5F63`、`0x413F5FFE`、`0x413F609B`、`0x413F613A`、`0x413F61E5`、`0x413F6294`；
  - 扩展尾部 `0x413F6350`：`cmp ecx,0xFFFEDEFE; ja → jmp`。
- 修复后 `0x413F62E7/0x413F62E6` 重叠消失。

## 2. 调用统计

62 次调用、8 个唯一目标：

| 目标 | 次数 |
|---|---:|
| `0x41B89800`（动态表解析） | 9 |
| `0x41BC0660`（诊断/格式化） | 5 |
| `0x41B73790` | 1 |
| `0x41B739D0` | 1 |
| `0x4200C9A0`（memcpy 类复制） | 1 |
| `0x41DA7C6A` / `0x41DA7CE4` / `0x41DA7E9B`（TLS/锁/异常） | 18 / 18 / 9 |

## 3. 逻辑要点

1. 入口调用 `(**(code **)(*(int *)(param_1 + 8) + 0x28))()` 取得索引 `iVar1`；
   - 将 `*(undefined1 *)(iVar1 * 0x48 + 0x424B34FC)` 置 0。
   - 这再次确认 0x424B34FC 附近是 **0x48 步长**的动画/对象描述表，与此前 `0x41B6D170` 的 0x48 描述表同域。
2. 读取 `in_ECX+0x4C` 等上下文字段，解析多张全局表：
   - `_DAT_42500658`、`_DAT_42500650`、`_DAT_425006E8` 等；
   - 多组 `_DAT_424F4...` / `_DAT_424B...` 表；
   - 为空时通过 `0x41BC0660` 输出诊断字符串，其中可见 `m_flCollisionChangeOrigin` 等字段名。
3. 调用 `0x41B73790`、`0x41B739D0` 两个绝对地址 thunk。
4. 末尾执行矩阵库复制：

```c
func_0x4200C9A0(
    *(undefined4 *)(param_1 + 0x2914),
    iStack_38 + 0x50,
    *(int *)(param_1 + 0x2920) * 0x30
);
```

- 即从 `iStack_38+0x50` 复制 `*(param_1+0x2920) * 0x30` 字节到 `*(param_1+0x2914)`，每条姿态矩阵 0x30 字节；
- 与 0x414C4B20/0x41B6D170 的 48 字节矩阵布局一致。

## 4. 语义判断

该函数负责按当前对象/动画索引初始化描述表标志、解析一组轨迹/姿态表并把指定数量的 0x30 字节姿态矩阵复制到目标缓冲区，属于 aim/fire 与姿态链之间的数据同步/复制辅助。

## 5. 验证状态

- 严格 CFG 清洁函数累计 **134 个唯一函数**。
- `core_3f4d70_413f4d70_deobf2.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行。
- 134 个唯一函数日志整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 6. 下一步

1. 继续处理 aimfire owner 剩余 callee 与 `0x413F4D70` 的调用点字段。
2. 追踪 anti-aim `+0x2B0` token 写入端。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
