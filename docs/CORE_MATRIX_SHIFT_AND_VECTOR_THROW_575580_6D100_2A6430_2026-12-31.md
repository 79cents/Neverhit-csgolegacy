# 姿态矩阵平移、上下文 getter 与 vector 异常辅助记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮补齐 `0x41575580`、`0x41B6D100`、`0x412A6430` 三个函数。它们分别是 `0x4134E630` 的姿态矩阵整体平移、上下文 getter 和 vector 越界异常 thunk。全部为静态分析，未运行验证，未改动原始资源文件。

## 1. 0x41575580：按原点差调整矩阵平移并更新原点

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_575580_41575580_deobf0.c`
- Ghidra 头部：函数大小 259 字节；52 行、1,169 字节；无 WARNING、无 pcode error。
- 签名：`void FUN_41575580(int *param_1, int param_2, float *param_3, float *param_4)`。

### 1.1 逻辑

- `param_3` 和 `param_4` 指向两个三 float 向量（原点/位移）；若三分量完全相等则直接返回。
- 计算：

```c
dx = param_4[0] - param_3[0];
dy = param_4[1] - param_3[1];
dz = param_4[2] - param_3[2];
```

- `iVar4 = *param_1`（描述符/对象），`count = *(int *)(iVar4 + 0x9c)`。
- `param_1[0xc]` 指向每个元素的掩码数组；循环 `count` 次，若 `mask[i] & 0x7FF00` 非零，则调整矩阵的平移列：

```c
matrix_ptr = param_2 + i * 48;
*(float *)(matrix_ptr + 0x0C) += dx;
*(float *)(matrix_ptr + 0x1C) += dy;
*(float *)(matrix_ptr + 0x2C) += dz;
```

- 循环结束后，把 `param_3` 的三分量直接设为 `param_4` 的值，即同步/发布新原点。
- 矩阵步长 `0x30`（48 字节），三个平移分量位于 `+0x0C/+0x1C/+0x2C`；`0x7FF00` 与其它 resolver 矩阵路径中的骨骼掩码一致。
- 被 `0x4134E630` 在伪代码第 317、509、511 行调用；用于根据新旧原点差整体平移选中的姿态矩阵并更新保存的原点。

## 2. 0x41B6D100：上下文偏移 getter

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_6d100_41b6d100_deobf0.c`
- Ghidra 头部：函数大小 77 字节；20 行、413 字节；无 pcode error，仅 global overlap 警告。
- 签名：`undefined4 FUN_41B6D100(void)`；ECX 指向上下文。
- 逻辑：

```c
uStack_8 = _DAT_42262700 ^ (uint)&uStack_c;
uStack_c = 0x299C;
uVar1 = *(undefined4 *)(in_ECX + 0x299C);
func_0x41DA7C5C();    // cookie check
return uVar1;
```

- 返回 `*(dword *)(ctx+0x299C)`；栈 cookie 保护。
- 当前已拆函数中未定位其直接调用点，可能作为矩阵/姿态更新链的 getter 使用。

## 3. 0x412A6430：std::vector 越界异常 thunk

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_2a6430_412a6430_deobf0.c`
- Ghidra 头部：函数大小 11 字节；14 行、192 字节；无 WARNING、无 pcode error。
- 签名：`void FUN_412A6430(void)`。
- 逻辑：

```c
func_0x41DA8D0D(0x42177826);    // "invalid vector subscript"
pcVar1 = (code *)swi(3);
(*pcVar1)();
```

- 静态读取 `0x42177826` 处的字符串为 `"invalid vector subscript"`；该函数把该消息传给 `0x41DA8D0D` 后触发 `int3`/异常，属于 std::vector 越界/不可达路径的异常 thunk。
- 被 `0x4134E630` 第 478 行调用；说明前面读取 `_DAT_424F4AE8[piVar11]` 后若存在越界保护，会进入该异常路径。

## 4. 对 0x4134E630 的补充

- `0x4134E630` 在下游更新中使用：
  - `0x41B68870`：构造反馈参考向量；
  - `0x41B75890`：由 `m_nFinalPredictedTick * tick_interval` 取得时间；
  - `0x41575580`：按原点差整体平移姿态矩阵并同步原点；
  - `0x412A6430`：vector 越界异常 thunk。
- `0x41B6D100` 目前只作为同区域上下文 getter 记录，`0x4134E630` 的伪代码调用表中尚未出现它。
- `0x41575580` 的 `0x7FF00` 骨骼过滤和 `0x30` 步长矩阵布局，与 `0x4134E630` 中 `0x41B6D170` 的矩阵库操作相互印证。

## 5. 验证状态与限制

- 三个函数最终 Ghidra 日志均无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- 累计严格 CFG 清洁函数达到 **90 个**（上一轮 87 + 本轮 3）。
- 限制：
  - `0x41575580` 中 `param_1` 的具体对象类型、`param_2` 矩阵库起始布局、掩码数组 `param_1[0xc]` 的归属未完全命名；
  - `0x41B6D100` 的 `ctx+0x299C` 字段语义未命名，当前未找到直接调用点；
  - `0x412A6430` 仅确认异常消息和 thunk 调用，`0x41DA8D0D` 的实现未独立展开；
  - 所有结果均为静态伪代码，没有运行时验证。

## 6. 下一步

1. 追踪 `0x41B6D170`（矩阵变换核心）与 `0x41B65AC0`、`0x4200C9A0`，补齐 `0x4134E630` 的矩阵处理闭包。
2. 用 `0x41B6D100` 的 `+0x299C` 字段在其它调用点/伪代码中搜索，确定其对象语义。
3. 继续追踪 `entry+0x58` reason 的最终读取者，定位 `aim_ack.state` 字符串写端。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
