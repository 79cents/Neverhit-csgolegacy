# pending-shot 池与记录构造辅助函数反编译记录

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮拆的是 pending-shot producer 直接调用的四个辅助函数，以及 pending-shot consumer 使用的记录尾部搬移函数，共五个。它们解释了 `0xF1A0` 步长记录如何分配、构造、扩容、整体左移，以及一个每玩家槽位的状态判断。全部为静态伪代码，没有运行验证，也没有改动原始 DLL。

## 1. 0x414B8870：pending-shot 记录槽插入 / 扩容

- 分析来源：原始资源 101（未修改）。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_pool_8870_414b8870_deobf0.c`
- Ghidra 头部：函数大小 409 字节；95 行、2,536 字节；无 WARNING、无 pcode error。
- 签名：`int FUN_414b8870(uint param_1, undefined4 param_2, undefined4 *param_3)`，ECX 指向一个三指针结构的容器对象。

### 1.1 容量计算

- 容器 `[0]`、`[1]`、`[2]` 分别是 `begin`、`end`、`capacity_end`。
- 记录步长是 `0xF1A0`。代码计算：

```c
used = ((end - begin) >> 5) * 0x4C489345 + 1;
capacity = ((capacity_end - begin) >> 5) * 0x4C489345;
```

- 静态验证：`0xF1A0 = 0x78D << 5`，且 `0x78D * 0x4C489345 ≡ 1 (mod 2^32)`，所以上述表达式是“指针差除以 `0xF1A0`”的编译器优化形式；`0x4C489345` 不是业务常量。
- 新容量取 `max(used, 1.5 * capacity)`，并由 `0x10F3A` 做上限/溢出夹紧；超过 `0x10F3A` 走异常路径（`func_0x41DA7BAC` 分配前检查）。
- 若新容量为 0，缓冲区置空；否则调用 `0x41DA7BAC(newcap * 0xF1A0, 0x20)` 分配。`0x41DA7BAC` 在该路径中承担堆分配角色。

### 1.2 插入与搬移

- 调用点汇编 `0x414B8928` 先把 ECX 设为 `new_base + insertion_offset`，再执行：

```asm
414b8936 push edx            ; *param_3 / 第二栈参数
414b8937 push esi            ; caller param_2 / 第一栈参数
414b8938 call 0x414B8A10     ; ECX = 新记录槽
```

- 因此 `0x414B8A10` 是以 `ECX = new_slot` 调用的 `__thiscall` 风格记录构造/初始化函数；其两栈参数分别来自 `param_2` 与 `*param_3`。
- `0x414B8870` 随后：
  - 把 `begin .. param_1` 之前的旧记录复制到新缓冲区；
  - 新构造的记录留在由 `new_base + ((param_1 - begin) >> 5) * 0x20` 确定的槽位；
  - 把 `param_1 .. end` 的旧记录复制到新槽之后 `0xF1A0` 处（`func_0x4200C9A0`，memcpy 风格）；
  - 释放旧缓冲区（`func_0x41DA7BF3` 或相应 sized-delete 路径）；
  - 写回 `begin = new_base`、`end = new_base + used * 0xF1A0`、`capacity_end = new_base + newcap * 0xF1A0`。
- 返回值为新记录槽指针。

结论：`0x414B8870` 是 `0xF1A0` 步长 pending-shot 记录容器的“确保容量并在指定位置腾出记录槽”的插入辅助。它本身不做槽内字段初始化，后者交给 `0x414B8A10`。

## 2. 0x414B8A10：pending-shot 记录构造 / 初始化

- 分析副本：`target_core_pool_8a10_deobf1.bin`
- SHA-256：`BFABCF952EE9E6E3EEB4E7093D7ABDA5093AA13024EDD234385BCEC237377835`
- 6 处单字节 guard patch：
  - `0x414B8BA4`、`0x414B8C21`、`0x414B91D9`、`0x414B928B`、`0x414B9510`：`cmp ...,0x3ffff/0xfffedefe; ja → jmp`
  - `0x414B9335`：PEB checksum `je → jmp`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_pool_8a10_414b8a10_deobf1.c`
- Ghidra 头部：函数大小 3,117 字节；776 行、21,675 字节；无 pcode error、无未恢复跳表。仅剩 global overlap 与 deadcode 消除类警告。
- 签名：`char *FUN_414b8a10(undefined4 *param_1, undefined4 param_2)`；ECX 指向新记录（`this`），构造对象大小为 `0xF19A` 字节（`in_ECX[0xf199]` 是最后一个被清零的字节）。

