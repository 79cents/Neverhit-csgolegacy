# 反馈选择到五组姿态/矩阵库的应用函数 0x4134E630 反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成此前未列入函数表的 **0x4134E630**：它是 `0x413F3A40` 的两个直接调用者之一，负责把 compact/feedback 选择映射到五组姿态或矩阵库，并执行矩阵变换。最终清理得到 624 行伪代码。全部为静态分析，未运行验证，未改动原始资源文件。

## 1. 基本身份与 Guard 修复

- 分析副本：`target_core_34e630_deobf4.bin`
- SHA-256：`3745E2AFB135C05AFFBFB368993E86A2BABB49DB3CBF96FE673BA37F70AEA9CE`
- 最终伪代码：`D:\nl\neverlose_dll_analysis\core_34e630_4134e630_deobf4.c`
- Ghidra 头部：函数大小 **9,635 字节**；624 行、22,411 字节；无 pcode error、无未恢复跳表、无 out-of-image 调用，只剩 global overlap / deadcode 类警告。
- 最终签名：`void FUN_4134E630(int *param_1)`。早期版本曾出现错误的 `float10` 返回，这是未清理 guard junk 路径造成的；最终清理后恢复为 void。

### 1.1 四轮 guard 修复

累计 **25 处单字节分支修改**：

1. 初始 4 处：`0x4134E68D`、`0x4134EB25`、`0x4134EBBF` 的 `ja → jmp`；`0x4134EAE3` 的 `jb → jmp`。
2. 尾部 19 处：18 个 `cmp ecx/eax,0x3FFFF/0xFFFEDEFE; ja` 分支（分布在 `0x4134F78A..0x41350C47`）以及 `0x4134F801` 的 checksum `je → jmp`。
3. `0x4134FEFE`：非相邻范围 guard（`cmp eax,0x3FFFF; mov ...; ja → jmp`）。
4. `0x4134FC74`：非相邻范围 guard；修复前伪代码残留对 `0xBA2F57B2` 的 out-of-image 调用和错误返回路径，修复后完全消失。

### 1.2 修正后的关键变化

- `deobf2` 仍保留 `0x4134FED9/0x4134FED5` 指令重叠、`halt_baddata` 与 pcode error；
- `deobf3` 仍有 `0xBA2F57B2` 外部调用和错误 `float10` 返回；
- 修补 `0x4134FC74` 后，最终输出从 858 行缩减为 624 行，所有外部路径和错误返回消失，得到正常的 void 函数。

## 2. 入口与 feedback 输入

- 入口首先根据 `uVar3` 索引 `_DAT_424F45B0` 的每玩家上下文指针，检查：
  - 指针非空；
  - `+0x3E` 字节为 0；
  - 首 dword 非 0；
  - `+0x2C` dword 非 0。
- 通过对象虚表 `+0x28` 取得当前索引 `iVar4`，调用：

```c
cVar2 = func_0x41B6FF10();    // actor_active / m_bAlive 谓词
```

- 当 `actor_active` 为真且 `*(int *)(_DAT_424B004C + iVar4*0x10940 + 0x10) != 0` 时：
  - `iVar10 = func_0x413F8870(param_1, uVar3)` —— compact raw 结果；
  - `func_0x41B68870(&uStack_d0)` —— 准备反馈读取上下文/参考数据；
  - `iVar5 = func_0x413F3A40(param_1, uVar3, &uStack_d0)` —— 带缓存的 feedback selection。

- 之后按多个 profile/状态位过滤：
  - `piStack_50+0xF5D == 0` 或 profile 字节为 0 时把 `iVar10` 清零；
  - 若 `piStack_50+0x3D7 == 0`，`iStack_44 = 0`；
  - 否则 `iStack_44` 由 feedback selection `iVar5` 和 `piStack_50+0xF5E` 等状态决定，取值为 0/1/2/3。

- `iVar5` 是 `0x413F3A40` 返回的 selection；`0x413F3A40` 把 reason 写入 entry `+0x58`，但本函数中没有发现对 `+0x58` 的直接读取，说明本函数消费的是 selection/compact 结果，而 reason 可能由其它消费者读取。

## 3. 五组姿态/矩阵库选择

在 `piVar9` 指向的上下文中，比较缓存的姿态字段与当前对象字段：

