# Candidate collection 辅助函数严格化（Round 19，第一批 8 个）

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

这 8 个函数均来自 Neverlose-Blue `CANDIDATE_ENTRY_COLLECTION.md` 表中 `fc_candidate_entry_collection` 的 17-body 图，是 `0x414B4220` 实际调用的采集/过滤/历史选择子步骤。

## 1. 0x4149F8D0：Fast history selection and displacement path（157 rows）

- 最终副本：`target_core_49f8d0_deobf1.bin`
- SHA-256：`75FA39D16691C167BA421FB041C52D5DDB313555BD450A344030D57E4E271AC4`
- 伪代码：`core_49f8d0_4149f8d0_deobf1.c`，108 行；Ghidra 大小 **531 字节**；无 pcode error。
- 2 处 guard：`0x4149F8FA`、`0x4149F934`，均 `cmp eax,0x41; jb→jmp`。
- 调用 11 次、10 个唯一目标：`0x412F0F50`、`0x413341E0`、`0x41335240`、`0x41343B20`、`0x4135F0E0`、`0x413F6DB0`、`0x413F9E00`×2、`0x413FE710`、`0x41B6CF80`、`0x41DA7C5C`。
- 逻辑：
  - 通过实体虚函数 `+0x28` 取 ring/actor 索引，读取 `_DAT_424B004C + 0x10 + idx*0x10940` 的条目和最新 slot；
  - fast gate `0x413F6DB0` 为真时调用 `0x413F9E00` 选择历史，若非空则直接 append 到输出（容量不足走 `0x412F0F50`）并返回 1；
  - 否则比较 `_DAT_41B6CF80` 时间门控与 `DAT_42505804`，通过 `0x41343B20` 解析 actor、`0x413341E0` 调整历史索引、`0x4135F0E0` 取历史条目；
  - 计算当前 entry 与历史条目三维平方距离，与 `_DAT_42070590` 比较；若满足门限，则对非最新 entry 写 `+0xA8 = _DAT_424F4B18`，再调用 `0x413F9E00` 或 `0x41335240` 发布。
- Blue 对应：`Fast history selection and displacement path`（157 matched rows）。

## 2. 0x414A5310：Windowed ring collection（135 rows）

- 最终副本：`target_core_4a5310_deobf1.bin`
- SHA-256：`1DBB6D3664DF433731721BE19FAEF7030A9097B56DBE1ECA7B6C82C004DFEA30`
- 伪代码：`core_4a5310_414a5310_deobf1.c`，93 行；Ghidra 大小 **452 字节**；无 pcode error。
- 1 处 guard：`0x414A5374`（`cmp eax,0x41; jb→jmp`）。
- 调用 2 次、2 个唯一目标：`0x412F0F50`、`0x41400BF0`。
- 逻辑：清空输出 vector 后，按 ring 起点/长度遍历槽位；若 `entry->flags` 的 `0x18` 位为 0，则调用真实 window helper `0x41400BF0(entry+0x94, 0.2f, entry+0xA4, param_4, param_5)`；若 window 为真且 `entry+0xA4 != 0` 则 append 到输出；遇到 `flags & 8` 或 (`flags & 0x800` 且 `_DAT_4223DC24/2 < _DAT_424F4B7C - entry+0x84`) 时停止。
- Blue 对应：`Windowed ring collection`（135 matched rows）。

## 3. 0x41494A40：Successive minimum-distance filter（131 rows）

