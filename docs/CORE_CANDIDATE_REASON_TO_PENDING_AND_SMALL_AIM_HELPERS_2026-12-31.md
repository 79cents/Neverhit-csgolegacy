# candidate reason → pending-shot +0xC0 路径与三个小型 aim/pending 辅助

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

本轮完成两件事：

1. 通过 `0x4147A2A0` 原始栈参数和 `0x414BA1E0` 的复制逻辑，确认了 `candidate+0xE4` reason 写入 pending-shot `+0xC0` 的精确路径；
2. 新增两个严格 CFG 清洁辅助函数：`0x414B8160`、`0x413DA5D0`；同时复核已计入严格表的 `0x414C4A50`。严格表达到 **107 个唯一函数**。

## 1. candidate+0xE4 → pending-shot +0xC0 精确路径

### 1.1 0x4147A2A0 现场字段写入

在 `0x414816DE`–`0x4148177A` 的原始汇编中，`ebx` 指向 candidate（对应伪代码 `piVar89`），`esi` 指向结果对象（`pauVar103` 基址）：

```asm
mov eax,[ebx+4]              ; eax = feedback entry 指针
mov edi,[eax+0x88]
...
movsd xmm0,[ebx+0x7c]        ; candidate+0x7C/+0x80
movsd [esi+0x260],xmm0       ; pauVar103[0x26] +0/+4
movss xmm0,[ebx+0x84]
movss [esi+0x268],xmm0       ; pauVar103[0x26] +8
mov edi,[ebx+0x8c]
mov [esi+0x250],edi          ; pauVar103[0x25] +0
cvttss2si edi,[ebx+0xa4]
mov [esi+0x254],edi          ; pauVar103[0x25] +4
mov [esi+0x258],ecx          ; pauVar103[0x25] +8 = iVar87
mov ecx,[ebx+0xe4]           ; candidate+0xE4 reason
mov [esi+0x26c],ecx          ; pauVar103[0x26] +0xC = reason
cvttss2si ecx,[ebx+0xac]
mov [esi+0x25c],ecx          ; pauVar103[0x25] +0xC
mov ecx,[ebx+0xdc]           ; candidate+0xDC selection
mov edi,[ebx+0xe0]           ; candidate+0xE0 compact
mov [esi+0x274],ecx          ; pauVar103[0x27] +4 = selection
lea ecx,[ebx+0x70]           ; candidate+0x70 子对象
mov [esi+0x10],ecx           ; pauVar103[1] = 指向 candidate+0x70
mov [esi+0x270],edi          ; pauVar103[0x27] +0 = compact
movzx ecx,byte [ebx+0x95]
mov [esi+0x278],cl           ; pauVar103[0x27] +8 = candidate+0x95 flag
```

因此可以确认：

- `esi + 0x26C` 就是 `pauVar103[0x26]+0xC`，存放 `candidate+0xE4` reason；
- `esi + 0x250..0x278` 是连续的 0x28 字节反馈摘要块，包含 selection、compact、reason、候选评分、标志等字段。

### 1.2 0x4147A2A0 → 0x414BA1E0 的 7 个参数

两处调用 `0x414817AB`、`0x4148469E` 压栈一致：

```asm
push edi                     ; arg7 = [esi+0x100]
push edx                     ; arg6 = candidate+0x4C（player index）
push ebx                     ; arg5 = [esi+0x108] 或 _DAT_424F4B18
push dword ptr [esi+0x10]    ; arg4 = candidate+0x70 指针
lea edx,[esi+0x110]; push edx; arg3 = esi+0x110
push eax                     ; arg2 = feedback entry 指针
lea eax,[esi+0x250]; push eax; arg1 = esi+0x250（0x28 字节反馈摘要块）
call 0x414BA1E0
```

### 1.3 0x414BA1E0 写入 pending-shot 记录

`0x414BA1E0` 的 `param_1` 就是 `esi+0x250`，它会：

- `param_1[0..6]` → record `+0xA4..+0xBC`；
- `*(undefined8 *)(param_1 + 7)` → record `+0xC0`（`param_1+7` 即 `esi+0x26C`）；
- 由于 `esi+0x26C` 是 `candidate+0xE4` reason，而 `esi+0x270` 是 `candidate+0xE0` compact，所以：
  - **pending-shot `+0xC0` = candidate+0xE4 reason（低 dword）**
  - **pending-shot `+0xC4` = candidate+0xE0 compact（高 dword）**
- `param_1[0..9]` 其余部分继续映射到 `+0xC8..` 及其他字段；
- `param_4[0..2]` → `+0xC/+0x10/+0x14`；
- `param_6` → `+0x18`（player index）；
- `param_7` → `+0x28` 与 `+0x30`。

这是本轮确认的 candidate reason 进入 pending-shot 记录的关键数据路径。

## 2. 0x414B8160：按 player index / target id 查找条目

