SEED 41927920 function=FUN_41927920 size=310

void FUN_41927920(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = *(uint *)param_2[1];
  if (*(int *)*param_2 < 1) {
    if (((uVar1 & 0x10000) == 0) && (*(char *)(param_2[2] + 8) != '\0')) goto LAB_41927963;
LAB_419279e7:
    if ((uVar1 & 0x8000000) != 0) {
      return;
    }
    if (*(char *)(param_2[2] + 2) == '\0') {
      return;
    }
  }
  else {
    if ((uVar1 & 0x10000) != 0) {
LAB_41927963:
      uVar2 = *(undefined4 *)param_1[1];
      uVar3 = *(undefined4 *)*param_1;
      func_0x41459880(uVar3,0x10);
      iVar4 = func_0x41db91f0(uVar3,0x15);
      if (iVar4 == 0) {
        func_0x41dac0c0(uVar3,0x4217b65c,0x4217800c);
      }
      func_0x41db9910(uVar3,0x41952740,0);
      func_0x41db9eb0(uVar3,uVar2);
      *(uint *)(param_1[2] + 200) = *(uint *)(param_1[2] + 200) | 0x10000;
      uVar1 = *(uint *)param_2[1];
      if (*(int *)*param_2 < 1) goto LAB_419279e7;
    }
    if ((uVar1 & 0x8000000) == 0) {
      return;
    }
  }
  uVar2 = *(undefined4 *)param_1[1];
  uVar3 = *(undefined4 *)*param_1;
  func_0x41459880(uVar3,0x1b);
  iVar4 = func_0x41db91f0(uVar3,0x15);
  if (iVar4 == 0) {
    func_0x41dac0c0(uVar3,0x4217b65c,0x4217800c);
  }
  func_0x41db9910(uVar3,0x41a573e0,0);
  func_0x41db9eb0(uVar3,uVar2);
  *(uint *)(param_1[2] + 200) = *(uint *)(param_1[2] + 200) | 0x8000000;
  return;
}


