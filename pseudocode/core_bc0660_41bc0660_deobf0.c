SEED 41bc0660 function=FUN_41bc0660 size=461

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_41bc0660(undefined4 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 ****ppppuVar5;
  int *unaff_FS_OFFSET;
  undefined4 uStack_4f8;
  undefined4 ****appppuStack_4f4 [4];
  int iStack_4e4;
  uint uStack_4e0;
  undefined1 *puStack_4dc;
  int aiStack_4d8 [26];
  undefined4 auStack_470 [18];
  undefined1 auStack_428 [1024];
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_4f8;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41bc1710;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  func_0x41bc1cf0(appppuStack_4f4);
  if (iStack_4e4 == 0) {
    uVar2 = 0;
  }
  else {
    ppppuVar5 = appppuStack_4f4;
    if (7 < uStack_4e0) {
      ppppuVar5 = appppuStack_4f4[0];
    }
    aiStack_20[2] = 1;
    func_0x419951e0(ppppuVar5,8,0x40,1);
    puStack_4dc = &param_2;
    puVar1 = (undefined4 *)func_0x412e95b0();
    func_0x420102c4(*puVar1,puVar1[1],auStack_428,0x400,0xffffffff,param_1,0,&param_2);
    aiStack_20[2] = 2;
    func_0x412ff910(aiStack_4d8,auStack_428);
    func_0x413c7110();
    iVar3 = _DAT_42518c44;
    if (_DAT_42518c44 == 0) {
      uStack_4f8 = 0;
    }
    else {
      uVar2 = func_0x42033bb0(auStack_428);
      iVar3 = (*_DAT_421b8fc4)(iVar3,auStack_428,uVar2,0,0);
      uStack_4f8 = CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0);
    }
    *(undefined4 *)((int)aiStack_4d8 + *(int *)(aiStack_4d8[0] + 4)) = 0x42070b60;
    *(int *)((int)aiStack_4d8 + *(int *)(aiStack_4d8[0] + 4) + -4) =
         *(int *)(aiStack_4d8[0] + 4) + -0x68;
    func_0x413c54c0();
    auStack_470[0] = 0x42070028;
    aiStack_20[2] = 0;
    func_0x41da83a6(auStack_470);
    uVar2 = uStack_4f8;
  }
  if (7 < uStack_4e0) {
    uVar4 = uStack_4e0 * 2 + 2;
    ppppuVar5 = appppuStack_4f4[0];
    if (0xfff < uVar4) {
      ppppuVar5 = (undefined4 ****)appppuStack_4f4[0][-1];
      if (0x1f < (uint)((int)appppuStack_4f4[0] + (-4 - (int)ppppuVar5))) {
        func_0x42028cef();
        uVar2 = func_0x413ceab0();
        return uVar2;
      }
      uVar4 = uStack_4e0 * 2 + 0x25;
    }
    func_0x41da7be5(ppppuVar5,uVar4);
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return uVar2;
}


