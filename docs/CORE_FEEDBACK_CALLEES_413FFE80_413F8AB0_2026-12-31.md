# feedback / replay 链五个被调函数反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成五个函数：`0x413FFE80`、`0x413F8AB0`、`0x41B8AD90`、`0x41575170`、`0x4135F5F0`。其中前两个需要多轮 guard 修复后才得到无未恢复跳表的伪代码。全部为静态分析，没有运行验证，也没有修改原始资源。

## 1. 0x413FFE80：姿态快照与多组矩阵库准备

- 分析副本：`target_core_fe80_deobf4.bin`
- SHA-256：`A133C81575AA68D83E62666EF739477AE8F085DCA874CCC60A33631E8589FE78`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_fe80_413ffe80_deobf4.c`
- Ghidra 头部：函数大小 3,068 字节；288 行、10,291 字节；无 pcode error、无未恢复跳表、无 out-of-image 调用。只剩 global overlap / deadcode 类普通警告。
- 签名：`undefined4 FUN_413ffe80(float param_1, char param_2)`，ECX 指向核心上下文对象。
- 调用点：`0x413F3AC0` 第 92 行调用本函数；第 89 行先调用 `0x41B8AD90` 做前置 guard。

### 1.1 修复过程

最终分析副本相对资源 101 修改 **7 个单字节分支 + 1 处两字节 NOP**：

| 地址 | 原字节 | 修改 | 作用 |
| --- | --- | --- | --- |
| `0x414009F6` | `77 14` | `EB` | `cmp ecx,0xfffedefe; ja → jmp` |
| `0x413FFEDD` | `72 32` | `EB` | `cmp eax,0x41; jb → jmp` |
| `0x41400155` | `74 30` | `EB` | PEB checksum `je → jmp 0x41400187` |
| `0x414001CD` | `75 26` | `EB` | 非空 vtable guard `jne → jmp 0x414001F5` |
| `0x41400A90` | `77 2F` | `EB` | tail `cmp ecx,0xfffedefe; ja → jmp` |
| `0x41400212` | `7E 0B` | `90 90` | 去掉通向 junk 路径的 `jle` |
| `0x414000DB` | `74 28` | `EB` | checksum 比较后的 `je → jmp 0x41400105` |
| `0x4140021D` | `7E 27` | `EB` | 范围守卫 `jle → jmp 0x41400246` |

修完 `0x414000DB` 与 `0x4140021D` 后，`0x41400103` 的 `jmp esi` 未恢复跳表、`0x41400206` 的指令重叠和 `0x83025F0E` junk 调用都从可达控制流中消失。

### 1.2 入口 guard 与时间选择

- 从 `_DAT_424B004C` 取得表基址，读取 `this+0x3C` 的索引/句柄。
- 通过全局接口 `iRam2CF551DC` 的 vtable `+0xC` 解析对象；若对象为空或虚调用 `+0x278` 返回 0，则返回 0。
- 调用对象第二层虚表 `+0x28`，随后调用 `0x41343B20(this+0x3C)`；若返回空，则返回 0。
- 读取 `*(int *)(_DAT_424B004C + 0x10930 + handle * 0x10940)`，并与 `_DAT_424B1C74 + _DAT_424F4B7C` 取较大值作为时间 `iVar10`。
- 将 `iVar10` 与 `this+0xB4` 比较；相等时再比较 `this+0xB8` 与记录 `+0x4C`。不相等或值不同时调用 `0x413341E0(iVar10 - record_value, this+0x3C)`，结果小于 0 或 `0x4135F0E0(result)==NULL` 则返回 0。
- 成功时写入 `this+0xB8 = record+0x4C`、`this+0xB4 = iVar10`。

### 1.3 姿态输入与条件分支

- 若 `param_2 == 0`，则用 `func_0x414F2D80() * *(float *)(_DAT_4223CA04 + 0x20)` 计算 `param_1`；否则使用调用方传入的 `param_1`。
- 从上下文读取三个 dword（`this+0/+4/+8`）和浮点字段 `this+0x38`，填入局部姿态结构。
- 根据 `_DAT_42501CA4` 及其虚表 `+0x34`、`_DAT_42241C4C` 的 guard 结果，以及快照指针 `puStack_d8` 的 `+0x30/+0x34/+0x1C/+0x20/+0xC/+0x38` 等字段，选择两个输出浮点 `fStack_70`、`fStack_74`。
- 其中一条分支检查环形缓冲：

```c
*(float *)(record + 0xA4 ring base[(([record+0xA8]-1) & [record+0xAC]) * 4] + 0x90)
    == snapshot->field_0x20
