SEED 414bf4f0 function=FUN_414bf4f0 size=248

undefined4
FUN_414bf4f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int *unaff_FS_OFFSET;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&uStack_70;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414c5ac0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  uVar1 = *in_ECX;
  func_0x41db9be0(uVar1,0,9);
  uStack_28 = uVar1;
  func_0x41334340(uVar1,0xffffffff);
  uStack_70 = param_19;
  uStack_6c = param_18;
  uStack_68 = param_17;
  uStack_64 = param_16;
  uStack_60 = param_15;
  uStack_5c = param_14;
  uStack_58 = param_13;
  uStack_54 = param_12;
  uStack_50 = param_11;
  uStack_4c = param_10;
  uStack_48 = param_9;
  uStack_44 = param_8;
  uStack_40 = param_7;
  uStack_3c = param_6;
  uStack_38 = param_5;
  uStack_34 = param_4;
  uStack_30 = param_3;
  uStack_2c = param_2;
  aiStack_1c[2] = 0;
  func_0x414b4a30(uStack_24,&uStack_70);
  func_0x41db9050(uStack_28,0xfffffffe);
  *unaff_FS_OFFSET = aiStack_1c[0];
  return param_1;
}


