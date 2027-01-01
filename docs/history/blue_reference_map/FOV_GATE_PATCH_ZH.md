# Ragebot FOV 门控补丁（实验）

目标核心：`res_BINARY_101.bin`，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，映射基址 `0x412A0000`。  
运行时：Neverlose (FemboyLose) 2.0.2 `neverlose.dll` + 本地 `neverlose-server.exe`（Rust 服务，`127.0.0.1:30030/30031`），CS:GO legacy。

## 依据

`Neverlose-Blue-cheat-reconstructed` 的
`Neverlose/src/point_calculation_gates.cpp` 与
`Neverlose/research-tools/POINT_CALCULATION.md` 描述了 0x41495740 的
初始角度门控：

- 从配置对象 `0x424F639C` 读取 FOV 设置（`+1064` 数组，`+106C` 选择字节）。
- 设置值 `> 179` 时直接返回 true。
- 否则计算目标方向与视角的度量值，超过设置值返回 false；否则返回 true。
- 该门控在点计算 `0x4149C740` 的入口附近被调用，用来丢弃 FOV 外的候选点。

## 实际指令

静态镜像、运行时 dump 和进程内存中，0x41495814 均为 `77 04`：

```text
41495811  0f 2e c8        ucomiss xmm1, xmm0     ; metric vs FOV 设置
41495814  77 04           ja      0x4149581a     ; metric > FOV -> 拒绝
41495816  b3 01           mov     bl, 1          ; 接受
41495818  eb 02           jmp     0x4149581c
4149581a  31 db           xor     ebx, ebx       ; bl = 0（拒绝）
4149581c  8b 4c 24 1c     mov     ecx, [esp+1c]  ; stack cookie 检查
...
41495827  89 d8           mov     eax, ebx       ; 返回 bl
4149582f  c2 04 00        ret     4
```

把 `0x41495814` 的 `77 04` 改成 `90 90`，让 `ucomiss` 后无条件落入
`mov bl,1`。好处是保留 stack cookie 检查和原 epilogue，不改变调用约定。
效果：忽略 FOV 上限，但不会动其他瞄准条件（可见性、伤害、命中率等仍由后续逻辑决定）。

## 应用/恢复

脚本：`D:\nl\neverlose_dll_analysis\scripts\patch_fov_gate.py`

```powershell
# 查看当前字节
python patch_fov_gate.py status --pid <csgo_pid>

# 应用补丁（必须把 <csgo_pid> 换成当前 csgo.exe 的 PID）
python patch_fov_gate.py apply --pid <csgo_pid>

# 恢复原字节
python patch_fov_gate.py revert --pid <csgo_pid>
```

补丁字节与原始字节保存在 `fov_gate_patch_state.json`。补丁只改目标进程内存，
无文件写入；重启游戏会恢复原始字节。当前尚未应用（状态：原始 `77 04`）。

## 动态验证计划

1. 在菜单中把 Ragebot FOV 设为较小值（如 1°–10°），开启 Ragebot，让至少一个 bot 位于 FOV 外、可见且存活。
2. 未应用补丁时，观察点计算计数器/行为：该 bot 不应触发瞄准。
3. 应用补丁后（同一进程或重新进入地图），同一 bot 应被列为候选并可被瞄准/开火。
4. 恢复字节，确认行为回到原状。

注意：菜单里 FOV 当前显示 180° 时，门控本来就因 `> 179` 提前接受，补丁效果需用小于 180 的值才能观察到。

## 已完成的额外验证

- 在独立的 32 位测试进程中用同样的 5 字节入口补丁、代码洞和
  `pushfd/pushad/lock inc/popad/popfd` 桩做了自测：5 次调用均正确返回，
  计数器为 5，恢复原 5 字节后函数仍正常。结果 `HOOK_STUB_TEST=PASS`
  （`D:\nl\neverlose_dll_analysis\test\hook_stub_test.cs`）。
- 按重建源码的字段布局读取实际进程：`*(DWORD*)0x424F639C = 0x6B502008`，
  selector = 0，FOV 设置 = 180，与菜单的 180° 一致。
  脚本：`scripts/profile_fov.py`。这验证了 profile 对象和 FOV 字段偏移。
- 当前等待条件：用户进入离线地图、加 bots、在菜单打开 Ragebot Enabled 后，
  读取 0x4149C740 的计数器；之后再用 `profile_fov.py --set 1`（或菜单调节）
  把 FOV 调小并应用 0x41495814 补丁，做前后对比。

## 实机 A/B 验证结果（2026-12-31 12:15:58–12:16:14）

用户进入离线地图并打开 Ragebot Enabled 后：

- 入口计数钩子（0x4149C740）在 3 秒内增长约 42,000–45,000，但它计数发生在
  角度门控之前，所以 FOV=0 时仍增长。它不能用来判断 FOV 过滤效果。
- 新增 0x4149581C 的“门控接受计数”钩子（`hook_gate_accept.py`），在
  FOV 比较之后按 BL 的 0/1 做 `lock add`，不改门控行为。
- 实测 3 秒窗口：

| 状态 | 接受计数增量 |
| --- | ---: |
| FOV=0，原始 `77 04` | 0 |
| FOV=0，补丁 `90 90` | 20,470 |
| FOV=0，恢复 `77 04` | 0 |
| FOV=180，原始 `77 04` | 41,980 |

FOV 精确读到 0，所以 FOV 设置和 0x41495814 分支都按预期生效；补丁使门控
在 FOV=0 时仍接受了大量候选点。测试后 FOV 已恢复为 180，补丁已恢复为原始
`77 04`；两个计数钩子仍留在游戏进程中，游戏和本地服务器保持运行。
完整记录见 `fov_bypass_test_results.txt`。

## 当前动态探针

- 已在核心入口 `0x4149C740`（普通点计算器）安装临时计数钩子：
  - cave `0x012A0000`，无需远程线程；
  - stub `9c 60 b8 00 01 2a 01 f0 ff 00 61 9d 55 89 e5 53 57 e9 2f c7 1f 40`；
  - 钩子只执行 `lock inc [0x012A0100]`，保留所有寄存器/ EFLAGS，再执行原 5 字节
    （`55 89 e5 53 57`）并跳回 `0x4149C745`；
  - 当前计数为 0（游戏还在主菜单/Ragebot 未进入实战），待用户进入离线地图后验证。
- 计数读取/恢复：`hook_point_calculator.py read|uninstall --pid <csgo_pid>`。