```

成立时使用快照 `+0x30/+0x34`，否则使用 `+0x1C` 与 `+0x20 + +0xC`。该部分属于姿态/时间插值字段选择，但字段物理名尚未命名。

### 1.4 诊断字符串

当 `_DAT_424F4AE8 == 0` 时，在栈上构造以下明文并调用 `0x41BC0660`：

| 地址/栈变量 | 明文 |
| --- | --- |
| `uStack_50..` | `m_hLightingOrigin` |
| `uStack_d0..` | `m_pStudioHdr` |
| `uStack_a0..` | `DT_BaseAnimating` |
| `uStack_b0..` | `%s %s %s is 0\n` |

调用形式为 `func_0x41bc0660(&format, &m_pStudioHdr, &DT_BaseAnimating, &m_hLightingOrigin)`，即格式化“某个 m_pStudioHdr / DT_BaseAnimating / m_hLightingOrigin 为 0”的诊断。该路径是表为空时的错误/日志分支。

### 1.5 五组矩阵库复制

`this` 的字段通过 `undefined8 *` 做指针运算，因此 Ghidra 中 `puStack_104 + 0xF18` 等单位需乘 8 才是字节偏移。实际字节偏移如下：

| 组 | 源字节偏移 | 目标字节偏移 | 复制条件 |
| --- | --- | --- | --- |
| bank 0 | `this+0xC0` | `this+0x78C0` | 总是执行 |
| bank 1 | `this+0x18C0` | `this+0x90C0` | `*(uint *)(this+0xB0) & 0x20` |
| bank 2 | `this+0x30C0` | `this+0xA8C0` | `& 0x20` 同一分支内继续 |
| bank 3 | `this+0x48C0` | `this+0xC0C0` | 前项为真且 `(char)flags < 0`，即 bit `0x80` |
| bank 4 | `this+0x60C0` | `this+0xD8C0` | `flags & 0x40` |

- 复制长度：

```c
count = 0x80;
if (hdr_ptr != NULL && *(int *)(hdr_ptr + 0x9C) < 0x80)
    count = *(int *)(hdr_ptr + 0x9C);
bytes = count * 0x30;   // 默认 0x1800
```

- 每组先 `0x4200C9A0(dst, src, bytes)`（memcpy 风格），再调用 `0x41B6D170(dst, 0x7FF00, &auStack_80)`。
- `0x7FF00` 与 Blue 的 resolver 矩阵骨骼掩码一致；五组库之间间距均为 `0x1800`，对应 128 个 48 字节矩阵。
- 成功完成全部选定矩阵组后返回 1；任何入口 guard 失败返回 0。

### 1.6 与 `0x413FD8F0` 的关系

`0x413FD8F0` 第 307 行调用 `0x41575170`，并在不同分支选择 `this+0xC0/0x18C0/0x30C0/0x48C0/0x60C0` 与 `this+0x78C0/0x90C0/0xA8C0/0xC0C0/0xD8C0`。这与 `0x413FFE80` 中五组矩阵库的源/目标偏移逐项一致，说明后者负责把选定源库复制并应用到目标库，前者在回放路径中按状态选择库。两者在字节偏移层面构成可交叉验证的一对。

## 2. 0x413F8AB0：replay / 反馈快照保存

- 分析副本：`target_core_f8ab0_deobf2.bin`
- SHA-256：`3FEFB6E97D10FDD2845C4F8AAA279CEF114A077351290CE83F9DFA5FEF10694C`
- 5 处单字节 guard patch，全部是 `cmp ecx,0xfffedefe; ja → jmp`：
  - `0x413F8F3D`、`0x413F8FD9`
  - `0x413F9101`、`0x413F916D`、`0x413F9209`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_f8ab0_413f8ab0_deobf2.c`
- Ghidra 头部：函数大小 2,254 字节；199 行、7,084 字节；无 pcode error、无未恢复跳表、无 out-of-image 调用。只剩 global overlap / deadcode 类警告。
- 签名：`void FUN_413f8ab0(int *param_1)`，ECX 指向目标快照结构。
- 调用点：classifier `0x414C0A50` 第 415 行调用（无显式栈参数，ECX 为保存目标）。

### 2.1 惰性表与诊断

- 通过 `0x41B89800` 惰性取多张表/描述符，全局变量包括 `_DAT_425006E8`、`_DAT_424F4B24`、`_DAT_424F6398`、`_DAT_425008C0`、`_DAT_424B0010`、`_DAT_424F6640`。
- 当 `_DAT_425006E8 == 0` 时，在栈上构造：
  - `"m_Collision"`
  - `"DT_BaseEntity"`
  - 重复 `"m_Collision"`
  - 格式串 `"%s %s %s is 0\n"`
  - 调用 `func_0x41BC0660(&format, &m_Collision, &DT_BaseEntity, &m_Collision)` 发出诊断。
