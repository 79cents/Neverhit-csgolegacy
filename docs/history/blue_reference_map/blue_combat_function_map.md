# Blue reconstruction -> NL core: combat call graph

- Static core: `D:\nl\neverlose_dll_analysis\v153_resources\res_BINARY_101.bin`
- Runtime dump: `D:\nl\neverlose_dll_analysis\core_runtime_dump_22912.bin` (PID 22912, Blue 2.0.2 + local server)
- Source of labels/edges: `D:\nl\repos\Neverlose-Blue-cheat-reconstructed\Neverlose\research-tools\COMBAT_FRONTIER.md`
- All addresses below are core virtual addresses (image base `0x412A0000`).
- `entry same` compares the first 24 bytes of the initialized runtime image
  with the original resource; patch-engine differences must be accounted for
  before using a byte-level hook at that address.

| Address | Part | Entry same | Direct E8 callers | Disassembly |
| --- | --- | --- | ---: | --- |
| `0x41360E20` | inverter decision leaf | yes | 2 | `push ebp; push ebx; push edi` |
| `0x413611C0` | preparation body | yes | 1 | `push ebp; mov ebp, esp; push ebx` |
| `0x41362A50` | nested duck state machine | yes | 1 | `push ebp; mov ebp, esp; push ebx` |
| `0x41365CF0` | pending-drop veto | yes | 1 | `push ebp; mov ebp, esp; push ebx` |
| `0x41367250` | anti-aim owner | yes | 1 | `push ebp; mov ebp, esp; push ebx` |
| `0x413FE970` | feedback reader | yes | 1 | `push ebp; mov ebp, esp; push ebx` |
| `0x4147A2A0` | aim/fire owner | yes | 1 | `push ebp; mov ebp, esp; push ebx` |
| `0x41493C80` | candidate builder | yes | 4 | `push ebp; mov ebp, esp; push ebx` |
| `0x4149C740` | ordinary point calculator | yes | 3 | `push ebp; mov ebp, esp; push ebx` |
| `0x4149E790` | result reducer | yes | 2 | `push ebp; push ebx; push edi` |
| `0x414A5530` | per-candidate worker | yes | 1 | `push ebp; mov ebp, esp; push ebx` |
| `0x414AE770` | conditional combat wrapper | yes | 1 | `push ebp; mov ebp, esp; push ebx` |
| `0x414B6A00` | feedback collector | yes | 1 | `push ebp; mov ebp, esp; push ebx` |
| `0x414BA1E0` | pending-shot producer | yes | 2 | `push ebp; mov ebp, esp; push ebx` |
| `0x414BAD30` | pair selection | yes | 1 | `push ebp; mov ebp, esp; push ebx` |
| `0x414C02F0` | geometry predicate | yes | 1 | `sub esp, 0x2c; mov eax, dword ptr [esp + 0x34]; mov edx, dword ptr [esp + 0x30]` |
| `0x414C0590` | pending-shot consumer | yes | 1 | `push ebp; push ebx; push edi` |
| `0x414C0A50` | result classifier frontier | yes | 1 | `push ebp; mov ebp, esp; push ebx` |
| `0x4157105E` | event listener call | yes | 0 | `call 0x414b6a00; mov eax, dword ptr [0x424f639c]; movzx ecx, byte ptr [eax + 0x29acc]` |
| `0x41595380` | command update | no | 1 | `push ebp; mov ebp, esp; push ebx` |
| `0x415AB8E0` | command shim | yes | 0 | `push ebp; mov ebp, esp; push ebx` |

## Edges

- `A ` -> `0x415AB8E0 command shim`
- `0x415AB8E0 command shim` -> `0x41595380 command update`
- `0x41595380 command update` -> `0x414AE770 conditional combat wrapper`
- `0x414AE770 conditional combat wrapper` -> `0x4147A2A0 aim/fire owner`
- `0x4147A2A0 aim/fire owner` -> `0x414BA1E0 pending-shot producer`
- `0x41595380 command update` -> `0x41367250 anti-aim owner`
- `0x41595380 command update` -> `0x413611C0 preparation body`
- `0x413611C0 preparation body` -> `0x41362A50 nested duck state machine`
- `0x41367250 anti-aim owner` -> `0x41360E20 inverter decision leaf`
- `0x41367250 anti-aim owner` -> `0x41365CF0 pending-drop veto`
- `0x4147A2A0 aim/fire owner` -> `0x41493C80 candidate builder`
- `0x41493C80 candidate builder` -> `0x414A5530 per-candidate worker`
- `0x414A5530 per-candidate worker` -> `0x4149C740 ordinary point calculator`
- `0x4149C740 ordinary point calculator` -> `0x4149E790 result reducer`
- `0x4157105E event listener call` -> `0x414B6A00 feedback collector`
- `0x414B6A00 feedback collector` -> `J `
- `J ` -> `0x414C0590 pending-shot consumer`
- `0x414BA1E0 pending-shot producer` -> `0x414C0590 pending-shot consumer`
- `0x414C0590 pending-shot consumer` -> `0x414C0A50 result classifier frontier`
- `0x414C0A50 result classifier frontier` -> `0x414C02F0 geometry predicate`
- `0x414C0A50 result classifier frontier` -> `0x414BAD30 pair selection`
- `0x414C0A50 result classifier frontier` -> `U `
- `U ` -> `0x413FE970 feedback reader`
- `0x413FE970 feedback reader` -> `X `
- `X ` -> `0x4149C740 ordinary point calculator`
