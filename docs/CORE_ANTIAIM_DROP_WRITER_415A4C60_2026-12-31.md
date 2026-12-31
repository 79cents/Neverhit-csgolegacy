# anti-aim `+0x2B0` token 写入端定位：0x415A4C60（record_anti_aim_drop）

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 结论

长期未找到的 anti-aim `+0x2B0` pending-drop token 写入端已定位为 **`0x415A4C60`**。它与 Neverlose-Blue 重建项目中的 `record_anti_aim_drop`（`Neverlose/src/antiaim_owner.cpp` 第 424–437 行）在条件、字段和写入值上逐项对应：

```c
*(undefined4 *)(_DAT_42500648 + 0x2B0) = *(undefined4 *)(_DAT_4223F428 + 0x4D2C);
```

即把当前命令序号/当前 stamp 写入 `ctx+0x2B0`，供 `0x41365CF0` 的 veto 在下一次比较时消费。

## 2. 基本身份

- 最终分析副本：`target_core_5a4c60_deobf2.bin`
- SHA-256：`4f482edbeb7d138814d1179a757af9c34d729b6326786227fba15cef4891019f`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_5a4c60_415a4c60_deobf2.c`
- Ghidra 头部：函数大小 **533 字节**；95 行、2,917 字节；无 pcode error、无 overlap、无 bad instruction；仅 global overlap/deadcode 警告。
- 签名：`undefined4 FUN_415A4C60(undefined4 param_1, undefined4 param_2, int param_3)`。
- 与 Neverlose-Blue `antiaim_owner.hpp` 的注释一致：`415A4C60 and 415DBE40` 对应三个虚拟查询的接收者；`415DBE40` 即本函数内调用的 environment 检查。

## 3. 修复记录（2 处）

1. **`0x415A4CCB`**：`cmp eax,0x2FFFF; ja → jmp`。
   - 未修复时 fallthrough 垃圾块含 `mov ch,[ebx+edx*4+0x163b494d]`、`js 0x415A4E61` 等指令，导致 `0x415A4E61/0x415A4E5F` 重叠和反编译失败。
2. **`0x415A4E78`**：冷路径 no-match 处理。
   - 原字节：`f7 b9 c8 db 80 c6`（`idiv dword ptr [ecx-0x397f2438]` + 后续垃圾）。
   - 该路径仅在慢速/惰性注册表查找未命中时进入；为让 Ghidra 得到干净 CFG，将其改为 `e9 a1 ff ff ff 90`，即 `jmp 0x415A4E1E`（现有 SEH 收尾/返回路径；此时 `eax` 已在 0x415A4E76 清零，返回 0）。
   - 该修改只影响异常的“未找到注册项”冷路径，不改变主逻辑中对 `+0x2B0` 的写入。

## 4. 反编译逻辑

1. **惰性注册表查找**：
   - 读取 `_DAT_42500C44.._DAT_42500C48` 数组（步长 0x10），查找 `*(code**)(entry+0xC) == FUN_415A4C60` 的表项；
   - 命中时把 `*(code**)(entry+8)` 写入 `_DAT_4250823C`，调用 `0x41DA7CE4(&DAT_42507BDC)`，继续主逻辑；
   - 未命中时冷路径返回 0（本分析副本中由 `0x415A4E78` 跳转到 SEH 收尾实现）。
2. **主入口条件**：
   - `ctx = _DAT_42500648`；
   - `*_DAT_424AFD68 != 0`（当前 actor/本地实体有效）；
   - `param_3 != 0`（text 参数非空）；
   - `_DAT_424F4B18 == *(int*)(ctx + 0x2AC)`（`state.last_stamp == frame.stamp`）。
3. **匹配 `"drop"` 文本**：
   - 在栈上构造 4 字节 `uStack_40 = 0x706F7264`，即 ASCII `"drop"`；
   - 调用 `0x4200D2F0(param_3, &uStack_40)`，判断 text 是否包含 `"drop"`（对应 Neverlose-Blue `text.substr(0, text.find('\0')).find("drop") != npos`）。
4. **接受 drop 并写 token**：
   - 若包含 `"drop"` 且 `*(char*)(ctx+0x2B4) == 0`（stale_marker 为 0）：
     - 调用 `0x415DBE40()` 做 environment/weapon 条件检查；
     - 返回非零时执行：
       ```c
       *(undefined4 *)(_DAT_42500648 + 0x2B0) = *(undefined4 *)(_DAT_4223F428 + 0x4D2C);
       ```
     - 返回 0；
   - 若 environment 检查失败或 stale_marker 非零，则清除 `*(char*)(ctx+0x2B4)=0`。
5. **外部回退**：
   - 若主入口条件不满足或未命中 drop 文本，则调用 `(*_DAT_4250823C)(param_1, param_2, param_3)` 转发给外部回调并返回其结果。

## 5. 与 Neverlose-Blue 重建源码的对应

`Neverlose/src/antiaim_owner.cpp` 中的 `record_anti_aim_drop`：

```cpp
bool record_anti_aim_drop(AntiAimState& state, const AntiAimFrame& f, const AntiAimDropInputs& in,
                          std::string_view text) {
    if (!in.actor || state.last_stamp != f.stamp ||
        text.substr(0, text.find('\0')).find("drop") == std::string_view::npos)
        return false;
    const bool accepted = !in.weapon || ((in.item_49 ? in.first_query : in.second_query) &&
                                         (!in.data_present || !in.category_zero || in.third_query));
    if (state.veto.stale_marker || !accepted) {
        state.veto.stale_marker = 0;
        return false;
    }
    state.veto.pending_stamp = f.sequence;
    return true;
}
```

对应关系：

| Neverlose-Blue 字段/条件 | 当前目标反编译证据 |
|---|---|
| `in.actor` | `*_DAT_424AFD68 != 0` |
| `state.last_stamp` | `ctx+0x2AC` |
| `f.stamp` | `_DAT_424F4B18` |
| `text.find("drop")` | 栈上 `0x706F7264`（`"drop"`）与 `0x4200D2F0(param_3, ...)` |
| `in.weapon`/`first_query`/`second_query`/`item_49`/`data_present`/`category_zero`/`third_query` | `0x415DBE40()` 返回值（environment 条件） |
| `state.veto.stale_marker` | `ctx+0x2B4` |
| `state.veto.pending_stamp = f.sequence` | `*(ctx+0x2B0) = *(0x4223F428+0x4D2C)` |
| 外部转发（return false 时） | `(*_DAT_4250823C)(param_1,param_2,param_3)` |

`antiaim_veto.hpp` 也明确记录 `pending_stamp` 位于 native context **`+0x2B0`**、`stale_marker` 位于 **`+0x2B4`**；`VetoView::current_stamp()` 返回 `frame.sequence`（即 `[0x4223F428+0x4D2C]`），与本函数写入源完全一致。

## 6. 与 `0x41365CF0` veto 的闭环

- 写端 `0x415A4C60`：当 drop 文本被接受且 environment 通过时，`ctx+0x2B0 = *(0x4223F428+0x4D2C)`；
- 读端 `0x41365CF0`：读取 `ctx+0x2B0`，与当前 `*(0x4223F428+0x4D2C)` 比较；相等返回 1；不等则设 `ctx+0x2B4=1`、提交 `"drop"` 日志，并在返回后把 `ctx+0x2B0=-1`。
- 两者共同构成 anti-aim pending-drop 的 token 生命周期：**drop recorder 写入当前序号 → 下一次 veto 消费/清理**。

## 7. 验证状态

- 严格 CFG 清洁函数累计 **175 个唯一函数**（新增 `0x415A4C60`）。
- `core_5a4c60_415a4c60_deobf2.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = **0 行**。
- 175 个唯一函数日志整体复查为 0 行。
- 目标核心身份未变：资源 101，SHA `682ce73b...`，基址 `0x412A0000`。

## 8. 说明

- 本函数是目标核心二进制中的真实 x86 函数；Neverlose-Blue 的 `record_anti_aim_drop` 是独立重建源码，两者在本轮完成地址、字段和条件级交叉验证。
- 冷路径 `0x415A4E78` 的 `jmp 0x415A4E1E` 替换仅用于恢复可分析的 no-match 返回路径；报告已明确标注，不把它当作原版语义等价证明。
