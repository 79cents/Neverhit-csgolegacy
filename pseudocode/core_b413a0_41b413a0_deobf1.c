SEED 41b413a0 function=FUN_41b413a0 size=864

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41b413a0(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int *unaff_FS_OFFSET;
  undefined4 in_stack_00000020;
  uint in_stack_00000024;
  char in_stack_00000028;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  int *piStack_74;
  undefined4 ****ppppuStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_90;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41b447a0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  puVar5 = &param_4;
  if (0xf < in_stack_00000024) {
    puVar5 = param_4;
  }
  ppppuStack_70 = (undefined4 ****)0x0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  uVar2 = func_0x42033bb0(puVar5);
  if ((int)uVar2 < 0) {
    aiStack_20[2] = 0;
    func_0x412cbf50();
    goto LAB_41b41725;
  }
  if (uVar2 < 0x10) {
    uStack_5c = 0xf;
    uStack_60 = uVar2;
    func_0x4200c9a0(&ppppuStack_70,puVar5,uVar2);
    puVar6 = (undefined1 *)((int)aiStack_20 + (uVar2 - 0x50));
  }
  else {
    uStack_4c = 0x16;
    if (0x16 < (uVar2 | 0xf)) {
      uStack_4c = uVar2 | 0xf;
    }
    aiStack_20[2] = 0;
    uStack_78 = uVar2;
    puStack_48 = puVar5;
    ppppuVar3 = (undefined4 ****)func_0x41da7b7c(uStack_4c + 1);
    uVar2 = uStack_78;
    uStack_60 = uStack_78;
    uStack_5c = uStack_4c;
    ppppuStack_70 = ppppuVar3;
    func_0x4200c9a0(ppppuVar3,puStack_48,uStack_78);
    puVar6 = (undefined1 *)(uVar2 + (int)ppppuVar3);
  }
  *puVar6 = 0;
  aiStack_20[2] = 1;
  cVar1 = (**(code **)(*piStack_74 + 0x1c))();
  if ((cVar1 != '\0') && ((uint)piStack_74[0x26] < 0xfffffffe)) {
    cVar1 = func_0x41b45b50();
    if (cVar1 == '\0') {
      uStack_8c = 0x315f1de4;
      uStack_90 = 0xa8f7a9fb;
      uStack_84 = 0x67fd4641;
      uStack_88 = 0x8097c188;
      uStack_7c = 0;
      uStack_40 = 0x4245445f;
      uStack_3c = 0x4755;
      uStack_38 = 0;
      uStack_34 = 0;
      puStack_44 = &uStack_40;
      puStack_80 = (undefined1 *)&uStack_90;
      uVar4 = func_0x41b43d30(&uStack_90,&puStack_44);
      if ((uStack_90._1_1_ == '\0') ||
         (uVar2 = CONCAT31((int3)((uint)uVar4 >> 8),1), (char)uStack_90 == '\0')) goto LAB_41b414dc;
    }
    else {
LAB_41b414dc:
      func_0x41b56660(&ppppuStack_70);
      uVar2 = 0;
    }
    uStack_90 = 0x598bd310;
    if (uStack_5c < 0x10) {
      ppppuVar3 = &ppppuStack_70;
    }
    else {
      ppppuVar3 = ppppuStack_70;
    }
    uStack_78 = uVar2;
    func_0x41b7e920(0x598bd310,0x4217c920,ppppuVar3);
    if (((char)uStack_78 != '\0') && (in_stack_00000028 == '\0')) {
      func_0x41b48490(1,1);
    }
  }
  if (0xf < uStack_5c) {
    uVar2 = uStack_5c + 1;
    ppppuVar3 = ppppuStack_70;
    if (0xfff < uVar2) {
      ppppuVar3 = (undefined4 ****)ppppuStack_70[-1];
      if (0x1f < (uint)((int)ppppuStack_70 + (-4 - (int)ppppuVar3))) goto LAB_41b41725;
      uVar2 = uStack_5c + 0x24;
    }
    func_0x41da7be5(ppppuVar3,uVar2);
  }
  if (0xf < in_stack_00000024) {
    uVar2 = in_stack_00000024 + 1;
    puVar5 = param_4;
    if (0xfff < uVar2) {
      puVar5 = (undefined4 *)param_4[-1];
      if (0x1f < (uint)((int)param_4 + (-4 - (int)puVar5))) {
LAB_41b41725:
        func_0x42028cef();
        func_0x412ce5f0();
        return;
      }
      uVar2 = in_stack_00000024 + 0x24;
    }
    func_0x41da7be5(puVar5,uVar2);
  }
  in_stack_00000020 = 0;
  in_stack_00000024 = 0xf;
  param_4 = (undefined4 *)((uint)param_4 & 0xffffff00);
  func_0x4200ace5(&param_2);
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


