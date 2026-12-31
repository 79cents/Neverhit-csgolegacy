# 护甲/头盔资源谓词与 0x41370D00 辅助函数反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成 `0x4136CC20`、`0x41B6C670`、`0x41B6C5B0`、`0x41B6CE80` 四个函数。其中 `0x4136CC20` 是 `0x41370D00` 的前置资源谓词，`0x41B6C670` 是其直接依赖；另两个为同区域辅助函数。全部为静态伪代码，没有运行验证，也没有修改原始资源文件。

## 1. 0x4136CC20：护甲/头盔资源谓词

- 分析副本：`target_core_36cc20_deobf2.bin`
- SHA-256：`35A35A2A6195FECAB9A41033ACA41C4F075A6D451556CDA65E6E71EC97FBA525`
- 8 处 `cmp ecx,0xFFFEDEFE; ja` guard 修复：
  - 2 处 near JA：`0x4136D315`、`0x4136D438`，把 `0F 87 rel32` 改为 `90 E9 rel32`（NOP + JMP，偏移和长度保持一致）；
  - 5 处 short JA：`0x4136D4F5`、`0x4136D5B3`、`0x4136D64D`、`0x4136D6EC`、`0x4136D79F`，把 `77` 改为 `EB`；
  - 1 处尾部 short JA：`0x4136D83D`，把 `77 11` 改为 `EB`。
- 修复前 `0x4136D853 / 0x4136D850` 指令重叠，最后一次修复后清除。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_36cc20_4136cc20_deobf2.c`
- Ghidra 头部：函数大小 3,672 字节；287 行、9,846 字节；无 pcode error、无未恢复跳表，只剩 global overlap / deadcode 类警告。
- 签名：`bool FUN_4136CC20(int param_1, uint param_2)`。
- 被 `0x41370D00` 第 64 行调用，`param_4` 为 2 或 3。

### 1.1 资源数据读取

- 先调用 `(**(code **)(*(int *)(param_1 + 8) + 0x24))()`：
  - 返回 0：从 `_DAT_42500A14 + param_1` 读取 `m_bHasHelmet` 字节，从 `_DAT_42500A20 + param_1` 读取 `m_iArmor` 整型；
  - 返回非零：尝试 `iVar2 = 0x41B6C670()`。
    - 若 `iVar2 == 0`，仍走上面的 A14/A20 表路径；
    - 若 `iVar2 != 0`，则通过对象虚表 `+0x28` 取索引，并用 `_DAT_42500A28` / `_DAT_42500A18` 两张表分别读取 `m_bHasHelmet` 与 `m_iArmor`。

### 1.2 诊断字符串

当 `_DAT_42500A28` 或 `_DAT_42500A18` 为空时，代码在栈上构造：

| 栈变量 | 明文 |
| --- | --- |
| `uStack_40 / uStack_a0` | `m_bHasHelmet`（A28 分支）或 `m_iArmor`（A18 分支） |
| `uStack_70` | `DT_CSPlayerResource` |
| `uStack_80` | `%s %s %s is 0\n` |

并调用 `func_0x41BC0660(&format, &m_bHasHelmet/&m_iArmor, &DT_CSPlayerResource, ...)`。

### 1.3 最终布尔判定

- 若读取到的 `m_iArmor` 值 `iVar3 < 1`，返回 false。
- 若 `param_2 < 9`：
  - 先看位掩码 `0x13D >> param_2 & 1`；`0x13D` 包含位 **0、2、3、4、5、8**，命中即返回 true；
  - 若 `param_2 == 1`：若 `m_bHasHelmet` 字节非零则返回 true；否则回退到 `_DAT_42500850[param_1]`；
  - 若 `param_2` 不是上述位集合且不是 1，回退到 `_DAT_42500850[param_1]`。
- 若 `param_2 >= 9`：回退到 `_DAT_42500850[param_1]` 的非零性。
- 由于 `0x41370D00` 传入的 `param_2` 是 **2 或 3**，两者都位于位掩码 `0x13D` 内，所以该调用路径的谓词简化为：

```c
result = (m_iArmor >= 1)
```

- 也就是说，`0x41370D00` 只有在资源记录显示护甲数量 ≥ 1 时才进入修正分支；否则原样返回 `param_2`。

## 2. 0x41B6C670：全局状态/缓存 provider

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b6c670_41b6c670_deobf0.c`
- Ghidra 头部：函数大小 132 字节；24 行、562 字节；无 pcode error，仅 global overlap 警告。
- 签名：`undefined4 FUN_41B6C670(void)`。
- 逻辑：

