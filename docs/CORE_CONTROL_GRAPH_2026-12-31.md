# Neverlose CS:GO 核心控制层调用图（当前确认版）

日期：2026-12-31  
身份：资源 101，55,578,624 字节，`682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。  
说明：本图只记录已经通过原始字节 / 反编译伪代码 / 直接调用点交叉确认的关系；三百二十一个唯一已拆函数的伪代码严格清理掉了 pcode error，但字段命名与部分分支语义仍需继续确认。另 `0x42050725`、`0x41B71C70`、`0x4200C9A0`、`0x41559570`、`0x41B70900`、`0x41B71C00`、`0x41615F60`、`0x41407940`、`0x414B4E50`、`0x414DDBC0`、`0x4150BE40`、`0x41B56B00` 作为部分完成记录，不计入严格表。

统一口径（N25）：strict 321；pending_clean 17；partial 12；documented_secondary 2；attempted_failed 3；merged universe 11,781。

> 本文件是当前 canonical 核心报告；`docs/CORE_RECONSTRUCTION_FINAL_STATUS_2026-12-31.md` 中的 124 strict / 3 partial 是第 60 轮历史快照，不代表当前状态。统计定义与状态源见 `baseline/N0_status.json` 和 `docs/N25_PROJECT_DATA_CONSISTENCY_2027-01-01.md`。

## 1. 顶层调用图

```text
client.dll ClientMode slot 24 (外部调用)
  -> 0x415AB8E0 command shim
       -> 0x41595380 command update
            -> 0x413611C0 preparation body            [已产出伪代码，205 行]
                 -> 0x41362A50 nested duck state machine [已产出伪代码，538 行]
                      -> 0x413609A0 eligibility leaf     [已产出伪代码，80 行]
            -> 0x414AE770 conditional combat wrapper
                 -> 0x414F30C0 gate                  [58 字节，已逐条确认]
                      -> 0x4147A2A0 aim/fire owner   [已产出伪代码，8,643 行，CFG 清理完成]
                           -> 0x41493C80 candidate builder
                           -> 0x41477AF0 target selector
                            -> 0x414BA1E0 pending-shot producer [已产出伪代码，312 行]
                                 -> 0x414B8870 pool slot insert/grow -> 0x414B8A10 record init
                                 -> 0x41412B40 4-byte array grow
                                 -> 0x41351E00 per-player guard
            -> 0x41367250 anti-aim owner             [已产出伪代码，1,904 行，CFG 清理完成]
                 -> 0x41365CF0 pending-drop veto [已产出伪代码，60 行]
                 -> 0x41360E20 inverter decision leaf [已产出伪代码，165 行，两个调用点]
            -> 其余 ~50 个调用目标                    [待逐一分类]

事件回调路径（Ghidra 显示事件 ID 在 ESI，调用者尚未确认）
0x4157105E event listener [已产出伪代码，1,018 行]
  -> 0x414B6A00 feedback collector [已产出伪代码，407 行]
       -> event hashes: bullet_impact / player_death / player_hurt / weapon_fire
0x414C0590 pending-shot consumer [已产出伪代码，124 行]
  -> 0x414BB680 record tail-shift copy（之后由 consumer 自减 ctx+0x1158）
  -> 0x414C0A50 result classifier [已产出伪代码，1,013 行]
       -> 0x414C02F0 geometry predicate
       -> 0x414BAD30 pair selection
       -> 0x413F8AB0 replay / feedback snapshot save
       -> 0x413FE970 feedback reader [已产出伪代码，728 行]
            -> 0x413FD8F0 feedback helper -> 0x41575170 vector-to-angle
            -> 0x413F3AC0 feedback helper -> 0x41B8AD90 guard / 0x413FFE80 matrix-bank preparation
0x414BB150 / 0x414C4A50 formatting helpers
  -> 0x4135F5F0 suspected Lua stack/error helper
0x413FFE80 dependencies
  -> 0x41343B20 context-table lookup / 0x413341E0 history-index adjustment
  -> 0x4135F0E0 history lookup / 0x414F2D80 initialized time getter
0x414F2D80 dependencies
  -> 0x413130E0 entity-handle query
  -> 0x414F2A50 limit policy -> 0x414F2760 resource predicate -> 0x41B68FE0 actor-resource query
0x413FE970 feedback reader
  -> 0x413353E0 time predicate (>5s)
  -> 0x41348A60 collision/angle selection (early owner==target branch)
  -> 0x414C3840 feedback collector (ring traversal / 35-degree filter)
       -> 0x412F0F50 pointer-vector insertion when output is full
0x413F3A40 cached wrapper
  -> 0x413FE970 feedback reader (passes entry+0x58 as reason output)
0x4134E630 feedback pose/matrix application
  -> 0x413F8870 compact cache / 0x413F3A40 selection
  -> five 0x600-stride pose/matrix banks (+0x55C..+0x1D5C)
  -> 0x41B6D170 matrix transform (0x7FF00 / 0x7FD00)
  -> 0x41B68870 feedback reference vector builder
  -> 0x41B75890 m_nFinalPredictedTick * tick_interval
  -> 0x41B70930 getter / 0x41B73790 / 0x41B74890 / 0x41B6C600 thunks
  -> 0x41575580 shift pose matrices by origin delta
  -> 0x412A6430 invalid vector subscript throw
  -> 0x41B65AC0 visual-angle/collision snapshot builder
  -> 0x41B6D170 visual-angle pose matrix adjustment
0x41B6D100 context getter (+0x299C, caller not yet located)
0x4135F0E0 history lookup
  -> 0x41343200 history generator/expand (0x38-byte records)
       -> 0x4134E3E0 0x38-stride vector resize/grow
       -> 0x4146B2E0 per-record history state step
            -> 0x4146B100 vector interpolation/query (18 calls)
            -> 0x41574070 Euler angles to three basis vectors
0x414F2A50 tick calculation
  -> 0x414E20F0 tick cache / sv_clockcorrection_msecs conversion
0x413F8870 compact cache wrapper
  -> 0x413FE770 compact reader
  -> entry+0x50 compact result / entry+0x54 stamp
0x414AB5D0 candidate feedback stage
  -> 0x41B72A10 prescreen local query
  -> 0x414793D0 threshold computation (2 or 3)
       -> 0x41370D00 threshold/armor adjustment
            -> 0x4136CC20 armor/helmet predicate -> 0x41B6C670 state provider
0x41371CA0 wrapper
  -> 0x41370710 scalar factor selection (kind 1..8)
  -> 0x41370D00 threshold/armor adjustment
0x4148C720 secondary prescreen
  -> 0x41370D00 adjustment using global+0xF0 base factor
  -> 0x413F8870 raw compact result to candidate+0xE0
  -> 0x413F3A40 selection to candidate+0xDC
  -> reason: entry+0x58 to candidate+0xE4
0x413FE770 compact reader
  -> 0x414C3840 feedback collector
0x41B71C70 profile thunk [partial]
  -> 0x41B6CF80 global state predicate
0x41B6C5B0 object type allowlist (caller not yet located)
0x41B6CE80 indirect float helper (caller not yet located)
0x41B6FF10 actor_active / m_bAlive predicate
0x41348A60 collision/angle selection
  -> 0x41575170 vector-to-angle
  -> 0x41573730 QAngle normalize/clamp
  -> 0x41574070 Euler basis
  -> 0x41573C40 normalized angle difference (x3)
       -> 0x42026D1B float special-value classifier
0x42031040 / 0x4202F7D0 / 0x42048809 double-op wrappers
  -> 0x420489CB double->x87 loader
  -> 0x42050725 x87 condition dispatch [partial]
  -> 0x4204884A x87 result/exception normalize
0x420483F8 CRT sin(double) minimax/table implementation
0x414C3840 feedback collector
  -> 0x41335240 pointer-vector append -> 0x412F0F50 on full
