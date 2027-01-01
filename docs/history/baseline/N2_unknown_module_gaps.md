# N2 Unknown Module Gaps

## 未分类/低置信函数

- 模块归属为 `UNKNOWN` 的函数：1 个
  - `0x41B876B0` no direct internal calls; no subsystem evidence in Round 27 summary
- `confidence=low` 的函数：1 个

## 结构性边界风险

- `M01`（事件/回调）与 `M05`（Lua/序列化/IO）在事件记录序列化、Lua 注册包装处存在重叠；当前以调用者和主要效果归类。
- `M02`（Ragebot/Anti-Aim）与 `M03`（候选/历史/几何）在 aim/fire、候选评分、目标选择处存在边界重叠；当前依赖报告/调用链证据，不把 aim/fire 子调用全部并入候选模块。
- `M03` 与 `M04` 在 snapshot/predicate/entity-state 处重叠；当前按描述中的 candidate/history/matrix 与 entity/state/context 关键词分流。
- `M05` 与 `M06` 在 object constructor、serialization、Lua runtime helpers 处重叠；当前将 Lua 专用 API 归入 M05，将通用容器/异常/CRT/TLS 归入 M06。

## 覆盖缺口

- 本图只覆盖 338 个 CFG-clean 函数；N1 merged universe 为 11781，仍有大量 unanalyzed 函数没有任何模块归属。
- 尚未建立 UI/config/resource 模块的充分证据，也未完成初始化/注册/多线程生命周期链（N3）。
- 依赖图只包含直接 `func_0x...` 调用；vtable、indirect call、opaque tail jump、外部接口调用和未分类目标未连接。
- 模块归属是候选标签，不是已验证的最终架构；后续 N3/N4 需要补充对象、字段和接口证据。
