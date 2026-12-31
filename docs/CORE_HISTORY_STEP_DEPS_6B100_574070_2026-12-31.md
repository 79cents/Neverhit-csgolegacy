# 0x4146B2E0 依赖：0x4146B100 与 0x41574070 反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮拆解 `0x4146B2E0` 的两个主要被调函数：`0x4146B100`（18 次调用）与 `0x41574070`（2 次调用）。全部为静态伪代码，没有运行验证，也没有修改原始资源文件。

## 1. 0x4146B100：向量插值/外推与虚接口查询

- 分析副本：`target_core_46b100_deobf1.bin`
- SHA-256：`CFB13566AB56F4FB81E99D85557A43283EA99F49AF57FFFCD6D7E3C5EE371DC8`
- 1 处单字节 patch：`0x4146B25F` PEB checksum `je → jmp 0x4146B287`。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_6b100_4146b100_deobf1.c`
- Ghidra 头部：函数大小 436 字节；61 行、2,173 字节；无 pcode error，仅 global overlap 警告。
- 签名：`void FUN_4146B100(undefined8 *param_1, undefined8 *param_2, undefined4 param_3, undefined4 param_4)`；ECX 指向状态对象。

### 1.1 向量与状态读取

- `param_1` 与 `param_2` 各指向一个三 float 向量（Ghidra 以 `undefined8 *` 加尾 float 表示）：
  - `fVar1/fVar2` 来自 `*param_1` 的两个 float；
  - `fVar3/fVar5` 来自 `*param_2` 的两个 float；
  - `fStack_58 = param_2[1] - param_1[1]`（第三分量差）。
- 状态对象 `in_ECX` 读取：
  - `in_ECX+0x14`、`in_ECX+0x20`：两个 float，计算 `0.5 * (a+b)` 与 `0.5 * (a-b)`；
  - `in_ECX+0x0C`、`in_ECX+0x18`：各两个 float，计算坐标差与中点；
  - 常量：
    - `0x4205A518 = 0.5f`
    - `0x4205A520 = 0.5f`
    - `0x4205A524 = 0.5f`
    - `0x4205A530 = -0.5f`
    - `0x4206D050` 为极小阈值（bit pattern `0xA0B5ED8D`）
    - `0x4206D060 / 0x4206D064 = -0.5f`

### 1.2 结果组合与虚接口调用

- 组合出 `uStack_70`、`uStack_50` 两个三维向量/点，其中可见：

```c
uStack_70 = (
    param1.x + 0.5 * (state0C.x + state18.x),
    param1.y + 0.5 * (state0C.y + state18.y),
    param1.z + 0.5 * (state14 + state20)
);
uStack_50 = (
    -0.5 * (state0C.x + state18.x),
    -0.5 * (state0C.y + state18.y)
);
fStack_48 = -0.5 * (state14 + state20);   // third component kept separately
```

- 关键调用：

```c
(**(code **)(iRam53267404 + 0x14))(
    &uStack_70,
    param_3,
    in_ECX + 0xF8,
    param_4
);
func_0x41DA7C5C();   // cookie check
```

- `param_3`、`param_4` 由调用方传入；`in_ECX+0xF8` 是状态里的一块子对象/缓冲。虚接口 `+0x14` 的接收者为 `iRam53267404`，其结果可能写回 `param_4` 指向的结构或 `in_ECX+0xF8`。
- 该函数在 `0x4146B2E0` 中被调用 18 次，参数形态包括 `(in_ECX, &local, 0x201400B, &local)` 和 `(&localA, &localB, 0x201400B, &localC)`；`0x201400B` 为固定掩码/模式参数。
- 从结构看它负责为步进/碰撞查询准备插值点与查询缓冲，但 `iRam53267404` 的对象类型与 `+0x14` 接口的精确语义尚未命名。

## 2. 0x41574070：Euler 角度转三组基向量

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_574070_41574070_deobf0.c`
- Ghidra 头部：函数大小 459 字节；46 行、1,440 字节；无 pcode error，仅 global overlap 警告。
- 签名：`void FUN_41574070(float *param_1, undefined8 *param_2, float *param_3, float *param_4)`。

### 2.1 三角函数计算

- 输入 `param_1[0..2]` 为三个角度；每个角乘常量：

```c
0x4206D040 = 0.01745329238474369f   // π/180，角度转弧度
```

- 对每个角调用：
  - `0x420338D0`（sin）
  - `0x42030390`（cos）
- 设 `x=param_1[0], y=param_1[1], z=param_1[2]`，得到 `sx,cx, sy,cy, sz,cz`；其中 `-sinX` 通过 `^ 0x80000000`（`0x4205A560` 为符号位掩码）实现。

### 2.2 输出基向量

- `param_2`（第一组向量）：

```c
param_2[0] = cx * cy;
param_2[1] = cx * sy;
param_2[2] = -sx;
```

- `param_3`（第二组）：

```c
param_3[0] = cz * sy - sx * sz * cy;
param_3[1] = -sx * sz * sy - cz * cy;
param_3[2] = -sz * cx;
```

- `param_4`（第三组）：

```c
param_4[0] = sz * sy + cz * sx * cy;
param_4[1] = cz * sx * sy - sz * cy;
param_4[2] = cz * cx;
```

- 三组输出构成由 `(x,y,z)` 三个角度生成的正交基/旋转矩阵行向量；函数只写入 `param_2/3/4`，不修改 `param_1`。
- 被 `0x4146B2E0` 在伪代码第 365、1065 行调用：
  - `func_0x41574070(param_1+0xC, &fStack_b4, &uStack_f0, &uStack_190)`；
  - `func_0x41574070(param_1+0xC, &uStack_4c, &fStack_b4, &uStack_f0)`。

## 3. 与 0x4146B2E0 的关系

- `0x4146B2E0` 的运动/碰撞分支中，`0x4146B100` 出现 18 次，传入不同本地向量与固定的 `0x201400B` 模式值，说明它是该步进函数的主要向量插值/查询原语。
- `0x41574070` 出现 2 次，把 `param_1+0xC` 的角度向量展开成三组基向量，再供后续三维方向计算使用。
- 两者均对应之前 Blue 文档中提到的“运动/角度源”依赖，但 Blue 的完整 native 模型尚未在本次拆解范围内逐行对齐。

## 4. 验证状态与限制

- 两个函数的最终 Ghidra 日志均无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- 累计严格 CFG 清洁函数达到 **64 个**（上一轮 62 + 本轮 2）。
- 限制：
  - `0x4146B100` 的虚接口 `iRam53267404+0x14` 对象类型和输出协议未恢复；
  - `param_3=0x201400B` 的掩码含义、`in_ECX+0xF8` 子结构布局未命名；
  - `0x41574070` 的三组输出基向量究竟对应 row/column 哪个约定需结合调用方进一步确认；
  - 所有结果均为静态伪代码，没有运行时验证。

## 5. 下一步

1. 追踪 `iRam53267404` 的构造/初始化，确认 `vtable+0x14` 是否为射线/碰撞/插值查询接口。
2. 把 `0x41574070` 的三组基向量与 `0x4146B2E0` 后续三维速度计算逐项对齐。
3. 继续追踪 candidate `+0xE4` 到 `aim_ack.state` 的字符串写端，验证 reason 0..8 映射。
4. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
