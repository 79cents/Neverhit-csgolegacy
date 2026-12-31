# feedback 链小函数：0x413F3AC0 与 0x412F6F30

日期：2026-12-31  
核心身份锚点：资源 101，55,578,624 字节，SHA-256 `682ce73b371349f87da6fd9365f8550e240dcdb97951e80445e70286275ad96e`，基址 `0x412A0000`。

## 1. 0x412F6F30

- 分析副本：`target_core_helper_6f30_deobf2.bin`
- SHA-256：`9B54B36806CF5990864C095F097173B928B58FB754CBA7CBCC90483E366CD504`
- 3 处单字节 patch：
  - `0x412F6FF6`：PEB checksum `je → jmp 0x412F701D`
  - `0x412F7680`：`cmp ecx,0xfffedefe; ja → jmp`
  - `0x412F7742`：tail `cmp ecx,0xfffedefe; ja → jmp`
- 伪代码：`D:\nl\neverlose_dll_analysis\core_helper_412f6f30_deobf2.c`
- 248 行、9,078 字节，函数大小 2,199 字节；无 pcode error、指令重叠或 bad instruction data。
- 签名：`undefined1 *FUN_412f6f30(int *param_1, int param_2, int param_3)`。
- 可见调用：
  - `0x41DA7C6A` ×4、`0x41DA7CE4` ×4、`0x41DA7E9B` ×2、`0x41B89800` ×2（TLS/混淆辅助）
  - `0x41574FB0` ×2
  - `0x41BC0660` ×1（栈上的字符串/诊断结构）
- 函数主体由几个环境 guard 和数据读取组成；具体业务含义尚未命名。0x413FD8F0 在多个分支调用它。

## 2. 0x413F3AC0

- 分析副本：`target_core_helper_3ac0_deobf3.bin`
- SHA-256：`43125CEF6DAEB9D5D6017C3DD0096BE15EFB0D93E23BA41B74B8C5DF4C22167A`
- 4 处单字节 patch：
  - `0x413F3D2F`：checksum guard `je → jmp 0x413F3D60`
  - `0x413F3DB0`：PEB checksum guard `je → jmp 0x413F3DDD`
  - `0x413F44F2`：tail `cmp ecx,0xfffedefe; ja → jmp`
  - `0x413F3E23`：非空 vtable guard `jne → jmp 0x413F3E44`；修掉后原本落入的 `0xC0207865`/`jmp eax` junk 路径不再可达。
- 伪代码：`D:\nl\neverlose_dll_analysis\core_helper_413f3ac0_deobf3.c`
- 252 行、9,184 字节，函数大小 2,639 字节；日志无 pcode error、指令重叠或 bad instruction data。
- 签名：`undefined1 *FUN_413f3ac0(float param_1, char param_2)`，内部使用 ECX 上下文。
- 主要调用：`0x41B8AD90`、`0x413FFE80`、`0x414F2D80`、`0x41B65AC0`、`0x41343B20`、`0x4200C9A0`×5、`0x41B6D170`×5、`0x41BC0660` 等。
- 修正后输出中不再出现 `Could not recover jumptable at 0x413F3DDB` 或 `0xC0207865`；当前仅剩 global overlap 与 deadcode 类普通警告。

## 3. 验证状态

严格计入 CFG 清洁表的函数现在为 **21 个**。

## 4. 下一步

1. 继续恢复 `0x413FD8F0` / `0x413FE970` 上下文写入与 `*param_4` 状态码的语义。
2. 把 21 个清洁函数接入 C++ 字段级投影。
