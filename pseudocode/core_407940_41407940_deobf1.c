SEED 41407940 function=FUN_41407940 size=837

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41407940(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_FS_OFFSET;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  if (param_2 < -0x6b01540) {
    if ((param_2 != -0x4fec329a) && (param_2 != -0x37d35ce6)) goto LAB_41407ca7;
  }
  else if ((param_2 != 0x4bc78fed) && (param_2 != -0x6b01540)) goto LAB_41407ca7;
  uStack_2c = 0x23695a6e;
  uStack_30 = 0x64825b07;
  uStack_24 = 0x6fca658f;
  uStack_28 = 0x671b4784;
  puStack_50 = &uStack_30;
  uStack_4c = 0;
  uStack_40 = 0x72657375;
  piStack_3c = (int *)0x6469;
  uStack_38 = 0;
  uStack_34 = 0;
  iVar1 = (**(code **)(*param_1 + 0x18))(&uStack_40,0);
  if (iVar1 != 0) {
    uStack_2c = 0x23695a6e;
    uStack_30 = 0x64825b07;
    uStack_24 = 0x6fca658f;
    uStack_28 = 0x671b4784;
    puStack_50 = (undefined4 *)0x72657375;
    uStack_4c = 0x6469;
    uStack_48 = 0;
    uStack_44 = 0;
    uVar2 = (**(code **)(*param_1 + 0x18))(&puStack_50,0);
    iVar3 = (**(code **)(iRam5325d3e8 + 0x24))(uVar2);
    iVar1 = *(int *)(unaff_FS_OFFSET + 0x30);
    piStack_3c = (int *)0x20;
    if (*(int *)(iVar1 + 0xa8) + *(int *)(iVar1 + 0xa4) + *(int *)(iVar1 + 0xb8) +
        *(int *)(iVar1 + 0xbc) + *(int *)(iVar1 + 100) != 0x20) {
                    /* WARNING: Could not recover jumptable at 0x41407c17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)CONCAT22((short)((uint)iVar1 >> 0x10),(ushort)iVar1 << 0xf | (ushort)iVar1 >> 1))();
      return;
    }
    piStack_3c = &iRam5325d3e8;
    iVar1 = (**(code **)(iRam5325d3e8 + 0x30))();
    if (iVar3 != iVar1) goto LAB_41407ca7;
  }
  _DAT_42501cc4 = 0;
  _DAT_42501cc0 = 0;
  _DAT_42501cd4 = 0xffffffff;
  _DAT_4250240c = 0;
  _DAT_42502408 = 0;
  _DAT_4250241c = 0xffffffff;
  DAT_42502404 = 0;
  _DAT_42241d38 = 0x7f7fffff;
LAB_41407ca7:
  func_0x41da7c5c();
  return;
}


