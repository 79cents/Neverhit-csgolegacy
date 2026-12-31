SEED 41372890 function=FUN_41372890 size=1073

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41372890(int param_1,float *param_2,float *param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float in_ECX;
  int *unaff_FS_OFFSET;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 in_XMM5_Db;
  undefined4 uVar15;
  undefined4 in_XMM5_Dc;
  undefined4 uVar16;
  undefined4 in_XMM5_Dd;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 uStack_21;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&fStack_70;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x413731c0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if ((((param_1 != 0) && (piVar4 = (int *)func_0x41615f60(param_1), piVar4 != (int *)0x0)) &&
      (iVar5 = (**(code **)(*piVar4 + 0x90))(), iVar5 != 0)) &&
     (*(char *)(iVar5 + (0x67d - (uint)(*(char *)(iVar5 + 0x67e) == '\0'))) != '\0')) {
    if (*_DAT_424afd68 == param_1) goto LAB_41372b5e;
    cVar3 = func_0x41b70a30(*_DAT_424afd68);
    fVar6 = 0.0;
    uVar15 = in_XMM5_Db;
    uVar16 = in_XMM5_Dc;
    uVar17 = in_XMM5_Dd;
    if (cVar3 != '\0') goto LAB_41372b4a;
    fVar6 = (float)*_DAT_424afd68;
    iStack_30 = iVar5;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac)
    goto LAB_41372c4f;
LAB_413729ec:
    fStack_2c = param_2[2];
    fStack_40 = *param_2;
    fStack_3c = param_2[1];
    fStack_28 = param_3[2];
    fVar18 = fStack_28 - fStack_2c;
    fStack_70 = *param_3;
    fStack_6c = param_3[1];
    uStack_68 = 0;
    uStack_64 = 0;
    fVar10 = fStack_70 - fStack_40;
    fVar12 = fStack_6c - fStack_3c;
    fStack_50 = SQRT(fVar12 * fVar12 + fVar18 * fVar18 + fVar10 * fVar10);
    fVar19 = _DAT_4205a554 /
             (float)(~-(uint)(fStack_50 != 0.0) & (uint)_DAT_4205a554 |
                    -(uint)(fStack_50 != 0.0) & (uint)fStack_50);
    uVar15 = 0;
    uVar16 = 0;
    uVar17 = 0;
    fVar14 = *(float *)(_DAT_424f4b24 + 8 + (int)fVar6) + _DAT_4205ac74;
    fVar7 = (float)*(undefined8 *)(_DAT_424f4b24 + (int)fVar6);
    fVar6 = (float)((ulonglong)*(undefined8 *)(_DAT_424f4b24 + (int)fVar6) >> 0x20);
    uStack_38 = 0;
    uStack_34 = 0;
    fVar11 = fVar7 - fStack_40;
    fVar13 = fVar6 - fStack_3c;
    fVar8 = fVar14 - fStack_2c;
    fVar9 = fVar18 * fVar19 * fVar8 + fVar19 * fVar12 * fVar13 + fVar19 * fVar10 * fVar11;
    iVar5 = iStack_30;
    uStack_4c = in_XMM5_Db;
    uStack_48 = in_XMM5_Dc;
    uStack_44 = in_XMM5_Dd;
    if (_DAT_4205a5c4 <= fVar9) {
      if (fVar9 <= fStack_50) {
        fVar14 = fVar14 - (fStack_2c + fVar18 * fVar19 * fVar9);
        fVar7 = fVar7 - (fStack_40 + fVar9 * fVar19 * fVar10);
        fVar6 = fVar6 - (fStack_3c + fVar9 * fVar19 * fVar12);
        fVar6 = SQRT(fVar6 * fVar6 + fVar14 * fVar14 + fVar7 * fVar7);
      }
      else {
        fVar6 = (float)((uint)SQRT((fVar6 - fStack_6c) * (fVar6 - fStack_6c) +
                                   (fVar7 - fStack_70) * (fVar7 - fStack_70) +
                                   (fVar14 - fStack_28) * (fVar14 - fStack_28)) ^ _DAT_4205a560);
      }
    }
    else {
      fVar6 = (float)((uint)SQRT(fVar13 * fVar13 + fVar11 * fVar11 + fVar8 * fVar8) ^ _DAT_4205a560)
      ;
    }
LAB_41372b4a:
    in_XMM5_Db = uVar15;
    in_XMM5_Dc = uVar16;
    in_XMM5_Dd = uVar17;
    if (_DAT_4206cdc0 < (float)((uint)fVar6 & _DAT_4205a540)) goto LAB_41372c19;
LAB_41372b5e:
    fVar6 = *(float *)(iVar5 + 0x638);
    iVar5 = func_0x41daa472(in_ECX);
    if (iVar5 == 0) {
      if (*(int *)((int)in_ECX + 0x2c) != 0x7fffffff) goto code_r0x41372b82;
    }
    else {
      aiStack_1c[2] = 0xffffffff;
      func_0x41da8afc(5);
    }
    *(undefined4 *)((int)in_ECX + 0x2c) = 0x7ffffffe;
    aiStack_1c[2] = 0xffffffff;
    func_0x41da8afc(6);
LAB_41372c4f:
    func_0x41da7c6a(&DAT_424fd7ac);
    if (_DAT_424fd7ac == -1) {
      fStack_50 = in_ECX;
      fStack_40 = fVar6;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 0;
      _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
      func_0x41da7ce4(&DAT_424fd7ac);
      fVar6 = fStack_40;
      in_ECX = fStack_50;
    }
    goto LAB_413729ec;
  }
LAB_41372c19:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
code_r0x41372b82:
  uStack_21 = *(int *)((int)fVar6 + 0x184 + (uint)*(byte *)((int)fVar6 + 0x18c) * 4) == 1;
  puVar1 = *(undefined4 **)
            (*(int *)((int)fVar6 + ((uint)*(byte *)((int)fVar6 + 0x2ac) << 4 | 0x28c)) + 4);
  uStack_60 = *puVar1;
  uStack_5c = puVar1[1];
  uStack_58 = puVar1[2];
  uStack_54 = puVar1[3];
  puVar2 = *(undefined8 **)((int)in_ECX + 0x34);
  if (puVar2 == *(undefined8 **)((int)in_ECX + 0x38)) {
    aiStack_1c[2] = 0xffffffff;
    func_0x41372690(puVar2,param_2,param_3,&uStack_60,&uStack_21);
  }
  else {
    *(float *)(puVar2 + 1) = param_2[2];
    *puVar2 = *(undefined8 *)param_2;
    *(undefined8 *)((int)puVar2 + 0xc) = *(undefined8 *)param_3;
    *(float *)((int)puVar2 + 0x14) = param_3[2];
    *(undefined4 *)(puVar2 + 3) = uStack_60;
    *(undefined4 *)((int)puVar2 + 0x1c) = uStack_5c;
    *(undefined4 *)(puVar2 + 4) = uStack_58;
    *(undefined4 *)((int)puVar2 + 0x24) = uStack_54;
    *(undefined1 *)(puVar2 + 5) = uStack_21;
    *(undefined4 *)((int)puVar2 + 0x2c) = 0x41f00000;
    *(int *)((int)in_ECX + 0x34) = *(int *)((int)in_ECX + 0x34) + 0x30;
  }
  func_0x41daa4a4(in_ECX);
  goto LAB_41372c19;
}