- 其他表为空时也会走相应异常/日志分支；`0x41B89800` 的参数对和全局槽位均保留在伪代码中。

### 2.2 快照字段写入

`puStack_8c` 是 `undefined4 *`，以下为换算后的字节偏移：

| 目标偏移 | 来源 |
| --- | --- |
| `+0x00..+0x08` | 调用 `param_1` 虚表 `+0x28` 返回的三 dword |
| `+0x0C..+0x14` | `_DAT_424F4B24 + (int)param_1 + 0/4/8` 的三 dword |
| `+0x18..+0x20` | `_DAT_424B0010 + (int)param_1 + 0/4/8` 的三 dword |
| `+0x24..+0x38` | `param_1` 加 `_DAT_425006E8` 偏移后的 `+8..+0x1C` 共六个 dword |
| `+0x3C..+0x44` | 调用 `param_1` 虚表 `+0x2C` 返回的三 dword |
| `+0x48` | `*(dword *)(_DAT_424F6398 + (int)param_1)` |
| `+0x4C` | `*(dword *)(_DAT_425008C0 + (int)param_1)` |
| `+0x50..` | `memcpy` 矩阵数据 |

### 2.3 矩阵数据复制

最后一条实质写入：

```c
memcpy(dest + 0x50, param_1[0xA45], param_1[0xA48] * 0x30);
```

- `param_1[0xA45]` 为 dword 索引，字节偏移 `0x2914`，其值作为源矩阵指针。
- `param_1[0xA48]` 字节偏移 `0x2920`，作为 48 字节矩阵数量。
- 这与 Blue 的 `ResolverReplayMatrixCopy`（源矩阵库、`+0x2920 * 48` 字节数）及 `save_replay_413f8ab0` 的总体角色一致；但本次目标基址是 `dest+0x50`，Blue 注释中的“saved entity +2914”应视为其自身字段模型的命名，两者之间的基址映射还要继续核对。

### 2.4 关于地址表达式的保留

伪代码中出现 `_DAT_424F4B24 + (int)param_1`、`_DAT_424B0010 + (int)param_1` 等写法，而 `param_1` 同时被作为对象指针解引用。Ghidra 丢失指针类型后可能把“基址 + 相对偏移”合并成这种表达式。这里只记录反编译输出，不把它当作正常 C 指针运算；后续需查 `0x41B89800` 返回的表结构和对象基址。

## 3. 0x41B8AD90：全局接口可用性 guard

- 分析来源：原始资源 101（未修改）。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b8ad90_41b8ad90_deobf0.c`
- Ghidra 头部：函数大小 24 字节；17 行、325 字节；无 pcode error。
- 签名：`bool FUN_41b8ad90(void)`。
- 逻辑：

```c
if (_DAT_42508430 == NULL)
    return false;
return (**(code **)(*_DAT_42508430 + 0x34))() != 0;
```

- 这是只读 guard，不写状态；被 `0x413F3AC0` 第 89 行和 `0x413FD8F0` 第 151/172/196/343/361 行调用。

## 4. 0x41575170：方向向量转角度辅助

- 分析来源：原始资源 101（未修改）。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_575170_41575170_deobf0.c`
- Ghidra 头部：函数大小 284 字节；37 行、1,091 字节；无 pcode error。
- 签名：`void FUN_41575170(float *param_1, float *param_2)`。
- 输入 `param_1 = (x, y, z)`，输出 `param_2 = (a, b, 0.0f)`。
- 当 `x == 0.0f && y == 0.0f`：
  - `z > 0`：`a = 270.0`
  - 否则：`a = 90.0`
  - `b = 0.0`
- 否则：
  - 先计算 `az = atan2(y, x) * 57.2957763671875f`；若 `< 0` 则加 `360.0f`，写入 `param_2[1]`。
  - 再计算 `el = atan2(-z, sqrt(x*x + y*y)) * 57.2957763671875f`；若 `< 0` 则加 `360.0f`，写入 `param_2[0]`。
  - `param_2[2] = 0.0f`。
- 静态常量：
  - `0x4206CEE0 = 57.2957763671875f`（180/π 的二进制32 近似）
  - `0x4206CDD8 = 360.0f`
  - `0x4205A5C4 = 0.0f`
  - `0x4205A560 = -0.0f`（bit sign mask，用于 `param_1[2] ^ 0x80000000`，即取 `-z`）
  - `0x4209FD28` 表首两项 = `{90.0f, 270.0f}`
