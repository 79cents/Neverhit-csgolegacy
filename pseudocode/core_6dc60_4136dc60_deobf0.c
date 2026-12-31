SEED 4136dc60 function=FUN_4136dc60 size=689

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4136dc60(undefined8 *param_1,undefined8 *param_2,float param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_FS_OFFSET;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_7c [12];
  undefined8 uStack_70;
  float fStack_68;
  undefined8 uStack_60;
  float fStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_40;
  float fStack_38;
  undefined4 uStack_30;
  bool bStack_2c;
  bool bStack_2b;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  uStack_48 = 0;
  fStack_68 = *(float *)(param_2 + 1);
  fStack_58 = *(float *)(param_1 + 1) - fStack_68;
  uStack_70 = *param_2;
  fVar3 = (float)*param_1 - (float)uStack_70;
  fVar4 = (float)((ulonglong)*param_1 >> 0x20) - (float)((ulonglong)uStack_70 >> 0x20);
  uStack_60 = CONCAT44(fVar4,fVar3);
  if (param_3 <= 0.0) {
    uStack_40 = 0;
    fStack_38 = 0.0;
  }
  else {
    uStack_40 = CONCAT44(param_3,param_3);
    fStack_38 = param_3;
    uStack_48 = _DAT_4206db34;
  }
  bStack_2b = fVar4 * fVar4 + fStack_58 * fStack_58 + fVar3 * fVar3 != 0.0;
  bStack_2c = param_3 <= 0.0 || (double)(param_3 * param_3 * _DAT_4205aeb0) < _DAT_4206d050;
  uStack_30 = 0;
  _uStack_50 = CONCAT44(uStack_48,uStack_48);
  func_0x41b7fca0(param_4,0,0);
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  fStack_c0 = 0.0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_bc = 0;
  uStack_b0 = _DAT_4205a5d0;
  uStack_ac = uRam4205a5d4;
  uStack_a8 = uRam4205a5d8;
  uStack_a4 = uRam4205a5dc;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  iVar1 = *(int *)(unaff_FS_OFFSET + 0x30);
  if (*(int *)(iVar1 + 0xa8) + *(int *)(iVar1 + 0xa4) + *(int *)(iVar1 + 0xb8) +
      *(int *)(iVar1 + 0xbc) + *(int *)(iVar1 + 100) != 0x20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_e0 = 0x53267404;
  (**(code **)(iRam53267404 + 0x14))(auStack_7c,0x201400b,auStack_f0,&uStack_dc);
  if (fStack_c0 < _DAT_4205a554) {
    fVar3 = *(float *)(param_2 + 1);
    fVar4 = (float)*param_2;
    fVar2 = (float)((ulonglong)*param_2 >> 0x20);
    *param_1 = CONCAT44(fStack_c0 * ((float)((ulonglong)*param_1 >> 0x20) - fVar2) + fVar2,
                        fStack_c0 * ((float)*param_1 - fVar4) + fVar4);
    *(float *)(param_1 + 1) = (*(float *)(param_1 + 1) - fVar3) * fStack_c0 + fVar3;
  }
  func_0x41da7c5c();
  return;
}