### 2.1 清零与默认值

- 函数用大量字节写把整个 `0xF19A` 范围清零，随后再覆盖已知字段。清零包含尾部 `+0xF190..+0xF199` 和 `+0x00..+0x2F` 等区间；各字段写入顺序以伪代码为准。
- `+0x30..+0x3F` 从 `0x4206E060..0x4206E06C` 复制 4 个 dword。静态读取该常量块为 `[0, 0, 0xFFFFFFFF, 0]`。
- 字节 `+0x40` 被置为 1。
- 哨兵字段：
  - 字节 `+0x98..+0x9B` 先写 `0xFF`（随后 `+0x98` 被 dword 结果覆盖）；
  - 字节 `+0x184..+0x18B` 写 `0xFF`；
  - dword `+0x38..+0x3B` 置为 `-1`。

### 2.2 输入与全局状态写入

- 从 `param_1` 复制三个 dword 到 `+0x00/+0x04/+0x08`。
- `+0x1C` 与 `+0x20` 都写入 `param_2`。
- `+0x24` 写入 `_DAT_424F4B7C`。
- 通过 `_DAT_424AFD68` 取得一个索引，写：

```c
*(int *)(this + 0x3C) = *(int *)(_DAT_42500940 + index) + 1;
```

- `+0x8C = *(int *)(_DAT_4223F428 + 0x16C)`。
- 调用 `0x413130E0` 取得一个对象；若非空，再调用 `0x41B68FE0`：
  - 当 `0x41B68FE0` 返回 0 时，`+0x40 = 1`；
  - 否则 `+0x40 = *(dword *)(object + 0xFC)`。
- 通过 `_DAT_42505884`（由某全局对象的 vtable `+0x40` 查找返回）再调用其 vtable `+0x34`，与 1 比较；这一步与 `"sv_infinite_ammo"` 查询相连。
- 另有一条对象虚调用路径：`puVar7 = (**(code **)(*piVar4 + 8))();`，再把 `*puVar7` 写入 `+0x98`。`piVar4` 的静态类型/来源与 `_DAT_42505884` 是否同一对象仍需继续核对。
- `+0x4C` 从 `_DAT_424FDD80` 表中按 `piStack_54` 读取；该表在需要时由 `0x41B89800` 初始化。

### 2.3 字符串与 DJB2 哈希

- 函数在栈上构造明文 `"sv_infinite_ammo"`，通过 `_DAT_42505884` 的 vtable 做 convar 查询并比较返回值与 1；另一条分支继续做后续查询（该部分精确语义待恢复）。
- 武器名路径：
  - 取得两个字符串指针（对象字段 `+4` 与 `+0x8C`；对象为空时指向栈上的混淆后备字符串）；
  - 用 `0x42033BB0`（此前已确认是 CRT 风格 `strlen`）计算长度；
  - 用字节 `h = h * 0x21 + (signed char)c`、初值 `0x1505` 计算 DJB2；
  - 用 `0x4200D2F0(s, "weapon_")` 检测前缀：命中时跳过 7 字节，未命中时不跳过；
  - 跳过前缀后的字符串哈希写入 `+0xA0`；另一个字符串的哈希最终写入 `+0x9C`（`+0x9C` 在更早处曾临时保存完整字符串哈希，随后被覆盖）。
- 这与 Blue `SHOT_FEEDBACK_RECONSTRUCTION.md` 中的武器名哈希规则一致，但这里的调用点是 pending-shot 记录状态字段，不是事件队列。

### 2.4 与 Blue 现有投影的关系

- Blue 的 `capture_resolver_shot_ordinary`（`Neverlose/src/resolver.cpp`）只投影本函数的一部分：resolver 字段捕获及 `0x48` 字节反馈行初始化，并明确把其他 shot 字段留给调用方。
- 本次完整伪代码证明 `0x414B8A10` 自身还写入大量不在该投影中的字段，包括 `+0x3C`、`+0x40`、`+0x4C`、`+0x8C`、`+0x98`、`+0x9C`、`+0xA0`，并包含 `"sv_infinite_ammo"` 查询与两条 DJB2 哈希路径。
- 因而 Blue 的现有捕获函数应继续视为**字段级局部投影**，不能因为名称相近就当作原生 `0x414B8A10` 的完整等价实现。