```c
if (_DAT_42515CE0 == -1 的惰性初始化条件)
    _DAT_42515C80 = puRam2836C72B;

if (_DAT_42515C80 == NULL)
    return 0;
return *_DAT_42515C80;
```

- `_DAT_42515C80` 是一个缓存/全局对象指针；为空返回 0，否则读取其首 dword 返回给调用方。
- 被 `0x4136CC20` 调用：返回非零时走 `DT_CSPlayerResource` 的虚表查询路径，返回 0 时走 `_DAT_42500A14/A20` 原始表路径。

## 3. 0x41B6C5B0：对象类型白名单

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b6c5b0_41b6c5b0_deobf0.c`
- Ghidra 头部：函数大小 74 字节；27 行、514 字节；无 WARNING、无 pcode error。
- 签名：`undefined4 FUN_41B6C5B0(void)`；ECX 指向对象。
- 逻辑：
  - 调用 `(**(code **)(*(int *)(in_ECX + 8) + 8))()` 取得一个对象指针；
  - 读取 `*(int *)(result + 0x14)` 作为类型号；
  - 若类型号属于以下集合则返回 1，否则返回 0：

```text
{ 9, 0x30, 0x49, 100, 0x72, 0x99, 0x9D }
```

- 具体类型号的实体/武器含义未命名；当前已拆函数中未定位其调用点。

## 4. 0x41B6CE80：间接浮点辅助

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b6ce80_41b6ce80_deobf0.c`
- Ghidra 头部：函数大小 165 字节；23 行、588 字节；无 pcode error，仅 global overlap 警告。
- 签名：`float10 FUN_41B6CE80(undefined4 param_1)`。
- 逻辑：
  - 惰性初始化 `_DAT_42515D74 = (code *)(iRam28572209 + 0x2857220D)`；
  - 调用 `(*_DAT_42515D74)(param_1, 0)`；
  - 把返回值 XMM0 低 32 位作为 float10 返回。

```c
(*_DAT_42515D74)(param_1, 0);
return (float10)in_XMM0_Da;
```

- 目标函数指针和实际浮点语义尚未恢复；当前已拆函数中未定位其调用点。

## 5. 调用链补充

- `0x41370D00` 第 64 行调用 `0x4136CC20(param_1, param_4)`；当 `param_4` 为 2 或 3 时，谓词实际等价于 `m_iArmor >= 1`。
- `0x4136CC20` 第 99 行调用 `0x41B6C670()`，决定走虚表资源查询还是原始表读取。
- `0x4136CC20` 的诊断资源名为 `m_bHasHelmet`、`m_iArmor`、`DT_CSPlayerResource`，与 `0x41370D00` 中出现的 `m_iArmor`/`DT_CSPlayerResource` 相互印证，确认这一段属于护甲/头盔资源读取与阈值修正链。
- `0x41B6C5B0` 与 `0x41B6CE80` 位于同一代码区域，但尚未在已拆函数中找到调用者，暂作为区域辅助记录。

## 6. 验证状态与限制

- 本轮四个函数最终 Ghidra 日志均无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- `0x4136CC20` 的早期 `deobf1` 仍带尾部 guard，未计入；只计入 `deobf2`。
- 累计严格 CFG 清洁函数达到 **61 个**（上一轮 57 + 本轮 4）。
- 限制：
  - `0x4136CC20` 中 `_DAT_42500A14 + param_1` 等表基址表达式仍需恢复真实数组/索引关系；
  - `0x4136CC20` 虚接口 `+0x24/+0x28` 的对象类型及 `_DAT_42500850` 标志表的物理含义未命名；
  - `0x41B6C5B0` 的 7 个类型号、`0x41B6CE80` 的间接目标均未命名；
  - 所有结果均为静态伪代码，没有运行时验证。

## 7. 下一步

1. 追踪 `0x4136CC20` / `0x41370D00` 对 `m_iArmor` 的阈值使用，确认其与 aimbot 状态/threshold 配置的对应关系。
2. 拆 `0x41370D00` 依赖的 `0x4136CC20` 之外函数，并补齐 `0x4146B2E0`（历史动力学生成中被调函数）。
3. 继续追踪 candidate `+0xE4` 到 `aim_ack.state` 的字符串写端，验证 reason 0..8 对应关系。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