- 分析来源：原始资源 101（未修改）；无 patch。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_b8160_414b8160_deobf0.c`
- Ghidra 头部：函数大小 155 字节；38 行、997 字节；无 pcode error、无 bad instruction、无未恢复跳表；仅 global overlap 警告。
- 签名：`void FUN_414B8160(void)`，使用 `ECX` 上下文。
- 逻辑：
  - `iVar3 = *(int *)(in_ECX + 0x18) * 0x44`（player slot × 0x44）；
  - `iVar5 = *(int *)(_DAT_424B1C98 + 0x30 + iVar3)`，若非 0；
  - 通过 `piVar1 = _DAT_424B1C98 + 0x20 + iVar3` 取得条目集合，按 `uVar4` 遍历：
    - 取 `entry = *(int*)(*(int*)(*(int*)(iVar2+4) + ((*(int*)(iVar2+8)-1) & uVar4)*4) + 8)`；
    - 与 `*(int *)(in_ECX + 0x1C)` 比较；
    - 命中时调用 `0x414BB630(auStack_20, piVar1, 0, uVar4, _DAT_424B1C98 + iVar3 + 0x20)`。
  - 用于在 `_DAT_424B1C98` 的每玩家条目表中按索引/ID 查找并分发。

## 3. 0x414C4A50：浮点字段日志/格式化辅助（复核，此前已计入）

- 伪代码：`D:\nl\neverlose_dll_analysis\core_c4a50_414c4a50_deobf0.c`
- Ghidra 头部：函数大小 159 字节；31 行、740 字节；**无任何 WARNING**、无 patch。
- 签名：`void FUN_414C4A50(int *param_1)`，`in_ECX+4` 为 logger 对象，`param_1` 指向要记录的 float。
- 逻辑：
  - `iVar2 = func_0x4135F5F0(*(in_ECX+4))`；
  - 若时间差 `uVar4 > 0xFFFFD8F0`，用 `0x41DB9040` 重新校正；
  - `iVar2 = func_0x41DB91F0(v1,0x15)`；为 0 时调用 `0x41DAC0C0(v1,0x4217B65C,0x421785CE)`；
  - 用 `0x41DB97B0(v1, (double)*param_1)` 写入 double 值；
  - 用 `0x41DB9E10(v1, uVar4, *unaff_retaddr)` 记录时间戳/调用点；
  - 通过 `0x41DB9050` 清除 logger 标记。
- 与 `0x414BB150` 同属日志/追踪辅助，被 classifier `0x414C0A50` 用于记录 `damage`、`hitgroup` 等字段。

## 4. 0x413DA5D0：0xC 字节记录的 vector 插入

- 伪代码：`D:\nl\neverlose_dll_analysis\core_da5d0_413da5d0_deobf0.c`
- Ghidra 头部：函数大小 367 字节；83 行、1,985 字节；**无任何 WARNING**、无 patch。
- 签名：`int FUN_413DA5D0(uint param_1, undefined8 *param_2)`，`in_ECX` 为 vector 三字段结构（begin/end/capacity）。
- 逻辑：
  - 计算当前记录数 `uVar8` 与容量 `uVar2`，新容量取 `max(2*capacity, count+1)`；上限 `0x15555555`；
  - 按 `uVar7*0xC` 分配（`>0x156` 时带 0x23 字节 cookie/header），`0x41DA7B7C` 分配；
  - 在 `param_1` 指向的位置插入 `0xC` 字节记录：前 8 字节来自 `*param_2`，后 4 字节来自 `param_2[1]`；
  - 调用 `0x4200C9A0` 复制插入点前后的数据；
  - 若旧缓冲区非空，用 `0x41DA7BE5` 释放；
  - 更新 begin/end/capacity 并返回新记录指针。
- 被 `0x414C0590` 第 70 行调用，用于向 `in_ECX+0x1170` 的向量压入 0xC 字节条目。

## 5. 验证状态

- 严格 CFG 清洁函数累计 **107 个唯一函数**。
- 本轮三个函数日志复查：
  - `core_b8160_414b8160_deobf0.log`：`pcode error|decompile failed|overlaps instruction|Bad instruction|Could not follow` = 0 行；
  - `core_c4a50_414c4a50_deobf0.log`：0 行；
  - `core_da5d0_413da5d0_deobf0.log`：0 行。
- 107 个唯一函数整体复查为 0 行。
- 剩余 partial：`0x42050725`、`0x41B71C70`、`0x4200C9A0`。

## 6. 下一步

1. 追踪 pending-shot `+0xC0` reason 的读取端，确认它是否进入 classifier 或后续 aim_ack payload。
2. 继续把 `0x414C0590` 的 5 路 aim_ack 分发（`0x414B5C80`/`0x414BC540`/`0x414C0A50`/`0x414BE850`/`0x414BB980`）与 pending-shot 状态位统一为状态机图。
3. 继续检索并核验原始源码/PDB；未取得前不把重建代码称作原版。