0x41DA7C5C security cookie check / failure handler
```

## 2. 各层的证据文件

| 函数 | 证据 |
| --- | --- |
| `0x415AB8E0` command shim | Blue 源码投影 `Neverlose/src/command_shim.cpp`，7 项 ABI 测试通过 |
| `0x41595380` command update | `core_command_update_deobf11.c`，2,211 行，关键调用点 0x413611C0 / 0x414AE770 / 0x41367250 |
| `0x413611C0` preparation body | `core_prep_413611c0_deobf2.c`，205 行；函数 2,437 字节，无 pcode error |
| `0x41362A50` nested duck | `core_nestedduck_41362a50_deobf2.c`，538 行；函数 6,460 字节，无 pcode error |
| `0x413609A0` nested eligibility leaf | `core_eligibility_413609a0_deobf2.c`，80 行；函数 770 字节，无 pcode error |
| `0x414BA1E0` pending-shot producer | `core_pendingshot_414ba1e0_deobf1.c`，312 行；函数 1,934 字节，无 pcode error |
| `0x4157105E` event listener | `core_eventlistener_4157105e_deobf2.c`，1,018 行；函数 3,722 字节，无 pcode error；事件 ID 在 ESI |
| `0x414B6A00` feedback collector | `core_feedback_414b6a00_deobf1.c`，407 行；函数 4,536 字节，无 pcode error；四个事件哈希已匹配 |
| `0x414B5B00` 24-byte queue append | `core_vec24_414b5b00_deobf0.c`，89 行；函数 368 字节，无 pcode error；无 patch |
| `0x414C0590` pending-shot consumer | `core_pendingconsumer_414c0590_deobf1.c`，124 行；函数 628 字节，无 pcode error |
| `0x414C0A50` result classifier | `core_classifier_414c0a50_deobf2.c`，1,013 行；函数 11,338 字节，无 pcode error |
| `0x413FE970` feedback reader | `core_feedbackreader_413fe970_deobf2.c`，728 行；函数 4,989 字节，无 pcode error；*param_4 状态码 0..8 |
| `0x413FE770` feedback helper | `core_feedback770_413fe770_deobf0.c`，106 行；函数 478 字节，无 pcode error |
| `0x414C02F0` geometry predicate | `core_geometry_414c02f0_deobf0.c`，67 行；函数 475 字节，无 pcode error |
| `0x414BAD30` pair selection | `core_pairselection_414bad30_deobf1.c`，161 行；函数 997 字节，无 pcode error |
| `0x413F6DB0` feedback guard | `core_helper_413f6db0_deobf0.c`，19 行；函数 33 字节，无 pcode error |
| `0x413FD8F0` feedback helper | `core_helper_413fd8f0_deobf1.c`，505 行；函数 3,431 字节，无 pcode error |
| `0x412F6F30` feedback helper | `core_helper_412f6f30_deobf2.c`，248 行；函数 2,199 字节，无 pcode error |
| `0x413F3AC0` feedback helper | `core_helper_413f3ac0_deobf3.c`，252 行；函数 2,639 字节，无 pcode error |
| `0x414BB150` 格式化辅助 | `core_bb150_414bb150_deobf0.c`，40 行；函数 184 字节，无 pcode error |
| `0x414C4A50` 浮点字段日志辅助 | `core_c4a50_414c4a50_deobf0.c`，31 行；函数 159 字节，无 pcode error；无 patch；以 `0x41DB97B0` 写 double 字段，供 classifier 记录 damage/hitgroup |
| `0x41574FB0` Euler 旋转辅助 | `core_74fb0_41574fb0_deobf0.c`，48 行；函数 441 字节，无 pcode error |
| `0x414BE620` 几何结果辅助 | `core_be620_414be620_deobf1.c`，90 行；函数 519 字节，无 pcode error |
| `0x414B8870` pending-shot 槽插入/扩容 | `core_pool_8870_414b8870_deobf0.c`，95 行；Ghidra 头部大小 409 字节，无 pcode error；无 patch |
| `0x414B8A10` pending-shot 记录初始化 | `core_pool_8a10_414b8a10_deobf1.c`，776 行；Ghidra 头部大小 3,117 字节，无 pcode error；含 `"sv_infinite_ammo"` 查询和 DJB2 哈希 |
| `0x41412B40` 4 字节元素数组扩容 | `core_12b40_41412b40_deobf0.c`，76 行；Ghidra 头部大小 416 字节，无 pcode error；无 patch |
| `0x41351E00` 每玩家槽位范围叶子 | `core_51e00_41351e00_deobf1.c`，28 行；Ghidra 头部大小 201 字节，无 pcode error；按 `0x44` 步长读全局每玩家记录 |
| `0x414BB680` 记录尾部左移复制 | `core_bb680_414bb680_deobf0.c`，137 行；函数 745 字节，无 pcode error；每条记录搬移 `0xF19A` 字节，步长 `0xF1A0` |
| `0x413FFE80` 姿态快照与矩阵库准备 | `core_fe80_413ffe80_deobf4.c`，288 行；Ghidra 头部大小 3,068 字节，无 pcode error；五组 `0x1800` 字节矩阵库选择复制 |
| `0x413F8AB0` replay 快照保存 | `core_f8ab0_413f8ab0_deobf2.c`，199 行；Ghidra 头部大小 2,254 字节，无 pcode error；`dest+0x50` 复制 `param_1[0xA48] * 0x30` 字节 |
| `0x41B8AD90` 全局接口 guard | `core_b8ad90_41b8ad90_deobf0.c`，17 行；函数 24 字节，无 pcode error；无 patch |
| `0x41575170` 方向向量转角度 | `core_575170_41575170_deobf0.c`，37 行；函数 284 字节，无 pcode error；输出 `[0,360)` 角度 |
| `0x4135F5F0` Lua 栈检查/错误辅助 | `core_35f5f0_4135f5f0_deobf0.c`，26 行；函数 118 字节，无 pcode error；含 `"stack overflow (%s)"` 与 `-10000` |
| `0x41343B20` context 句柄表查询 | `core_43b20_41343b20_deobf0.c`，15 行；函数 19 字节，无 pcode error；无 patch；`param < 0x41` |
| `0x413341E0` 历史索引修正 | `core_341e0_413341e0_deobf1.c`，28 行；函数 212 字节，无 pcode error；与 `0x41351E00` 同谓词，假时返回 `param_1 - 1` |
| `0x4135F0E0` 历史查找/补齐 | `core_5f0e0_4135f0e0_deobf3.c`，88 行；函数 899 字节，无 pcode error；`ctx+0xEE4` actor cache、`0x38` 记录扫描、调用 `0x41343200` |
| `0x414F2D80` 初始化时间 getter | `core_f2d80_414f2d80_deobf1.c`，75 行；Ghidra 头部 380 字节，无 pcode error；正常路径 `0x413130E0 → 0x414F2A50` |
| `0x413130E0` 实体句柄查询 | `core_130e0_413130e0_deobf1.c`，18 行；函数 168 字节，无 pcode error；调用 `iRam2CF551DC+0x10` |
| `0x414F2A50` 限流/时间策略 | `core_f2a50_414f2a50_deobf2.c`，94 行；函数 706 字节，无 pcode error；调用 `0x414F2760` 与 `0x414E20F0` |
| `0x414F2760` 资源谓词 | `core_f2760_414f2760_deobf2.c`，85 行；函数 647 字节，无 pcode error；4/10 特判 + 对象 `+200` 类型 7/9 判定 |
| `0x41B68FE0` actor/resource 查询 | `core_68fe0_41b68fe0_deobf2.c`，57 行；函数 453 字节，无 pcode error；共享 `_DAT_424B0028`，虚表 `+8` 调用 |
| `0x413353E0` 时间谓词 | `core_353e0_413353e0_deobf0.c`，15 行；函数 37 字节，无 pcode error；`abs(ctx+0xF64 - now) > 5.0f` |
| `0x413F3A40` 反馈缓存 wrapper | `core_f3a40_413f3a40_deobf0.c`，27 行；函数 124 字节，无 pcode error；reason → `entry+0x58`、selection → `+0x8C`、stamp → `+0x4C` |
| `0x4134E630` feedback→姿态/矩阵库应用 | `core_34e630_4134e630_deobf4.c`，624 行；函数 9,635 字节，无 pcode error；25 处 guard；调 `0x413F8870`/`0x413F3A40` 并按结果选五组 `0x600` 间距库 |
| `0x41B68870` 反馈参考向量构造 | `core_68870_41b68870_deobf2.c`，103 行；函数 887 字节，无 pcode error；2 处 guard；table[ctx]+base 三分量相加 |
| `0x41B70930` 上下文 getter | `core_70930_41b70930_deobf0.c`，11 行；函数 7 字节，无 pcode error；无 patch；返回 `[in_ECX+0x9960]` |
| `0x41B73790` 绝对指针 thunk | `core_73790_41b73790_deobf0.c`，18 行；函数 79 字节，无 pcode error；无 patch；调用 0x2831A950 |
| `0x41B74890` 惰性绝对指针 thunk | `core_74890_41b74890_deobf0.c`，22 行；函数 138 字节，无 pcode error；无 patch；调用 0x28301BA0 |
| `0x41B75890` predicted tick 时间换算 | `core_75890_41b75890_deobf1.c`，125 行；函数 1,058 字节，无 pcode error；1 处 guard；返回 `m_nFinalPredictedTick * tick_interval` |
| `0x41B6C600` 绝对指针 thunk | `core_c600_41b6c600_deobf0.c`，18 行；函数 79 字节，无 pcode error；无 patch；调用 0x282DEC40 |
| `0x41575580` 矩阵整体平移 | `core_575580_41575580_deobf0.c`，52 行；函数 259 字节，无 pcode error；无 patch；按原点差调整平移列并同步原点 |
| `0x41B6D100` 上下文 getter | `core_6d100_41b6d100_deobf0.c`，20 行；函数 77 字节，无 pcode error；无 patch；返回 `[ECX+0x299C]` |
| `0x412A6430` vector 越界异常 thunk | `core_2a6430_412a6430_deobf0.c`，14 行；函数 11 字节，无 pcode error；无 patch；消息 `invalid vector subscript` |
| `0x41B65AC0` 视觉角度/碰撞快照构造 | `core_65ac0_41b65ac0_deobf2.c`，423 行；函数 5,344 字节，无 pcode error；11 处 guard；填 0x30 字节快照，含 `m_bIsScoped`/`m_flCollisionChangeOrigin`/`GetVisualAngles` 字段 |
| `0x41B6D170` 视觉角度姿态矩阵修正 | `core_6d170_41b6d170_deobf2.c`，391 行；函数 3,008 字节，无 pcode error；3 处 guard；按 `0x7FF00`/`0x7FD00` 掩码修正 48 字节矩阵平移列，外部回调 `0x28917560` |
| `0x414A5530` per-candidate worker | `core_4a5530_414a5530_deobf2.c`，2084 行；函数 20,024 字节，无 pcode error；48 处 guard；调 `0x41370710`×11、`0x414AB5D0`、`0x4149C740`×3；写 candidate `+0x134` 姿态库索引 |
| `0x413EEF10` 事件哈希派发器 | `core_3eef10_413eef10_deobf0.c`，232 行；函数 914 字节，无 pcode error；无 patch；按 `param_1` 哈希查监听器表并回调 |
| `0x4148BCF0` 五组库反馈/姿态准备 | `core_8bcf0_4148bcf0_deobf1.c`，188 行；函数 1,753 字节，无 pcode error；2 处 guard；按位 0x20/0x80/0x40 条件遍历 5 个 0xC 槽位 |
| `0x4149DFE0` 候选评分/命中组字段填充 | `core_9dfe0_4149dfe0_deobf1.c`，278 行；函数 1,449 字节，无 pcode error；1 处 guard；写 `+0x60/+0x64/+0x68/+0xCB/+0xCC` |
| `0x41478530` 五轮矩阵复制-修正-回写 | `core_78530_41478530_deobf2.c`，79 行；函数 2,854 字节，无 pcode error；4 处 guard；选 5 轮调用 `0x4200C9A0`/`0x41B6D170`/`0x41343D00`，置 `ctx+0x138=1` |
| `0x41343D00` 记录/矩阵向量追加与变换 | `core_343d00_41343d00_deobf0.c`，426 行；函数 1,975 字节，无 pcode error；无 patch；按 0x50 步长扩容并写 3×4 矩阵，调 `0x41575440` |
| `0x413F45C0` 源姿态库选择 | `core_f45c0_413f45c0_deobf0.c`，28 行；函数 59 字节，无 pcode error；无 patch；按 flags 位选 `+0xC0/+0x18C0/+0x30C0/+0x48C0/+0x60C0` |
| `0x413F89C0` 源/目标姿态库选择 | `core_f89c0_413f89c0_deobf0.c`，82 行；函数 176 字节，无 pcode error；无 patch；按 `0x41B8AD90` 分流选 `+0xC0..+0x60C0` 或 `+0x78C0..+0xD8C0` |
| `0x413F77E0` 单矩阵条件标量 | `core_f77e0_413f77e0_deobf2.c`，200 行；函数 1,992 字节，无 pcode error；4 处 guard；`+0x9C==1` 时读 `_DAT_42501CB0[in_ECX]`，否则默认 `_DAT_4205A554` |
| `0x414B5C80` aim_ack `unregistered shot` 发射端 | `core_b5c80_414b5c80_deobf2.c`，346 行；函数 3,228 字节，无 pcode error；2 处 checksum guard；构造 state/weapon_handle/wanted_hitgroup/wanted_damage/backtrack/hitchance/target 后调 `0x413EEF10(0x2B687D4A)` |
| `0x414BB980` aim_ack `player death` 发射端 | `core_bb980_414bb980_deobf2.c`，296 行；函数 2,780 字节，无 pcode error；2 处 checksum guard；state=`player death` |
| `0x414BC540` aim_ack `unregistered shot` 发射端 | `core_bc540_414bc540_deobf3.c`，489 行；函数 4,437 字节，无 pcode error；9 处 guard；state=`unregistered shot` |
| `0x414BE850` aim_ack `death` 发射端 | `core_be850_414be850_deobf2.c`，326 行；函数 3,009 字节，无 pcode error；2 处 checksum guard；state=`death` |
| `0x414B99E0` 向量构造/归一化辅助 | `core_b99e0_414b99e0_deobf3.c`，172 行；函数 1,753 字节，无 pcode error；7 处 patch；读取上下文 3-vector 缩放并归一化，调 `0x413F8AB0`/`0x413FA900`/`0x414BB250`/`0x41575380` |
| `0x414B8160` 按 player/ID 查找条目 | `core_b8160_414b8160_deobf0.c`，38 行；函数 155 字节，无 pcode error；无 patch；按 `in_ECX+0x18`×0x44 查 `_DAT_424B1C98`，比较 `+0x1C` 后调 `0x414BB630` |
| `0x413DA5D0` 0xC 字节记录 vector 插入 | `core_da5d0_413da5d0_deobf0.c`，83 行；函数 367 字节，无 pcode error；无 patch；扩容复制插入并更新 begin/end/capacity |
| `0x41372890` 线段距离与 0x30 记录追加 | `core_72890_41372890_deobf2.c`，195 行；函数 1,073 字节，无 pcode error；4 处 guard；点到线段距离≤阈值时向 `ctx+0x34` 追加 0x30 记录 |
| `0x414BB630` 七参数转发 wrapper | `core_bb630_414bb630_deobf0.c`，10 行；函数 70 字节，无警告；无 patch；调 `0x414C57E0(...)` 后返回 param_1 |
| `0x414BB250` trace/查询执行辅助 | `core_bb250_414bb250_deobf2.c`，163 行；函数 839 字节，无 pcode error；3 处 guard；初始化 0x10001 过滤结构，调 `0x41B68FE0`/`0x41B7FCA0`/`0x4136DF20`/`0x414FE0F0` |
| `0x414C4B20` pending-shot 每 tick 主更新 | `core_c4b20_414c4b20_deobf2.c`，229 行；函数 2,794 字节，无 pcode error；8 处 guard；遍历 64 槽×0x44、更新目标点上下文，调 `0x414C0590` 后清空三组 vector |
| `0x414C57E0` 范围搬移/容器删除辅助 | `core_c57e0_414c57e0_deobf0.c`，170 行；函数 543 字节，无 pcode error；无 patch；按 `param_4/param_7` 重排/删除 vector 区间，调 `0x414C01F0`/`0x414C4420`/`0x41DA7BE5` |
| `0x41372690` 0x30 字节记录 vector 插入 | `core_72690_41372690_deobf0.c`，97 行；函数 418 字节，无任何 WARNING；无 patch；扩容并插入同 `0x41372890` 格式的 0x30 记录 |
| `0x414FE0F0` 0x18 字节 trace 结果追加 | `core_fe0f0_414fe0f0_deobf0.c`，29 行；函数 107 字节，无 pcode error；无 patch；向 `in_ECX+8..0xC` vector 追加 0x18 记录（含时间与 1.0f） |
| `0x414E20F0` tick 修正换算 | `core_e20f0_414e20f0_deobf2.c`，161 行；函数 1,313 字节，无 pcode error；150 槽缓存 + `sv_clockcorrection_msecs` |
| `0x41343200` 历史生成/扩展 | `core_43200_41343200_deobf0.c`，323 行；函数 1,857 字节，无 pcode error；无 patch；绝对期望数量、`0x38` 记录 |
| `0x4146B2E0` 历史步进状态更新 | `core_6b2e0_4146b2e0_deobf4.c`，1257 行；函数 10,648 字节，无 pcode error；11 处 guard；59 次调用/8 目标；`in_ECX[0x1d]` 步计数 |
| `0x4146B100` 向量插值/查询原语 | `core_6b100_4146b100_deobf1.c`，61 行；函数 436 字节，无 pcode error；1 PEB guard；调 `iRam53267404+0x14` |
| `0x41574070` Euler 转三组基向量 | `core_574070_41574070_deobf0.c`，46 行；函数 459 字节，无 pcode error；无 patch；π/180 与 3×sin/cos |
| `0x41371CA0` 因子+修正 wrapper | `core_371ca0_41371ca0_deobf0.c`，14 行；函数 89 字节，无 pcode error；无 patch；`0x41370710` 后接 `0x41370D00` |
| `0x4148C720` 二次预筛入口 | `core_48c720_4148c720_deobf1.c`，70 行；函数 438 字节，无 pcode error；1 处 tail guard；直接以 global+0xF0 为基准调用 `0x41370D00` |
| `0x41370710` 标量因子选择 | `core_370710_41370710_deobf3.c`，105 行；函数 625 字节，无 pcode error；6 处 guard；kind 1..8 缩放 0.5/1.25/0.75/1.0 |
| `0x41348A60` 碰撞/角度选择辅助 | `core_348a60_41348a60_deobf2.c`，398 行；函数 3,754 字节，无 pcode error；7 处 guard；返回 `(abs2<abs1)+1` |
| `0x41B6FF10` actor_active/m_bAlive 谓词 | `core_b6ff10_41b6ff10_deobf2.c`，160 行；函数 1,469 字节，无 pcode error；2 处 guard；`DT_PlayerResource.m_bAlive` 路径 |
| `0x41573730` QAngle 归一化/夹紧 | `core_573730_41573730_deobf0.c`，84 行；函数 439 字节，无 pcode error；无 patch；yaw ±180、pitch ±89、roll ±45 |
| `0x41573C40` 规范化角差 | `core_573c40_41573c40_deobf0.c`，101 行；函数 571 字节，无 pcode error；无 patch；返回 `normalize(param_1-param_2)` |
| `0x42026D1B` float 特殊值分类 | `core_26d1b_42026d1b_deobf0.c`，21 行；函数 78 字节，无 pcode error；无 patch；返回 0/-1/-2/1/2 |
| `0x42031040` 双精度运算包装 | `core_31040_42031040_deobf0.c`，13 行；函数 75 字节，无 pcode error；无 patch；调用 0x420489CB×2 / 0x42050725 / 0x4204884A |
| `0x4202F7D0` 双精度运算包装 | `core_2f7d0_4202f7d0_deobf0.c`，13 行；函数 75 字节，无 pcode error；无 patch；同 0x42031040 调用序列 |
| `0x420489CB` double→x87 加载器 | `core_489cb_420489cb_deobf0.c`，18 行；函数 60 字节，无 pcode error；无 patch；处理 Inf/NaN 扩展精度构造 |
| `0x4204884A` x87 结果/异常归一化 | `core_4884a_4204884a_deobf0.c`，74 行；函数 334 字节，无 pcode error；无 patch；fscale 异常码 3/4/8 与回调 `0x42051423` |
| `0x42048809` 第三个双精度运算包装 | `core_48809_42048809_deobf0.c`，13 行；函数 65 字节，无 pcode error；无 patch；同 0x42031040 调用序列 |
| `0x420483F8` CRT sin(double) 实现 | `core_483f8_420483f8_deobf0.c`，82 行；函数 687 字节，无 pcode error；无 patch；minimax `x - x*P(x^2)` + 范围归约/查表 |
| `0x41335240` 指针向量追加 | `core_35240_41335240_deobf0.c`，19 行；函数 33 字节，无 pcode error；无 patch；满时转 `0x412F0F50` |
| `0x41DA7C5C` cookie 检查/失败处理 | `core_da7c5c_41da7c5c_deobf0.c`，88 行；函数 264 字节，无 pcode error；无 patch；0xC0000409 异常块 |
| `0x414AB5D0` candidate feedback stage | `core_ab5d0_414ab5d0_deobf0.c`，55 行；函数 297 字节，无 pcode error；无 patch；reason 从 `entry+0x58` 复制到 candidate `+0xE4` |
| `0x4134E3E0` 0x38 历史容器 resize/grow | `core_4e3e0_4134e3e0_deobf0.c`，76 行；函数 294 字节，无 pcode error；无 patch；end 推到 `param_1` 条并清零新增尾段 |
| `0x414C3840` 反馈收集器 | `core_c3840_414c3840_deobf2.c`，468 行；函数 2,926 字节，无 pcode error；35° 过滤、环遍历、可选回退与 `0x412F0F50` 追加 |
| `0x413F8870` compact 缓存 wrapper | `core_f8870_413f8870_deobf0.c`，28 行；函数 121 字节，无 pcode error；无 patch；结果 `entry+0x50`，时间戳 `+0x54` |
| `0x412F0F50` 4 字节向量插入 | `core_0f50_412f0f50_deobf0.c`，82 行；函数 316 字节，无 pcode error；无 patch；满输出时调用 |
| `0x414793D0` candidate 预筛阈值 | `core_793d0_414793d0_deobf2.c`，101 行；函数 868 字节，无 pcode error；3 处 guard；距离经 0.002x-0.04 后调用 0x42032780 |
| `0x41B72A10` 预筛本地查询 | `core_b72a10_41b72a10_deobf1.c`，23 行；函数 178 字节，无 pcode error；PEB guard；调用两组 vtable 填充本地结构 |
| `0x41370D00` 阈值/修正计算 | `core_370d00_41370d00_deobf1.c`，175 行；函数 1,860 字节，无 pcode error；m_iArmor/DT_CSPlayerResource 诊断与双段缩放 |
| `0x41B6CF80` 全局状态谓词 | `core_b6cf80_41b6cf80_deobf1.c`，47 行；函数 329 字节，无 pcode error；1 处 guard；`_DAT_4223FE60` + `_DAT_42502B6C` |
| `0x4136CC20` 护甲/头盔资源谓词 | `core_36cc20_4136cc20_deobf2.c`，287 行；函数 3,672 字节，无 pcode error；8 处 guard；param 2/3 时等价 `m_iArmor >= 1` |
| `0x41B6C670` 全局状态 provider | `core_b6c670_41b6c670_deobf0.c`，24 行；函数 132 字节，无 pcode error；无 patch；`_DAT_42515C80` 首 dword |
| `0x41B6C5B0` 对象类型白名单 | `core_b6c5b0_41b6c5b0_deobf0.c`，27 行；函数 74 字节，无 pcode error；类型集合 {9,0x30,0x49,100,0x72,0x99,0x9D} |
| `0x41B6CE80` 间接浮点辅助 | `core_b6ce80_41b6ce80_deobf0.c`，23 行；函数 165 字节，无 pcode error；调用 `_DAT_42515D74` 后返回 XMM0 |
| `0x414AE770` wrapper | `core_wrapper_deobf2.c`，1,077 行；`0x4147A2A0` 调用点 0x414AEDFA |
| `0x414F30C0` gate | 原始字节 58 字节；逐条逻辑见 `CORE_AIMFIRE_4147A2A0_UPDATE_2026-12-31.md` |
| `0x4147A2A0` aim/fire owner | `core_aimfire_deobf10.c`，8,643 行；无 pcode error，candidate builder/selector/pending-shot 各有调用点 |
| `0x41367250` anti-aim owner | `core_antiaim_owner_deobf2.c`，1,904 行；无 pcode error，veto 1 次、inverter leaf 2 次 |
| `0x41365CF0` veto | `core_65cf0_41365cf0_deobf0.c`，60 行；函数 504 字节，无 pcode error；无 patch；token 匹配当前目标时返回 1，否则记录 `drop` 并重置 `+0x2B0=-1` |
| `0x41360E20` inverter leaf | `core_60e20_41360e20_deobf0.c`，165 行；函数 887 字节，无 pcode error；无 patch；配置/角度差/模式值决策，返回 ±60.0 等浮点角度/上限值；owner 第 1613 行用于 min/max，第 1867 行用于写 `+0x2B5 = (result < 0.0)` |
| `0x412EA1B0` vstdlib `RandomSeed` 包装 | `core_2ea1b0_412ea1b0_deobf0.c`，53 行；函数 484 字节，无 pcode error；无 patch；动态解析 `vstdlib.dll!RandomSeed` 并调用 |
| `0x413602B0` vstdlib `RandomInt` 包装 | `core_3602b0_413602b0_deobf0.c`，53 行；函数 500 字节，无 pcode error；无 patch；动态解析 `vstdlib.dll!RandomInt` 并调用 |
| `0x413605B0` 本地玩家到目标 yaw 角 | `core_605b0_413605b0_deobf1.c`，107 行；函数 802 字节，无 pcode error；3 处 guard；调用 `0x413127E0` 后以 `atan2`×弧度转角度写入 `*param_1` |
| `0x41360DE0` anti-aim 配置门控 | `core_60de0_41360de0_deobf0.c`，20 行；函数 61 字节，无 pcode error；无 patch；配置字节非零且 `0x41B8AD90()==0` 时返回 `DAT_424B1C9C!=0 || _DAT_42500660<1` |
| `0x413646F0` 带缓存 yaw/角度计算 | `core_646f0_413646f0_deobf1.c`，122 行；函数 1,027 字节，无 pcode error；4 处 guard；成功时 `*param_1 = atan2(...) * 57.2958`，失败写 `0x7F7FFFFF` |
| `0x4136DC60` 两点射线追踪并截断起点 | `core_6dc60_4136dc60_deobf1.c`，99 行；函数 648 字节，无 pcode error；1 处 guard；调 `0x41B7FCA0` 与 `iRam53267404+0x14`，按命中比例收缩 `param_1` |
| `0x413127E0` 按槽位/全局索引解析目标实体 | `core_127e0_413127e0_deobf5.c`，76 行；函数 1,464 字节，无 pcode error；8 处 patch；解析 `_DAT_4223BEF4`/`_DAT_4223C654` 对象并写 4-dword 描述符 |
| `0x41365040` 目标 handle 解析/trace 辅助 | `core_65040_41365040_deobf2.c`，577 行；函数 2,912 字节，无 pcode error；5 处 guard；调用 `0x4150BE40`/`0x413130E0`/`0x4136DF20`/`0x41B68FE0` 等，写默认 trace 参数 |
| `0x41348940` 150 槽位匹配更新 | `core_348940_41348940_deobf0.c`，21 行；函数 101 字节，无任何 WARNING；无 patch；按 `idx%0x96`×0x6A8 查找 `0x424B4720`，匹配写 `+0x424B4730/+34` |
| `0x414965B0` 异常/失败路径 thunk | `core_4965b0_414965b0_deobf0.c`，24 行；函数 51 字节，无 pcode error；无 patch；调用 `0x4200A118` 后 `swi(3)` |
| `0x41494F90` 17 参数日志包装 | `core_494f90_41494f90_deobf0.c`，67 行；函数 236 字节，无任何 WARNING；无 patch；将 17 参数写入栈结构并调 `0x41479120` |
| `0x4149E5F0` 5 组 vector 清理 | `core_49e5f0_4149e5f0_deobf0.c`，54 行；函数 396 字节，无任何 WARNING；无 patch；释放 `+0xF8/+0x104/+0x110/+0x11C/+0x128` 五组缓冲区并清零 |
| `0x41427FA0` 两个 Euler 角差值/上限 | `core_427fa0_41427fa0_deobf1.c`，206 行；函数 941 字节，无 pcode error；2 处 guard；两次调 `0x41574070` 生成基向量并归一化，写 `param_1+0x24/+0x28` |
| `0x41477AF0` 0x170 字节候选选择器 | `core_477af0_41477af0_deobf1.c`，313 行；函数 2,034 字节，无 pcode error；3 处 guard；遍历 `count=(end-begin)/0x170` 条记录，返回选中指针 |
| `0x4139CBE0` 条件浮点取值辅助 | `core_39cbe0_4139cbe0_deobf1.c`，222 行；函数 2,447 字节，无 pcode error；8 处 guard；按 `param_3`/`param_2+200` 分支读取 `_DAT_424B0028[param_1]` 与 `param_2+0x148` 浮点 |
| `0x4137D0D0` 对象快照记录追加 | `core_37d0d0_4137d0d0_deobf1.c`，97 行；函数 753 字节，无 pcode error；1 处 guard；校验 3-float 向量后创建 0x1ED4 记录、复制姿态矩阵并写时间戳 |
| `0x41493C80` 候选构建/筛选器 | `core_493c80_41493c80_deobf3.c`，307 行；函数 3,109 字节，无 pcode error；9 处修复；遍历 0x170 记录，清理无效项并返回是否还有候选 |
| `0x413F4D70` 姿态/矩阵数据同步 | `core_3f4d70_413f4d70_deobf2.c`，447 行；函数 6,240 字节，无 pcode error；10 处 guard；写 0x48 描述表标志，解析多张轨迹/对象表，末尾按 `count*0x30` 复制姿态矩阵 |
| `0x4149EC50` 4 字节元素 vector 重分配 | `core_49ec50_4149ec50_deobf0.c`，62 行；函数 207 字节，无任何 WARNING；无 patch；按新数量*4 分配/拷贝/释放 |
| `0x414950C0` 0x170 候选记录 move/copy | `core_4950c0_414950c0_deobf0.c`，180 行；函数 541 字节，无任何 WARNING；无 patch；拷贝 0x13C 字节并清零源，调 `0x4149DE20` |
| `0x414AE650` 0x170 元素 vector 扩容 | `core_4ae650_414ae650_deobf0.c`，77 行；函数 287 字节，无任何 WARNING；无 patch；按 count*0x170 分配、搬移、清理旧记录 |
| `0x41494D80` 0x170 记录并行调度 | `core_494d80_41494d80_deobf1.c`，158 行；函数 438 字节，无 pcode error；1 处 guard；按并发度单线程/多线程处理记录，含绝对调用 `0xbfc8f2c8` |
| `0x413F9DD0` 时间/全局基址 getter | `core_3f9dd0_413f9dd0_deobf0.c`，17 行；函数 35 字节，无 pcode error；无 patch；按两个全局开关选择 `0x4250097C`/`0x424F4B7C`，加 `_DAT_424B1C74` |
| `0x413FE710` 历史环条目有效性谓词 | `core_3fe710_413fe710_deobf0.c`，29 行；函数 88 字节，无任何 WARNING；无 patch；检查当前/下一条目 `+0x80&1`、`+0xB1&8`、`+0xA7` 等 |
| `0x414AC590` 配置索引/位标志选择 | `core_4ac590_414ac590_deobf0.c`，38 行；函数 154 字节，无 pcode error；无 patch；按 `uVar3*0x4B8` 定位配置块并取 bit 标志 |
| `0x414B8100` 按 ID 删除 pending-shot | `core_4b8100_414b8100_deobf0.c`，22 行；函数 83 字节，无任何 WARNING；无 patch；按 0xF1A0 步长查找 `+0x1C==param_1` 记录并前移删除 |
| `0x414A4DA0` 候选记录字段摘要/序列化 | `core_4a4da0_414a4da0_deobf0.c`，33 行；函数 270 字节，无 pcode error；无 patch；经 `0x41B876B0` 序列化 +4..+0x46 字段 |
| `0x414B2930` 4 字节元素并行调度 | `core_4b2930_414b2930_deobf1.c`，139 行；函数 377 字节，无 pcode error；1 处 guard；按 `_DAT_425008FC` 并发度串行/并行处理 4 字节元素 |
| `0x413F6B40` 最近 tick 搜索辅助 | `core_3f6b40_413f6b40_deobf1.c`，63 行；函数 471 字节，无 pcode error；1 处 guard；按 tick_interval 上下扫描最近满足 `_DAT_4205A9FC` 的 tick，更新 `*param_1` |
| `0x413A0E90` 目标/快照字段更新 | `core_3a0e90_413a0e90_deobf2.c`，88 行；函数 738 字节，无 pcode error；3 处 guard；按目标/类别条件写 `+0xE4/+0xE8/+0xEC/+0xF0` |
| `0x4149FB10` 二维量阈值/配置谓词 | `core_49fb10_4149fb10_deobf2.c`，144 行；函数 1,268 字节，无 pcode error；6 处 guard；按配置位与表项对 `sqrt(x^2+y^2)` 做双阈值比较 |
| `0x412A53C0` RandomFloat 动态解析包装 | `core_2a53c0_412a53c0_deobf0.c`，54 行；函数 535 字节，无 pcode error；无 patch；解析 `vstdlib.dll!RandomFloat` 并转发两个参数 |
| `0x412AF300` 失败/终止 thunk | `core_2af300_412af300_deobf0.c`，14 行；函数 11 字节，无任何 WARNING；无 patch；调 `0x41DA8D0D(0x4217783F)` 后 `swi(3)` |
| `0x41B6DDC0` 实体类别谓词（0x1F） | `core_b6ddc0_41b6ddc0_deobf1.c`，58 行；函数 340 字节，无 pcode error；1 处 guard；类别==0x1F 返回 false，否则检查 `+200==0` |
| `0x41B705A0` 实体半径/近邻谓词 | `core_b705a0_41b705a0_deobf1.c`，85 行；函数 465 字节，无 pcode error；2 处 guard；遍历实体数组并按表标志过滤，比较二维距离平方 `<=_DAT_420EF268` |
| `0x41B70940` 实体信息字节指针 getter | `core_b70940_41b70940_deobf0.c`，36 行；函数 183 字节，无 pcode error；无 patch；懒解析 `0x42515CC4` 表，返回 `(idx|1)+base` |
| `0x41B71CF0` 对象字段 getter | `core_b71cf0_41b71cf0_deobf0.c`，20 行；函数 78 字节，无 pcode error；无 patch；返回 `*(byte*)(in_ECX+0x32B5)` |
| `0x41B73A30` 全局管理器指针 getter | `core_b73a30_41b73a30_deobf0.c`，14 行；函数 15 字节，无 pcode error；无 patch；`_DAT_4223FE60` 为空返回 0，否则解引用 |
| `0x41304340` 表驱动二维变换/衰减 | `core_304340_41304340_deobf2.c`，111 行；函数 912 字节，无 pcode error；2 处 guard；类别 0x1C 触发阈值衰减，再按 0x18 表做二维线性组合 |
| `0x414969C0` 表标志分支/三元组输出 | `core_4969c0_414969c0_deobf2.c`，90 行；函数 795 字节，无 pcode error；4 处 guard；表项 bit0 为 0 时从快照/全局三元组取值并调 `0x414A5130`，否则返回配置位谓词 |
| `0x4148C480` 索引/偏移修正辅助 | `core_48c480_4148c480_deobf2.c`，82 行；函数 563 字节，无 pcode error；2 处 guard；结合 16 槽环历史与 tick/命令计数修正索引并调 `0x414E20F0` |
| `0x414134A0` 双外部接口+实体表谓词 | `core_4134a0_414134a0_deobf2.c`，72 行；函数 986 字节，无 pcode error；6 处 guard；调用 `0x28F362E0/+0x34`、`0x28F36348/+0x34` 两个接口并与 `0x42502B6C` 表项取 AND |
| `0x41361E20` 目标点吸引/角度平滑更新 | `core_361e20_41361e20_deobf1.c`，324 行；函数 2,454 字节，无 pcode error；8 处 guard；对目标点做半径吸引/排斥插值，按距离/速度调制并做角度限幅/回绕，最后调 `0x41575490` |
| `0x41365EF0` 回合/拆弹条件与接口谓词门控 | `core_365ef0_41365ef0_deobf1.c`，196 行；函数 1,794 字节，无 pcode error；7 处 guard；含 `mp_c4_cannot_be_defused` 字符串与接口谓词，中段有未清理 `in/out` 混淆块 |
| `0x41495850` 150 槽快照表检索/选择 | `core_495850_41495850_deobf3.c`，199 行；函数 1,939 字节，无 pcode error；8 处 guard/垃圾路径；在 `0x424F7E98` 的 0x98 步长环中按 tick/实体类别/时间筛选记录，返回索引 |
| `0x414B2B20` 大型候选/回溯与角度输出 | `core_4b2b20_414b2b20_deobf4.c`，576 行；函数 4,590 字节，无 pcode error；16 处 guard/垃圾路径；对实体记录外推/回溯，结合配置/类别/距离生成角度并写入 `param_1` |
| `0x41B6ABD0` 实体标志谓词 | `core_b6abd0_41b6abd0_deobf1.c`，47 行；函数 333 字节，无 pcode error；1 处 guard；按 `_DAT_4223FE60` 与 `0x42500C00` 表字节返回布尔 |
| `0x41B77FF0` 两级容器查找 | `core_b77ff0_41b77ff0_deobf0.c`，47 行；函数 136 字节，无任何 WARNING；无 patch；在两组 20 字节记录及其子数组中查找 `(param_1,param_2)` 并返回 value |
| `0x414CD770` 实体运行状态/快照初始化 | `core_4cd770_414cd770_deobf1.c`，367 行；函数 2,631 字节，无 pcode error；4 处 guard；复制 `0x66A47C54` 表与 `0xBF9A8BCF` 表的多块 16 字节状态，诊断含 `DT_BaseAnimating`/`m_Collision`/`m_pStudioHdr` |
| `0x4148F830` 历史验证与候选综合谓词 | `core_48f830_4148f830_deobf2.c`，463 行；函数 3,655 字节，无 pcode error；10 处 guard/PEB；检查实体、150 槽历史表、并行回调与阈值后返回布尔 |
| `0x41395030` 实体状态变化分发/缓存更新 | `core_395030_41395030_deobf4.c`，237 行；函数 3,512 字节，无 pcode error/jumptable 警告；27 处 guard/垃圾路径；比较状态差异、调用外部接口、更新全局映射与时间戳 |
| `0x414A0210` 目标/速度向量计算与状态更新 | `core_4a0210_414a0210_deobf1.c`，770 行；函数 7,358 字节，无 pcode error；30 处 guard/PEB；几何/速度向量计算并调 `0x41395030` 写回状态 |
| `0x414A2530` 候选资格/配置判定 | `core_4a2530_414a2530_deobf3.c`，677 行；函数 8,267 字节，无 pcode error/jumptable 警告；32 处修复（含 2 个 near ja、2 个 CPUID 不透明谓词）；实体/配置多级判定返回 byte |
| `0x41491640` 状态评估与缓存更新 | `core_491640_41491640_deobf2.c`，763 行；函数 7,384 字节，无 pcode error；31 处 guard；读 16 张表并写 `0x42505280/527C/52B0/52B4` 状态 |
| `0x4148CAE0` 候选并行处理/目标选择入口 | `core_48cae0_4148cae0_deobf3.c`，533 行；函数 5,868 字节，无 pcode error；17 处修复；串接 `0x41494D80`/`0x41477AF0`/`0x4149B660`/`0x414B2930` 等 0x170 候选链 |
| `0x41399C10` 150 槽快照字段提取/缓存写入 | `core_399c10_41399c10_deobf1.c`，548 行；函数 8,019 字节，无 pcode error；21 处修复；解码 `m_bIsScoped`、`m_flCollisionChangeTime`、`m_flCollisionChangeOrigin`、`m_vecLastPositionAtFullCrouchSpeed` 并写多张缓存表 |
| `0x413FA900` 姿态矩阵/骨骼访问器变换 | `core_3fa900_413fa900_deobf1.c`，899 行；函数 11,300 字节，无 pcode error；15 处 guard；按 `m_BoneAccessor`/`m_pStudioHdr`/`DT_BaseAnimating` 数据变换姿态矩阵并写 `0x2914` 矩阵库 |
| `0x414C5BE0` 姿态矩阵批处理/快照更新 | `core_4c5be0_414c5be0_deobf4.c`，876 行；函数 23,236 字节，无 pcode error/overlap/jumptable；18 处修复；批量变换 3×4 矩阵、调 `0x41B65AC0`/`0x41B6D170`/`0x41B74890` 并写多张缓存表 |
| `0x415A4C60` anti-aim drop 记录/token 写入 | `core_5a4c60_415a4c60_deobf2.c`，95 行；函数 533 字节，无 pcode error/overlap；2 处修复；匹配 `"drop"` 后写 `*(ctx+0x2B0)=*(0x4223F428+0x4D2C)`；对应 Neverlose-Blue `record_anti_aim_drop` |
| `0x41366D60` anti-aim 150 槽历史门控 | `core_366d60_41366d60_deobf1.c`，131 行；函数 1,112 字节，无 pcode error；2 处 guard；扫描 `0x424F7E98` 150×0x98 环表，匹配 `history_gate` |
| `0x41B70A30` 候选 relation/mode/property 谓词 | `core_b70a30_41b70a30_deobf1.c`，297 行；函数 3,929 字节，无 pcode error；8 处修复；含 `DT_PlayerResource`/`m_iTeam` 诊断，匹配 Neverlose-Blue candidate relation 41B70A30 |
| `0x4200CF20` 内存填充（memset 类） | `core_00cf20_4200cf20_deobf0.c`，121 行；函数 346 字节，无任何 WARNING；无 patch；按字节广播走 SIMD/分块填充 |
| `0x41B71CA0` 对象字段 getter `+0x2990` | `core_b71ca0_41b71ca0_deobf0.c`，20 行；函数 77 字节，无 pcode error；无 patch；返回 `*(dword*)(in_ECX+0x2990)` |
| `0x41B756D0` 实体类别谓词（0x1F，默认真） | `core_b756d0_41b756d0_deobf1.c`，50 行；函数 338 字节，无 pcode error；1 处 guard；`0x41B68FE0()+200` 范围与类别表 `==0x1F` 判定 |
| `0x41B6C700` m_nForceBone/骨骼访问器平滑 | `core_b6c700_41b6c700_deobf1.c`，179 行；函数 1,533 字节，无 pcode error；3 处 guard；解码 `m_nForceBone`/`DT_BaseAnimating`/`m_BoneAccessor`，平滑插值写 `param_2+8` |
| `0x4149C740` 普通点计算器 | `core_49c740_4149c740_deobf1.c`，836 行；函数 5,456 字节，无 pcode error；6 处 guard；SIMD 基/128 样本掩码、双 option 路径与几何/pose/scale 子步骤；对应 Neverlose-Blue point_calculator |
| `0x4149E790` 候选结果归约器 | `core_49e790_4149e790_deobf0.c`，291 行；函数 1,187 字节，无 pcode error；无 patch；按配置/标志条件累计加权得分并写输出 |
| `0x415DBE40` anti-aim drop 环境谓词 | `core_5dbe40_415dbe40_deobf1.c`，84 行；函数 1,067 字节，无 pcode error/jumptable；7 处修复；目标类别/接口/`0x41B68FE0+200` 检查，供 drop recorder 写 token 前门控 |
| `0x41496DB0` 大型 combat/aimfire 状态协调器 | `core_496db0_41496db0_deobf4.c`，1,269 行；函数 15,605 字节，无 pcode error/jumptable；54 处修复；串联目标解析、姿态/骨骼矩阵、m_nForceBone、tick 搜索与发布字节更新 |
| `0x41342820` 0x10 元素 vector 预留/扩容 | `core_342820_41342820_deobf0.c`，56 行；函数 274 字节，无 pcode error；无 patch；按 max(2C,N) 扩容、复制、清零并释放旧块 |
| `0x41346890` 失败/终止 thunk | `core_346890_41346890_deobf0.c`，14 行；函数 11 字节，无 pcode error；调用 `0x41DA8D0D(0x42178811)` 后 `swi(3)` |
| `0x413F6D50` 时间窗口/资格谓词 | `core_3f6d50_413f6d50_deobf0.c`，24 行；函数 65 字节，无 pcode error；比较 `+0x40/+0x84` 与全局时间基准 |
| `0x41473900` 0x170 记录 vector 析构/释放 | `core_473900_41473900_deobf0.c`，42 行；函数 121 字节，无 pcode error；遍历 0x170 记录调用 `0x4149E5F0` 并释放缓冲 |
| `0x4148E5A0` 0x170 记录搬移/移动构造 | `core_48e5a0_4148e5a0_deobf0.c`，78 行；函数 577 字节，无 pcode error；复制 0xF8 字节并逐组转移/清零指针字段 |
| `0x4148EC00` Peek 资格/参数计算 | `core_48ec00_4148ec00_deobf2.c`，182 行；函数 1,223 字节，无 pcode error；4 处 guard；对应 FemboyLose `PeekAddress` |
| `0x4149ED20` Scale 缩放入口 | `core_49ed20_4149ed20_deobf0.c`，107 行；函数 911 字节，无 pcode error；无 patch；对应 FemboyLose `ScaleEntryAddress` |
| `0x414A5130` 参数阈值/几何谓词 | `core_4a5130_414a5130_deobf1.c`，29 行；函数 338 字节，无 pcode error；2 处 PEB 内层 `je`；比较参数与 `sqrt(f)*常量` 平方 |
| `0x414B27A0` 几何/姿态计算辅助 | `core_4b27a0_414b27a0_deobf1.c`，102 行；函数 359 字节，无 pcode error；1 处 guard；调用 `0x413F77E0`/`0x414F62C0` |
| `0x414B4D50` pending-shot 活跃谓词 | `core_4b4d50_414b4d50_deobf0.c`，42 行；函数 144 字节，无 pcode error；无调用；遍历 0xF1A0 记录按 `_DAT_424F4B18` 比较 |
| `0x41575440` 3×4 矩阵列写入辅助 | `core_575440_41575440_deobf0.c`，12 行；函数 44 字节，无 pcode error；无调用；按 param_3 列写三行 |
| `0x41B89240` 两级属性查找辅助 | `core_b89240_41b89240_deobf0.c`，39 行；函数 152 字节，无 pcode error；无调用；在 pair 数组/后续数组中查 key 并返回值 |
| `0x4136DF20` Point scalar（`fc_point_scalar`） | `core_36df20_4136df20_deobf1.c`，509 行；函数 4,525 字节，无 pcode error；4 处修复；alternate actor-center trace、可选 adjustment，调用 `0x4136F1D0`/`0x4136FFA0`/`0x41370710`/`0x41370D00`/`0x41371D00`/`0x413724B0` |
| `0x4136F1D0` Without-target trace（`fc_scalar_trace` secondary） | `core_36f1d0_4136f1d0_deobf3.c`，347 行；函数 3,209 字节，无 pcode error；8 处修复；实体 clipping loop，调用 `0x41B6FF10`、`0x41BC0660` |
| `0x4136FFA0` Primary trace（`fc_scalar_trace` primary） | `core_36ffa0_4136ffa0_deobf1.c`，44 行；函数 312 字节，无 pcode error；1 处有效 PEB 内层 `je`；栈上构造 trace 并调用接口 `+0x14` |
| `0x413715B0` Exit finding（`fc_point_scalar_exit`） | `core_3715b0_413715b0_deobf1.c`，191 行；函数 1,609 字节，无 pcode error；2 处 PEB 内层 `je`；普通 exit-finder 循环，调用 Primary trace 与 `0x41B7FCA0` |
| `0x41371D00` Scalar loss（`fc_point_scalar_loss`） | `core_371d00_41371d00_deobf1.c`，233 行；Ghidra 函数 1,462 字节（Blue 选中指令字节 1,765），无 pcode error；4 处 PEB 内层 `je`；material/exit policy 与候选关系 |
| `0x413724B0` Target/point gate（`fc_point_scalar_target_gate`） | `core_3724b0_413724b0_deobf0.c`，77 行；函数 450 字节，无 pcode error；无 patch；距离/标志门控并调用 `0x42032780` |
| `0x4149C000` Candidate population body（252 rows） | `core_49c000_4149c000_deobf0.c`，200 行；函数 1,024 字节，无 pcode error；无 patch；几何前缀、入口 token/center/distance/angular metric/mode 与 history/window/flag 策略 |
| `0x414B4220` Candidate entry collection/filtering（349 rows） | `core_4b4220_414b4220_deobf1.c`，271 行；函数 1,551 字节，无 pcode error；1 处 guard；interval selection、retry、filtering、ownership |
| `0x4149F8D0` Fast history selection/displacement（157 rows） | `core_49f8d0_4149f8d0_deobf1.c`，108 行；函数 531 字节，无 pcode error；2 处 guard；fast gate/历史索引/距离门限，调用 `0x413F9E00`×2 |
| `0x414A5310` Windowed ring collection（135 rows） | `core_4a5310_414a5310_deobf1.c`，93 行；函数 452 字节，无 pcode error；1 处 guard；遍历 ring 槽并调用 window helper `0x41400BF0` |
| `0x41494A40` Successive minimum-distance filter（131 rows） | `core_494a40_41494a40_deobf1.c`，105 行；函数 667 字节，无 pcode error；2 处 guard；4-slot ring、严格距离改进筛选 |
| `0x41496430` Fallback selection/latest append（102 rows） | `core_496430_41496430_deobf1.c`，69 行；函数 319 字节，无 pcode error；1 处 guard；fallback predicate 与最新 entry 追加 |
| `0x414AB700` Ordinary clone/filter/ordered output（561 rows） | `core_4ab700_414ab700_deobf1.c`，360 行；函数 2,797 字节，无 pcode error；2 处 guard；geometry-bank 选择、窗口过滤、pointer growth 与复制 |
| `0x414F21D0` Interval condition（20 rows） | `core_4f21d0_414f21d0_deobf0.c`，20 行；函数 84 字节，无 pcode error；无 patch；全局区间的多字节条件 |
| `0x414961E0` Fallback predicate/window call（82 rows） | `core_4961e0_414961e0_deobf0.c`，85 行；函数 518 字节，无 pcode error；无 patch；SEH 包装并调用 `0x41400BF0` |
| `0x414AE530` Pointer-vector resize（100 rows） | `core_4ae530_414ae530_deobf0.c`，71 行；函数 286 字节，无 pcode error；无 patch；4 字节元素、1.5 倍容量、对齐分配与复制/释放 |
| `0x413F9580` History reverse/ring search（498 rows） | `core_3f9580_413f9580_deobf1.c`，289 行；函数 2,039 字节，无 pcode error；1 处 PEB 内层 `je`；反向/ring 搜索与状态发布 |
| `0x413F9E00` History selection/correction/rotation（555 rows） | `core_3f9e00_413f9e00_deobf1.c`，298 行；函数 2,730 字节，无 pcode error；1 处尾部 guard；entry 准备、矩阵调整、angular delta 与复制 |
| `0x41400BF0` Ordinary window helper（120 rows） | `core_400bf0_41400bf0_deobf1.c`，75 行；函数 445 字节，无 pcode error；1 处 PEB 内层 `je`；fast gate、时间/interval 计算与 window 比较 |
| `0x4148B3B0` Record init/metadata gates（305 rows） | `core_48b3b0_4148b3b0_deobf2.c`，280 行；函数 2,020 字节，无 pcode error；3 处 guard；0x170 记录初始化、metadata/index/property 写入 |
| `0x4149B660` Candidate constructor（411 rows） | `core_49b660_4149b660_deobf3.c`，272 行；函数 2,127 字节，无 pcode error；4 处 guard；调用 `0x414B4220`、`0x4149C000`、`0x4148B3B0`、`0x414A4EC0` |
| `0x414A4EC0` Growth/insertion/record moves（169 rows） | `core_4a4ec0_414a4ec0_deobf0.c`，166 行；函数 601 字节，无 pcode error；无 patch；0x170 记录插入、搬移、析构与 vector 发布 |
| `0x413F4620` Special translation/rotation wrapper（23 rows） | `core_3f4620_413f4620_deobf0.c`，22 行；函数 103 字节，无 pcode error；无 patch；向矩阵平移列加向量后调用 `0x413F4A00` |
| `0x413F4A00` Matrix adjustment（201 rows） | `core_3f4a00_413f4a00_deobf0.c`，119 行；函数 853 字节，无 pcode error；无 patch；float 分类、fmod 归一化、3×4 旋转矩阵构造与乘法 |
| `0x412A6C90` Point sample bank initializer（561 rows） | `core_2a6c90_412a6c90_deobf1.c`，172 行；函数 1,167 字节，无 pcode error；1 处 PEB 内层 `je`；256×24 sample rows |
| `0x41478390` Default point insertion/vector growth（136 rows） | `core_478390_41478390_deobf0.c`，108 行；函数 405 字节，无 pcode error；无 patch；0x50 字节点初始化与 vector growth |
| `0x41490890` Point policy adjustment | `core_490890_41490890_deobf0.c`，379 行；函数 1,788 字节，无 pcode error；无 patch；调用 `0x414F62C0`×5 |
| `0x41490FA0` Reference-driven point generation（404 rows） | `core_490fa0_41490fa0_deobf0.c`，303 行；Ghidra 首段 287 字节（CSV body 到 `0x4149162E`）；无 patch；scale policy + `0x41478390`×2 |
| `0x41495330` Transformed-box point generation（251 rows） | `core_495330_41495330_deobf0.c`，215 行；Ghidra 首段 442 字节（CSV body 到 `0x41495733`）；无 patch；`0x41478390`×3 |
| `0x4149C450` Endpoint point generation（154 rows） | `core_49c450_4149c450_deobf0.c`，192 行；Ghidra 首段 255 字节（CSV body 到 `0x4149C6A3`）；无 patch；`0x41478390`×3 |
| `0x4149F0B0` Capsule helper（493-row arithmetic） | `core_49f0b0_4149f0b0_deobf0.c`，220 行；函数 2,071 字节，无 pcode error；无 patch；SSE capsule/ray 几何 |
| `0x414AC630` Capsule-point generation（645 rows） | `core_4ac630_414ac630_deobf0.c`，647 行；Ghidra 首段 294 字节（CSV body 到 `0x414AD22C`）；无 patch；调用 `0x4149F0B0`×6 |
| `0x414B3FC0` Worker collision probe helper（138 rows） | `core_4b3fc0_414b3fc0_deobf1.c`，71 行；函数 555 字节，无 pcode error；1 处 PEB 内层 `je`；Ray 构造、env 0x20、mask 0x0201400B |
| `0x414F2240` Candidate worker condition（26 rows） | `core_4f2240_414f2240_deobf0.c`，23 行；函数 111 字节，无 pcode error；无 patch；profile 偏移 byte 组合与 type==2 判定 |
| `0x414F3560` Primitive ray helper | `core_4f3560_414f3560_deobf0.c`，173 行；函数 834 字节，无 pcode error；无 patch；调用 `0x4149F0B0` |
| `0x414F62C0` Point-ray test | `core_4f62c0_414f62c0_deobf0.c`，143 行；函数 780 字节，无 pcode error；无 patch；调用 `0x414F3560`×2 |
| `0x4148EB00` Nested four-vector destruction（76 rows） | `core_48eb00_4148eb00_deobf0.c`，41 行；函数 247 字节，无 pcode error；无 patch；逆序释放 4 个子 vector |
| `0x4149DE20` Nested four-vector move assignment（118 rows） | `core_49de20_4149de20_deobf0.c`，70 行；函数 418 字节，无 pcode error；无 patch；释放旧目标并转移/清空源三字段 |
| `0x414AB0B0` Eligibility gates/raw return（91 rows） | `core_4ab0b0_414ab0b0_deobf2.c`，102 行；函数 995 字节，无 pcode error；5 处 guard/junk 修复；virtual/property/relation/flag 门控 |
| `0x415730C0` Translated matrix（107 rows） | `core_5730c0_415730c0_deobf0.c`，48 行；函数 487 字节，无 pcode error；无 patch；Euler→3×4 rotation + 平移列 |
| `0x41573520` Angles to matrix（98 rows） | `core_573520_41573520_deobf0.c`，45 行；函数 449 字节，无 pcode error；无 patch；Euler→3×4 rotation（平移 0） |
| `0x41574990` Matrix to angles（82 rows） | `core_574990_41574990_deobf0.c`，41 行；函数 374 字节，无 pcode error；无 patch；atan2/sqrt 提取 pitch/yaw/roll |
| `0x412A25C0` Pointer-vector destruction（27 rows） | `core_2a25c0_412a25c0_deobf0.c`，34 行；函数 77 字节，无 pcode error；无 patch；处理 0xFFF 边界、header+0x23 与释放后清零 |
| `0x41394770` Callback-result cleanup | `core_394770_41394770_deobf0.c`，42 行；函数 114 字节，无 pcode error；无 patch；调用 `0x41DB9040`×3、`0x41DB9050`、`0x41DB9110` |
| `0x41927920` Member-registration visitor | `core_927920_41927920_deobf0.c`，55 行；函数 310 字节，无 pcode error；无 patch；0x10000/0x8000000 metatable 与 `__gc` 回调分支 |
| `0x41A241F0` Selector-1 writer descriptor | `core_a241f0_41a241f0_deobf0.c`，37 行；函数 209 字节，无 pcode error；无 patch；lazy-once 后返回 `0x425114D4` |
| `0x41A39380` Wider writer registrar（6 variants） | `core_a39380_41a39380_deobf0.c`，255 行；函数 1,513 字节，无 pcode error；无 patch；76 次调用、29 个唯一目标 |
| `0x41B7FCA0` Filter constructor（11 rows） | `core_b7fca0_41b7fca0_deobf0.c`，15 行；函数 34 字节，无 pcode error；无 patch；vtable `0x4206D2C4` + 3 个参数 |
| `0x41B89800` Property lookup outer（31 rows） | `core_b89800_41b89800_deobf0.c`，24 行；函数 65 字节，无 pcode error；无 patch；遍历 stride 0x2C 并调用递归 child `0x41B89240` |
| `0x41DA7C6A` TLS epoch wait/acquire | `core_da7c6a_41da7c6a_deobf0.c`，27 行；函数 79 字节，无 pcode error；无 patch；`0x4251853C` 锁、TLS `+8` epoch、`0x41DA7D35` 等待 |
| `0x41DA7CE4` TLS epoch publish | `core_da7ce4_41da7ce4_deobf0.c`，19 行；函数 81 字节，无 pcode error；无 patch；递增 `_DAT_422626EC` 并发布到 `*param_1`/TLS |
| `0x41DA7E70` Candidate stack probe（19 rows） | `core_da7e70_41da7e70_deobf0.c`，20 行；函数 43 字节，无 pcode error；无 patch；向下按 0x400 页探栈并触碰目标页 |
| `0x41E02A10` Math exception frame（21 instr / 69 bytes） | `core_e02a10_41e02a10_deobf0.c`，27 行；函数 69 字节，无 pcode error；无 patch；仅保留 spacebase/global overlap 警告；7 PUSH/checked RET0 |
| `0x412A24C0` C++ throw helper | `core_2a24c0_412a24c0_deobf0.c`，24 行；函数 51 字节，无 pcode error；无 patch；调 `0x4200A118` 抛 `0x4205A0C0`/`0x42178D1F` |
| `0x412A3500` No-return 终止 thunk | `core_2a3500_412a3500_deobf0.c`，14 行；函数 11 字节，无 pcode error；无 patch；调 `0x41DA8CED(0x42178DDD)` 后 `swi(3)` |
| `0x4200A118` MSVC C++ exception helper | `core_00a118_4200a118_deobf0.c`，37 行；函数 108 字节，无 pcode error；无 patch；异常类型位 0x10/8、`0x19930520`/`0x1994000`、raise `0xE06D7363` |
| `0x42028CEF` Fastfail/terminate helper | `core_028cef_42028cef_deobf0.c`，15 行；函数 29 字节，无 pcode error；无 patch；调 `0x42028F2E`、`0x42028D0C` 后 `swi(3)` |
| `0x41DA7B7C` Allocator/cookie wrapper | `core_da7b7c_41da7b7c_deobf0.c`，39 行；函数 106 字节，无 pcode error；无 patch；5 个内部目标 + `0x4200A118`×2 |
| `0x41DA7BE5` Deallocator thunk | `core_da7be5_41da7be5_deobf0.c`，10 行；函数 14 字节，无 pcode error；无 patch；转发 `0x41DA7BE0` |
| `0x41DA7BF3` Aligned deallocator thunk | `core_da7bf3_41da7bf3_deobf0.c`，10 行；函数 18 字节，无 pcode error；无 patch；转发 `0x41DA7C05(param_1,param_3)` |
| `0x41DA7E9B` Lock/runtime helper | `core_da7e9b_41da7e9b_deobf0.c`，12 行；函数 21 字节，无 pcode error；无 patch；`0x41DA7EB0` 后返回 0/-1 |
| `0x41DA8AFC` Runtime init/terminate helper | `core_da8afc_41da8afc_deobf0.c`，18 行；函数 53 字节，无 pcode error；无 patch；表 `0x420F2EC8`/`0x420F2EE4` + `0x41DA8B31`/`0x41DA8B37`/`0x4200A118` |
| `0x41DA8D0D` Terminal error helper | `core_da8d0d_41da8d0d_deobf0.c`，16 行；函数 32 字节，无 pcode error；无 patch；调 `0x41DA8E3D`、`0x4200A118(...,0x42231F3C)` 后 `swi(3)` |
| `0x41DAA472` Forwarding wrapper | `core_daa472_41daa472_deobf0.c`，10 行；函数 17 字节，无 pcode error；无 patch；调 `0x41DAA4E5(param_1,0)` |
| `0x41DAA4A4` Refcount release | `core_daa4a4_41daa4a4_deobf0.c`，19 行；函数 30 字节，无 pcode error；无 patch；递减 `+0x2C`，归零写 `+0x28=-1` 并释放 `+8` |
| `0x41DAC0C0` Lua/runtime error helper | `core_dac0c0_41dac0c0_deobf0.c`，16 行；函数 32 字节，无 pcode error；无 patch；调 `0x41E04AB0`、`0x41DABA70` 后 `swi(3)` |
| `0x41DB9040` Stack slot/count getter | `core_db9040_41db9040_deobf0.c`，9 行；函数 14 字节，无 pcode error；无 patch；返回 `(end-begin)>>3` |
| `0x41DB91F0` Lua stack check/grow | `core_db91f0_41db91f0_deobf0.c`，16 行；函数 71 字节，无 pcode error；无 patch；拒绝 >8000，必要时 `0x41DBE1C0` 扩容 |
| `0x41DB9E10` Lua table/stack helper | `core_db9e10_41db9e10_deobf0.c`，39 行；函数 157 字节，无 pcode error；无 patch；调 `0x41B91289`、`0x41DBA520`、`0x41E035F0`、`0x41E08700` |
| `0x41DBD620` Lua stack/record adjust helper | `core_dbd620_41dbd620_deobf0.c`，21 行；函数 84 字节，无 pcode error；无 patch；调 `0x41DB9040`、`0x41DB97F0`、`0x41DB9B80`、`0x41DB9F00`×2 |
| `0x42033BB0` strlen-like routine | `core_033bb0_42033bb0_deobf0.c`，38 行；函数 139 字节，无 pcode error；无 patch；4-byte aligned `0x7EFEFEFF` NUL 扫描 |
| `0x4137B6B0` Aim event construction helper | `core_37b6b0_4137b6b0_deobf0.c`，37 行；函数 189 字节，无 pcode error；无 patch；调 `0x4138D910`/`0x413919A0`/`0x412B3250` + Lua API |
| `0x4148E8E0` Config-bit lookup helper | `core_48e8e0_4148e8e0_deobf1.c`，79 行；函数 457 字节，无 pcode error；1 处 guard；配置索引 `+0x111C/+0x14EC` → `(value&2)>>1` |
| `0x414BF4F0` Event/record write wrapper | `core_4bf4f0_414bf4f0_deobf0.c`，71 行；函数 248 字节，无 pcode error；无 patch；19 参数，调 `0x414B4A30` 及 Lua stack API |
| `0x41B45ED0` Virtual index getter | `core_b45ed0_41b45ed0_deobf0.c`，19 行；函数 35 字节，无 pcode error；无 patch；`param_1==0→-1`，否则 `[vtable+0x28]` |
| `0x41B739D0` Runtime function-pointer wrapper | `core_b739d0_41b739d0_deobf0.c`，18 行；函数 79 字节，无 pcode error；无 patch；cookie + 调用绝对地址 `0x2831A790(param_1)` |
| `0x41BC0660` Diagnostic formatter/logger | `core_bc0660_41bc0660_deobf0.c`，85 行；函数 461 字节，无 pcode error；无 patch；12 个唯一 helper/format/free 路径 |
| `0x42030390` CRT trig routine | `core_030390_42030390_deobf0.c`，73 行；函数 670 字节，无 pcode error；无 patch；调 `0x42050927`×2、`0x420509B5` |
| `0x42032780` CRT pow routine | `core_032780_42032780_deobf0.c`，556 行；函数 3,526 字节，无 pcode error；无 patch；两个 binary64 参数，7 个内部数学 helper |
| `0x420338D0` CRT trig routine | `core_0338d0_420338d0_deobf0.c`，74 行；函数 700 字节，无 pcode error；无 patch；调 `0x42050927`×2、`0x420509B5` |
| `0x413999E0` Actor state snapshot/copy | `core_3999e0_413999e0_deobf1.c`，48 行；函数 487 字节，无 pcode error；PEB `je 0x41399ABF` + guard `0x41399B3C`；调 `0x41396300`/`0x41DA7C5C` |
| `0x41459880` Lua table setup helper | `core_459880_41459880_deobf0.c`，31 行；函数 112 字节，无 pcode error；无 patch；调 5 个 Lua/runtime 目标 |
| `0x41479120` Lua table/vector formatting helper | `core_479120_41479120_deobf0.c`，90 行；函数 643 字节，无 pcode error；无 patch；26 次调用、9 个唯一目标 |
| `0x4148B150` Interval/geometry helper | `core_48b150_4148b150_deobf0.c`，131 行；函数 601 字节，无 pcode error；无 patch；调用 `0x414F21D0` |
| `0x414AC330` Lazy client.dll signature resolver | `core_4ac330_414ac330_deobf0.c`，90 行；函数 573 字节，无 pcode error；无 patch；解析 `client.dll` 与签名并缓存 `_DAT_425057F0` |
| `0x4150A130` Command/actor helper | `core_50a130_4150a130_deobf1.c`，55 行；函数 629 字节，无 pcode error；3 个 PEB `je` + guard；调 `0x414FAAE0`×2、`0x41B6ABD0`、`0x41DA7C5C` |
| `0x41573E80` 2D angular difference/metric | `core_573e80_41573e80_deobf0.c`，87 行；函数 487 字节，无 pcode error；无 patch；调 `0x42026D1B`×4、`0x42031040`×2 |
| `0x41575380` Angle-to-direction vector helper | `core_575380_41575380_deobf0.c`，25 行；函数 180 字节，无 pcode error；无 patch；调 `0x42030390`×2、`0x420338D0`×2 |
| `0x4159F590` Command/event helper | `core_59f590_4159f590_deobf0.c`，232 行；函数 914 字节，无 pcode error；无 patch；19 次调用、18 个唯一目标 |
| `0x41B86230` Entity array getter | `core_b86230_41b86230_deobf1.c`，39 行；函数 378 字节，无 pcode error；2 个 PEB `je`；index clamp + stride `0xD4` |
| `0x41DA7BAC` Lock/initialization wait helper | `core_da7bac_41da7bac_deobf0.c`，41 行；函数 110 字节，无 pcode error；无 patch；调 `0x42025D15`/`0x42025F67` 与异常路径 |
| `0x41DA7CB9` TLS slot clear | `core_da7cb9_41da7cb9_deobf0.c`，15 行；函数 43 字节，无 pcode error；无 patch；锁下清 `*param_1` 并释放锁/信号量 |
| `0x41DB9910` Lua stack/table register helper | `core_db9910_41db9910_deobf0.c`，67 行；函数 231 字节，无 pcode error；无 patch；调 5 个 Lua API |
| `0x41DB9BE0` Lua stack/table write helper | `core_db9be0_41db9be0_deobf0.c`，50 行；函数 163 字节，无 pcode error；无 patch；调 5 个 Lua API |
| `0x41DB9EB0` Lua userdata/table helper | `core_db9eb0_41db9eb0_deobf0.c`，30 行；函数 78 字节，无 pcode error；无 patch；调 `0x41DBA520`/`0x41E05930` |
| `0x4200D2F0` strstr implementation | `core_00d2f0_4200d2f0_deobf0.c`，371 行；函数 808 字节，无 pcode error；无 patch；子串查找，被 drop writer 用于检测 `"drop"` |
| `0x42030090` CRT floating-point math routine | `core_030090_42030090_deobf0.c`，69 行；函数 475 字节，无 pcode error；无 patch；7 次调用/5 个唯一数学 helper |
| `0x4132CAB0` Buffer/vector + Lua-stack cleanup | `core_32cab0_4132cab0_deobf0.c`，47 行；函数 165 字节，无 pcode error；无 patch；调 `0x41DBD620`×2、`0x41DA7BE5`、`0x42028CEF` |
| `0x41334340` Lua stack/table helper | `core_334340_41334340_deobf0.c`，27 行；函数 135 字节，无 pcode error；无 patch；6 次调用/6 个唯一目标 |
| `0x41346B50` Buffer/string cleanup helper | `core_346b50_41346b50_deobf0.c`，39 行；函数 107 字节，无 pcode error；无 patch；调 `0x41DA7BE5`、`0x4200ACE5`、`0x42028CEF` |
| `0x4134BAD0` Object constructor/subobject copy | `core_34bad0_4134bad0_deobf1.c`，84 行；函数 333 字节，无 pcode error；guard `0x4134BBA3`；vtable `0x4205A0E4`/`0x4206D5E0` |
| `0x4137C3A0` Allocation/exception-path helper | `core_37c3a0_4137c3a0_deobf0.c`，44 行；函数 176 字节，无 pcode error；无 patch；调 `0x41383BF0`、`0x41DA7B7C`×2、`0x412A24C0`、`0x412A3500` |
| `0x41382BD0` Lua stack/argument helper | `core_382bd0_41382bd0_deobf0.c`，63 行；函数 285 字节，无 pcode error；无 patch；调 `0x412CEDC0`、`0x412FBA90`×2、`0x41DB9350`×3、`0x4200AC82` |
| `0x413833B0` Lua stack/table helper | `core_3833b0_413833b0_deobf0.c`，27 行；函数 125 字节，无 pcode error；无 patch；6 次调用/6 个唯一目标 |
| `0x41B413A0` Object/string serialization helper | `core_b413a0_41b413a0_deobf1.c`，159 行；函数 864 字节，无 pcode error；guard `0x41B41450` + PEB `0x41B415E3`；15 次调用/13 个唯一目标 |
| `0x41DA8937` Small object clear | `core_da8937_41da8937_deobf0.c`，15 行；函数 24 字节，无 pcode error；无 patch；清 `in_ECX[1]`/`in_ECX[2]` |
| `0x41DA8C98` Small object clear | `core_da8c98_41da8c98_deobf0.c`，15 行；函数 24 字节，无 pcode error；无 patch；清 `in_ECX[1]`/`in_ECX[2]` |
| `0x41DA8DAC` Terminal error helper | `core_da8dac_41da8dac_deobf0.c`，16 行；函数 29 字节，无 pcode error；无 patch；调 `0x41DA8D4D`、`0x4200A118` 后 `swi(3)` |
| `0x41DAB660` Lua type/table check helper | `core_dab660_41dab660_deobf0.c`，27 行；函数 61 字节，无 pcode error；无 patch；调 `0x41B91120`、`0x41B9113F`、`0x41DABCC0` |
| `0x41DAB870` No-return error helper | `core_dab870_41dab870_deobf0.c`，14 行；函数 14 字节，无 pcode error；无 patch；调 `0x41DABF60` 后 `swi(3)` |
| `0x41DAC370` Lua object/table helper | `core_dac370_41dac370_deobf0.c`，144 行；函数 215 字节，无 pcode error；无 patch；11 次调用/9 个唯一目标 |
| `0x41DB9050` Lua stack range clear/remove | `core_db9050_41db9050_deobf0.c`，29 行；函数 113 字节，无 pcode error；无 patch；调 `0x41DBE1C0` |
| `0x41DB90D0` Lua stack/table set helper | `core_db90d0_41db90d0_deobf0.c`，49 行；函数 145 字节，无 pcode error；无 patch；调 `0x41DAB660`、`0x41DAB870`、`0x41DBA520`、`0x41DBE330` |
| `0x41DB9620` Lua table/array helper | `core_db9620_41db9620_deobf0.c`，34 行；函数 123 字节，无 pcode error；无 patch；调 `0x41DAC370`、`0x41DBA520`×2、`0x41E04920` |
| `0x41DB97B0` Lua number push helper | `core_db97b0_41db97b0_deobf0.c`，47 行；函数 153 字节，无 pcode error；无 patch；调 `0x41DAB660`、`0x41DAB870`、`0x41DBE330` |
| `0x41DB9B80` Lua table/closure helper | `core_db9b80_41db9b80_deobf0.c`，61 行；函数 179 字节，无 pcode error；无 patch；调 `0x41DAB660`、`0x41DAB870`、`0x41DBA520`、`0x41DBE330`、`0x41E05520` |
| `0x41DBA520` Lua value/type helper | `core_dba520_41dba520_deobf0.c`，46 行；函数 189 字节，无 pcode error；无 patch；无内部调用 |
| `0x41DBD570` Lua table lookup helper | `core_dbd570_41dbd570_deobf0.c`，31 行；函数 169 字节，无 pcode error；无 patch；11 次调用/7 个唯一目标 |
| `0x41DBE330` Lua API helper | `core_dbe330_41dbe330_deobf0.c`，44 行；函数 154 字节，无 pcode error；无 patch；调 `0x41DACB00` |
| `0x4200ACE5` Small buffer free/clear helper | `core_00ace5_4200ace5_deobf0.c`，14 行；函数 31 字节，无 pcode error；无 patch；调 `0x4203168A` 并清 `*param_1` |
| `0x42025F67` CRT/memory alignment helper | `core_025f67_42025f67_deobf0.c`，24 行；函数 44 字节，无 pcode error；无 patch；调 `0x42025FA2` |
| `0x420454D7` CRT floating-point/format helper | `core_0454d7_420454d7_deobf0.c`，131 行；函数 500 字节，无 pcode error；无 patch；调 `0x42026FB4`×2 |
| `0x42050927` x87 wrapper | `core_050927_42050927_deobf0.c`，12 行；函数 60 字节，无 pcode error；无 patch；调 `0x42051423`，返回 `(float10)(double)in_ST0` |
| `0x420509B5` Floating exponent/classification helper | `core_0509b5_420509b5_deobf0.c`，16 行；函数 67 字节，无 pcode error；无 patch；读取 `in_EDX+4 & 0x7FF00000` |

另：`0x41B71C70` 的 33 字节主体已在 `CORE_FEEDBACK_COMPACT_370D00_FE770_B71C70_2026-12-31.md` 中按原始汇编记录；它尾跳 `0x41B6CF80`，直接以本地址 seed 时 Ghidra 会混入其他函数，因此不计入严格清洁表。

另：`0x4200C9A0` 为优化 memcpy 类复制函数，`0x4200CBC5` 存在真实长度分派跳转表，`Too many branches` 未能恢复；其主体已在 `CORE_POSE_SNAPSHOT_AND_VISUAL_ANGLE_ADJUST_65AC0_6D170_2026-12-31.md` 中记录，但不计入严格清洁表。

## 3. 精确调用点和参数事实

- `0x41595380` 调用 `0x413611C0`、`0x414AE770`、`0x41367250` 的地址分别由既有静态映射给出：`0x41596925`、`0x41596A8D`、`0x41596AB4`；command update 伪代码第 1799、1845、1847 行出现相同目标。
- `0x414AE770` 调用 `0x4147A2A0`：`0x414AEDFA`，调用前无 push 参数。
  - 进入调用前有 `gate = 0x414F30C0()`；`gate == 0` 时跳过 aim/fire owner。
  - 只有在 `[0x425057EC] == 0` 的分支里还会执行 `[0x424B03CC]+0x30` 的 usercmd `buttons |= 1`（IN_ATTACK）或 `buttons |= 0x800`（IN_ATTACK2）；另一条分支直接到调用点。`0x414AEDCA` 的常量链静态计算确认结果为 1。
- `0x4147A2A0` 内：
  - `0x41493C80` 候选构建器出现 4 个调用点；
  - `0x41477AF0` 目标选择器出现 2 个调用点；
  - `0x414BA1E0` pending-shot producer 出现 2 个调用点；
  - 伪代码包含两组相近的大块，尚需确认是两条真实分支还是保护器副本。
- `0x414BA1E0` pending-shot producer 内：
  - 伪代码第 54、58、123、259 行分别调用 `0x414B8870`、`0x414B8A10`、`0x41412B40`、`0x41351E00`；
  - `0x414B8870` 在汇编 `0x414B8938` 以 `ECX = new_slot` 调用 `0x414B8A10`，直接完成新记录初始化；
  - `0x414B8870` 用 `0xF1A0` 步长和 `0x78D * 0x4C489345 ≡ 1 (mod 2^32)` 的编译器除法序列计算记录数，容量上限为 `0x10F3A` 条记录。
- `0x414C0590` pending-shot consumer 内：
  - 第 107 行调用 `0x414BB680(record + 0xF1A0, *(ctx + 0x1158), record)`，将剩余记录整体左移一条；
  - 第 108 行由 consumer 自己执行 `*(ctx+0x1158) -= 0xF1A0`；`0x414BB680` 自身只负责搬移，不负责释放或修改池尾指针。
- `0x413F3AC0` feedback helper 内：
  - 第 89 行调用 `0x41B8AD90()` 作前置 guard，第 92 行调用 `0x413FFE80(flt, byte)` 做姿态快照与矩阵库准备；
  - `0x413FFE80` 的源库字节偏移 `+0xC0/+0x18C0/+0x30C0/+0x48C0/+0x60C0` 与目标库 `+0x78C0/+0x90C0/+0xA8C0/+0xC0C0/+0xD8C0` 间距均为 `0x1800`。
- `0x413FFE80` 内：
  - 第 89 行调用 `0x41343B20(this+0x3C)` 查句柄表；
  - 第 105 行调用 `0x413341E0(time_delta, this+0x3C)` 修正时间索引；
  - 第 107 行调用 `0x4135F0E0(iVar4)` 查找/补齐历史记录；
  - 第 137 行调用 `0x414F2D80()` 取得时间 getter 结果。
- `0x414F2D80` 内：
  - 第 69 行调用 `0x413130E0()`，第 70 行把其返回值传给 `0x414F2A50()`；
  - 正常路径最终返回 `0x414F2A50` 的结果。
- `0x414F2A50` 内：
  - 第 58、71 行调用 `0x414F2760(param_1)` 作资源谓词；
  - 第 86 行调用 `0x414E20F0(iVar2 + tick_base + 1)`，并将结果加 `tick_base` 返回。
- `0x414F2760` 内：
  - 第 72 行在 `ECX = param_1` 后调用 `0x41B68FE0()`，读取返回对象 `+200` 的类型字段；
  - 资源表类型为 4 或 10 且 `_DAT_425009A8[param_1] != 0` 时提前返回 0。
- `0x413130E0` 内：
  - 第 12 行调用 `iRam2CF551DC + 0x10` 的虚接口，栈参数为 `*in_ECX, 0x20, 0x2CF551DC, cookie`。
- `0x413F3A40` 内：
  - 第 21 行调用 `0x413FE970(param_1, param_2, param_3, entry+0x58)`，把 `entry+0x58` 作为 reason 输出地址；
  - selection 写回 `entry+0x8C`，时间戳写回 `entry+0x4C`，时间戳等于 `_DAT_424F4B18` 时直接返回缓存。
- `0x4134E630` 内：
  - 第 148/403 行调用 `0x41B6FF10()`（actor_active）；
  - 第 155 行调用 `0x413F8870` 取 compact raw，第 156 行准备反馈参考，第 157 行调用 `0x413F3A40` 取 selection；
  - 第 188–202 行按 compact/selection 选择 `+0x1D5C/+0x175C/+0x115C/+0xB5C/+0x55C` 五组 `0x600` 间距库；
  - 用 `0x41B6D170` 做 `0x7FF00`/`0x7FD00` 矩阵变换；本函数不直接读取 `entry+0x58` reason。
- `0x41B68870`：把 `_DAT_424F4B24[ctx]` 或虚表 `+0x28` 返回的基准向量与 `_DAT_424B03D0[ctx]` 相加，输出三分量参考向量。
- `0x41B75890`：惰性取 `_DAT_42500EDC=0x41B89800(0x801EE124,0x4828F445,0)+4`，返回 `m_nFinalPredictedTick * tick_interval`。
- `0x41B70930`：返回 `*(dword*)(ECX+0x9960)`；`0x41B73790`/`0x41B74890`/`0x41B6C600` 分别调用固定地址 `0x2831A950`/`0x28301BA0`/`0x282DEC40` 的外部指针。
- `0x41575580`：按 `param_4 - param_3` 的三维原点差，遍历 `count=[*param_1+0x9C]` 条 48 字节矩阵；掩码 `param_1[0xC][i]&0x7FF00` 非零时调整平移列 `+0x0C/+0x1C/+0x2C`，最后把 `param_3` 同步为 `param_4`。
- `0x412A6430`：传递消息 `invalid vector subscript` 给 `0x41DA8D0D` 后触发异常；被 `0x4134E630` 第 478 行调用。
- `0x41B6D100`：返回 `*(dword*)(ECX+0x299C)`；当前调用点尚未定位。
- `0x41B65AC0`：以 `ECX` 为 0x30 字节输出结构，按 `param_1` 索引解析 `m_bIsScoped`、`DT_CSPlayer.m_flCollisionChangeOrigin`、`m_flCollisionChangeTime`、`DT_BaseEntity.m_Collision` 与 `GetVisualAngles` 等字段并写入；本地玩家分支使用 `_DAT_424FDD7C`。
- `0x41B6D170`：`param_1` 为 48 字节步长的姿态矩阵库，`param_2` 为 `0x7FF00`/`0x7FD00` 掩码，`param_3` 为上述快照；用 `0x41574070` 把 `+0x24` 处 Euler 角转为基向量，按投影目标计算位移，对命中掩码的矩阵平移列 `+0x0C/+0x1C/+0x2C` 做全量或按 Z 归一化缩放修正；特殊骨骼触发 `0x28917560`。
- `0x414A5530`：第 251 行调用 `0x413F3AC0`，第 254 行调用 `0x414AB5D0(param_1)`，第 257–260 行按 `compact==1 ? 4 : selection` 写 candidate `+0x134`；第 1487/1655/1811 行调用 `0x4149C740`。
- `0x413EEF10`：`param_1` 为事件名哈希，经 FNV-1a 桶索引查找 `_DAT_42500864` 的监听器表并调用回调；`aim_ack` 的 DJB2 哈希为 `0x2B687D4A`，在 `0x414B5C80`、`0x414BB980`、`0x414BC540`、`0x414BE850`、`0x414C0A50` 五处调用本派发器。
- `0x4148BCF0`：解析 `_DAT_424F4ABC`/`_DAT_424F4AE8` 后，`uVar5=0..4` 循环；当 `entry+0xB0` 位 0x20（槽 1/2）、0x80（槽 3）、0x40（槽 4）满足时调用 `0x413F89C0` 与 `0x41343D00`，槽 4 以特殊标志 `uVar5==4` 处理。
- `0x41478530`：五轮循环执行 `0x42026D1B`/`0x42031040` 浮点运算，然后 `0x413F45C0`→`0x4200C9A0` 复制→`0x41B6D170` 姿态修正→`0x41343D00` 回写，最后写 `ctx+0x138=1`。
- `0x4149DFE0`：读取 `_DAT_424F639C` 子表，调用 `0x412AF300`×3，填写候选 `+0x60/+0x64/+0x68/+0xCB/+0xCC`；`+0xCB=1` 条件为 `*(short*)(...) == 0x1F`、某个表值 ==2 或 `(uVar6&0x3F)==0x3F`。
- `0x413F45C0`：按 `in_ECX+0xB0` 的 `0x40/0x20/0x80` 位与 `param_1/param_2` 选源库基址；`dict` 情况返回 `in_ECX + {0xC0,0x18C0,0x30C0,0x48C0,0x60C0}`。
- `0x413F89C0`：先调 `0x413F3AC0` 与 `0x41B8AD90`；guard 为 0 时选目标库 `in_ECX+{0x78C0,0x90C0,0xA8C0,0xC0C0,0xD8C0}`，非 0 时选源库 `in_ECX+{0xC0,0x18C0,0x30C0,0x48C0,0x60C0}`。
- `0x413F77E0`：默认返回 `_DAT_4205A554`；当 `_DAT_424F4AE8[in_ECX]` 有效且对象 `+0x9C==1` 时解析 `_DAT_42501CB0=0x41B89800(0xBF9A8BCF,0xE2AD86DC,0)` 并返回 `_DAT_42501CB0[in_ECX]`。
- `0x41343D00`：按 0x50 步长扩展记录 vector，`fStack_7C=_DAT_4205A554/param_4`，从 `param_2 + srcIndex*0x30` 取源矩阵，写 3 组 3×4 矩阵到记录 `+0x00/+0x10/+0x20`，再用 `0x41575440(...,3)` 变换 `+0x30..+0x44` 并缩放。
- `aim_ack` 状态字符串：`0x414C0A50` 构造 `correction`/`damage rejection`/`backtrack failure`/`spread`/`prediction error`；`0x414BB980` 构造 `player death`；`0x414BC540` 与 `0x414B5C80` 构造 `unregistered shot`；`0x414BE850` 构造 `death`。核心中未见 `misprediction` 字面量。
- `0x414B5C80`/`0x414BB980`/`0x414BC540`/`0x414BE850` 补上进入 PEB 块前的第一层 checksum `je` 后已全部严格清洁。
- `0x414B99E0` 后续补上 `0x414B9BFF` checksum guard、`0x414B9CE5`/`0x414B9D3E` 分支和 `0x414B9D33` NOP 后，pcode error 与重叠均消失，也已计入严格表。
- candidate `+0xE4` reason 在 `0x4147A2A0` 被写入 `esi+0x26C`（`pauVar103[0x26]+0xC`）；0x414BA1E0 收到的 `param_1=esi+0x250`，其 `param_1+7` 的 8 字节复制落到 pending-shot `+0xC0`，低 dword 即 reason、高 dword 为 compact。
- `0x414C0A50` 在 `0x414C2889` 读取 `[ebx+0xC0]` 并检查 `<=8`；`bt 0xE`（1/2/3）写 `target+0xF64`，`bt 0x1A0`（5/7/8）写 `target+0xF60`，0/4/6 不写。
- `0x41372890`：对 `_DAT_424F4B24[player]` 做点到线段 `[param_2,param_3]` 距离判断，距离大于 `_DAT_4206CDC0` 返回；否则向 `in_ECX+0x34` 追加 0x30 记录（两个 3-float 点、4 dword、1 字节标志、30.0f）。
- `0x414BB250`：构建 0x10001 过滤/查询结构并调用 `0x41B68FE0`/`0x41B7FCA0`/`0x4136DF20`/`0x414FE0F0`，应为 trace/可见性辅助；调用点为 `0x414B99E0` 的配置分支。
- `0x414C4B20`：初始化 64 个 0x44 字节槽位，遍历 `in_ECX+0x452/0x453` 上下文数组并匹配 `_DAT_424F4B24` 目标点附近条目；第 215 行调用 `0x414C0590`，随后把 `+0x45E/45F`、`+0x452/453`、`+0x458/459` 的 vector 尾指针归位。
- `0x413FE970` 在 `0x413FF9CD` 读取 `[ecx+0xF60]`（伪代码 `pfStack_1e0[0x3d8]`），判断 `abs([+0xF60]-now) <= _DAT_4206CEE8`；该字段由 reason 5/7/8（bitmask 0x1A0）写入。
- `0x414C57E0`：vector 范围删除/搬移，按 `param_4/param_7` 决定原地移动或重新分配，最终重写 begin/end/capacity。
- `0x41372690`：0x30 字节记录 vector 扩容/插入，记录布局为 `param_2` 12 字节、`param_3` 12 字节、`param_4` 16 字节、1 字节标志、30.0f。
- `0x414FE0F0`：向结果 vector 追加 0x18 字节记录（8+4 字节来自 param_1、param_2、当前时间、1.0f），满时调 `0x41503480`。
- `0x41360E20`：anti-aim inverter 决策；读配置 `+0x16E94/+0x16E98/+0x16E9C`，在 `fVar4&1` 分支用 `0x41573C40` 比较 `in_ECX[8]±in_ECX[5]` 与 `param_2` 的角度差并返回 `_DAT_4206CDF8`(60.0)/`_DAT_4206CDFC`(-60.0)；其它分支按 `0x4206DA18`/`0x4206DA20` 表返回 ±60.0；owner 第 1613 行用于 min/max 上限选择，第 1867 行写 `+0x2B5 = (result < 0.0)`。
- `0x41365CF0`：`+0x2B0` token 与 `_DAT_4223F428+0x4D2C` 比较，匹配返回 1；不匹配置 `+0x2B4=1`，PEB 校验后以 `"drop"` 调用 `iRam5325D3E8+0x1B0` 并把 token 清为 -1。**token 写入端已定位为 `0x415A4C60`**（`record_anti_aim_drop`）：文本含 `"drop"`、`ctx+0x2AC == _DAT_424F4B18`、`ctx+0x2B4==0`、`0x415DBE40()` 通过时写 `ctx+0x2B0 = *(0x4223F428+0x4D2C)`。
- `0x412EA1B0`：首次解析 `vstdlib.dll` 的 `RandomSeed` 函数指针，调用 `RandomSeed(param_1)`。
- `0x413602B0`：首次解析 `vstdlib.dll` 的 `RandomInt` 函数指针，调用并返回 `RandomInt(param_1,param_2)`。
- `0x41360E20` 的 `fVar4&2` 分支在 `(fVar8&4)!=0` 时依次调用 `0x412EA1B0(*(_DAT_4223F428+0x4D2C))` 与 `0x413602B0()`，用随机结果是否 0 选择 ±60°。
- `0x413605B0`：调用 `0x413127E0()` 取目标端点，按 `param_2` 决定用显式端点或 `_DAT_424F4B24[localplayer]`，以 `0x4202F7D0`(atan2) 计算方向并乘 `_DAT_4206CEE0` 写入 `*param_1`；返回端点非空。
- `0x41360DE0`：配置字节 `_DAT_424F639C+0x17375` 非零且 `0x41B8AD90()==0` 时，返回 `DAT_424B1C9C != 0 || _DAT_42500660 < 1`，否则返回 false。
- `0x413646F0`：`DAT_425009CC==0` 时走目标采样/角度计算；成功 `*param_1 = atan2(...) * _DAT_4206CEE0`，失败且 `iStack_2C>0` 时写 `in_ECX+4 = 0x7F7FFFFF`；否则读缓存 `in_ECX+4` 并与 `_DAT_4205AC78` 比较。
- `0x4136DC60`：计算两端点差向量，按 `param_3` 初始化 trace 半径/参数，调用 `0x41B7FCA0` 和虚拟 trace 接口 `(iRam53267404+0x14)(..., 0x201400B, ...)`；命中比例 `<1.0` 时把 `param_1` 收缩到 `param_2 + (param_1-param_2)*fraction`。
- `0x413127E0`：按 `DAT_424B1C9D`/`_DAT_4223BEF4` 与 `DAT_424F4AA4`/`_DAT_4223C654` 两个分支，经 `iRam2CF551DC+0xC` 解析对象、校验虚表 `+0x278`/`+0x28`，并写入 4-dword 描述符。
- `0x41365040`：综合 `0x4150BE40` 的 handle 解析、`0x413130E0`/`0x4136DF20` 实体与 trace 计算、`0x41B68FE0`/`0x41B6FF10`/`0x41B756D0`/`0x41B7FCA0` 的查询准备；默认参数含 `0x50`、`2.5f`、`0.3f`。
- `0x41348940`：遍历 `param_1..param_2`，按 `(idx % 0x96)*0x6A8` 访问 `0x424B4720` 槽位；当槽位 id 等于 idx 时更新 `+0x424B4730/+0x424B4734` 的 2-dword 值。
- `0x414965B0`：栈 cookie、`uStack_10=0x4206C120`、调用 `0x4200A118(&uStack_10,0x421CB4FC)` 后 `swi(3)`，为异常/失败路径。
- `0x41494F90`：17 参数日志/格式化包装，经 `0x41DB9BE0`/`0x41334340`/`0x41479120`/`0x41DB9050`。
- `0x4149E5F0`：释放 `in_ECX+0x128/+0x11C/+0x110/+0x104/+0xF8` 五组 vector 的 begin 指针并清零 begin/end/capacity；被 `0x414A5530` 第 253 行调用。
- `0x41427FA0`：当 `param_2 != param_3`、`param_1+0x24/+0x28` 非零且模式字节非 `\b`/`\t` 时，调用 `0x41574070` 两次把两个 Euler 角转为基向量，做点积/归一化并按 `_DAT_42075678/_DAT_42075684` clamp，结果写 `param_1+0x24/+0x28`。
- `0x41477AF0`：`param_1` 为 0x170 步长记录的 vector；`count<2 && size!=0x170` 时调用 `0x412A6430` 抛出 vector 越界；循环比较每条记录，调用 `0x413F6D50`/`0x414B4D50`/`0x412AF300`/`0x41DA7CB9` 并返回选中记录。
- `0x4139CBE0`：当 `param_3==0` 或 `*(int*)(param_2+200)!=5` 时解析 `_DAT_424B0028=0x41B89800(0xA6703EE9,0xE443550A,0)`；正常路径比较 `*(short*)(_DAT_424B0028+param_1)` 与 `0x40`，等于返回 `_DAT_4206F76C`，否则返回 `*(float*)(param_2+bVar4*4+0x148)`。
- `0x4137D0D0`：解析对象并检查虚表 `+0x94`/`+0x545`；取 3-float 向量并检查 NaN/Inf；创建 0x1ED4 记录、写 `*puVar5=piVar3`、复制 `*(iStack_2c+0x9C)*0x30` 姿态矩阵、调用 `0x41B7C710`/`0x41B7D2D0`/`0x415730C0`，最后写时间戳 `+0x1ED0 = *(float*)(iVar4+0xFE4+...)+now`。
- `0x41493C80`：candidate builder；`param_4` 为 0x170 字节记录 vector，调用 `0x4149E5F0`×3、`0x414950C0`×2 及其他目标/几何辅助，写 `param_6` 标志；无效候选回退 `param_4[1]-=0x170` 并清理，返回 `param_4[1] != *param_4`（是否仍有候选）。
- `0x413F4D70`：按 `(*(param_1+8)+0x28)` 索引把 `0x424B34FC + idx*0x48` 清零；解析多张表并输出 `m_flCollisionChangeOrigin` 等诊断；调 `0x41B73790`/`0x41B739D0`；末尾 `0x4200C9A0(*(param_1+0x2914), ctx+0x50, *(param_1+0x2920)*0x30)` 复制姿态矩阵。
- `0x412F0F50`/`0x4149EC50`：4 字节元素 vector 的扩容/重分配，使用 `0x41DA7B7C` 分配、`0x4200C9A0` 拷贝、`0x41DA7BE5` 释放并更新 begin/end/capacity。
- `0x414950C0`：0x170 候选记录的 move/copy，复制 0x13C 字节块并清零源，复制 `+0x27`/`+0x134`，调用 `0x4149DE20` 处理尾部。
- `0x414AE650`：0x170 记录 vector 扩容，容量上限 0xB21642，调用 `0x4148E5A0`/`0x4149E5F0` 和 `0x4200C9A0`。
- `0x41494D80`：设置 0x170 记录范围，读 `_DAT_425008FC` 并发度；单线程循环回调，或多线程构造 `{vtable 0x42078214/0x42078118, func 0x41496170}` 任务并提交；含核心外调用 `0xbfc8f2c8`。
- `0x413F9DD0`：`DAT_425009E9==0 && DAT_425009BC==0` 时选 `_DAT_424F4B7C`，否则 `0x4250097C`，返回 `*ptr + _DAT_424B1C74`。
- `0x413FE710`：当环记录数 `<2` 返回 0；检查当前条目 `+0xB1&8`、当前与下一环条目 `+0x80&1`、`+0xA7` 得到 boolean。
- `0x414AC590`：读取 `_DAT_424F639C` 配置索引并基于 `uVar3*0x4B8` 读取开关字节/位，返回 `(值&4)>>2` 等标志。
- `0x414B8100`：在 `in_ECX+0x1154..0x1158` 的 0xF1A0 步长记录数组中按 `+0x1C==param_1` 查找，命中后调用 `0x414BB680` 前移后续记录并 `end -= 0xF1A0`。
- `0x414A4DA0`：用 `0x41B87690`/`0x41B876B0`/`0x41B876A0` 序列化 `+4..+0x46` 的 4/12/1/2 字节字段，返回摘要结构。
- `0x414B2930`：设置 `[param_1, param_1+param_2*4)` 范围；并发度<1 时单线程按 4 字节步长调用回调，否则构造 0x18 任务对象并行执行并调 `0x414AC330` 回收。
- `0x413F6B40`：把 `in_ECX+0x435940/+0x435944` 之和夹到 `[0, fVar2]`，按 `1/tick_interval` 计算候选 tick 区间 `iVar5..iVar6`；上下扫描满足时间差 `<=_DAT_4205A9FC` 的最近 tick，取 max/min 写入 `*param_1`。
- `0x413A0E90`：懒解析 `0x424B0020`/`0x424B0028` 表；目标非空且非类别 0x31/`+200!=9` 时写 `in_ECX+0xEC` 并调 `0x41B68D70`；随后写 `+0xE4=0x41B71C00()`、`+0xE8=0x41B70900()`、`+0xF0=0x4139CBE0(iVar2,iVar3,1)`。
- `0x4149FB10`：按表标志、`0x4148E8E0()`/`0x41B70940()` 与配置位分支，对 `sqrt(x^2+y^2)` 分别与 `_DAT_4206CDBC` 或 `*(float*)(0x42505204+0x134+(entry!=0)*4)*_DAT_4207567C` 比较，返回阈值判定。
- `0x412A53C0`：用 `0x421B8DFC`/`0x421B8E14` 动态解析 `vstdlib.dll!RandomFloat`，随后转发 `(param_1,param_2)`。
- `0x412AF300`：调用 `0x41DA8D0D(0x4217783F)` 后执行 `swi(3)`，为 no-return 失败 thunk。
- `0x41B6DDC0`：懒解析 `0x424B0028`；索引表项 `==0x1F` 返回 false，否则 `0x41B68FE0()` 返回对象 `+200==0`。
- `0x41B705A0`：遍历 `0x41B657C0()` 实体数组，按 `0x42515DA4` 表字节过滤并比较实体与本地对象的二维距离平方是否 `<=_DAT_420EF268`。
- `0x41B70940`：懒解析 `0x42515CC4`，返回 `(in_ECX|1)+base`。
- `0x41B71CF0`：返回 `in_ECX+0x32B5` 字节。
- `0x41B73A30`：返回 `_DAT_4223FE60` 判空后的首 dword。
- `0x41304340`：从 0x18 表 `0x424F6698` 读两个分量；类别 `0x1C` 且表值 `< _DAT_4205AEB0` 时对差值平方调用 `0x42032780` 并把分量改为 `1.0 - result`；随后乘 `*(float*)(_DAT_424B040C+0xE4)` 并用表 +8..+0x14 的四个系数做二维线性组合，经 EDX:EAX 返回两个 float。
- `0x414969C0`：`0x424F6398` 表项 bit0 为 0 时，依 `_DAT_4250527C` 取 `0x424B0010` 表偏移 +8 的值，或把 `_DAT_42505294/98/9C` 写入 `*in_ECX` 三元组并取 `_DAT_425052A8`，统一调用 `0x414A5130`；否则返回 `(_DAT_424F4B10&2)==0 || (*(byte*)(_DAT_424B040C+0x1B8)&1)!=0`。
- `0x4148C480`：先取 `0x424B03D4[index]` 为默认结果；按 `0x414F2240()`、`_DAT_42500660`、`_DAT_425057F4`、16 槽环表 `0x42505810` 与 `*(int*)(_DAT_4223F428+0x4D2C/+0x4D30)` 修正 `iVar2`；若 `iVar2>0` 则 `iVar5=0x414E20F0(iVar2+ticks+1)+param_1`。
- `0x414134A0`：调用外部接口 `0x28F362E0/+0x34` 与 `0x28F36348/+0x34` 得到两个谓词位；再与 `0x42502B6C[*(int*)_DAT_4223FE60] != 0` 取 AND 返回。
- `0x41361E20`：读 `param_1+0xC8/+0xCC/+0xD0` 位置与 `_DAT_424B0010` 表目标点，按半径 `tick_interval*_DAT_4206DA34` 做吸引/排斥插值；解析目标 `0x413130E0`/`0x41366790`，由 `_DAT_424F63D8` 表值修正 `param_1+0xA8` 并限幅；计算距离因子写入 `in_ECX+0x14/+0x18/+0x1C`；调用 `0x41573C40`、`0x42026D1B`×2、`0x42031040` 做角度限幅/回绕，最终 `0x41575490` 写 `in_ECX+0x20`、时间写 `+0x24`。
- `0x41365EF0`：依次检查 `0x425009D0` 表项、`0x41B73A30()` 与 `0x425009B0`/`0x424FDDBC`/`0x42500984` 表；条件满足时通过 `iRam598BD310+0x40` 接口查询 `mp_c4_cannot_be_defused`，再调用其虚表 `+0x34` 与 `0x41B705A0()` 半径谓词，返回布尔门控结果。
- `0x41495850`：经 `0x414134A0()`、`0x41B89800(0xBC62981A,0x0DD6C43F)` 表和 `0x413F6DB0()` 检查后，在 `0x424F7E98` 150 槽 0x98 步长表中按 tick、实体索引、`+0x12/+0x13` 标志、时间与 `0x41400BF0`/`0x414BABA0` 验证筛选，返回记录索引。
- `0x414B2B20`：循环实体列表，用 `0x4150BE40` 取对象并按 `+0x60/+0x64` 外推位置；调 `0x41B7FCA0`、`0x4136DF20`、`0x41493AF0`、`0x41B68DE0` 与多组配置/类别/距离阈值；最终经 `0x41575170`、`0x414134A0`、`0x42026D1B`、`0x42031040` 计算并归一化角度/向量，写 `param_1+0xC/+0x10/+0x14/+0x30` 并调用 `0x41573730`。
- `0x41B6ABD0`：`_DAT_4223FE60` 与 `*_DAT_4223FE60` 判空后，懒解析 `0x42500C00=0x41B89800(0x89B4AE59,0x88F823B7)` 表，返回 `table[index]!=0`。
- `0x41B77FF0`：在 `in_ECX[0..1]` 和 `in_ECX[3..4]` 两组 20 字节记录中查找 `*entry==param_1`，再遍历 `entry[1]..entry[2]` 的 12 字节子记录查 `*sub==param_2`，返回 `sub[1]`。
- `0x414CD770`：初始化实体上下文字段，懒解析 `0x66A47C54/A07B2CB7` 表与 `0xBF9A8BCF/38C70F9B` 表，复制 6×16 字节状态块；无 `DT_BaseAnimating` 表时输出 `m_Collision`/`m_pStudioHdr` 诊断；对第二个实体重复采集后调 `0x414CE300`。
- `0x4148F830`：调用 `0x414741E0`，检查多张门控表；按 `param_5` 点/速度计算方向，调 `0x414B2930` 执行并行回调；检查实体标志与 150 槽历史表并用 `0x41400BF0` 验证；用 `0x41B77FF0(0xB395226D,0x58FAE904)` 表项与 XMM 值比较返回布尔。
- `0x41395030`：比较两个状态结构，差异时调 `0x413999E0`、写全局映射、调用 `0x28F25B30/+4`、`0x2D390238/+4,+0x18,+0x1C`、`0x2D393150/+0x54`、`0x283BCC90` 等外部接口；表为 0 时输出 `DT_BaseEntity`/`m_Collision` 诊断；更新 `0x425006E4` 浮点缓存与 `in_ECX+0xC..+0x28` 状态/时间戳。
- `0x414A0210`：按实体类别/配置表分支，读取 `param_2` 状态/速度分量，调用 `0x41574070` 做基变换并完成向量归一化/插值，写 `param_1[0..1]` 或 `param_2+0x24/+0x28`；两次调 `0x41395030` 同步状态。
- `0x414A2530`：调用 `0x413130E0`、`0x41B68FE0`、`0x41B6ABD0`、`0x41B71CF0`、`0x41B77FF0` 与 26 次 `0x41B89800` 表解析，执行多级实体/配置资格判定；包含 CPUID 品牌串 opaque predicate 路径（已强制正常路径）。
- `0x41491640`：读多组配置/实体表，调用 `0x4148E8E0`、`0x41B70940`、`0x41B77FF0`、`0x41468BA0`、`0x4146B2E0`、`0x4202F7D0`、`0x413A0E90`；末尾写全局 `0x42505280/527C/52B0/52B4` 缓存。
- `0x4148CAE0`：对 0x170 候选记录与 4 字节元素执行并行调度/选择，直接调用 `0x41494D80`、`0x41477AF0`、`0x4149B660`、`0x414B2930`×2、`0x414A5130`、`0x414AB0B0`、`0x41473900` 等，返回 uint 状态。
- `0x41399C10`：从 `0x424F7E98` 的 150 槽表读出 `m_bIsScoped`/`m_flCollisionChangeTime`/`m_flCollisionChangeOrigin`/`m_vecLastPositionAtFullCrouchSpeed` 字段，写入 `0x4250105C`、`0x425008D0`、`0x42500658`、`0x42500948`、`0x42500938`、`0x424FDD80`、`0x42500978` 等缓存。
- `0x413FA900`：按 `0x413F89C0` 选姿态 bank 并复制 `count*0x30` 字节；在 `_DAT_424F4AE8` 指针有效时对 3×4 矩阵做平移/缩放/混合变换，调用 `0x413F77E0`、`0x41575440`，写 `param_1+0x2914` 并置 `0x424B34FC` 0x48 表项标志。
- `0x414C5BE0`：读取对象矩阵数 `*(*piVar4+0x9C)`，按 `ctx+8` 与索引批量变换 3×4 矩阵；条件调用 `0x41B65AC0`/`0x41B6D170`/`0x41B74890` 更新快照与视觉角度；写 `0x425058AC`/`0x424F4AA8`/`0x42501CAC` 缓存。
- `0x415A4C60`：检查 `*_DAT_424AFD68!=0`、`param_3!=0`、`ctx+0x2AC==_DAT_424F4B18`；用 `0x706F7264`（`"drop"`）与 `0x4200D2F0(param_3,...)` 判断文本；`ctx+0x2B4==0` 且 `0x415DBE40()` 通过时写 `*(ctx+0x2B0)=*(0x4223F428+0x4D2C)`；否则清除 `ctx+0x2B4` 或经 `_DAT_4250823C` 转发外部回调。
- `0x41366D60`：在 150 槽 0x98 步长环 `0x424F7E98` 内按 `stamp-1,stamp-2,...` 交错逆序查找；按 `marked`、`slot+0x4C` 时间、全局门控、`0x414F2240`/`0x414E20F0`/`0x41B75D10` 决定发布字节与布尔返回。
- `0x41B70A30`：解析多张表并比较实体/目标的 vtable 索引和 `_DAT_42515DA0` 表；末尾使用 `DT_PlayerResource`/`m_iTeam` 资源字段；对应 Neverlose-Blue candidate relation 41B70A30。
- `0x4200CF20`：内存填充（memset 类）：`param_3==0` 直接返回；`param_2*0x1010101` 广播并按长度走字节/字/dword/qword/SSE 循环；返回目标指针。
- `0x41B71CA0`：返回 `*(undefined4*)(in_ECX+0x2990)`。
- `0x41B756D0`：`iVar1=0x41B68FE0()`；若 `(uint)(*(int*)(iVar1+200)-1)>5`，返回类别表 `0x424B0028[in_ECX]==0x1F`，否则返回 true。
- `0x41B6C700`：检查实体状态/`_DAT_424F6398` 表后，用 `0x41B89800(0xBF9A8BCF,0xEA6CE0D2)+0x1C` 表读取骨骼访问器目标值，对 `*(float*)(param_2+8)` 做 `(1-2t)t²(target-current)+current` 平滑插值；诊断含 `m_nForceBone`/`DT_BaseAnimating`/`m_BoneAccessor`。
- `0x4149C740`：ordinary point calculator；读取 SIMD 基向量/128 样本掩码，按 option 路径调用 `0x41371CA0`×2、`0x413F77E0`、`0x4136DF20`、`0x414F62C0`×3 及几何/pose/scale/transform/policy 子辅助，输出点计算结果。
- `0x4149E790`：结果归约；读 `in_EDX[7]` 与配置索引 `_DAT_424F639C+0x1012C`/表 `+0x10424+0x1042C`，更新 `piVar1[6] += in_EDX[0xF]*_DAT_4206F174*in_EDX[0xD]`，更新 `piVar1[5]/[4]` 并把 `in_EDX[0xE..0x13]` 复制到 `+0xa8..+0xb8`。
- `0x415DBE40`：`0x413130E0()` 解析目标；读类别表 `0x424B0028`、接口 `iRam28F31B40+0x34`/`iRam28F31AD8+0x34`、`0x41B68FE0` 对象 `+200==0`、接口 `iRam2E19BBE8+0x34`；全部通过返回 0，否则 1；是 `0x415A4C60` 写 `+0x2B0` 前的接受门控。
- `0x41496DB0`：大型 wrapper callee；38 次表解析、多早退门控、目标解析，调用 `0x413FA900`、`0x413F4D70`、`0x41B6C700`×2、`0x41B6ABD0`×2、`0x41B71CF0`×2、`0x41B77FF0`×2、`0x414134A0`、`0x42026D1B`×4、`0x42031040`×2、`0x413F6B40` 等，尾部写 `_DAT_424FDD5C` 发布字节。
- `0x41342820`：0x10 元素 vector 预留：容量上限 0x3333333，按 2C/N 取大；分配/复制/清零/释放并更新 begin/end/capacity。
- `0x41346890`：`0x41DA8D0D(0x42178811)` 后 `swi(3)` 的 no-return thunk。
- `0x413F6D50`：`iVar1=max(*(ECX+0x40)+8, _DAT_4223DC24/2)`，上限 `_DAT_4223E328+0x10`，返回 `iVar2+*(ECX+0x84) < _DAT_424B1C74+_DAT_424F4B7C`。
- `0x41473900`：遍历 0x170 记录调用 `0x4149E5F0`，按 >0xFFF 带 header 规则取基址后 `0x41DA7BE5` 释放。
- `0x4148E5A0`：`0x4200C9A0(dst,src,0xF8)` 后逐组搬移 +0xF8/+0x104/+0x110 等指针三元组并清零源。
- `0x4148EC00`：FemboyLose PeekAddress；含 4 处 magic guard，调用 `0x41343B20`、`0x414793D0`×2、`0x414F2240`、`0x41B89800`×2。
- `0x4149ED20`：FemboyLose ScaleEntry；读 `+0x48`、配置索引 `*(*(_DAT_424F639C+0x5D64)+0x2CC)`，调用 `0x420338D0`×6 与 `0x412C0BF0`。
- `0x414A5130`：接口谓词 `iRam28F3BFB0+0x34`，若为 0 则取 `iRam28F2E100+0x30` 的 float 平方乘 `_DAT_4206CDF4` 与参数比较。
- `0x414B27A0`：调用 `0x413F77E0`/`0x414F62C0` 计算几何/姿态结果。
- `0x414B4D50`：遍历 `in_ECX+0x1154..0x1158` 的 0xF1A0 pending-shot 记录，按 `_DAT_424F4B18 - record+0x1C` 检查时间差。
- `0x41575440`：将 param_2 的 3 个 float 分别写入 3×4 矩阵第 param_3 列的三行。
- `0x41B89240`：遍历 `+0x10/+0x14` pair 数组查找 `*pair==param_2`，返回 `*(pair[1]+0x2C)+*(param_1+0xC)`；否则查 `+0x1C/+0x20` 数组。
- `0x4136DF20`：point scalar 主入口；读取当前目标/上下文、执行 alternate actor-center trace 与可选调整，依次调用 `0x4136F1D0`、`0x4136FFA0`、`0x41370710`、`0x41370D00`、`0x41371D00`、`0x413724B0`；含 2 个 Tail magic guard 与 2 个 PEB 内层 `je`，但保留 `0x4136E220` 的正常浮点 `je`。
- `0x4136F1D0`：without-target secondary ray trace；内部走实体 clipping loop，调用 `0x41B6FF10` 与 `0x41BC0660`，多个 `0x41B89800` 表解析与 TLS 锁；8 处修复消除 `ljmp`/`0x4136F677` 重叠。
- `0x4136FFA0`：primary trace 构造函数/调用；栈上 4 组 0x10 字节结构，调用接口 `iRam53267404+0x14` 并转发 `param_3/4/5`。
- `0x413715B0`：ordinary exit finder；调用 `0x4136FFA0`×2、`0x41B7FCA0`×2、`0x41DA7C5C`，用于普通退出点查找。
- `0x41371D00`：scalar loss / material-exit policy；调用 `0x413715B0`、`0x41B70A30`×2，完成材质与退出策略加权/归约。
- `0x413724B0`：target/point gate；若 `in_ECX+0x1B==0` 或 `param_8` 最低字节为 0，则比较 `in_ECX+0x28` 与点到 `in_ECX+0x50` 的距离，失败路径写 `in_ECX+0x20=-1.0f`，并调用 `0x42032780`。
- `0x4149C000`：252-row candidate population body；几何前缀向 0x170 记录写 `+4` token、`+8/+C/+10` center、`+D0` distance、`+D4` angular metric、`+D8` mode，随后处理 history/window/flag；调用 `0x41343B20`、`0x413F6DB0`、`0x41400BF0`、`0x414F21D0`、`0x41573E80`、`0x41575170`。
- `0x414B4220`：349-row candidate entry collection；执行 interval selection、retry、filtering 与 ownership；调用 `0x41494A40`、`0x41496430`、`0x4149F8D0`、`0x414A5310`×2、`0x414AB700`、`0x414F21D0`、`0x41B89800`、`0x42028CEF`。
- `0x4149F8D0`：fast history/displacement path；调用 `0x413F6DB0` 快速门控、`0x41343B20` 解析 actor、`0x413341E0`/`0x4135F0E0` 历史查找，按平方距离与 `_DAT_42070590` 比较后通过 `0x413F9E00` 或 `0x41335240` 追加。
- `0x414A5310`：windowed ring collection；遍历 ring 槽，跳过 `flags & 0x18`，调用 `0x41400BF0(entry+0x94,0.2f,entry+0xA4,...)` 并按窗口/标志追加输出。
- `0x41494A40`：successive minimum-distance filter；用 4-slot ring，仅保留距离严格递减的 entry，最后裁剪/补齐输出。
- `0x41496430`：fallback selection and latest-entry append；按 `flags & 8`、`0x413F6D50`、`0x414961E0` 分支选择最新/历史 entry 并追加。
- `0x414AB700`：ordinary clone/filter/ordered output；包含 `0x413F45C0` geometry bank 选择、`0x41400BF0` window 检查、`0x412F0F50` pointer growth 与 `0x4200C9A0` 复制。
- `0x414F21D0`：interval condition；读取 `DAT_4223F42C`、`_DAT_424F639C+0xB48/+0x184/+0x18C` 及 `0xB8D/+0xC7D` 字节组合，返回布尔条件。
- `0x414961E0`：fallback predicate；带 SEH 帧，取最新 ring entry 并调用 `0x41400BF0(entry+0x94,0.2f,entry+0xA4,upper,lower)`。
- `0x414AE530`：pointer-vector resize；元素 4 字节，容量 `max(1.5C,N)`、上限 `0x3FFFFFFF`；对齐分配、`0x4200C9A0` 复制、`0x4200CF20` 填充、`0x41DA7BE5` 释放。
- `0x413F9580`：history reverse/ring search；调用 `0x41343B20`、`0x413341E0`、`0x4135F0E0`，结合 `_DAT_424B1C74+_DAT_424F4B7C` 时间窗口与 `0x41400BF0`×2 扫描并发布 entry 状态。
- `0x413F9E00`：history selection/correction/rotation；调用 `0x413F9580`、`0x413F3AC0`、`0x413F4620`、`0x413F4A00`×4、`0x41573C40`，并用 `0x4200C9A0`×5 复制矩阵/记录。
- `0x41400BF0`：ordinary window helper；fast path 直接返回；普通路径读取时间、虚拟 second time、`in_ECX+0x435940/+0x435944` 和当前 interval，写 byte 输出并返回窗口比较结果。
- `0x4148B3B0`：record init/metadata gates；对 0x170 记录写入 position flags、raw virtual index、signed property result，并保留 Blue 所述未被覆盖的 byte 区间。
- `0x4149B660`：candidate constructor；处理 7 个 live DWORD 参数和 raw mode/option，调用 `0x414B4220` 采集、`0x4148B3B0` 初始化、`0x4149C000` population、`0x414A4EC0` 插入。
- `0x414A4EC0`：growth/insertion；调用 `0x4148B3B0` 初始化新记录、`0x4148E5A0`×3 搬移、`0x4149C410`/`0x4149C6B0` 处理、`0x4149E5F0` 析构，发布 begin/end/capacity。
- `0x413F4620`：special translation/rotation wrapper；将输入向量加到 `in_EDX+0xC/+0x1C/+0x2C`（矩阵平移列）后以 0 调用 `0x413F4A00`。
- `0x413F4A00`：matrix adjustment；`0x42026D1B` 分类特殊 float、`0x42031040` fmod 归一化、`0x41573520` 构造旋转矩阵、按 `0x4209FBE0..EC` 掩码做 3×4 乘法、`0x41574990`/`0x415730C0` 回转并应用。
- `0x412A6C90`：point sample bank initializer；模式查询后按需要生成 256 条 24 字节 row（2 radial + 4 angle-derived 值），每 row seed 1..256，首次 set initialized byte。
- `0x41478390`：default point insertion/vector growth；每点清 0x50 字节、`+0x2C=-1`、`+0x30=INT_MAX`、`+0x34/+0x38/+0x3C=-1.0f`，清 128-bit mask。
- `0x41490890`：point policy adjustment；调用 `0x414F62C0`×5 做 ray 测试并保留阈值/类别/early-return 顺序。
- `0x41490FA0`：reference-driven point generation；scale policy `0x4149ED20` 后调用 `0x41478390`×2 插入点。
- `0x41495330`：transformed-box point generation；scale policy 后调用 `0x41478390`×3。
- `0x4149C450`：endpoint point generation；调用 `0x41478390`×3 插入端点候选。
- `0x4149F0B0`：capsule helper；处理 degenerate sphere、parallel/skew ray、inside case、cold end caps，保留 SSE 操作顺序。
- `0x414AC630`：capsule-point generation；对 6 个方向调用 `0x4149F0B0` 并按 fraction/byte 插入点。
- `0x414B3FC0`：worker collision probe；构造 Ray，读取 option low byte，五环境 DWORD 求和 `0x20`，以 mask `0x0201400B` 调 virtual-14 trace。
- `0x414F2240`：candidate worker condition；由 `_DAT_424F639C+0xB48` 的 `+0x184/+0x18C` 数组、`DAT_4223F42C` 及 `0xB8D/0xB8E`、`0xC7D/0xC7E` 选择位组合判断 type==2。
- `0x414F3560`：primitive ray helper；准备 descriptor/start/delta 并调用 `0x4149F0B0`。
- `0x414F62C0`：point-ray test；先 box 后 capsule 的有序 ray policy，调用 `0x414F3560`×2。
- `0x4148EB00`：nested four-vector destruction；逆序处理 4 组三字段，size>0xFFF 时 alignment 由 16 升到 32。
- `0x4149DE20`：nested four-vector move assignment；self 检查、释放目标旧块、转移源三字段并清零源。
- `0x414AB0B0`：eligibility gates；调用 `0x41B70A30` relation 与 `0x41B70940` type getter，按 virtual/property/flag/type byte 决定 raw return。
- `0x415730C0`：translated matrix；angles*`0x4206D040` → sin/cos ×3 → 3×4 rotation matrix，并把 `param_3` 写入 `+0xC/+0x1C/+0x2C`。
- `0x41573520`：angles to matrix；与 `0x415730C0` 相同 rotation，但平移列为 0。
- `0x41574990`：matrix to angles；sqrt/atan2 分支提取 pitch/yaw/roll。
- `0x412A25C0`：pointer-vector destruction；`size>0xFFF` 时读 header、校验对齐差、加 0x23，再调用 `0x41DA7BE5` 释放并清三字段。
- `0x41394770`：callback-result cleanup；根据 count/offset/len 用 `0x41DB9050` 清范围或 `0x41DB9110` 逐项清理，保留 wrap 处理。
- `0x41927920`：member-registration visitor；flag 0x10000 路径用 `__gc` `0x41952740`，0x8000000 路径用 `0x41A573E0`，更新 `+0xC8` 标志位。
- `0x41A241F0`：selector-1 writer descriptor；lazy-once `_DAT_42513880` 初始化，串联 `0x4131BFF0`/`0x419F5040`/`0x412D42F0`/`0x4130EC50`/`0x412CE5F0`，返回 `0x425114D4`。
- `0x41A39380`：wider writer registrar；`switch(param_2-1)` 在 `0x41A241F0`、`0x41944660`、`0x41A6C9A0`、`0x41936F10`、`0x4194ED70`、`0x41945730` 之间选择，case 0/2/4 跳过 generic `__gc`，`param_2==5` 走专用 finalizer 路径。
- `0x41B7FCA0`：filter constructor；写 vtable `0x4206D2C4` 并保存 `param_1..3` 到 `+4/+8/+C`。
- `0x41B89800`：property lookup outer；以 stride 0x2C 遍历 pair，调用 `0x41B89240` 递归查找，未命中返回 0。
- `0x41DA7C6A`：TLS epoch wait/acquire；`0x4251853C` 锁下处理 slot 0/-1/其他值，-1 调 `0x41DA7D35` 等待，其他值写 TLS+8 epoch。
- `0x41DA7CE4`：TLS epoch publish；锁下递增 `_DAT_422626EC`，写 `*param_1` 与 TLS+8，释放锁和 `0x421B8FBC`。
- `0x41DA7E70`：candidate stack probe；按页基向下以 0x400 步进探栈并向目标地址写入当前栈 DWORD。
- `0x41E02A10`：math exception frame；按 `param_2` 重定位栈偏移，保存 EBX/ESI/EDI/cookie/return address 和 FS0，无 CALL/FP。
- `0x412A24C0`：C++ throw helper；带 cookie，构造 `0x4205A0C0`/`0x42178D1F` 参数调用 `0x4200A118`，随后 `swi(3)`。
- `0x412A3500`：终止 thunk；调 `0x41DA8CED(0x42178DDD)` 后 `swi(3)`。
- `0x4200A118`：MSVC exception helper；按 exception 标志位 `0x10/8` 选 `0x19930520/0x1994000` 并 raise `0xE06D7363`。
- `0x42028CEF`：fastfail/terminate helper；分别调用 `0x42028F2E(0,0,0,0,0)` 和 `0x42028D0C(0,0,0,0,0)` 后 `swi(3)`。
- `0x41DA7B7C`：分配器/cookie 包装；调用 `0x4200A118`×2、`0x41DA8937`、`0x41DA8C98`、`0x42025F67`、`0x42032493`。
- `0x41DA7BE5`：deallocator thunk；转发 `0x41DA7BE0(param_1)`。
- `0x41DA7BF3`：aligned deallocator thunk；转发 `0x41DA7C05(param_1,param_3)`。
- `0x41DA7E9B`：lock/runtime helper；调 `0x41DA7EB0(param_1)` 并返回 `(ret != 0)-1`。
- `0x41DA8AFC`：runtime init/terminate；使用表 `0x420F2EC8`/`0x420F2EE4` 并调用 `0x41DA8B31`/`0x41DA8B37`/`0x4200A118`。
- `0x41DA8D0D`：terminal error；调 `0x41DA8E3D`、`0x4200A118(...,0x42231F3C)` 后 `swi(3)`。
- `0x41DAA472`：转发 `0x41DAA4E5(param_1,0)`。
- `0x41DAA4A4`：引用计数 release；递减 `param_1+0x2C`，归零时写 `+0x28=-1` 并通过 `_DAT_421B8F24` 释放 `+8`。
- `0x41DAC0C0`：Lua/runtime error helper；调 `0x41E04AB0(param_1,param_2,&param_3)`、`0x41DABA70` 并 `swi(3)`。
- `0x41DB9040`：stack slot/count getter；返回 `(*(+0x14)-*(+0x10)) >> 3`。
- `0x41DB91F0`：Lua stack check/grow；拒绝 >8000，必要时调 `0x41DBE1C0` 扩容。
- `0x41DB9E10`：Lua table/stack helper；调 `0x41B91289`、`0x41DBA520`、`0x41E035F0`、`0x41E08700`。
- `0x41DBD620`：Lua stack/record adjust helper；调 `0x41DB9040`、`0x41DB97F0`、`0x41DB9B80`、`0x41DB9F00`×2。
- `0x42033BB0`：strlen-like routine；按 4 字节对齐并使用 `0x7EFEFEFF` 技巧扫描 NUL。
- `0x4137B6B0`：aim event construction；读取 `0x4138D910`/`0x413919A0` 结果，调 `0x412B3250` 及 Lua API，写入 event 参数。
- `0x4148E8E0`：config-bit lookup；由 `_DAT_424F639C+0x111C` 取配置索引，查 `+0x14EC` 表并返回 `(value&2)>>1`。
- `0x414BF4F0`：event/record write wrapper；将 19 个参数压栈后调 `0x414B4A30`，前后用 `0x41334340`/`0x41DB9BE0`/`0x41DB9050` 管理 Lua 栈。
- `0x41B45ED0`：virtual index getter；`param_1==0` 写 -1，否则读取 `[vtable+0x28]` 写入 `*in_ECX`。
- `0x41B739D0`：runtime function-pointer wrapper；带 cookie 调用绝对地址 `0x2831A790(param_1)`，随后 `0x41DA7C5C`。
- `0x41BC0660`：diagnostic formatter/logger；12 次调用覆盖格式化、分配、释放、终止路径。
- `0x42030390`：CRT trig 例程；调 `0x42050927`×2、`0x420509B5`。
- `0x42032780`：CRT pow 类例程；两个 binary64 参数，调用 7 个内部数学/分类 helper。
- `0x420338D0`：CRT trig 例程；与 `0x42030390` 成对，调 `0x42050927`×2、`0x420509B5`。
- `0x413999E0`：actor state snapshot/copy；检查 `param_1+4` 与 `_DAT_4223F428+0x4D34` 时间差，调用 `0x41396300` 后复制 `+0xC/+0x10/+0x14` 等多组字段。
- `0x41459880`：Lua table setup；`0x41DB91F0`/`0x412B6250`/`0x41DB9620`/`0x41DB9820` 配合创建/设置 Lua 表。
- `0x41479120`：Lua table/vector formatting；调用 26 次（含 `0x41DB97B0`×5、`0x41DB9E10`×5、`0x41DAC0C0`×5）写入多个字段。
- `0x4148B150`：interval/geometry helper；使用 `0x414F21D0` 条件后做 SSE 几何分支。
- `0x414AC330`：lazy client.dll 签名解析；解码 `client.dll` 字符串，`0x412A3310` 解析指针存 `_DAT_425057F0`，随后以参数 1 调用。
- `0x4150A130`：command/actor helper；调用 `0x414FAAE0`×2、`0x41B6ABD0` 与清理 `0x41DA7C5C`。
- `0x41573E80`：二维差值/角度归一化；对 x/y 差值做 `0x42026D1B` NaN 分类、`0x42031040` fmod 和 wrap，返回 x87 浮点结果。
- `0x41575380`：角度→方向向量；使用成对 sin/cos 调用（`0x42030390`/`0x420338D0`）写出三分量。
- `0x4159F590`：command/event helper；串联 `0x41394770`、`0x415D7C80`、`0x41B413A0`、`0x41B56B00`、runtime/TLS 与异常路径。
- `0x41B86230`：entity array getter；由 `iRam5326D560` 接口映射 index，clamp 到 `[0,+0xBC]`，返回 `+0xC0 + idx*0xD4`。
- `0x41DA7BAC`：lock/init wait helper；循环调用 `0x42025D15`/`0x42025F67`，失败走 `0x41DA8937`/`0x41DA8C98`/`0x4200A118`。
- `0x41DA7CB9`：TLS slot clear；`0x4251853C` 锁下把 `*param_1` 置 0，再释放 `0x421B8F24`/`0x421B8FBC`。
- `0x41DB9910`：Lua stack/table register helper；5 个 Lua API 目标。
- `0x41DB9BE0`：Lua stack/table write helper；5 个 Lua API 目标。
- `0x41DB9EB0`：Lua userdata/table helper；调用 `0x41DBA520`/`0x41E05930`。
- `0x4200D2F0`：strstr；子串查找实现，和 `0x415A4C60` 的 `"drop"` 检测一致。
- `0x42030090`：CRT 浮点数学例程；调用 `0x42027064`、`0x420447EF`、`0x42044935`×3、`0x420454D7`、`0x42051533`。
- `0x4132CAB0`：buffer/vector + Lua-stack cleanup；调 `0x41DBD620`×2、`0x41DA7BE5`、`0x42028CEF`。
- `0x41334340`：Lua stack/table helper；6 个 Lua/runtime 目标。
- `0x41346B50`：buffer/string cleanup；调 `0x41DA7BE5`、`0x4200ACE5`、`0x42028CEF`。
- `0x4134BAD0`：object constructor/subobject copy；初始化 vtable `0x4205A0E4`/`0x4206D5E0`，调 `0x4200AC82`、`0x4200C9A0`。
- `0x4137C3A0`：allocation/exception-path helper；调 `0x41383BF0`、`0x41DA7B7C`×2、`0x412A24C0`、`0x412A3500`。
- `0x41382BD0`：Lua stack/argument helper；调 `0x412CEDC0`、`0x412FBA90`×2、`0x41DB9350`×3、`0x4200AC82`。
- `0x413833B0`：Lua stack/table helper；6 个 Lua/runtime 目标。
- `0x41B413A0`：object/string serialization/format helper；15 次调用，含 `0x41B43D30`、`0x41B45B50`、`0x41B48490`、`0x41B56660`、`0x41B7E920`、`0x42033BB0`。
- `0x41DA8937`/`0x41DA8C98`：small object clear；清 `in_ECX[1]` 与 `in_ECX[2]`。
- `0x41DA8DAC`：terminal error；调 `0x41DA8D4D`、`0x4200A118` 后 `swi(3)`。
- `0x41DAB660`：Lua type/table check；调 `0x41B91120`、`0x41B9113F`、`0x41DABCC0`。
- `0x41DAB870`：no-return error；调 `0x41DABF60` 后 `swi(3)`。
- `0x41DAC370`：Lua object/table helper；11 次调用/9 个唯一目标。
- `0x41DB9050`：Lua stack range clear/remove；调 `0x41DBE1C0`。
- `0x41DB90D0`：Lua stack/table set；调 `0x41DAB660`、`0x41DAB870`、`0x41DBA520`、`0x41DBE330`。
- `0x41DB9620`：Lua table/array helper；调 `0x41DAC370`、`0x41DBA520`×2、`0x41E04920`。
- `0x41DB97B0`：Lua number push；调 `0x41DAB660`、`0x41DAB870`、`0x41DBE330`。
- `0x41DB9B80`：Lua table/closure helper；5 个 Lua/runtime 目标。
- `0x41DBA520`：Lua value/type helper；无内部调用。
- `0x41DBD570`：Lua table lookup helper；11 次调用/7 个唯一目标。
- `0x41DBE330`：Lua API helper；调 `0x41DACB00`。
- `0x4200ACE5`：small buffer free/clear；若标志字节非零调 `0x4203168A(*param_1)` 并清 `*param_1`。
- `0x42025F67`：CRT/memory alignment helper；调 `0x42025FA2`。
- `0x420454D7`：CRT floating-point/format helper；调 `0x42026FB4`×2。
- `0x42050927`：x87 wrapper；调 `0x42051423` 并返回 `(float10)(double)in_ST0`。
- `0x420509B5`：float exponent/classification helper；读取 `in_EDX+4 & 0x7FF00000`。
- `0x414B8160`：按 `in_ECX+0x18*0x44` 查 `_DAT_424B1C98`，遍历条目并把 `+8` 与 `in_ECX+0x1C` 比较，命中后调用 `0x414BB630`。
- `0x414C4A50`：logger 浮点字段写入，调用 `0x4135F5F0`/`0x41DB9040` 处理时间戳，`0x41DB97B0` 写 double，`0x41DB9E10` 记录时间。
- `0x413DA5D0`：对 vector 做 `0xC` 字节记录插入，容量按 `max(2C, N+1)` 计算，分配后调用 `0x4200C9A0` 复制并更新 begin/end/capacity；被 `0x414C0590` 第 70 行调用。
- `0x413FE970` 内：
  - 第 107 行调用 `0x413353E0(param_1)` 时间谓词；
  - 第 156、345 行调用 `0x414C3840` 收集历史；
  - reason 0..8 的显式赋值在第 74、114、150、176、200、273、323、348、388 行。
- `0x4135F0E0` 内：
  - 第 60 行调用 `0x41343200(iVar8)`，请求把历史扩展到指定绝对数量。
- `0x41343200` 内：
  - 第 79 行在容量不足时调用 `0x4134E3E0(param_1, &uStack_58)` 扩容并清零新增 `0x38` 记录区。
  - 第 163 行在每条记录生成循环中调用 `0x4146B2E0(in_ECX+0x98)`，先更新步进状态，再写 0x38 字节记录。
- `0x4146B2E0` 的 59 次调用中 `0x4146B100` 占 18 次、`0x413130E0` 2 次、`0x41574070` 2 次、`0x41B68FE0` 1 次。
- `0x4146B2E0` 内：
  - `0x4146B100` 以固定模式 `0x201400B` 调用 18 次，负责向量插值/查询；
  - 第 365、1065 行调用 `0x41574070`，把 `param_1+0xC` 的 Euler 角展开为三组基向量。
- `0x4146B100` 内：
  - 用 0.5/-0.5 常量与状态 `in_ECX+0x0C/+0x14/+0x18/+0x20` 构造插值向量；
  - 调 `(**(code **)(iRam53267404+0x14))(&uStack_70, param_3, in_ECX+0xF8, param_4)`。
- `0x41371CA0` 内：
  - 第 9 行调用 `0x41370710(param_1, param_5, param_4)`；
  - 第 10 行以 `(float)result * param_2` 为第二个参数调用 `0x41370D00`。
- `0x4148C720` 内：
  - 第 27 行读 `(float)*(int*)(_DAT_42505204+0xF0)`；
  - 第 63 行调用 `0x41370D00(*in_ECX, base*in_ECX[param+8], global+0xF8, param)`，跳过 0x414793D0 的 atan2/距离计算。
- `0x41370710` 内：
  - 第 43 行惰性取 `_DAT_424FDDBC`，`iVar2=table[param_1]` 选择固定对象（0x2E1980D8/0x2E1981A8）；
  - `param_2` 为 1 时另选对象并按 `_DAT_42500850[param_1]` 乘 0.5；3 乘 1.25；6/7 乘 0.75；2/4/5/8 不缩放；default 返回 1.0。
- `0x413FE970` 内：
  - 第 101 行在 `owner+0x1144 == param_2` 的 early-return 分支中调用 `0x41348A60(param_1, in_ECX[0x1d])`。
- `0x41348A60` 内：
  - 读取 `m_Collision` / `DT_BaseEntity` 相关数据并归一化方向向量；
  - 调 `0x41575170`、`0x41573730`×2、`0x41574070`×1、`0x41573C40`×3，返回 `(abs2 < abs1) + 1`（1 或 2）。
- `0x41573730`：对三 float 角度数组先归一化到 `[-180,180]`，再把 pitch 夹到 `[-89,89]`、roll 夹到 `[-45,45]`。
- `0x41573C40`：对两个角度分别归一化、相减后再归一化，返回 `[-180,180]` 的规范化角差。
- `0x42026D1B`：按 float 位模式返回 `0=±0`、`-1=normal`、`-2=subnormal`、`1=infinity`、`2=NaN`；角度归一化将 1/2 替换为 0。
- `0x42031040` / `0x4202F7D0`：两者均调用 `0x420489CB`×2、`0x42050725()`、`0x4204884A()`，包装两个 double 的二元浮点运算。
- `0x42048809`：第三个同构 double 二元包装，调用序列与 `0x42031040`/`0x4202F7D0` 相同。
- `0x420489CB`：把低/高 32 位 double 转成 x87 float10；指数全 1 时直接拼接扩展精度指数/尾数。
- `0x42050725`：读取 ST0/ST1 比较结果，经 `0x4216BFAE` 表在 `in_EDX+0x10` 间接分派；真实计算跳转表，未恢复，作为部分记录。
- `0x4204884A`：按 EBP 帧标记对 ST0 做 fscale 下溢/上溢归一化，记录异常码 3/4/8，并调用 `0x42051423`。
- `0x420483F8`：CRT 风格 `sin(double)` 实现；小角分支为 `x - x*P(x^2)` 多项式，其它区间使用范围归约和 double 表还原。
- `0x41335240`：指针向量未满时 `*end = *param_1; end += 4;`，满时调用 `0x412F0F50`。
- `0x41DA7C5C`：ECX 等于 `_DAT_42262700` 时返回；否则写入 `0xC0000409` 异常状态块并调用 `0x41E026DE(0x420FDBB0)`。
- `0x41B6FF10` 内：
  - 调对象虚表 `+0x24`；false 路径返回 `_DAT_425076A8[in_ECX] == 0`；
  - true 路径经 `_DAT_42515C80` 与 `_DAT_424FDD9C`（诊断名 `m_bAlive` / `DT_PlayerResource`）读取 `m_bAlive`。
- `0x414AB5D0` 内：
  - 第 19 行调用 `0x41B72A10(auStack_170)` 填充本地预筛结果；
  - 第 26、35 行分别调用 `0x414793D0(2)` / `0x414793D0(3)` 计算阈值；
  - 第 45 行调用 `0x413F8870` 写 candidate `+0xE0`；
  - 第 47 行调用 `0x413F3A40` 写 candidate `+0xDC`；
  - 第 48 行把 `entry+0x58` 的 reason 复制到 candidate `+0xE4`。
- `0x414C3840` 内：
  - 按环描述符遍历反馈记录，用 35° 角度窗口与 `+0x34/+0x1C/+0x1B` 过滤；
  - 第 215、296、349、375、427、452 行在输出满时调用 `0x412F0F50` 追加原始记录指针。
- `0x413F8870` 内：
  - 第 22 行调用 `0x413FE770()`，把返回值写入 `entry+0x50`，时间戳写入 `entry+0x54`；
  - 前置 guard 失败时清零 `+0x50/+0x54` 并返回 0。
- `0x412F0F50`：
  - 对三指针向量执行 4 字节元素插入；在 `param_1` 位置写入 `*param_2`，必要时 1.5 倍扩容、搬移前后段、释放旧块并返回新槽地址。
- `0x413F8870` / `0x41B71C70` / `0x41B6CF80`：
  - `0x413F8870` 第 10 行调用 `0x41B71C70()` 作为缓存 guard；
  - `0x41B71C70` 在选中 profile 字节为 0 时尾跳 `0x41B6CF80`，否则返回 1；
  - `0x41B6CF80` 在 `_DAT_4223FE60` 及其指向 dword 非零时，按 `_DAT_42502B6C[index]` 返回布尔值。
- `0x413FE770` / `0x414C3840`：
  - `0x413FE770` 第 26 行调用 `0x414C3840(&vector)` 收集记录；
  - 后续按 override、8 字节 pair 特例、三条后继扫描组合返回 1 或原 override 值。
- `0x414793D0` / `0x41370D00`：
- `0x414793D0` 第 94 行调用 `0x41370D00(*ctx, v*ctx[param+8], global+0xF8, param)`；
- `0x41370D00` 第 64 行调用 `0x4136CC20(param_1,param_4)` 作前置谓词，第 109 行调用 `0x41B6C670()`，第 111/163 行分别调用对象虚表 `+0x24/+0x28`。
- `0x4136CC20`：
  - 第 60 行调用对象虚表 `+0x24` 决定资源查询路径；
  - 第 99 行调用 `0x41B6C670()`；第 185/236 行调用虚表 `+0x28` 取 `m_bHasHelmet` / `m_iArmor` 的索引；
  - 当 `param_2=2` 或 `3` 时，位掩码 `0x13D` 已包含对应位，判定等价于 `m_iArmor >= 1`。
- `0x413FD8F0` feedback helper 内：
  - 第 151、172、196、343、361 行调用 `0x41B8AD90()`；
  - 第 307 行调用 `0x41575170(&src, &angle)`，把一个方向向量转成规范到 `[0,360)` 的角度三元组。
- `0x414C0A50` result classifier 内：
  - 第 415 行调用 `0x413F8AB0()`，在后续几何判断前保存 replay/feedback 快照。
- `0x414BB150` / `0x414C4A50` 内：
  - 第 22 / 13 行分别调用 `0x4135F5F0`，后者含 Lua 栈溢出错误文本和 `-10000` registry index，疑似 Lua C API 辅助。
- `0x41367250` 内：
  - 第 169 行调用 `0x41365CF0`，返回非零跳转到 `LAB_413690A1` 退出；
- 当前伪代码第 1613、1867 行调用 `0x41360E20`；
  - ECX 作为输入上下文指针（Ghidra 显示为 `in_ECX`），并将 `/0x20`、`/0x24` 字段写入该上下文；
  - 从 `_DAT_424b03cc+0x10` 读写浮点角度/状态字段。

## 4. 仍待完成

1. `0x413611C0` / `0x41362A50` 到 C++ 结构体的字段级整理，并与 Blue 源码投影对齐。
2. `0x4147A2A0` 的两组镜像路径的条件判定和字段命名（CFG 已清理干净）。
3. `0x41367250` 的 ECX 上下文布局、两个 inverter leaf 调用的实际参数/返回值字段对齐。
4. `0x41595380` 其余调用目标分类。
5. 继续检索并核验可能存在的原始源码/PDB，但不把重建代码冒充原码。

## 5. 三百二十一个唯一函数的 CFG 清理验证

已对三百二十一个唯一函数的 Ghidra 日志逐项检索 `pcode error`、`decompile failed`、`overlaps instruction`、`Bad instruction`、`Could not follow`，结果均为 0 行。旧表存在 `0x413FE770` 重复行，此前已去掉重复项，计数按唯一函数统计。  
这些分析副本都只从官方资源 101 派生，没有写回目标 DLL。

| 函数 | 分析副本 | SHA-256 | 伪代码 |
| --- | --- | --- | --- |
| `0x41595380` | `target_core_deobf11.bin` | `0468B8AE64BD67A145A34B1C979232E407728429B920604A8FCADDAD4232DA85` | `core_command_update_deobf11.c`（2,211 行） |
| `0x414AE770` | `target_core_wrapper_deobf2.bin` | `D0CE0C6ADB1051FC1D8AB9D0D951ED3AD5F93955B386C59575C1696CAAC7D195` | `core_wrapper_deobf2.c`（1,077 行） |
| `0x4147A2A0` | `target_core_aimfire_deobf10.bin` | `688383E86B71D237C9E250611AB69F07AE50BAD0AFEA6CC92ADDF3C339603B12` | `core_aimfire_deobf10.c`（8,643 行） |
| `0x41367250` | `target_core_antiaim_deobf2.bin` | `96EB09DB0E6ABC13B49C10281AA2F8E6C19A6B1F65AF3F3A3D56FB1E9AA21308` | `core_antiaim_owner_deobf2.c`（1,904 行） |
| `0x413611C0` | `target_core_prep_deobf2.bin` | `F78C24AF80E47A382844CED7B62249B58E1392C9359111072605209428DC214D` | `core_prep_413611c0_deobf2.c`（205 行） |
| `0x41362A50` | `target_core_nestedduck_deobf2.bin` | `2D5E7D809500D186285EFB2A21BDABCE8025F11373BB44CCE75C4B5A7EFD0233` | `core_nestedduck_41362a50_deobf2.c`（538 行） |
| `0x413609A0` | `target_core_eligibility_deobf2.bin` | `766337DEF698ECDDE8A10B669C55266A9520C8B44901EA1D93D953594AC67C11` | `core_eligibility_413609a0_deobf2.c`（80 行） |
| `0x414BA1E0` | `target_core_pendingshot_deobf1.bin` | `27E18728CE2CCAE94DF212AE6FA9D2B7752EF1D6C55144E6A59B6056FD9031E6` | `core_pendingshot_414ba1e0_deobf1.c`（312 行） |
| `0x4157105E` | `target_core_eventlistener_deobf2.bin` | `BCB8CC3BEB160A4A456A3F026571A751EEDD185BD6E9C0C14EBA5806F29B6BDC` | `core_eventlistener_4157105e_deobf2.c`（1,018 行） |
| `0x414B6A00` | `target_core_feedback_deobf1.bin` | `B9A81A835E87C155C99C1324A97EBCEB502314BC600B436D1074D457EAB15EBB` | `core_feedback_414b6a00_deobf1.c`（407 行） |
| `0x414B5B00` | `target_core_vec24_deobf0.bin`（等于原始资源 101） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_vec24_414b5b00_deobf0.c`（89 行） |
| `0x414C0590` | `target_core_pendingconsumer_deobf1.bin` | `92D8F1CEFB7FB66445D3A9C6B538B8195620976F2AE81281CDBF261573CDC127` | `core_pendingconsumer_414c0590_deobf1.c`（124 行） |
| `0x414C0A50` | `target_core_classifier_deobf2.bin` | `23EE58BA078E16340F46981974E8FBDDECFF3B68F3D5F4AA595AFAB719A6150F` | `core_classifier_414c0a50_deobf2.c`（1,013 行） |
| `0x413FE970` | `target_core_feedbackreader_deobf2.bin` | `073359C3F8948268A88C8E69143C25FDFE3A8CC1688019A149FF986A73F2E02C` | `core_feedbackreader_413fe970_deobf2.c`（728 行） |
| `0x413FE770` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_feedback770_413fe770_deobf0.c`（106 行） |
| `0x414C02F0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_geometry_414c02f0_deobf0.c`（67 行） |
| `0x414BAD30` | `target_core_pairselection_deobf1.bin` | `66DD8006428C5AA3AC028CA6CB67DF280A792A0800334C996F71F2A5032CF4AF` | `core_pairselection_414bad30_deobf1.c`（161 行） |
| `0x413F6DB0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_helper_413f6db0_deobf0.c`（19 行） |
| `0x413FD8F0` | `target_core_helper_d8f0_deobf1.bin` | `9CCC049FC94BB7002BEDC98A9A079A856915C055D75BF26BA751E358D5045103` | `core_helper_413fd8f0_deobf1.c`（505 行） |
| `0x412F6F30` | `target_core_helper_6f30_deobf2.bin` | `9B54B36806CF5990864C095F097173B928B58FB754CBA7CBCC90483E366CD504` | `core_helper_412f6f30_deobf2.c`（248 行） |
| `0x413F3AC0` | `target_core_helper_3ac0_deobf3.bin` | `43125CEF6DAEB9D5D6017C3DD0096BE15EFB0D93E23BA41B74B8C5DF4C22167A` | `core_helper_413f3ac0_deobf3.c`（252 行） |
| `0x414BB150` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_bb150_414bb150_deobf0.c`（40 行） |
| `0x41574FB0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_74fb0_41574fb0_deobf0.c`（48 行） |
| `0x414BE620` | `target_core_be620_deobf1.bin` | `001336E0C0A971A16A1A6A3ADC65C1B94297BC99271C9A9372ED945024106DEE` | `core_be620_414be620_deobf1.c`（90 行） |
| `0x414B8870` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_pool_8870_414b8870_deobf0.c`（95 行） |
| `0x414B8A10` | `target_core_pool_8a10_deobf1.bin` | `BFABCF952EE9E6E3EEB4E7093D7ABDA5093AA13024EDD234385BCEC237377835` | `core_pool_8a10_414b8a10_deobf1.c`（776 行） |
| `0x41412B40` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_12b40_41412b40_deobf0.c`（76 行） |
| `0x41351E00` | `target_core_51e00_deobf1.bin` | `90ADD4F9BA9BAA667C8698897DE46DA0E9445F611509B335764FBF4812C21014` | `core_51e00_41351e00_deobf1.c`（28 行） |
| `0x414BB680` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_bb680_414bb680_deobf0.c`（137 行） |
| `0x413FFE80` | `target_core_fe80_deobf4.bin` | `A133C81575AA68D83E62666EF739477AE8F085DCA874CCC60A33631E8589FE78` | `core_fe80_413ffe80_deobf4.c`（288 行） |
| `0x413F8AB0` | `target_core_f8ab0_deobf2.bin` | `3FEFB6E97D10FDD2845C4F8AAA279CEF114A077351290CE83F9DFA5FEF10694C` | `core_f8ab0_413f8ab0_deobf2.c`（199 行） |
| `0x41B8AD90` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b8ad90_41b8ad90_deobf0.c`（17 行） |
| `0x41575170` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_575170_41575170_deobf0.c`（37 行） |
| `0x4135F5F0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_35f5f0_4135f5f0_deobf0.c`（26 行） |
| `0x41343B20` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_43b20_41343b20_deobf0.c`（15 行） |
| `0x413341E0` | `target_core_341e0_deobf1.bin` | `C49C2163AE5D36A35255E7E27B0C2953F6C9153F759391D5EC12F4B62CF6A5B6` | `core_341e0_413341e0_deobf1.c`（28 行） |
| `0x4135F0E0` | `target_core_5f0e0_deobf3.bin` | `E20A715CB3483959CC77DDF26ACE43BBF435825D3848C425367AC03E6026C68F` | `core_5f0e0_4135f0e0_deobf3.c`（88 行） |
| `0x414F2D80` | `target_core_f2d80_deobf1.bin` | `C0D9308BBB297FAE8E59AE4212101E0943B472CE2A91C4EC6BD8F000F60BEEDF` | `core_f2d80_414f2d80_deobf1.c`（75 行） |
| `0x413130E0` | `target_core_130e0_deobf1.bin` | `C1B26C74E259F13F8F37B8588A8F60AACB1C0FEA011A6EFF4D1E0569C7E1DA97` | `core_130e0_413130e0_deobf1.c`（18 行） |
| `0x414F2A50` | `target_core_f2a50_deobf2.bin` | `7DFE8073BA8ABE116A4D36C780863B46A34177D5F5741DCDE4003F216E24ABA8` | `core_f2a50_414f2a50_deobf2.c`（94 行） |
| `0x414F2760` | `target_core_f2760_deobf2.bin` | `15671C04BCCE18913F05497303FB0ADD9EFBC9963425ED4584858EDD2809527A` | `core_f2760_414f2760_deobf2.c`（85 行） |
| `0x41B68FE0` | `target_core_68fe0_deobf2.bin` | `34750830EA7B5849B0AE2DF4EDAD2D7A4309DBD979E836DFACC1120D59337E84` | `core_68fe0_41b68fe0_deobf2.c`（57 行） |
| `0x413353E0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_353e0_413353e0_deobf0.c`（15 行） |
| `0x413F3A40` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_f3a40_413f3a40_deobf0.c`（27 行） |
| `0x4134E630` | `target_core_34e630_deobf4.bin` | `3745E2AFB135C05AFFBFB368993E86A2BABB49DB3CBF96FE673BA37F70AEA9CE` | `core_34e630_4134e630_deobf4.c`（624 行） |
| `0x41B68870` | `target_core_68870_deobf2.bin` | `BA6F5D0AD34BE9D0289C09A61A3D5523997ACD18D074B01E2D1BB236F6F2804B` | `core_68870_41b68870_deobf2.c`（103 行） |
| `0x41B70930` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_70930_41b70930_deobf0.c`（11 行） |
| `0x41B73790` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_73790_41b73790_deobf0.c`（18 行） |
| `0x41B74890` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_74890_41b74890_deobf0.c`（22 行） |
| `0x41B75890` | `target_core_75890_deobf1.bin` | `A156A75999B243D31F2F880830816F12D08A0A52E45081A33B246F8946F9781B` | `core_75890_41b75890_deobf1.c`（125 行） |
| `0x41B6C600` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_c600_41b6c600_deobf0.c`（18 行） |
| `0x41575580` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_575580_41575580_deobf0.c`（52 行） |
| `0x41B6D100` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_6d100_41b6d100_deobf0.c`（20 行） |
| `0x412A6430` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_2a6430_412a6430_deobf0.c`（14 行） |
| `0x41B65AC0` | `target_core_65ac0_deobf2.bin` | `7EC0264A8779D11DEFDD4284DA15BD384D1E930E4CCD723A6ABB6AC5347C066B` | `core_65ac0_41b65ac0_deobf2.c`（423 行） |
| `0x41B6D170` | `target_core_6d170_deobf2.bin` | `1C78DB3CBDD5DBCE63B2B79C705E97F7A15114D5DD3F6D73C7215B586C56FE3C` | `core_6d170_41b6d170_deobf2.c`（391 行） |
| `0x414A5530` | `target_core_4a5530_deobf2.bin` | `1FE68DB3B784C636A6C0D7ED0B03933190BB31F88C7C85107C4D4EBB2F69E096` | `core_4a5530_414a5530_deobf2.c`（2084 行） |
| `0x413EEF10` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_3eef10_413eef10_deobf0.c`（232 行） |
| `0x4148BCF0` | `target_core_8bcf0_deobf1.bin` | `E4D10BB65984C7AFF12921750CA6DF7ECFCD75F4F9DA3DC28E4DBA83A58D4FA2` | `core_8bcf0_4148bcf0_deobf1.c`（188 行） |
| `0x4149DFE0` | `target_core_9dfe0_deobf1.bin` | `6A8487693D9D563F784C5F98D8CF7C23CCC9E3A1A03F21AE3DDF3948C1F58D44` | `core_9dfe0_4149dfe0_deobf1.c`（278 行） |
| `0x41478530` | `target_core_78530_deobf2.bin` | `EE89149DCA3800F9E75E9D4A62C7BE0288F882C67BC731FCCA6006A96AA8F956` | `core_78530_41478530_deobf2.c`（79 行） |
| `0x41343D00` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_343d00_41343d00_deobf0.c`（426 行） |
| `0x413F45C0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_f45c0_413f45c0_deobf0.c`（28 行） |
| `0x413F89C0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_f89c0_413f89c0_deobf0.c`（82 行） |
| `0x413F77E0` | `target_core_f77e0_deobf2.bin` | `BB674F42131F224E698A3DFCB4566114FCDF619D5B51A6FEFD7B69CCBEC892E7` | `core_f77e0_413f77e0_deobf2.c`（200 行） |
| `0x414B5C80` | `target_core_b5c80_deobf2.bin` | `04D6CC1393874154B936BCF508542D29B1B4F074EAA1703131F88C956684B56D` | `core_b5c80_414b5c80_deobf2.c`（346 行） |
| `0x414BB980` | `target_core_bb980_deobf2.bin` | `CE2E592A28D3ABEF23E71C22014747569ED0BE6329B12FD441B0D769CF2826FE` | `core_bb980_414bb980_deobf2.c`（296 行） |
| `0x414BC540` | `target_core_bc540_deobf3.bin` | `DC467FC227725F6A2C4401B506ECD5354DEA907B6D47D61EBF104F47D0DD343B` | `core_bc540_414bc540_deobf3.c`（489 行） |
| `0x414BE850` | `target_core_be850_deobf2.bin` | `BC24AD2F50E77BD51DD523ABBAF707691B8BB45586653C409129198C556ADDAD` | `core_be850_414be850_deobf2.c`（326 行） |
| `0x414B99E0` | `target_core_b99e0_deobf3.bin` | `0F0E129FC74217EE2D0F277976BD8F8613FEC8AF2A22BC98565EBCEE3818486E` | `core_b99e0_414b99e0_deobf3.c`（172 行） |
| `0x414B8160` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b8160_414b8160_deobf0.c`（38 行） |
| `0x414C4A50` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_c4a50_414c4a50_deobf0.c`（31 行） |
| `0x413DA5D0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da5d0_413da5d0_deobf0.c`（83 行） |
| `0x41372890` | `target_core_72890_deobf2.bin` | `41608F07DFA78B4D1B7FF5877E2637EAF6A7F3509F9C90E0F547C303F5E298F7` | `core_72890_41372890_deobf2.c`（195 行） |
| `0x414BB630` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_bb630_414bb630_deobf0.c`（10 行） |
| `0x414BB250` | `target_core_bb250_deobf2.bin` | `4D34A8CAC3F62B7137742106AA5FE393E3325B27C9AB409AE03EC67396576735` | `core_bb250_414bb250_deobf2.c`（163 行） |
| `0x414C4B20` | `target_core_c4b20_deobf2.bin` | `7AFBFE216DA7BB0A8F7C8740C3A9D0FF788FAFC84C3DB47FC297F9ADD6055F7D` | `core_c4b20_414c4b20_deobf2.c`（229 行） |
| `0x414C57E0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_c57e0_414c57e0_deobf0.c`（170 行） |
| `0x41372690` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_72690_41372690_deobf0.c`（97 行） |
| `0x414FE0F0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_fe0f0_414fe0f0_deobf0.c`（29 行） |
| `0x41360E20` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_60e20_41360e20_deobf0.c`（165 行） |
| `0x41365CF0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_65cf0_41365cf0_deobf0.c`（60 行） |
| `0x412EA1B0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_2ea1b0_412ea1b0_deobf0.c`（53 行） |
| `0x413602B0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_3602b0_413602b0_deobf0.c`（53 行） |
| `0x413605B0` | `target_core_605b0_deobf1.bin` | `6732DF828D43FEF9BD0A476836B3946C65C658A6D9970FC0997DE01F71B906DB` | `core_605b0_413605b0_deobf1.c`（107 行） |
| `0x41360DE0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_60de0_41360de0_deobf0.c`（20 行） |
| `0x413646F0` | `target_core_646f0_deobf1.bin` | `1859D94B0D9734559EB324AF1B79523AF00D47FBEDA49AA9DB967A0E0E1108A2` | `core_646f0_413646f0_deobf1.c`（122 行） |
| `0x4136DC60` | `target_core_6dc60_deobf1.bin` | `3E4A115989A3C58A4F74BA410658715A2785ABDAD580BD15BA410053BEFA7AFC` | `core_6dc60_4136dc60_deobf1.c`（99 行） |
| `0x413127E0` | `target_core_127e0_deobf5.bin` | `B600E26316BD5045220BFAFA75B23CA61EED570364433044EA2452B0A9754617` | `core_127e0_413127e0_deobf5.c`（76 行） |
| `0x41365040` | `target_core_65040_deobf2.bin` | `218FB40A863255EFC36105FDE5329CB43DF5270489A4DF2AF4FC81DEC661C7AA` | `core_65040_41365040_deobf2.c`（577 行） |
| `0x41348940` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_348940_41348940_deobf0.c`（21 行） |
| `0x414965B0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4965b0_414965b0_deobf0.c`（24 行） |
| `0x41494F90` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_494f90_41494f90_deobf0.c`（67 行） |
| `0x4149E5F0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_49e5f0_4149e5f0_deobf0.c`（54 行） |
| `0x41427FA0` | `target_core_427fa0_deobf1.bin` | `5856FDA3299D2BE0D882F90FF71037BE3A9F878AD8B7B228FE89D22B8A4BA914` | `core_427fa0_41427fa0_deobf1.c`（206 行） |
| `0x41477AF0` | `target_core_477af0_deobf1.bin` | `A8EDFCCB4F691C4F1B87668FA6EDE8DE2090C5E1F3B88733DA212C9049FEBF32` | `core_477af0_41477af0_deobf1.c`（313 行） |
| `0x4139CBE0` | `target_core_39cbe0_deobf1.bin` | `B70A0DD37146DEA0C28BBF80B6EBEAA7AA54D12F6BCE8FA45C9B7F3EC4BA69E6` | `core_39cbe0_4139cbe0_deobf1.c`（222 行） |
| `0x4137D0D0` | `target_core_37d0d0_deobf1.bin` | `0EDCC7AA934F1318B1B59CF1B335D5B63AB456FBDE06D8F6F1929FC6168B9FD4` | `core_37d0d0_4137d0d0_deobf1.c`（97 行） |
| `0x41493C80` | `target_core_493c80_deobf3.bin` | `874F21790145A508E77DD4A41B325EEF0957C73514068A5880FB37ADC047B7C5` | `core_493c80_41493c80_deobf3.c`（307 行） |
| `0x413F4D70` | `target_core_3f4d70_deobf2.bin` | `51CFB36945AF9E8072B7391CE7F0951DD6110521091CFAA8E2CFDFDC54CF8847` | `core_3f4d70_413f4d70_deobf2.c`（447 行） |
| `0x4149EC50` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_49ec50_4149ec50_deobf0.c`（62 行） |
| `0x414950C0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4950c0_414950c0_deobf0.c`（180 行） |
| `0x414AE650` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4ae650_414ae650_deobf0.c`（77 行） |
| `0x41494D80` | `target_core_494d80_deobf1.bin` | `6A4FF0821D614D383664C5897EBDD9760C700D2A316BCBEA17C99211FA3D61BA` | `core_494d80_41494d80_deobf1.c`（158 行） |
| `0x413F9DD0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_3f9dd0_413f9dd0_deobf0.c`（17 行） |
| `0x413FE710` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_3fe710_413fe710_deobf0.c`（29 行） |
| `0x414AC590` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4ac590_414ac590_deobf0.c`（38 行） |
| `0x414B8100` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4b8100_414b8100_deobf0.c`（22 行） |
| `0x414A4DA0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4a4da0_414a4da0_deobf0.c`（33 行） |
| `0x414B2930` | `target_core_4b2930_deobf1.bin` | `191B045C464B8EC7EEF7F12EE00FC2087ABEE690C02C3899E216C3AB3378434D` | `core_4b2930_414b2930_deobf1.c`（139 行） |
| `0x413F6B40` | `target_core_3f6b40_deobf1.bin` | `70404C452D2EA55999768DF59CE6FE28157C8D3E1602A07DEEED3BB02834FE0B` | `core_3f6b40_413f6b40_deobf1.c`（63 行） |
| `0x413A0E90` | `target_core_3a0e90_deobf2.bin` | `177E28C7426F142F75CFFF466896B5971E3C7139A6602B2BC29B4E3F85152E51` | `core_3a0e90_413a0e90_deobf2.c`（88 行） |
| `0x4149FB10` | `target_core_49fb10_deobf2.bin` | `3F158978B391B7BC46532720BF30E834FE2DFD2BE7F8153ED1BD22754BCEE5E7` | `core_49fb10_4149fb10_deobf2.c`（144 行） |
| `0x412A53C0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_2a53c0_412a53c0_deobf0.c`（54 行） |
| `0x412AF300` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_2af300_412af300_deobf0.c`（14 行） |
| `0x41B6DDC0` | `target_core_b6ddc0_deobf1.bin` | `732EAE5870618CCEF2717E02D7C5ED169677E3C50ADFFB5A9A49AAEB196C3C3A` | `core_b6ddc0_41b6ddc0_deobf1.c`（58 行） |
| `0x41B705A0` | `target_core_b705a0_deobf1.bin` | `04291C0844010508DFB24F4C2D3CC50F3F1C79ABFB4B87546BC749373D1ED60A` | `core_b705a0_41b705a0_deobf1.c`（85 行） |
| `0x41B70940` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b70940_41b70940_deobf0.c`（36 行） |
| `0x41B71CF0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b71cf0_41b71cf0_deobf0.c`（20 行） |
| `0x41B73A30` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b73a30_41b73a30_deobf0.c`（14 行） |
| `0x41304340` | `target_core_304340_deobf2.bin` | `707627AFA7737C143B88F229BFB2D88D2C5F0C3B82D80F2ECA62CDD29933DBEB` | `core_304340_41304340_deobf2.c`（111 行） |
| `0x414969C0` | `target_core_4969c0_deobf2.bin` | `6EA867F18DD63E2638B2320F4BED09841F3301D667E7D25706EC0871B14384DC` | `core_4969c0_414969c0_deobf2.c`（90 行） |
| `0x4148C480` | `target_core_48c480_deobf2.bin` | `FAD7824CE19025DB77C42803C75728CD24330EA1ADA9E5D289F16CBB501E1A40` | `core_48c480_4148c480_deobf2.c`（82 行） |
| `0x414134A0` | `target_core_4134a0_deobf2.bin` | `D480AF54E49F1F212CBEB91B56148730B9CCDF76CFA416554DF4D24471E4516E` | `core_4134a0_414134a0_deobf2.c`（72 行） |
| `0x41361E20` | `target_core_361e20_deobf1.bin` | `A1EED494321FE8947B6D25BFC3BF9BFE5E8C5C0CC513CE9EE3707F7D09EF9F2A` | `core_361e20_41361e20_deobf1.c`（324 行） |
| `0x41365EF0` | `target_core_365ef0_deobf1.bin` | `9BCD52756D3FA36822A71F7CA55D9F2DA9E6724C42F73442F1FDDC3D11236B7C` | `core_365ef0_41365ef0_deobf1.c`（196 行） |
| `0x41495850` | `target_core_495850_deobf3.bin` | `8049162C37FF4D72E635848E194C1057556D46AFB6DE55615BFE68B6C0CC535D` | `core_495850_41495850_deobf3.c`（199 行） |
| `0x414B2B20` | `target_core_4b2b20_deobf4.bin` | `7CD057E33D98040DF9A691AFCDDCC1055C1774C61D6933BD499067E7C0424D29` | `core_4b2b20_414b2b20_deobf4.c`（576 行） |
| `0x41B6ABD0` | `target_core_b6abd0_deobf1.bin` | `76A40E4D19528CD3AA83E773DB7D49373C60FB932016414B2E43D2696A8C8E6D` | `core_b6abd0_41b6abd0_deobf1.c`（47 行） |
| `0x41B77FF0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b77ff0_41b77ff0_deobf0.c`（47 行） |
| `0x414CD770` | `target_core_4cd770_deobf1.bin` | `433243691EE81ACA656D5284C92767A820B5C39803A247D86118E3A702A70C44` | `core_4cd770_414cd770_deobf1.c`（367 行） |
| `0x4148F830` | `target_core_48f830_deobf2.bin` | `27AA43CE3017403417FB4C7A5B33D3374DE46C81E9936C6D03A5F2C598C36646` | `core_48f830_4148f830_deobf2.c`（463 行） |
| `0x41395030` | `target_core_395030_deobf4.bin` | `61A624E22AD969A82113D3773F0817DD784169DF5585854DC6F9CBA3D7539132` | `core_395030_41395030_deobf4.c`（237 行） |
| `0x414A0210` | `target_core_4a0210_deobf1.bin` | `4257BA4363A73EE9D4C165CC328BCDB16AE253725E190FF8AA5282969BFC8448` | `core_4a0210_414a0210_deobf1.c`（770 行） |
| `0x414A2530` | `target_core_4a2530_deobf3.bin` | `783206A01FE5032D6D9D447B51A3B13C23C355D3474B29746A6921A8ACEA3963` | `core_4a2530_414a2530_deobf3.c`（677 行） |
| `0x41491640` | `target_core_491640_deobf2.bin` | `DB898F259DB63DD69ED64B5FB87D1FED213AC10E65C739ED3828D3AC78F1B1E1` | `core_491640_41491640_deobf2.c`（763 行） |
| `0x4148CAE0` | `target_core_48cae0_deobf3.bin` | `ED778FD855A6124C5845E3F0CE9AFBBAC31312EB0AE0B83ACE5D99D3E6297810` | `core_48cae0_4148cae0_deobf3.c`（533 行） |
| `0x41399C10` | `target_core_399c10_deobf1.bin` | `07F2235B8BE403949057C4A3345C104B423108D085EDC6409C81C511A6F7D451` | `core_399c10_41399c10_deobf1.c`（548 行） |
| `0x413FA900` | `target_core_3fa900_deobf1.bin` | `CF156A61B1B1A5506DE141EF78BA193BAB34E08033CA408256CA0A189D3F6053` | `core_3fa900_413fa900_deobf1.c`（899 行） |
| `0x414C5BE0` | `target_core_4c5be0_deobf4.bin` | `1F5ACB284807E8347DD36D8F6765FA2633E775A2EFA5F9D95E4605F11510F6E8` | `core_4c5be0_414c5be0_deobf4.c`（876 行） |
| `0x415A4C60` | `target_core_5a4c60_deobf2.bin` | `4F482EDBEB7D138814D1179A757AF9C34D729B6326786227FBA15CEF4891019F` | `core_5a4c60_415a4c60_deobf2.c`（95 行） |
| `0x41366D60` | `target_core_366d60_deobf1.bin` | `B9B28EC23309A9A4B854D7E47977BDEFC7D8B963552B1580EBE34AA71056A87C` | `core_366d60_41366d60_deobf1.c`（131 行） |
| `0x41B70A30` | `target_core_b70a30_deobf1.bin` | `C6BE1541637CB0ED1EF602626932169D832D21ACD2F26D4D7258AF101C9C2C19` | `core_b70a30_41b70a30_deobf1.c`（297 行） |
| `0x4200CF20` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_00cf20_4200cf20_deobf0.c`（121 行） |
| `0x41B71CA0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b71ca0_41b71ca0_deobf0.c`（20 行） |
| `0x41B756D0` | `target_core_b756d0_deobf1.bin` | `F1DD2FFB98941C6526AB89AAD4AD13E7FF79C146F00ACAFC7203568C70C14E67` | `core_b756d0_41b756d0_deobf1.c`（50 行） |
| `0x41B6C700` | `target_core_b6c700_deobf1.bin` | `808B1C66054DD4ED3ACA8A3D65BB6801295BCF64BC3DB679598A4C5D13F53ACF` | `core_b6c700_41b6c700_deobf1.c`（179 行） |
| `0x4149C740` | `target_core_49c740_deobf1.bin` | `C053903988ED58D3465CD974D2A8A489233A059B9A82C9E191648FBD2292DF88` | `core_49c740_4149c740_deobf1.c`（836 行） |
| `0x4149E790` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_49e790_4149e790_deobf0.c`（291 行） |
| `0x415DBE40` | `target_core_5dbe40_deobf1.bin` | `2641E21EBA53DE5CEDA2E379EC661D2C3585791A6201EFCBD652D2C8EE9743E0` | `core_5dbe40_415dbe40_deobf1.c`（84 行） |
| `0x41496DB0` | `target_core_496db0_deobf4.bin` | `980801286A37F323B5466F94FE1FA5C408CB0EC45BF109951C13232CB1E9146D` | `core_496db0_41496db0_deobf4.c`（1,269 行） |
| `0x41342820` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_342820_41342820_deobf0.c`（56 行） |
| `0x41346890` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_346890_41346890_deobf0.c`（14 行） |
| `0x413F6D50` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_3f6d50_413f6d50_deobf0.c`（24 行） |
| `0x41473900` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_473900_41473900_deobf0.c`（42 行） |
| `0x4148E5A0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_48e5a0_4148e5a0_deobf0.c`（78 行） |
| `0x4148EC00` | `target_core_48ec00_deobf2.bin` | `144FFE0BEF2AD9A022DA071BE56A5E094EAB8B988A65040128B6C24DFF92592A` | `core_48ec00_4148ec00_deobf2.c`（182 行） |
| `0x4149ED20` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_49ed20_4149ed20_deobf0.c`（107 行） |
| `0x414A5130` | `target_core_4a5130_deobf1.bin` | `965233C8EBD6055CEC495E5EC8E39FD2768D3D06A3447AED218456537A911CEA` | `core_4a5130_414a5130_deobf1.c`（29 行） |
| `0x414B27A0` | `target_core_4b27a0_deobf1.bin` | `76DCD19ABF2DEF5C140EA68FAE60B2812623679A695F07943A081BE6B23205CD` | `core_4b27a0_414b27a0_deobf1.c`（102 行） |
| `0x414B4D50` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4b4d50_414b4d50_deobf0.c`（42 行） |
| `0x41575440` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_575440_41575440_deobf0.c`（12 行） |
| `0x41B89240` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b89240_41b89240_deobf0.c`（39 行） |
| `0x4136DF20` | `target_core_36df20_deobf1.bin` | `1B044374DC952F24D08030A596AA7F11004EAA37C2409A5CC3CDAD7B26515F9D` | `core_36df20_4136df20_deobf1.c`（509 行） |
| `0x4136F1D0` | `target_core_36f1d0_deobf3.bin` | `947FB9629E3297D7FDC16D18C1BE72B892DE885B5DBFD22BF37AACD184B5C9AA` | `core_36f1d0_4136f1d0_deobf3.c`（347 行） |
| `0x4136FFA0` | `target_core_36ffa0_deobf1.bin` | `CF292E0DFAF6EB31777768BB719BE6FFC4F1E644C4DE89A0E17E17F03AA375D0` | `core_36ffa0_4136ffa0_deobf1.c`（44 行） |
| `0x413715B0` | `target_core_3715b0_deobf1.bin` | `C70EF6014BB1B8552AF7C881D3214B6EE9590E4D702590D4B37658CDB0C21743` | `core_3715b0_413715b0_deobf1.c`（191 行） |
| `0x41371D00` | `target_core_371d00_deobf1.bin` | `B07F375FE2098DCDB59998128ED5C8A30047025899D16DDA19C451A051226A38` | `core_371d00_41371d00_deobf1.c`（233 行） |
| `0x413724B0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_3724b0_413724b0_deobf0.c`（77 行） |
| `0x4149C000` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_49c000_4149c000_deobf0.c`（200 行） |
| `0x414B4220` | `target_core_4b4220_deobf1.bin` | `72722849EEDCF088C56B43DE2B064B64322D73BDC20F3C07B607C5E0AAE8B4CA` | `core_4b4220_414b4220_deobf1.c`（271 行） |
| `0x4149F8D0` | `target_core_49f8d0_deobf1.bin` | `75FA39D16691C167BA421FB041C52D5DDB313555BD450A344030D57E4E271AC4` | `core_49f8d0_4149f8d0_deobf1.c`（108 行） |
| `0x414A5310` | `target_core_4a5310_deobf1.bin` | `1DBB6D3664DF433731721BE19FAEF7030A9097B56DBE1ECA7B6C82C004DFEA30` | `core_4a5310_414a5310_deobf1.c`（93 行） |
| `0x41494A40` | `target_core_494a40_deobf1.bin` | `40CB4DEE428908A2050011CCCD088C7575466A0B13ABCF20599ADE7F45607DC9` | `core_494a40_41494a40_deobf1.c`（105 行） |
| `0x41496430` | `target_core_496430_deobf1.bin` | `1AEFB1E0CC5944B6986B1B0485F430DD703F28F4F21DCFCAE330D1859511C4F` | `core_496430_41496430_deobf1.c`（69 行） |
| `0x414AB700` | `target_core_4ab700_deobf1.bin` | `D907A4E440EEAF94CCCE9F4C35A38A6DE18BC1D6DE9547743C1FA2218729A3E9` | `core_4ab700_414ab700_deobf1.c`（360 行） |
| `0x414F21D0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4f21d0_414f21d0_deobf0.c`（20 行） |
| `0x414961E0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4961e0_414961e0_deobf0.c`（85 行） |
| `0x414AE530` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4ae530_414ae530_deobf0.c`（71 行） |
| `0x413F9580` | `target_core_3f9580_deobf1.bin` | `E6C243C6AEFFDC3A5AE174FA41D1DA8B104989C636BA154D0C3E5138B1D8A2E1` | `core_3f9580_413f9580_deobf1.c`（289 行） |
| `0x413F9E00` | `target_core_3f9e00_deobf1.bin` | `EF02FAF87A60C340BDF07960347E927620FF7443F9087E0EABB3125C2F04845D` | `core_3f9e00_413f9e00_deobf1.c`（298 行） |
| `0x41400BF0` | `target_core_400bf0_deobf1.bin` | `7658440B688BDDCA649CC5783DB9563FAAD4EDA46062DA6EB3DC62C42292386B` | `core_400bf0_41400bf0_deobf1.c`（75 行） |
| `0x4148B3B0` | `target_core_48b3b0_deobf2.bin` | `E35988F80F528D5E46068293482F47BE095E405384A7BCDFC22E5CA5C3D7A939` | `core_48b3b0_4148b3b0_deobf2.c`（280 行） |
| `0x4149B660` | `target_core_49b660_deobf3.bin` | `87E7048CEE5E2FCAAA7A03490D6A596E59ABED330A418AA6076BD69281F236F9` | `core_49b660_4149b660_deobf3.c`（272 行） |
| `0x414A4EC0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4a4ec0_414a4ec0_deobf0.c`（166 行） |
| `0x413F4620` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_3f4620_413f4620_deobf0.c`（22 行） |
| `0x413F4A00` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_3f4a00_413f4a00_deobf0.c`（119 行） |
| `0x412A6C90` | `target_core_2a6c90_deobf1.bin` | `53CE030F9E0F7FAF9A6BB3EEE516F84E528ED180BCF58AFAA5593B34C0C256DA` | `core_2a6c90_412a6c90_deobf1.c`（172 行） |
| `0x41478390` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_478390_41478390_deobf0.c`（108 行） |
| `0x41490890` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_490890_41490890_deobf0.c`（379 行） |
| `0x41490FA0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_490fa0_41490fa0_deobf0.c`（303 行） |
| `0x41495330` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_495330_41495330_deobf0.c`（215 行） |
| `0x4149C450` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_49c450_4149c450_deobf0.c`（192 行） |
| `0x4149F0B0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_49f0b0_4149f0b0_deobf0.c`（220 行） |
| `0x414AC630` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4ac630_414ac630_deobf0.c`（647 行） |
| `0x414B3FC0` | `target_core_4b3fc0_deobf1.bin` | `B956B2AF76BE7AF0C124C1937CEFAA73EE409477EB927FD75593831BD71EC189` | `core_4b3fc0_414b3fc0_deobf1.c`（71 行） |
| `0x414F2240` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4f2240_414f2240_deobf0.c`（23 行） |
| `0x414F3560` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4f3560_414f3560_deobf0.c`（173 行） |
| `0x414F62C0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4f62c0_414f62c0_deobf0.c`（143 行） |
| `0x4148EB00` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_48eb00_4148eb00_deobf0.c`（41 行） |
| `0x4149DE20` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_49de20_4149de20_deobf0.c`（70 行） |
| `0x414AB0B0` | `target_core_4ab0b0_deobf2.bin` | `393870C9E320839218E5BEE09D81F973B90DD41973FB588B148DB6BB0D7AD601` | `core_4ab0b0_414ab0b0_deobf2.c`（102 行） |
| `0x415730C0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_5730c0_415730c0_deobf0.c`（48 行） |
| `0x41573520` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_573520_41573520_deobf0.c`（45 行） |
| `0x41574990` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_574990_41574990_deobf0.c`（41 行） |
| `0x412A25C0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_2a25c0_412a25c0_deobf0.c`（34 行） |
| `0x41394770` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_394770_41394770_deobf0.c`（42 行） |
| `0x41927920` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_927920_41927920_deobf0.c`（55 行） |
| `0x41A241F0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_a241f0_41a241f0_deobf0.c`（37 行） |
| `0x41A39380` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_a39380_41a39380_deobf0.c`（255 行） |
| `0x41B7FCA0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b7fca0_41b7fca0_deobf0.c`（15 行） |
| `0x41B89800` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b89800_41b89800_deobf0.c`（24 行） |
| `0x41DA7C6A` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da7c6a_41da7c6a_deobf0.c`（27 行） |
| `0x41DA7CE4` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da7ce4_41da7ce4_deobf0.c`（19 行） |
| `0x41DA7E70` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da7e70_41da7e70_deobf0.c`（20 行） |
| `0x41E02A10` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_e02a10_41e02a10_deobf0.c`（27 行） |
| `0x412A24C0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_2a24c0_412a24c0_deobf0.c`（24 行） |
| `0x412A3500` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_2a3500_412a3500_deobf0.c`（14 行） |
| `0x4200A118` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_00a118_4200a118_deobf0.c`（37 行） |
| `0x42028CEF` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_028cef_42028cef_deobf0.c`（15 行） |
| `0x41DA7B7C` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da7b7c_41da7b7c_deobf0.c`（39 行） |
| `0x41DA7BE5` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da7be5_41da7be5_deobf0.c`（10 行） |
| `0x41DA7BF3` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da7bf3_41da7bf3_deobf0.c`（10 行） |
| `0x41DA7E9B` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da7e9b_41da7e9b_deobf0.c`（12 行） |
| `0x41DA8AFC` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da8afc_41da8afc_deobf0.c`（18 行） |
| `0x41DA8D0D` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da8d0d_41da8d0d_deobf0.c`（16 行） |
| `0x41DAA472` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_daa472_41daa472_deobf0.c`（10 行） |
| `0x41DAA4A4` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_daa4a4_41daa4a4_deobf0.c`（19 行） |
| `0x41DAC0C0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_dac0c0_41dac0c0_deobf0.c`（16 行） |
| `0x41DB9040` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_db9040_41db9040_deobf0.c`（9 行） |
| `0x41DB91F0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_db91f0_41db91f0_deobf0.c`（16 行） |
| `0x41DB9E10` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_db9e10_41db9e10_deobf0.c`（39 行） |
| `0x41DBD620` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_dbd620_41dbd620_deobf0.c`（21 行） |
| `0x42033BB0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_033bb0_42033bb0_deobf0.c`（38 行） |
| `0x4137B6B0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_37b6b0_4137b6b0_deobf0.c`（37 行） |
| `0x4148E8E0` | `target_core_48e8e0_deobf1.bin` | `1B54FA6E784822926F686FFE7F161B49D6FD3BC6102654DB1B42265D396D9314` | `core_48e8e0_4148e8e0_deobf1.c`（79 行） |
| `0x414BF4F0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4bf4f0_414bf4f0_deobf0.c`（71 行） |
| `0x41B45ED0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b45ed0_41b45ed0_deobf0.c`（19 行） |
| `0x41B739D0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b739d0_41b739d0_deobf0.c`（18 行） |
| `0x41BC0660` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_bc0660_41bc0660_deobf0.c`（85 行） |
| `0x42030390` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_030390_42030390_deobf0.c`（73 行） |
| `0x42032780` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_032780_42032780_deobf0.c`（556 行） |
| `0x420338D0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_0338d0_420338d0_deobf0.c`（74 行） |
| `0x413999E0` | `target_core_3999e0_deobf1.bin` | `AA8F84166DDA8983DE8EEC9E6755EDB11C7ECDC6A51300EDEE2AD8C07BDC77F0` | `core_3999e0_413999e0_deobf1.c`（48 行） |
| `0x41459880` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_459880_41459880_deobf0.c`（31 行） |
| `0x41479120` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_479120_41479120_deobf0.c`（90 行） |
| `0x4148B150` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_48b150_4148b150_deobf0.c`（131 行） |
| `0x414AC330` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4ac330_414ac330_deobf0.c`（90 行） |
| `0x4150A130` | `target_core_50a130_deobf1.bin` | `DDC614DF5C9BBED8E4F029705BC62254FA296F07D9289297C1A1A2A5249FA295` | `core_50a130_4150a130_deobf1.c`（55 行） |
| `0x41573E80` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_573e80_41573e80_deobf0.c`（87 行） |
| `0x41575380` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_575380_41575380_deobf0.c`（25 行） |
| `0x4159F590` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_59f590_4159f590_deobf0.c`（232 行） |
| `0x41B86230` | `target_core_b86230_deobf1.bin` | `AF6BD6A337853E9D40EAF6E465A04A021DC850273C559B9AA556B6A1126182E1` | `core_b86230_41b86230_deobf1.c`（39 行） |
| `0x41DA7BAC` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da7bac_41da7bac_deobf0.c`（41 行） |
| `0x41DA7CB9` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da7cb9_41da7cb9_deobf0.c`（15 行） |
| `0x41DB9910` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_db9910_41db9910_deobf0.c`（67 行） |
| `0x41DB9BE0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_db9be0_41db9be0_deobf0.c`（50 行） |
| `0x41DB9EB0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_db9eb0_41db9eb0_deobf0.c`（30 行） |
| `0x4200D2F0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_00d2f0_4200d2f0_deobf0.c`（371 行） |
| `0x42030090` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_030090_42030090_deobf0.c`（69 行） |
| `0x4132CAB0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_32cab0_4132cab0_deobf0.c`（47 行） |
| `0x41334340` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_334340_41334340_deobf0.c`（27 行） |
| `0x41346B50` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_346b50_41346b50_deobf0.c`（39 行） |
| `0x4134BAD0` | `target_core_34bad0_deobf1.bin` | `E72303FD146893DA8DBD47AD8D2D829D64ABA5F0C15F0F19E2C9AF3CE6682720` | `core_34bad0_4134bad0_deobf1.c`（84 行） |
| `0x4137C3A0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_37c3a0_4137c3a0_deobf0.c`（44 行） |
| `0x41382BD0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_382bd0_41382bd0_deobf0.c`（63 行） |
| `0x413833B0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_3833b0_413833b0_deobf0.c`（27 行） |
| `0x41B413A0` | `target_core_b413a0_deobf1.bin` | `3DDC4504A1E25EF258B35C51BEFA91C970BABD98B30920B5C0E926503C91920A` | `core_b413a0_41b413a0_deobf1.c`（159 行） |
| `0x41DA8937` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da8937_41da8937_deobf0.c`（15 行） |
| `0x41DA8C98` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da8c98_41da8c98_deobf0.c`（15 行） |
| `0x41DA8DAC` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da8dac_41da8dac_deobf0.c`（16 行） |
| `0x41DAB660` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_dab660_41dab660_deobf0.c`（27 行） |
| `0x41DAB870` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_dab870_41dab870_deobf0.c`（14 行） |
| `0x41DAC370` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_dac370_41dac370_deobf0.c`（144 行） |
| `0x41DB9050` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_db9050_41db9050_deobf0.c`（29 行） |
| `0x41DB90D0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_db90d0_41db90d0_deobf0.c`（49 行） |
| `0x41DB9620` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_db9620_41db9620_deobf0.c`（34 行） |
| `0x41DB97B0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_db97b0_41db97b0_deobf0.c`（47 行） |
| `0x41DB9B80` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_db9b80_41db9b80_deobf0.c`（61 行） |
| `0x41DBA520` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_dba520_41dba520_deobf0.c`（46 行） |
| `0x41DBD570` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_dbd570_41dbd570_deobf0.c`（31 行） |
| `0x41DBE330` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_dbe330_41dbe330_deobf0.c`（44 行） |
| `0x4200ACE5` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_00ace5_4200ace5_deobf0.c`（14 行） |
| `0x42025F67` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_025f67_42025f67_deobf0.c`（24 行） |
| `0x420454D7` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_0454d7_420454d7_deobf0.c`（131 行） |
| `0x42050927` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_050927_42050927_deobf0.c`（12 行） |
| `0x420509B5` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_0509b5_420509b5_deobf0.c`（16 行） |
| `0x414E20F0` | `target_core_e20f0_deobf2.bin` | `CD1A678E7DEFAD3D816E07E6B16F46B323B05FE33D37A4D9F6FF80727AF8CAB6` | `core_e20f0_414e20f0_deobf2.c`（161 行） |
| `0x41343200` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_43200_41343200_deobf0.c`（323 行） |
| `0x4146B2E0` | `target_core_6b2e0_deobf4.bin` | `F33B1D3FDC892326CF106B0ED2F4493D70261DF13073A5E2C9221E7D70CA862` | `core_6b2e0_4146b2e0_deobf4.c`（1257 行） |
| `0x4146B100` | `target_core_46b100_deobf1.bin` | `CFB13566AB56F4FB81E99D85557A43283EA99F49AF57FFFCD6D7E3C5EE371DC8` | `core_6b100_4146b100_deobf1.c`（61 行） |
| `0x41574070` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_574070_41574070_deobf0.c`（46 行） |
| `0x41371CA0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_371ca0_41371ca0_deobf0.c`（14 行） |
| `0x4148C720` | `target_core_48c720_deobf1.bin` | `B1B6F5018BD99C58E991F8E500740BD3D1629C378CDF2C22025B68F1BD6AC638` | `core_48c720_4148c720_deobf1.c`（70 行） |
| `0x41370710` | `target_core_370710_deobf3.bin` | `7FC49D764181E354AA7DB63CD8717C320E2AF4C0F829B21307E0AFDC69E77D42` | `core_370710_41370710_deobf3.c`（105 行） |
| `0x41348A60` | `target_core_348a60_deobf2.bin` | `21B48602FC6CAD6419EBBE25238C2B4A105DB4855B0332713F3CB3D169F90719` | `core_348a60_41348a60_deobf2.c`（398 行） |
| `0x41B6FF10` | `target_core_b6ff10_deobf2.bin` | `86CA72C40CCE9C96EEE5A3BC4CF670E0FD3B093886D5585DFF3CD34708CE30D6` | `core_b6ff10_41b6ff10_deobf2.c`（160 行） |
| `0x41573730` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_573730_41573730_deobf0.c`（84 行） |
| `0x41573C40` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_573c40_41573c40_deobf0.c`（101 行） |
| `0x42026D1B` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_26d1b_42026d1b_deobf0.c`（21 行） |
| `0x42031040` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_31040_42031040_deobf0.c`（13 行） |
| `0x4202F7D0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_2f7d0_4202f7d0_deobf0.c`（13 行） |
| `0x420489CB` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_489cb_420489cb_deobf0.c`（18 行） |
| `0x4204884A` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4884a_4204884a_deobf0.c`（74 行） |
| `0x42048809` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_48809_42048809_deobf0.c`（13 行） |
| `0x420483F8` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_483f8_420483f8_deobf0.c`（82 行） |
| `0x41335240` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_35240_41335240_deobf0.c`（19 行） |
| `0x41DA7C5C` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_da7c5c_41da7c5c_deobf0.c`（88 行） |
| `0x414AB5D0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_ab5d0_414ab5d0_deobf0.c`（55 行） |
| `0x4134E3E0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_4e3e0_4134e3e0_deobf0.c`（76 行） |
| `0x414C3840` | `target_core_c3840_deobf2.bin` | `63080BC8B2366C4B17D343CD40351972593D1BD9DFEDB7575931E30141CCDAD7` | `core_c3840_414c3840_deobf2.c`（468 行） |
| `0x413F8870` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_f8870_413f8870_deobf0.c`（28 行） |
| `0x412F0F50` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_0f50_412f0f50_deobf0.c`（82 行） |
| `0x414793D0` | `target_core_793d0_deobf2.bin` | `DE3CD2EEFCB63D457E5A1C8667D34A466C61F8BFF4784DE55AC4FCAB1D338AE0` | `core_793d0_414793d0_deobf2.c`（101 行） |
| `0x41B72A10` | `target_core_b72a10_deobf1.bin` | `3748394104C7ABF8D197E657FB987A26ED6265F655445827F13629B36DAD0DD2` | `core_b72a10_41b72a10_deobf1.c`（23 行） |
| `0x41370D00` | `target_core_370d00_deobf1.bin` | `8A0D447D09133DB21DEC88B9623C63AE9B8E05F0AE4E1DDED1243888DCDC231A` | `core_370d00_41370d00_deobf1.c`（175 行） |
| `0x41B6CF80` | `target_core_b6cf80_deobf1.bin` | `63384A6B8B8BDDC76302FEA5E20B36C792D0821540EC5410E75802312715A12E` | `core_b6cf80_41b6cf80_deobf1.c`（47 行） |
| `0x4136CC20` | `target_core_36cc20_deobf2.bin` | `35A35A2A6195FECAB9A41033ACA41C4F075A6D451556CDA65E6E71EC97FBA525` | `core_36cc20_4136cc20_deobf2.c`（287 行） |
| `0x41B6C670` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b6c670_41b6c670_deobf0.c`（24 行） |
| `0x41B6C5B0` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b6c5b0_41b6c5b0_deobf0.c`（27 行） |
| `0x41B6CE80` | 原始资源 101（未修改） | `682CE73B371349F87DA6FD9365F8550E240DCDB97951E80445E70286275AD96E` | `core_b6ce80_41b6ce80_deobf0.c`（23 行） |


## 6. 字段级确认：`[0x424B03CC]+0x30` 是 usercmd buttons

多组独立证据表明 `[0x424B03CC]+0x30` 不是通用 flags，而是 usercmd 按钮位：

| 函数/位置 | 原始操作 | 按钮含义 |
| --- | --- | --- |
| 0x414AE770 wrapper，0x414AEDE9 | `or [ecx+0x30], eax`，eax = 1 或 0x800 | `buttons \|= IN_ATTACK (0x1)` 或 `IN_ATTACK2 (0x800)` |
| 0x413611C0 preparation，第 72 行 | `[ctx+0x30] & 0x63A` 门控 | 0x63A = IN_JUMP + IN_FORWARD + IN_BACK + IN_USE + IN_MOVELEFT + IN_MOVERIGHT |
| 0x41362A50 nested duck，第 80–81 行 | `buttons \|= 0x400000` | IN_BULLRUSH |
| 0x41362A50 nested duck，第 293/317 行等 | 设置/清除 `0x4` | IN_DUCK |
| 0x41595380 command update，第 1748 行 | 清 bit 0、置 `0x2000` | 清 IN_ATTACK、置 IN_RELOAD |
| 0x41595380 command update，第 1804/1825 行 | 检查/设置 `0x2` | IN_JUMP |

按钮位定义采用 Source `in_buttons.h` 的标准 32 位掩码。Blue 的 `AntiAimPrepareEffects::command_buttons()` 和 `AntiAimNestedPrepareEffects::command_buttons()` 也以同一字段命名，和反编译证据一致。

## 7. Event name DJB2 证据

feedback collector 通过 `param_1` 的 vtable +4 取事件名，用 `0x1505` 为初值、乘数 `0x21` 的 DJB2 变体计算哈希。已匹配：

| 事件哈希 | 事件名 | 出现位置 |
| --- | --- | --- |
| `0xB6D31B6A` | `bullet_impact` | feedback collector |
| `0xFF573C77` | `player_death` | feedback collector 与 event listener |
| `0x364AEDF4` | `player_hurt` | feedback collector |
| `0x69A9E014` | `weapon_fire` | feedback collector |
| `0xC82CA31A` | `round_start` | event listener |
| `0x2B687D4A` | `aim_ack` | `0x414B5C80`（0x414B68C6）、`0x414BB980`（0x414BC3B4）、`0x414BC540`（0x414BD463）、`0x414BE850`（0x414BF3B6）、`0x414C0A50`（0x414C36F2） |

event listener 还有 `0xB013CD66`（`-0x4FEC329A`）分支，尚未匹配到候选事件名。

`aim_ack` 的 state 字符串写端：`0x414C0A50` 写 `correction`/`damage rejection`/`backtrack failure`/`spread`/`prediction error`；`0x414BB980` 写 `player death`；`0x414BC540`/`0x414B5C80` 写 `unregistered shot`；`0x414BE850` 写 `death`。这些函数最后均调用 `0x413EEF10(0x2B687D4A, payload)`。