- 最终副本：`target_core_494a40_deobf1.bin`
- SHA-256：`40CB4DEE428908A2050011CCCD088C7575466A0B13ABCF20599ADE7F45607DC9`
- 伪代码：`core_494a40_41494a40_deobf1.c`，105 行；Ghidra 大小 **667 字节**；无 pcode error。
- 2 处 guard：`0x41494AE0`、`0x41494C1F`（`ja→jmp`）。
- 调用 9 次、6 个唯一目标：`0x414AE530`×2、`0x41B89800`、`0x41DA7C6A`×2、`0x41DA7CE4`×2、`0x41DA7E9B`、`0x4200CF20`。
- 逻辑：
  - 清空输出后调用 `0x414AE530(4, ...)` 分配 4-slot ring；
  - 遍历输入 vector 的每个 entry，计算与 `_DAT_424F4B24 + offset` 的三维平方距离；
  - 仅当 `dist < best` 时写入 ring（`uStack_34 % 4`），累加计数并把 `best` 更新为该距离；
  - 按记录数裁剪/扩展输出容量（不足时再次 `0x414AE530`），必要时用 `0x4200CF20` 零填充尾部。
- Blue 对应：`Successive minimum-distance filter`（131 matched rows）；即 special filter 的四槽环形输出。

## 4. 0x41496430：Fallback selection and latest-entry append（102 rows）

- 最终副本：`target_core_496430_deobf1.bin`
- SHA-256：`1AEFB1E0CC5944B6986B1B0485F430DD703F28F4F21DCFCAE330D1859511C4F`
- 伪代码：`core_496430_41496430_deobf1.c`，69 行；Ghidra 大小 **319 字节**；无 pcode error。
- 1 处 guard：`0x41496458`（`cmp eax,0x41; jb→jmp`）。
- 调用 7 次、6 个唯一目标：`0x412F0F50`、`0x41335240`、`0x413F6D50`、`0x413F9E00`×2、`0x414961E0`、`0x41DA7C5C`。
- 逻辑：
  - 取 ring 最新 entry；
  - 若 `flags & 8` 或 `0x413F6D50()` 时间门控通过，则直接 append 最新 entry；
  - 否则根据 `DAT_425009E9/DAT_425009BC` 决定是否调用 fallback predicate `0x414961E0`；
  - fallback 路径通过 `0x413F9E00` 选择 entry，更新 `entry+0xA8` 时间戳，并根据容量直接写入或调用 `0x41335240`/`0x412F0F50` 追加。
- Blue 对应：`Fallback selection and latest-entry append`（102 matched rows）。

## 5. 0x414AB700：Ordinary clone/filter and ordered output choices（561 rows）

- 最终副本：`target_core_4ab700_deobf1.bin`
- SHA-256：`D907A4E440EEAF94CCCE9F4C35A38A6DE18BC1D6DE9547743C1FA2218729A3E9`
- 伪代码：`core_4ab700_414ab700_deobf1.c`，360 行；Ghidra 大小 **2,797 字节**；无 pcode error。
- 2 处 guard：`0x414AC09B`、`0x414AC13B`（`ja→jmp`）。
- 调用 25 次、11 个唯一目标：
  - `0x412F0F50`×5、`0x413F45C0`、`0x41400BF0`、`0x41B89800`×2、`0x41BC0660`；
  - `0x41DA7B7C`×3、`0x41DA7C6A`×4、`0x41DA7CE4`×4、`0x41DA7E9B`×2、`0x4200C9A0`、`0x412A3500`。
- 逻辑：
  - 按全局配置/计时条件早退并清空输出；
  - 正常路径为输出 vector 分配并做 alignment 分支（小容量 `0x41DA7B7C(N)`，大容量带 `0x23` header）；
  - 调用 `0x413F45C0` 选择 entry geometry bank；
  - 通过 `0x41400BF0` 做窗口/条件判断，对候选依次使用 `0x412F0F50` 做 pointer growth、使用 `0x4200C9A0` 复制/克隆数据，并按 entry flag/height/latest 顺序写入输出；
  - 失败路径通过格式化字符串诊断（`0x41BC0660`）。
- Blue 对应：`Ordinary clone/filter and ordered output choices`（561 matched rows）。

## 6. 0x414F21D0：Interval condition（20 rows）

