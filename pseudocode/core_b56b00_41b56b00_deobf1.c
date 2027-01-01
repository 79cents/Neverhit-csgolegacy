SEED 41b56b00 function=FUN_41b56b00 size=1251

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_41b56b00(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort uVar7;
  undefined4 ****ppppuVar6;
  char cVar8;
  uint *unaff_FS_OFFSET;
  longlong lVar9;
  undefined1 auStack_d0 [15];
  char cStack_c1;
  undefined4 ****ppppuStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 ****ppppuStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  uint auStack_20 [4];
  
  puStack_28 = (undefined1 *)(auStack_20 + 7);
  puStack_24 = auStack_d0;
  auStack_20[2] = 0xffffffff;
  auStack_20[1] = 0x41b5cf60;
  auStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (uint)auStack_20;
  cVar8 = DAT_425188f0;
  if (DAT_425188f0 != '\0') {
    lVar9 = func_0x41bc0980();
    iVar5 = _DAT_42500694;
    uStack_34 = (undefined4)((ulonglong)lVar9 >> 0x20);
    uStack_2c = (undefined4)lVar9;
    lVar9 = lVar9 - CONCAT44(_DAT_42515bdc,_DAT_42515bd8);
    if ((int)(uint)((uint)lVar9 < 15000) <= (int)((ulonglong)lVar9 >> 0x20)) {
      iStack_30 = _DAT_42500694;
      iVar1 = *(int *)(_DAT_42500694 + 0x10);
      iVar3 = iVar1 + -8;
      uVar4 = *(uint *)(iVar1 + -4);
      cStack_c1 = cVar8;
      if ((uVar4 & 3) == 0) {
        iVar2 = (~*(uint *)(uVar4 - 4) >> 5 & 0xfffffff8 | 0xfffff800) + iVar3;
      }
      else {
        iVar2 = 0;
        if ((uVar4 & 7) == 2) {
          if (*(int *)(iVar1 + -0x10) == 1) {
            iVar2 = iVar3;
          }
          else {
            iVar2 = iVar3 - (uVar4 & 0xfffffff8);
          }
        }
      }
      uStack_6c = 0x315f1de4;
      ppppuStack_70 = (undefined4 ****)0xa8f7a9fb;
      uStack_64 = 0x67fd4641;
      uStack_68 = 0x8097c188;
      uStack_5c = 0xc99cdd8a;
      uStack_60 = 0xb474355d;
      uStack_54 = 0xd06d0657;
      uStack_58 = 0x224569ba;
      uStack_4c = 0x2a1614f0;
      uStack_50 = 0x78c413ff;
      uStack_44 = 0x4e7b21d;
      uStack_48 = 0x17416c3c;
      uStack_bc = 0;
      iStack_b0 = 0x6c6c6163;
      iStack_ac = 0x6b636162;
      uStack_a8 = 0x20736920;
      uStack_a4 = 0x6b6f6f68;
      iStack_a0 = 0x62206465;
      uStack_9c = 0x63732079;
      uStack_98 = 0x74706972;
      uStack_94 = 0x6b73202c;
      uStack_90 = 0x65707069;
      uStack_8c = 0x61632064;
      uStack_88 = 0x2e6c6c;
      uStack_84 = 0;
      ppppuStack_c0 = &ppppuStack_70;
      func_0x41daf1f0(_DAT_42500694,&iStack_b0,iVar2);
      iStack_ac = iVar5;
      iVar3 = func_0x41db91f0(iVar5);
      if (iVar3 == 0) {
        func_0x41dac0c0(iVar5,0x4217b65c);
      }
      func_0x41db90d0(iVar5);
      iStack_b0 = func_0x41dbd570(iVar5);
      func_0x4135f5f0();
      auStack_20[2] = 0;
      func_0x41460c90(&ppppuStack_70,iStack_ac);
      if ((iStack_ac != 0) && (iStack_b0 != -2)) {
        func_0x41dbd620(iStack_ac,0xffffd8f0,iStack_b0);
      }
      uVar4 = unaff_FS_OFFSET[0xc];
      iVar5 = *(int *)(uVar4 + 0xa8) + *(int *)(uVar4 + 0xa4) + *(int *)(uVar4 + 0xb8) +
              *(int *)(uVar4 + 0xbc) + *(int *)(uVar4 + 100);
      iStack_b0 = 0x20;
      if (iVar5 != 0x20) {
        auStack_20[2] = 1;
        uVar7 = (ushort)((uint)iVar5 >> 0x10);
                    /* WARNING: Could not recover jumptable at 0x41b56e68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*(code *)(CONCAT22((ushort)((uint)iVar5 >> 8) & 0xff |
                                    (ushort)((uint)(iVar5 * 0x1000000) >> 0x10),
                                    uVar7 >> 8 | uVar7 << 8) & 0xffff6463))();
        return uVar4;
      }
      ppppuVar6 = &ppppuStack_70;
      if (0xf < uStack_5c) {
        ppppuVar6 = ppppuStack_70;
      }
      iStack_ac = 0x315f1de4;
      iStack_b0 = -0x57085605;
      uStack_a4 = 0x67fd4641;
      uStack_a8 = 0x8097c188;
      piStack_78 = &iStack_b0;
      uStack_74 = 0;
      ppppuStack_c0 = (undefined4 ****)0xa7325;
      uStack_bc = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      auStack_20[2] = 1;
      func_0x41b7e920(0x598bd310,&ppppuStack_c0,ppppuVar6);
      cVar8 = cStack_c1;
      _DAT_42515bd8 = uStack_2c;
      _DAT_42515bdc = uStack_34;
      if (0xf < uStack_5c) {
        uVar4 = uStack_5c + 1;
        ppppuVar6 = ppppuStack_70;
        if (0xfff < uVar4) {
          ppppuVar6 = (undefined4 ****)ppppuStack_70[-1];
          if (0x1f < (uint)((int)ppppuStack_70 + (-4 - (int)ppppuVar6))) {
            func_0x42028cef();
            if ((uStack_9c != 0) && (iStack_a0 != -2)) {
              uStack_9c = func_0x41dbd620(uStack_9c,0xffffd8f0,iStack_a0);
            }
            return uStack_9c;
          }
          uVar4 = uStack_5c + 0x24;
        }
        func_0x41da7be5(ppppuVar6,uVar4);
      }
    }
  }
  *unaff_FS_OFFSET = auStack_20[0];
  return (uint)(cVar8 != '\0');
}


