SEED 414b99e0 function=FUN_414b99e0 size=1753

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414b99e0(undefined4 param_1)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int extraout_ECX;
  int *piVar6;
  int iVar7;
  int *unaff_FS_OFFSET;
  float10 fVar8;
  float fVar9;
  float fVar10;
  undefined6 uVar11;
  undefined1 auStack_188c [16];
  undefined1 auStack_187c [16];
  undefined1 auStack_186c [16];
  undefined1 auStack_185c [16];
  undefined1 auStack_184c [16];
  float fStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = (int *)0x414b99f0;
  func_0x41da7e70();
  puStack_18 = (undefined8 *)0x414c4b00;
  puStack_1c = (undefined1 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&puStack_1c;
  uStack_34 = param_1;
  iVar7 = *(int *)(extraout_ECX + 0x1158);
  piVar6 = (int *)(iVar7 + -0xf1a0);
  uStack_14 = *(int **)(iVar7 + -0xf188);
  puStack_20 = (undefined *)((int)register0x00000010 + -0x10);
  if (0 < (int)uStack_14) {
    auStack_188c._0_4_ = 0x2cf551dc;
    puStack_18 = (undefined8 *)0x414b9cd4;
    piStack_24 = piVar6;
    puStack_20 = (undefined *)((int)register0x00000010 + -0x10);
    piVar5 = (int *)(**(code **)(iRam2cf551dc + 0xc))();
    piVar6 = piStack_24;
    if (piVar5 != (int *)0x0) {
      uStack_14 = (int *)0x414b9d1e;
      cVar4 = (**(code **)(*piVar5 + 0x278))();
      if (cVar4 != '\0') {
        uStack_14 = (int *)0x414b9d31;
        (**(code **)(piVar5[2] + 0x28))();
        auStack_184c = (undefined1  [16])0x0;
        auStack_185c = (undefined1  [16])0x0;
        auStack_186c = (undefined1  [16])0x0;
        auStack_187c = (undefined1  [16])0x0;
        auStack_188c = (undefined1  [16])0x0;
        puStack_18 = (undefined8 *)0x414b9d9f;
        uStack_14 = piVar5;
        func_0x413f8ab0();
        puStack_18 = (undefined8 *)0x1;
        puStack_1c = *(undefined1 **)(iVar7 + -0xf0dc);
        puStack_20 = *(undefined **)(iVar7 + -0xf0d8);
        piStack_28 = (int *)0x414b9db9;
        piStack_24 = piVar5;
        func_0x413fa900();
        if ((*(char *)(_DAT_424f639c +
                      (0x2820d - (uint)(*(char *)(_DAT_424f639c + 0x2820e) == '\0'))) != '\0') &&
           (*(char *)(*(int *)(_DAT_424f639c + 0x281c8) +
                     (0x185 - (uint)(*(char *)(*(int *)(_DAT_424f639c + 0x281c8) + 0x186) == '\0')))
            != '\0')) {
          uStack_30 = CONCAT44(&uStack_30,0x414b9e6e);
          piStack_28 = piVar5;
          func_0x414bb250();
        }
        uStack_30 = CONCAT44(0x414b9e7d,(undefined4)uStack_30);
        piStack_28 = piVar5;
        func_0x413f4d70();
        goto LAB_414ba0af;
      }
    }
  }
  iVar7 = *_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250101c) {
    uStack_14 = (int *)&DAT_4250101c;
    puStack_18 = (undefined8 *)0x414ba0cf;
    func_0x41da7c6a();
    if (_DAT_4250101c == -1) {
      iStack_38 = iVar7;
      piStack_24 = piVar6;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        uStack_14 = (int *)&DAT_424b1c50;
        puStack_18 = (undefined8 *)0x414ba16a;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          uStack_14 = (int *)0x412e8b30;
          puStack_18 = (undefined8 *)0x414ba19e;
          func_0x41da7e9b();
          uStack_14 = (int *)&DAT_424b1c50;
          puStack_18 = (undefined8 *)0x414ba1ab;
          func_0x41da7ce4();
        }
      }
      uStack_14 = (int *)0x0;
      puStack_18 = (undefined8 *)0xcb5c2b0d;
      puStack_1c = (undefined1 *)0x801ee124;
      puStack_20 = (undefined *)0x414ba11f;
      uVar11 = func_0x41b89800();
      _DAT_42501054 = (int)uVar11;
      if (_DAT_42501054 - 0x12001U < 0xfffedeff) {
        out((short)((uint6)uVar11 >> 0x20),0x71f16a47);
        _DAT_42501054 =
             CONCAT31(0x6a,((byte)(_DAT_42501054 - 0x12001U) < (byte)((uint6)uVar11 >> 0x20)) + '@')
        ;
        puStack_1c = (undefined1 *)((int)register0x00000010 + -4);
      }
      puStack_20 = &DAT_4250101c;
      piStack_24 = (int *)0x414ba152;
      func_0x41da7ce4();
      iVar7 = iStack_38;
    }
  }
  iVar3 = _DAT_42501054;
  auStack_188c._0_4_ = 0x28f3c6c8;
  uStack_14 = (int *)0x414b9fa1;
  fVar8 = (float10)(**(code **)(iRam28f3c6c8 + 0x30))();
  fStack_3c = (float)fVar8;
  uVar1 = *(undefined8 *)(iVar7 + iVar3);
  auStack_188c._0_12_ = ZEXT812(0);
  piStack_28 = (int *)(*(float *)(iVar7 + 8 + iVar3) * fStack_3c + *(float *)(_DAT_424b03cc + 0x14))
  ;
  uStack_30 = CONCAT44((float)((ulonglong)*(undefined8 *)(_DAT_424b03cc + 0xc) >> 0x20) +
                       fStack_3c * (float)((ulonglong)uVar1 >> 0x20),
                       (float)*(undefined8 *)(_DAT_424b03cc + 0xc) + fStack_3c * (float)uVar1);
  uStack_14 = (int *)auStack_188c;
  puStack_1c = (undefined1 *)0x414b9ffd;
  puStack_18 = &uStack_30;
  func_0x41575380();
  if ((*(char *)(_DAT_424f639c + (0x2820d - (uint)(*(char *)(_DAT_424f639c + 0x2820e) == '\0'))) !=
       '\0') &&
     (*(char *)(*(int *)(_DAT_424f639c + 0x281c8) +
               (0x185 - (uint)(*(char *)(*(int *)(_DAT_424f639c + 0x281c8) + 0x186) == '\0'))) !=
      '\0')) {
    fVar9 = auStack_188c._4_4_;
    fVar2 = auStack_188c._8_4_;
    fVar10 = _DAT_4205a554 /
             (SQRT(fVar2 * fVar2 +
                   (float)auStack_188c._0_4_ * (float)auStack_188c._0_4_ + fVar9 * fVar9) +
             _DAT_4205a5cc);
    uStack_30 = CONCAT44(fVar10 * fVar9,fVar10 * (float)auStack_188c._0_4_);
    piStack_28 = (int *)(fVar10 * fVar2);
    uStack_14 = (int *)0x0;
    puStack_1c = (undefined1 *)0x414ba0ac;
    puStack_18 = &uStack_30;
    func_0x414bb250();
  }
LAB_414ba0af:
  *unaff_FS_OFFSET = (int)puStack_1c;
  return;
}