- 原始资源 101，无 patch；`core_4f21d0_414f21d0_deobf0.c`，20 行；Ghidra 大小 **84 字节**；无 pcode error；无内部调用。
- 逻辑：
  - 读取 `DAT_4223F42C` 和 `_DAT_424F639C`；
  - 当 `DAT_4223F42C==0` 时检查 `*(_DAT_424F639C+0xB48)` 指向对象的 `+0x184` 数组（索引为 `+0x18C` 字节）是否为 2；
  - 再检查 `_DAT_424F639C + (0xB8D - (byte)(+0xB8E==0))` 字节非 0；
  - 返回 `*(_DAT_424F639C + (0xC7D - (byte)(+0xC7E==0))) == 0` 的布尔值。
- Blue 对应：`Interval condition`（20 matched rows）。

## 7. 0x414961E0：Fallback predicate and real window call（82 rows）

- 原始资源 101，无 patch；`core_4961e0_414961e0_deobf0.c`，85 行；Ghidra 大小 **518 字节**；无 pcode error。
- 调用 7 次、5 个唯一目标：`0x41400BF0`、`0x41B89800`、`0x41DA7C6A`×2、`0x41DA7CE4`×2、`0x41DA7E9B`。
- 逻辑：
  - 含 SEH 帧（`fs:[0]` 链）；
  - 若 `DAT_425009E9 != 0` 或 `DAT_425009BC != 0` 或 `DAT_42505215 != 0` 或 `param_1[4]==0`，提前返回；
  - 否则构造 fallback window 参数：`lower = param_2 - 1`、`upper = param_3 + 1`；
  - 取 ring 最新 entry，调用 `0x41400BF0(entry+0x94, 0.2f, entry+0xA4, &upper, &lower)`；
  - 当 window 为真且 `entry+0xA4 != 0` 时返回 1；含 `_DAT_425051E0` 懒初始化与 `0x41B89800` 表解析分支。
- Blue 对应：`Fallback predicate and real window call`（82 matched rows）。

## 8. 0x414AE530：Pointer-vector resize（100 rows）

- 原始资源 101，无 patch；`core_4ae530_414ae530_deobf0.c`，71 行；Ghidra 大小 **286 字节**；无 pcode error。
- 调用 8 次、7 个唯一目标：`0x412A24C0`、`0x412A3500`、`0x41DA7B7C`×2、`0x41DA7BE5`、`0x4200C9A0`、`0x4200CF20`、`0x42028CEF`。
- 逻辑：
  - `param_1 < 0x40000000`；当前元素数 `(end-begin)>>2`，目标容量 `max(1.5*count, param_1)`，上限 `0x3FFFFFFF`；
  - 元素数 `< 0x400` 时分配 `N*4`，更大时走 `+0x23` header/32 字节对齐分配；
  - 复制旧数据 `0x4200C9A0`、零填充新增段 `0x4200CF20`、释放旧块 `0x41DA7BE5`；
  - 更新 begin/end/capacity（begin、end、cap 按原顺序），失败时经 `0x412A24C0`/`0x412A3500`/`0x42028CEF` 终止。
- Blue 对应：`Pointer-vector resize`（100 matched rows）。

## 验证

- 8 个函数均通过严格 CFG 检查：Ghidra 日志 `pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` 为 0 行，伪代码无 overlap/jumptable 警告。
- 其中 `0x4149F8D0`、`0x414A5310`、`0x41494A40`、`0x41496430`、`0x414AB700` 的 guard 均为已识别的 `cmp 0x41; jb` 或 `cmp 0xFFFEDEFE; ja` 类型；`0x414961E0`、`0x414AE530`、`0x414F21D0` 无需 patch。

## 来源

- Neverlose-Blue `research-tools/CANDIDATE_ENTRY_COLLECTION.md`（`fc_candidate_entry_collection` 14-body 列表）。
- 本地参考仓库：`D:\nl\repos\Neverlose-Blue-cheat-reconstructed`，commit `d25ac418a222ed565ef8e57042651f94b86dab2c`。
- 原核指纹：资源 101，`682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E`。