- 该函数被 `0x413FD8F0` 第 307 行调用；输出始终把角度规范到 `[0,360)`（负角加 360），与常见 `[-180,180)` 角度 API 不同。

## 5. 0x4135F5F0：疑似 Lua 栈检查/错误辅助

- 分析来源：原始资源 101（未修改）。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_35f5f0_4135f5f0_deobf0.c`
- Ghidra 头部：函数大小 118 字节；26 行、530 字节；无 pcode error。
- 签名：`undefined4 FUN_4135f5f0(int param_1)`，ECX 指向一个两字段上下文（`*in_ECX`、`in_ECX[1]`）。
- 行为：
  - 调用 `0x41DB91F0(param_1, 0x15)`；
  - 若返回 0，则调用 `0x41DAC0C0(param_1, 0x4217B65C, 0x421790F6)`；
  - 若 `in_ECX[1] == 0`，调用 `0x41DB9790(param_1)`；
  - 否则执行：
    - `0x41DB9B80(in_ECX[1], 0xFFFFD8F0, *in_ECX)`，其中 `0xFFFFD8F0 = -10000`；
    - `0x41DB9350(in_ECX[1], 0xFFFFFFFF)`；
    - 若 `in_ECX[1] != param_1`，再调用 `0x41DB9240(in_ECX[1], param_1, 1)`；
  - 返回 1。
- 读取 `0x4217B65C`、`0x421790F6` 两处的 ASCII 字符串为：
  - `"stack overflow (%s)"`
  - `"not enough Lua stack space to push this reference value"`
- `-10000` 与 Lua 5.1 的 `LUA_REGISTRYINDEX` 常量一致，这两条错误文本也属于 Lua 栈空间检查路径；因此该函数高度疑似 Lua C API / auxlib 栈检查辅助，但具体注册的 API 名称还需通过导入/导出或字符串引用确认。
- 调用点：`0x414BB150` 第 22 行、`0x414C4A50` 第 13 行，两处都传入 `*(undefined4 *)(in_ECX + 4)`。这也解释了此前把这两个函数称为“格式化辅助”的判断：它们很可能通过 Lua 栈构造并抛出格式化字符串。

## 6. 调用链汇总

- `0x413F3AC0`：
  - 第 89 行 `0x41B8AD90()` guard；
  - 第 92 行 `0x413FFE80(flt, byte)` 姿态/矩阵库准备。
- `0x413FD8F0`：
  - 5 次调用 `0x41B8AD90()`；
  - 第 307 行 `0x41575170(&src, &angle)` 方向转角度；
  - 多处调用 `0x413F3AC0()`。
- `0x414C0A50`（result classifier）：
  - 第 415 行 `0x413F8AB0()`，保存 replay/feedback 快照。
- `0x414BB150` / `0x414C4A50`：
  - 第 22 / 13 行调用 `0x4135F5F0`，疑似 Lua 栈检查/格式化路径。

## 7. 验证状态与限制

- 上述五个函数最终 Ghidra 日志均无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- 累计严格 CFG 清洁函数达到 **35 个**（上一轮 30 + 本轮 5）。
- 所有分析副本仅从资源 101 派生；原始 `res_BINARY_101.bin` 未改动。
- 限制：
  - `0x413FFE80` 大量字段仍为原始偏移，尚未映射到 SDK 类/成员名；`0x413F8AB0` 中“基址 + (int)param_1”的表达式需要类型恢复；
  - `0x413FFE80` 内部 `0x41343B20/0x413341E0/0x4135F0E0/0x414F2D80` 等依赖函数尚未逐一拆解；
  - `0x4135F5F0` 的疑似 Lua API 仅由错误字符串和 `-10000` 常量支持，API 名称未确认；
  - 全部结果仍为静态伪代码，无运行时验证。

## 8. 下一步

1. 拆解 `0x413FFE80` 依赖的 `0x413341E0`、`0x4135F0E0`、`0x414F2D80`，确认时间索引与快照选择语义。
2. 把 `0x413FFE80` 五组源/目标偏移与 `0x413FD8F0` 的库选择分支做表格对齐，补齐 `0x413FD8F0` 的上下文写入语义。
3. 继续恢复 `0x413FE970` 的 `*param_4` 状态码 0..8；结合 `0x4135F5F0` 的 Lua 栈错误路径核对 `events.aim_ack` 输出。
4. 继续检索并核验原始源码/PDB，未取得前不把重建代码称作原版。