```c
piVar9[0x3D2..0x3D4]  // 三个 float
piVar9[0x3D5]         // iStack_44 selection
piVar9[0x3D6]         // iVar10 compact 结果
```

若与当前虚表 `+0x28` 返回的 float 三元组及新 `iStack_44/iVar10` 不一致，则按以下优先级选择五组库之一：

| 条件 | 相对 `piVar9` 的字节偏移 |
| --- | ---: |
| `iVar10 == 1`（compact 结果） | `+0x1D5C` |
| 否则 `iStack_44 == 3` | `+0x175C` |
| 否则 `iStack_44 == 2` | `+0x115C` |
| 否则 `iStack_44 == 1` | `+0xB5C` |
| 否则 | `+0x55C` |

- 五个偏移之间相差 `0x600` 字节，说明它们是五组同尺寸的姿态/矩阵库。
- 选择后读取当前上下文 `*(int *)(*piStack_58 + 0x9C)`（库元素数量）并准备目标矩阵缓冲。

## 4. 姿态/矩阵更新与辅助调用

- 惰性取得 `_DAT_424F4AA8 = 0x41B89800(0xBF9A8BCF, 0xEA6CE0D2, 0) + 0x1C`。
- 调用 `0x4200C9A0`（memcpy 风格）复制姿态/矩阵数据；路径中出现 `func_0x41B6D170(..., 0x7FF00, ...)` 及 `func_0x41B6D170(0x424F2DB0, 0x7FD00, ...)` 两组矩阵变换调用：
  - `0x7FF00` 与 resolver 的骨骼掩码相同；
  - `0x7FD00` 用于另一组附加矩阵/姿态缓冲。
- 其它调用包括：
  - `0x41575580`×3；
  - `0x41B65AC0`×2、`0x41B6C600`×1、`0x41B74890`×2、`0x41B75890`×1；
  - `0x41B70930`、`0x41B73790`；
  - `0x4200C9A0`×2（memcpy）；
  - `0x41BC0660` 6 次（空表诊断）；
  - `0x41B89800`×8（惰性表/描述符）。
- 尾部：
  - `iVar10 = func_0x41B70930()`；
  - 若返回非空且 `*(int **)(iVar10 + 0x60) == param_1`，再调用 `func_0x41B73790()`；
  - 从 `LAB_413506DE` 正常返回。

## 5. 调用统计

最终伪代码共 77 次调用、19 个唯一目标：

| 目标 | 次数 |
| --- | ---: |
| `0x41DA7C6A` / `0x41DA7CE4` | 16 / 16 |
| `0x41B89800` | 8 |
| `0x41DA7E9B` | 8 |
| `0x41BC0660` | 6 |
| `0x41575580` | 3 |
| `0x41B6D170` | 3 |
| `0x41B65AC0` / `0x41B6FF10` / `0x41B74890` / `0x4200C9A0` | 各 2 |
| 其余 `0x413F8870`、`0x413F3A40`、`0x41B68870`、`0x41B6C600`、`0x41B70930`、`0x41B73790`、`0x41B75890`、`0x412A6430` | 各 1 |

- 无 out-of-image 调用。

## 6. 验证状态与限制

- 最终 `deobf4` Ghidra 日志无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- 累计严格 CFG 清洁函数达到 **81 个**（上一轮 80 + 本轮 1）。
- 限制：
  - 五组 `0x600` 间距的姿态/矩阵库尚未映射到具体游戏状态或骨骼；
  - `0x41B68870`、`0x41B70930`、`0x41B73790`、`0x41B74890`、`0x41B75890`、`0x41575580` 等被调函数尚未逐一拆解；
  - 本函数消费的是 compact/selection，不直接读取 `entry+0x58` reason；reason 的后续去向仍需继续追踪；
  - 所有结论均为静态伪代码，没有运行时验证。

## 7. 下一步

1. 拆 `0x41B68870`、`0x41B70930`、`0x41B73790`、`0x41B74890`、`0x41B75890`，补齐五组姿态/矩阵库更新的下游。
2. 对照 `0x413F8870` compact 结果与 `0x413F3A40` selection 的取值，确认 `iVar10==1` 和 `iStack_44=1..3` 对应的反馈状态。
3. 继续追踪 `entry+0x58` reason 的读取者，定位 `aim_ack.state` 的最终写端。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
