SEED 414bb250 function=FUN_414bb250 size=854

/* WARNING: Instruction at (ram,0x414bb5fa) overlaps instruction at (ram,0x414bb5f8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414bb250(undefined4 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined1 auStack_124 [16];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined8 uStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int aiStack_6c [18];
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = auStack_124;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414b8770;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  aiStack_6c[0x10] = *(int *)(_DAT_424f639c + 0x281c8) + 200;
  uStack_fc = 0;
  iStack_f8 = 0;
  uStack_f4 = 4;
  iStack_f0 = 0;
  uStack_ec = 0x10001;
  uStack_e8 = 0;
  uStack_e4 = _DAT_42077f80;
  uStack_dc = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_94 = _DAT_4205a5d0;
  uStack_90 = uRam4205a5d4;
  uStack_8c = uRam4205a5d8;
  uStack_88 = uRam4205a5dc;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  aiStack_6c[0] = 0;
  aiStack_6c[1] = 0;
  aiStack_6c[2] = 0;
  aiStack_6c[3] = 0;
  aiStack_6c[4] = 0;
  aiStack_6c[5] = 0;
  aiStack_6c[6] = 0;
  aiStack_6c[7] = 0;
  aiStack_6c[8] = 0;
  aiStack_6c[9] = 0;
  aiStack_6c[10] = 0;
  aiStack_6c[0xb] = 0;
  aiStack_6c[0xc] = 0;
  aiStack_6c[0xd] = 0;
  aiStack_6c[0xe] = 0;
  aiStack_6c[0xf] = 0;
  uStack_d0 = (undefined4)((ulonglong)*(undefined8 *)(in_EDX + 1) >> 0x20);
  uStack_d8 = *in_EDX;
  uStack_d4 = in_EDX[1];
  uStack_cc = *param_1;
  uStack_c8 = *(undefined8 *)(param_1 + 1);
  uStack_104 = *_DAT_424afd68;
  uStack_100 = param_2;
  iVar6 = *in_ECX;
  puVar1 = auStack_124;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
     (func_0x41da7c6a(&DAT_424b03b4), puVar1 = puStack_20, _DAT_424b03b4 == -1)) {
    iStack_24 = iVar6;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      puVar4 = &DAT_424b1c50;
      goto code_r0x414bb5ff;
    }
    while( true ) {
      aiStack_1c[2] = 0;
      iVar2 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      if (0xfffedefe < iVar2 - 0x12001U) break;
      if (iVar2 - 0x12001U != 0xfffedefe) {
        *(char *)(iVar6 + 0x74) = *(char *)(iVar6 + 0x74) + 'f';
        break;
      }
      puVar4 = (undefined *)*(undefined6 *)(iVar2 + (int)(aiStack_1c + 6) * 2);
code_r0x414bb5ff:
      func_0x41da7ce4(puVar4);
    }
    _DAT_424b0028 = iVar2;
    func_0x41da7ce4(&DAT_424b03b4);
    iVar6 = iStack_24;
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  iStack_f8 = (int)*(short *)(_DAT_424b0028 + iVar6);
  aiStack_1c[2] = 0xffffffff;
  uStack_fc = func_0x41b68fe0();
  uStack_ec._0_3_ = CONCAT12(1,(undefined2)uStack_ec);
  uStack_ec = CONCAT31(uStack_ec._1_3_,1);
  func_0x41b7fca0(*_DAT_424afd68,0,0);
  uStack_108 = uStack_108 & 0xffffff00;
  func_0x4136df20(auStack_124,uStack_114,uStack_110,uStack_10c,uStack_108);
  if (0 < iStack_f0) {
    iVar6 = 0;
    do {
      puVar5 = (undefined4 *)*_DAT_424b0024;
      iVar2 = func_0x4200a7ce(*puVar5);
      iVar2 = func_0x4200ad63(iVar2 + 4);
      iVar3 = func_0x4200ad63(0x4223c024);
      if (iVar2 != iVar3) {
        do {
          puVar5 = puVar5 + 2;
          iVar2 = func_0x4200a7ce(*puVar5);
          iVar2 = func_0x4200ad63(iVar2 + 4);
          iVar3 = func_0x4200ad63(0x4223c024);
        } while (iVar2 != iVar3);
      }
      func_0x414fe0f0(aiStack_6c + iVar6 * 3,aiStack_6c[0x10]);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iStack_f0);
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


