SEED 41db9050 function=FUN_41db9050 size=113

void FUN_41db9050(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_2 * 8;
  if (param_2 < 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8 + iVar2;
    return;
  }
  uVar1 = iVar2 + *(int *)(param_1 + 0x10);
  if (uVar1 <= *(uint *)(param_1 + 0x14)) {
    *(uint *)(param_1 + 0x14) = uVar1;
    return;
  }
  if (*(uint *)(param_1 + 0x18) <= uVar1) {
    func_0x41dbe1c0();
  }
  do {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = 0xffffffff;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 8;
  } while (*(uint *)(param_1 + 0x14) < (uint)(*(int *)(param_1 + 0x10) + iVar2));
  return;
}