## 3. 0x41412B40：4 字节元素数组扩容

- 分析来源：原始资源 101（未修改）。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_12b40_41412b40_deobf0.c`
- 76 行、2,117 字节；Ghidra 头部函数大小 416 字节；无 WARNING、无 pcode error。
- 签名：`void FUN_41412b40(uint param_1)`；ECX 指向数组/向量对象。

### 3.1 可确认的逻辑

- `[ECX+4]` 为数据指针，`[ECX+8]` 与 `[ECX+0xC]` 中至少一个参与容量的倍增；循环从 `max(8, old_cap)` 开始，以 `2x` 增长，直到至少满足 `old_cap + param_1` 个元素。
- 上限检查包括 `0x38E38E3` 与 `0x3FFFFFFF`，即按 4 字节元素计的最大字节数（后者对应 `0xFFFFFFFC`，接近 `2^32`）。
- 分配采用两条路径：
  - 元素数 `< 0x400`：直接 `func_0x41DA7B7C(count * 4)`；
  - 元素数 `>= 0x400`：多分配 `0x23` 字节并对返回地址做 `+0x23 & ~0x1F` 对齐，在数据前的 4 字节保存原始块地址。
- 搬移/清零使用 `0x4200C9A0`（memcpy 风格）与 `0x4200CF20`（memset 风格），最后释放旧块并写回数据指针与容量。
- 该函数被 `0x414BA1E0` 在伪代码第 123 行调用一次；属于 pending-shot producer 使用的 `uint32_t` 元素级动态数组扩容辅助，而不是 `0xF1A0` 记录容器本身。

## 4. 0x414BB680：pending-shot 记录区间搬移（尾部左移）

- 分析来源：原始资源 101（未修改）。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_bb680_414bb680_deobf0.c`
- Ghidra 头部：函数大小 745 字节；137 行、4,269 字节；无 WARNING、无 pcode error。
- 签名：`undefined4 *FUN_414bb680(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)`。

### 4.1 精确行为

```c
for (; param_1 != param_2; param_1 += 0x3c68) {   // 0x3c68 个 dword = 0xF1A0 字节
    copy_record_fields(param_3, param_1);
    memcpy((byte *)param_3 + 0x140, (byte *)param_1 + 0x140, 0xF050);
    copy_10_tail_bytes(param_3, param_1);
    param_3 += 0x3c68;
}
return param_3;
```

- 循环每次处理一条记录，源和目的指针均按 `0x3C68` 个 dword、即 `0xF1A0` 字节递增。
- 每条记录实际复制 **`0xF19A` 字节**：
  - `+0x00..+0x13F`：逐 dword / 非对齐字段复制；
  - `+0x140` 起 `0xF050` 字节：由 `0x4200C9A0`（memcpy 风格）负责，覆盖到 `+0xF18F`；
  - `+0xF190` 起 8 字节；
  - `+0xF198` 起 2 字节；
  - 步长末尾 `+0xF19A..+0xF19F` 的 6 字节填充不复制。
- 若 `param_1 == param_2`，循环不执行并返回 `param_3`；否则返回搬移后的目的尾指针。
- 原始机器码核对：`0x414BB922` 压入长度 `0xF050`，`0x414BB929 call 0x4200C9A0`；随后 `0x414BB931/0x414BB939` 复制 `+0xF190` 的 qword。

### 4.2 在 pending-shot consumer 中的用途

- `0x414C0590` 伪代码第 103–108 行：当某记录处理计数 `[record+0x44]` 小于 `[record+0x40]` 时递增计数；一旦达到 `+0x40`，执行：

```c
func_0x414BB680(record + 0xF1A0, *(ctx + 0x1158), record);
*(ctx + 0x1158) -= 0xF1A0;
```

- 这里 `ctx+0x1158` 是 pending-shot 池的末尾指针，`record+0xF1A0` 之后的剩余记录被整体搬到 `record` 位置（左移一条），然后由**调用方**把末尾指针减 `0xF1A0`。
- 因此 `0x414BB680` 本身只是“记录区间搬移/尾部左移”的复制辅助，不是释放函数；此前“consumer 通过该函数递减池”的说法应精确为：该函数搬移剩余记录，随后 consumer 递减池尾指针。
- 这也解释了 `0x414B8A10` 初始化到 `0xF19A` 而容器步长为 `0xF1A0`：每条记录的末尾有 6 字节对齐填充。

