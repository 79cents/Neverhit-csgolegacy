SEED 41360e20 function=FUN_41360e20 size=887

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 FUN_41360e20(undefined4 param_1,float param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint *in_ECX;
  float fVar4;
  uint *puVar5;
  bool bVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_4d;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)&uStack_60;
  if (in_ECX[0x10] == _DAT_424f4b18) {
    cVar1 = (char)in_ECX[0x11];
  }
  else {
    fStack_38 = (float)CONCAT31(fStack_38._1_3_,*(char *)(_DAT_424f639c + 0x16e9c));
    fVar8 = *(float *)(_DAT_424f639c + 0x16e94);
    fVar9 = *(float *)(_DAT_424f639c + 0x16e98);
    fVar4 = fVar9;
    if (*(char *)(_DAT_424f639c + 0x16e9c) == '\0') {
      fVar4 = fVar8;
    }
    if ((((((uint)fVar4 & 8) != 0) && (DAT_424b1c9d != '\0')) && (0 < _DAT_4223bef4)) &&
       (uStack_4d = in_ECX[_DAT_4223bef4 + 0x69] == 1, in_ECX[_DAT_4223bef4 + 0x69] != 0)) {
      fStack_48 = *(float *)((uint)(byte)uStack_4d * 4 + 0x4206da18);
      goto LAB_41360e51;
    }
    if ((*(char *)(_DAT_424f639c + (0x17285 - (uint)(*(char *)(_DAT_424f639c + 0x17286) == '\0')))
         == '\0') ||
       (*(char *)(_DAT_424f639c + (0x170a5 - (uint)(*(char *)(_DAT_424f639c + 0x170a6) == '\0'))) ==
        '\0')) {
      bVar6 = false;
    }
    else {
      bVar6 = _DAT_4205ac78 != (float)in_ECX[1];
    }
    iVar3 = *(int *)(_DAT_424f639c + 0x16f9c + (uint)*(byte *)(_DAT_424f639c + 0x16fa4) * 4);
    fStack_4c = fVar8;
    fStack_28 = fVar9;
    if (((bool)(0 < iVar3 | bVar6)) && (*in_ECX < 2)) {
      fVar8 = *(float *)((uint)(*in_ECX == 0) * 4 + 0x4206da20);
      fStack_48 = (float)(_DAT_4205a560 ^ (uint)fVar8);
      fVar9 = fStack_48;
      if (iVar3 == 2) {
        fVar9 = fVar8;
      }
      if (!bVar6) {
        fStack_48 = fVar9;
      }
      goto LAB_41360e51;
    }
    if (((uint)fVar4 & 1) != 0) {
      fStack_18 = param_2;
      uStack_60._0_4_ = &fStack_18;
      sVar2 = func_0x42026d1b();
      if (sVar2 == 2) {
LAB_41360fd3:
        param_2 = 0.0;
      }
      else {
        fStack_18 = param_2;
        uStack_60 = (double)CONCAT44(uStack_60._4_4_,&fStack_18);
        sVar2 = func_0x42026d1b();
        if (sVar2 == 1) goto LAB_41360fd3;
      }
      uStack_58 = _DAT_4206cdc8;
      uStack_60 = (double)param_2;
      fVar7 = (float10)func_0x42031040();
      fStack_44 = (float)fVar7;
      fVar8 = (float)(~-(uint)(_DAT_4206cdd4 < fStack_44) & (uint)fStack_44 |
                     (uint)(_DAT_4206cdd0 + fStack_44) & -(uint)(_DAT_4206cdd4 < fStack_44));
      fStack_28 = (float)(~-(uint)(fVar8 < _DAT_4206cddc) & (uint)fVar8 |
                         (uint)(_DAT_4206cdd8 + fVar8) & -(uint)(fVar8 < _DAT_4206cddc));
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_60 = (double)CONCAT44(in_ECX[8],fStack_28 - (float)in_ECX[5]);
      fVar7 = (float10)func_0x41573c40();
      fStack_3c = (float)fVar7;
      fStack_38 = (float)((uint)fStack_3c & _DAT_4205a540);
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2e = 0;
      uStack_2c = 0;
      uStack_60 = (double)CONCAT44(in_ECX[8],fStack_28 + (float)in_ECX[5]);
      fVar7 = (float10)func_0x41573c40();
      fStack_40 = (float)fVar7;
      fVar8 = (float)((uint)fStack_40 & _DAT_4205a540);
      if (fVar8 + fVar8 < fStack_38) {
        fStack_48 = _DAT_4206cdf8;
        goto LAB_41360e51;
      }
      if (fStack_38 + fStack_38 < fVar8) {
        fStack_48 = _DAT_4206cdfc;
        goto LAB_41360e51;
      }
      fStack_38 = (float)CONCAT31(fStack_38._1_3_,*(undefined1 *)(_DAT_424f639c + 0x16e9c));
      fStack_4c = *(float *)(_DAT_424f639c + 0x16e94);
      fStack_28 = *(float *)(_DAT_424f639c + 0x16e98);
    }
    fVar8 = fStack_28;
    if (fStack_38._0_1_ == '\0') {
      fVar8 = fStack_4c;
    }
    if (((uint)fVar8 & 2) != 0) {
      if (((uint)fVar8 & 4) == 0) {
        bVar6 = (in_ECX[4] & 0x80000001) == 1;
      }
      else {
        uStack_60 = (double)CONCAT44(uStack_60._4_4_,*(undefined4 *)(_DAT_4223f428 + 0x4d2c));
        func_0x412ea1b0();
        uStack_60 = 2.12199579096527e-314;
        iVar3 = func_0x413602b0();
        bVar6 = iVar3 == 0;
      }
      fStack_48 = *(float *)((uint)bVar6 * 4 + 0x4206da20);
      goto LAB_41360e51;
    }
    if (in_ECX[0x10] == _DAT_424f4b18) {
      puVar5 = in_ECX + 0x11;
    }
    else {
      puVar5 = (uint *)((0x16b75 - (uint)(*(char *)(_DAT_424f639c + 0x16b76) == '\0')) +
                       _DAT_424f639c);
    }
    cVar1 = (char)*puVar5;
  }
  fStack_48 = *(float *)((uint)(cVar1 == '\0') * 4 + 0x4206da20);
LAB_41360e51:
  fVar7 = (float10)fStack_48;
  fStack_38 = SUB104(fVar7,0);
  uStack_34 = (undefined4)((unkuint10)fVar7 >> 0x20);
  uStack_30 = (undefined2)((unkuint10)fVar7 >> 0x40);
  func_0x41da7c5c();
  return CONCAT28(uStack_30,CONCAT44(uStack_34,fStack_38));
}


