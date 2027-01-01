SEED 41382bd0 function=FUN_41382bd0 size=285

undefined4 * FUN_41382bd0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  param_2 = in_ECX[1] + param_2;
  if ((uint)in_ECX[4] < 2) {
    uVar1 = func_0x41db9350(*in_ECX,param_2);
    func_0x412fba90(*in_ECX,param_2,uVar1,0xffffffff,0x4217b728);
  }
  uVar1 = *in_ECX;
  uStack_3c = 0;
  uStack_38 = 0;
  iVar2 = func_0x41db9350(uVar1,param_2);
  if (iVar2 == 4) {
    func_0x412cedc0(&uStack_34,uVar1,param_2,&uStack_3c);
    uStack_48 = CONCAT44(uStack_2c,uStack_30);
    uStack_40 = uStack_28;
    uStack_1c = uStack_24;
    uStack_18 = uStack_20;
    uStack_14 = 0;
    uStack_10 = 0;
    uVar1 = uStack_34;
  }
  else {
    func_0x412fba90(uVar1,param_2,4,iVar2,0x4217f180);
    func_0x41db9350(uVar1,param_2);
  }
  uStack_2c = uStack_40;
  uStack_34 = (undefined4)uStack_48;
  uStack_30 = (undefined4)((ulonglong)uStack_48 >> 0x20);
  *param_1 = 0x4205a0e4;
  param_1[2] = 0;
  param_1[1] = 0;
  uStack_48 = CONCAT35(uStack_48._5_3_,0x14217f180);
  func_0x4200ac82(&uStack_48,param_1 + 1);
  *param_1 = 0x4206d5e0;
  param_1[3] = uVar1;
  *(ulonglong *)(param_1 + 4) = CONCAT44(uStack_30,uStack_34);
  param_1[6] = uStack_2c;
  *(ulonglong *)(param_1 + 7) = CONCAT44(uStack_18,uStack_1c);
  return param_1;
}


