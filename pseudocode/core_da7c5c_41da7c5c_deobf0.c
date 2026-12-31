SEED 41da7c5c function=FUN_41da7c5c size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41da7c5c(undefined1 param_1)

{
  code *pcVar1;
  uint uVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte in_TF;
  byte in_IF;
  byte bVar8;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar9;
  undefined4 unaff_retaddr;
  
  if (in_ECX == _DAT_42262700) {
    return;
  }
  uVar9 = (*_DAT_421b8ea8)(0x17);
  uVar2 = (uint)uVar9;
  bVar4 = 0;
  bVar8 = 0;
  bVar7 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  bVar5 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
  uVar9 = uVar9 & 0xffffffff00000000;
  uVar3 = extraout_ECX;
  if (!(bool)bVar6) {
    pcVar1 = (code *)swi(0x29);
    uVar9 = (*pcVar1)();
    uVar3 = extraout_ECX_00;
  }
  _DAT_425236f0 = (undefined4)(uVar9 >> 0x20);
  _DAT_425236f8 = (undefined4)uVar9;
  _DAT_42523708 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 | (uint)(bVar6 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  _DAT_4252370c = &param_1;
  _DAT_42523648 = 0x10001;
  _DAT_425235f8 = 0xc0000409;
  _DAT_425235fc = 1;
  _DAT_42523608 = 1;
  uRam4252360c = 2;
  _DAT_42523604 = unaff_retaddr;
  _DAT_425236d4 = in_GS;
  _DAT_425236d8 = in_FS;
  _DAT_425236dc = in_ES;
  _DAT_425236e0 = in_DS;
  _DAT_425236e4 = unaff_EDI;
  _DAT_425236e8 = unaff_ESI;
  _DAT_425236ec = unaff_EBX;
  _DAT_425236f4 = uVar3;
  _DAT_425236fc = unaff_EBP;
  _DAT_42523700 = unaff_retaddr;
  _DAT_42523704 = in_CS;
  _DAT_42523710 = in_SS;
  func_0x41e026de(0x420fdbb0);
  return;
}