## 5. 0x41351E00：每玩家槽位状态 / 范围判断叶子

- 分析副本：`target_core_51e00_deobf1.bin`
- SHA-256：`90ADD4F9BA9BAA667C8698897DE46DA0E9445F611509B335764FBF4812C21014`
- 1 处单字节 guard patch：
  - `0x41351E7F`：PEB checksum `je → jmp 0x41351EA9`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_51e00_41351e00_deobf1.c`
- Ghidra 头部：函数大小 201 字节；28 行、653 字节；无 pcode error，仅 global overlap 警告。
- 签名：`bool FUN_41351e00(int param_1)`。

### 5.1 精确分支

伪代码逻辑为：

```c
char *player_row = _DAT_424B1C98 + param_1 * 0x44;

if (player_row[8] == 0) {
    result = (*(int (__stdcall **)(int))(iRam5325D3E8 + 0x30))(0x20) < param_1;
} else {
    result = player_row[9] != 0;
}
```

- 用 `param_1 * 0x44` 索引每玩家记录，并检查两个标志字节 `+8`、`+9`。
- 当 `+8 == 0` 时，调用全局对象 `iRam5325D3E8` 的 vtable `+0x30` 接口，传入栈参数 `0x20`，返回“虚调用结果 `< param_1`”的布尔值。
- 当 `+8 != 0` 时，直接返回 `+9` 字节是否非零。
- 该逻辑与 `0x414BA1E0` 里的每玩家 `ctx + player*0x44` 记录有相同步长；但这两处位于不同对象（`_DAT_424B1C98` vs context），不能仅凭 stride 相同就认定字段一一对应。
- Blue `resolver_history.hpp` 的注释已经提到 `41351E00` 会在 `+08` 为空时访问本地索引查询；本次伪代码给出了该叶子的完整分支和 vtable `+0x30` 调用，但虚接口/全局对象的实际类型与 `+9` 含义仍未命名。

## 6. 调用链补充（已由伪代码交叉确认）

`0x414BA1E0` 伪代码中出现：

- 第 54 行 `func_0x414B8870()`：分配/扩容并取得新记录槽；
- 第 58 行 `func_0x414B8A10(param_3,param_5)`：初始化记录（真实调用约定以 0x414B8870 内 ECX=new_slot 的调用点为准）；
- 第 123 行 `func_0x41412B40()`：扩容 4 字节元素数组；
- 第 259 行 `func_0x41351E00()`：每玩家槽位判断。

`0x414B8870` 内部在第 71 行（汇编 `0x414B8938`）调用 `0x414B8A10`，这是两者关系中比 producer 第 58 行更直接的一层。

`0x414C0590` 在第 107 行调用 `0x414BB680`，随后在第 108 行自行把 `ctx+0x1158` 减去 `0xF1A0`。

## 7. 验证状态与限制

- 本轮新增五个函数的 Ghidra 日志均无 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`。
- 累计严格 CFG 清洁函数达到 **30 个**（原 25 + 本轮 5）。
- 分析副本的改动均为单字节 guard/bootstrap 分支，不涉及原始资源文件。
- 限制：
  - `0x414B8A10` 中 convar 名称解码后的第二条查询、`_DAT_42505884` 对象类型、`piStack_54` 的真实身份与 `+0x4C` 表语义尚未恢复；
  - `0x41412B40` 的 `[ECX+8]` / `[ECX+0xC]` 精确命名（capacity vs size）尚未完全标记，只给出由代码可见的分配与搬移事实；
  - `0x41351E00` 的 vtable 接口 `+0x30` 与 `+9` 标志物理含义未命名；
  - 四条函数都只有静态伪代码，无运行时数据验证。

## 8. 下一步

1. 继续拆 pending-shot producer 的其余直接被调函数，补齐每个 player 槽位的字段写入。
2. 把本次发现的 `0x414B8A10` 额外字段与 Blue 的 `capture_resolver_shot_ordinary` 做字段级差异表，明确哪些属于局部投影、哪些还需补模型。
3. 回到反馈链，继续恢复 `0x413FE970` 的 `*param_4` 状态码 0..8 与 `0x413FD8F0` 上下文写入语义。
4. 继续检索并核验原始源码/PDB 候选；未取得前不把任何重建代码称作原版源码。
