SEED 41490890 function=FUN_41490890 size=1788

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41490890(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  int *in_ECX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar16;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  int aiStack_24 [5];
  
  aiStack_24[4] = _DAT_42262700 ^ (uint)&iStack_bc;
  iStack_74 = *in_ECX;
  piStack_78 = in_ECX;
  if ((*(float *)(_DAT_424b040c + 0xe8) != 0.0) &&
     (((((_DAT_424f4b74 == (int *)0x0 || (*_DAT_424f4b74 < 2)) &&
        (*(float *)(_DAT_424b040c + 8) + _DAT_4205aa00 <= *(float *)(_DAT_4223ca04 + 0x20))) &&
       (fVar11 = *(float *)(_DAT_4223ca04 + 0x20) * _DAT_4205a518,
       *(float *)(_DAT_4223ca04 + 0xc) <= fVar11 && fVar11 != *(float *)(_DAT_4223ca04 + 0xc))) ||
      (*(int *)(iStack_74 + 0x1c) == 1)))) {
    puVar3 = (undefined8 *)in_ECX[7];
    fVar11 = (float)*puVar3;
    fStack_38 = (float)((ulonglong)*puVar3 >> 0x20);
    fStack_34 = 0.0;
    fStack_28 = 0.0;
    if (fStack_38 == 0.0 && fVar11 == 0.0) {
      fStack_54 = (float)(*(uint *)(puVar3 + 1) ^ _DAT_4205a560);
      fStack_50 = fRam4205af34;
      fStack_4c = fRam4205af38;
      fStack_48 = fRam4205af3c;
      fStack_44 = 0.0;
      fStack_40 = 0.0;
      fStack_3c = 0.0;
      fStack_38 = 0.0;
    }
    else {
      fVar16 = fStack_38 * fStack_38;
      fVar17 = *(float *)(puVar3 + 1);
      fStack_54 = fVar17 * (float)(_DAT_4205a560 ^ (uint)fVar11);
      fStack_40 = fVar17 * (float)(uRam4205a564 ^ (uint)fStack_38);
      fVar13 = fStack_40 * fStack_40;
      fStack_34 = fVar16 + fVar11 * fVar11;
      fVar12 = fVar16 + fVar16;
      auVar19._0_4_ = fVar13 + fStack_54 * fStack_54 + fStack_34 * fStack_34;
      auVar19._4_4_ = fVar13 + fVar13 + fVar12 * fVar12;
      auVar19._8_4_ =
           fVar13 + fVar17 * fRam4205a568 * fVar17 * fRam4205a568 + (fVar16 + 0.0) * (fVar16 + 0.0);
      auVar19._12_4_ =
           fVar13 + fVar17 * fRam4205a56c * fVar17 * fRam4205a56c + (fVar16 + 0.0) * (fVar16 + 0.0);
      auVar14._4_4_ = fVar12;
      auVar14._0_4_ = fStack_34;
      auVar14._8_4_ = fVar12;
      auVar14._12_4_ = auVar19._4_4_;
      auVar20._8_8_ = auVar14._8_8_;
      auVar20._4_4_ = auVar19._0_4_;
      auVar20._0_4_ = fStack_34;
      auVar20 = rsqrtps(auVar19,auVar20);
      fVar17 = fStack_34 * auVar20._0_4_;
      fVar16 = auVar19._0_4_ * auVar20._4_4_;
      fVar13 = fVar12 * auVar20._8_4_;
      fVar18 = auVar19._4_4_ * auVar20._12_4_;
      auVar15._0_4_ = (float)((uint)fStack_34 & _DAT_4205a540);
      auVar15._4_4_ = (float)((uint)auVar19._0_4_ & uRam4205a544);
      auVar15._8_4_ = (float)((uint)fVar12 & uRam4205a548);
      auVar15._12_4_ = (float)((uint)auVar19._4_4_ & uRam4205a54c);
      auVar21._0_4_ =
           (float)(-(uint)(_DAT_4206ce80 <= auVar15._0_4_) &
                  (uint)((fVar17 * auVar20._0_4_ + _DAT_4206ce70) * _DAT_4206ce60 * fVar17)) +
           _DAT_4206ce90;
      auVar21._4_4_ =
           (float)(-(uint)(fRam4206ce84 <= auVar15._4_4_) &
                  (uint)((fVar16 * auVar20._4_4_ + fRam4206ce74) * fRam4206ce64 * fVar16)) +
           fRam4206ce94;
      auVar21._8_4_ =
           (float)(-(uint)(fRam4206ce88 <= auVar15._8_4_) &
                  (uint)((fVar13 * auVar20._8_4_ + fRam4206ce78) * fRam4206ce68 * fVar13)) +
           fRam4206ce98;
      auVar21._12_4_ =
           (float)(-(uint)(fRam4206ce8c <= auVar15._12_4_) &
                  (uint)((fVar18 * auVar20._12_4_ + fRam4206ce7c) * fRam4206ce6c * fVar18)) +
           fRam4206ce9c;
      auVar20 = rcpps(auVar15,auVar21);
      fStack_44 = auVar20._0_4_;
      fStack_28 = auVar20._4_4_;
      fStack_3c = auVar20._8_4_;
      fVar17 = auVar20._12_4_;
      fStack_44 = (_DAT_4206f150 - auVar21._0_4_ * fStack_44) * fStack_44 + fStack_44;
      fStack_28 = (fRam4206f154 - auVar21._4_4_ * fStack_28) * fStack_28 + fStack_28;
      fStack_3c = (fRam4206f158 - auVar21._8_4_ * fStack_3c) * fStack_3c + fStack_3c;
      fVar17 = (fRam4206f15c - auVar21._12_4_ * fVar17) * fVar17 + fVar17;
      fStack_54 = fStack_54 * fStack_28;
      fStack_50 = (float)(_DAT_4205a560 ^ (uint)fVar11) * fStack_44;
      fStack_4c = fStack_40 * fStack_3c;
      fStack_48 = (float)(uRam4205a564 ^ (uint)fStack_38) * fVar17;
      fStack_44 = fStack_38 * fStack_44;
      fStack_40 = fStack_40 * fStack_28;
      fStack_3c = fStack_38 * fStack_3c;
      fStack_38 = fStack_38 * fVar17;
      fStack_34 = fStack_28 * fStack_34;
    }
    iStack_64 = *(int *)(*(int *)in_ECX[1] + 0x68);
    iStack_6c = 0x20 - iStack_64;
    aiStack_24[0] = 0;
    aiStack_24[1] = 0;
    aiStack_24[2] = 0;
    aiStack_24[3] = 0;
    uVar8 = 0;
    iStack_70 = 0;
    iStack_68 = 0;
    fStack_30 = fStack_28;
    fStack_2c = fStack_28;
    do {
      if (((((uVar8 & 1) != 0) || (iStack_6c < iStack_70 - aiStack_24[0])) &&
          (((uVar8 & 2) != 0 || (iStack_6c < iStack_70 - aiStack_24[1])))) &&
         ((((uVar8 & 4) != 0 || (iStack_6c < iStack_70 - aiStack_24[2])) &&
          (((uVar8 & 8) != 0 || (iStack_6c < iStack_70 - aiStack_24[3])))))) break;
      uVar2 = *(undefined8 *)(iStack_68 * 8 + 0x425052e4);
      fVar17 = (float)uVar2;
      fVar16 = (float)((ulonglong)uVar2 >> 0x20);
      uVar2 = *(undefined8 *)in_ECX[7];
      fVar11 = *(float *)(_DAT_42505204 + 0x10c);
      fVar12 = (fVar16 * fStack_34 + *(float *)((undefined8 *)in_ECX[7] + 1)) * fVar11;
      fVar13 = fVar11 * (fVar17 * fStack_44 + (float)uVar2 + fVar16 * fStack_54);
      fVar11 = fVar11 * (fVar16 * fStack_40 + (float)((ulonglong)uVar2 >> 0x20) + fVar17 * fStack_50
                        );
      puVar3 = (undefined8 *)in_ECX[4];
      puVar4 = (undefined8 *)in_ECX[8];
      puVar3[2] = CONCAT44(fVar11,fVar13);
      *(float *)(puVar3 + 3) = fVar12;
      *(bool *)((int)puVar3 + 0x45) =
           fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13 != _DAT_4205a5c4;
      puVar3[6] = 0;
      *(undefined4 *)(puVar3 + 7) = 0;
      *(undefined4 *)(puVar3 + 8) = 0;
      *(undefined1 *)((int)puVar3 + 0x44) = 1;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 5) = 0;
      uVar1 = *(undefined4 *)(puVar4 + 1);
      *puVar3 = *puVar4;
      *(undefined4 *)(puVar3 + 1) = uVar1;
      *(undefined4 *)(in_ECX[2] + 0x14) = 0x3f800000;
      uVar9 = 0;
      iVar10 = 0x13c;
      uStack_60 = uVar8;
      do {
        piVar6 = piStack_78;
        if ((uVar8 >> (uVar9 & 0x1f) & 1) == 0) {
          iVar5 = *(int *)in_ECX[1];
          if (*(int *)(iVar5 + iVar10) != *(int *)(iVar5 + 4 + iVar10)) {
            iStack_b8 = iVar5 + iVar10;
            *(undefined4 *)(in_ECX[2] + 0x14) = 0x3f800000;
            uStack_7c = *(undefined4 *)(iStack_74 + 0x1c);
            iStack_b4 = in_ECX[2];
            iVar5 = *(int *)in_ECX[1];
            uStack_ac = *(undefined4 *)in_ECX[6];
            iStack_b0 = in_ECX[5];
            iStack_bc = piStack_78[4];
            uStack_88 = *(undefined4 *)(iVar5 + 0x40);
            uStack_84 = *(undefined4 *)(iVar5 + 0x44);
            uStack_80 = *(undefined4 *)(iVar5 + 0x48);
            uStack_a8 = *(undefined4 *)(iVar5 + 0x20);
            uStack_a4 = *(undefined4 *)(iVar5 + 0x24);
            uStack_a0 = *(undefined4 *)(iVar5 + 0x28);
            uStack_9c = *(undefined4 *)(iVar5 + 0x2c);
            uStack_98 = *(undefined4 *)(iVar5 + 0x30);
            uStack_94 = *(undefined4 *)(iVar5 + 0x34);
            uStack_90 = *(undefined4 *)(iVar5 + 0x38);
            uStack_8c = *(undefined4 *)(iVar5 + 0x3c);
            uStack_5c = uStack_7c;
            iStack_58 = iStack_b4;
            cVar7 = func_0x414f62c0();
            uVar8 = uStack_60;
            in_ECX = piVar6;
            if (cVar7 == '\0') goto LAB_41490e57;
          }
          aiStack_24[uVar9] = aiStack_24[uVar9] + 1;
        }
LAB_41490e57:
        uVar9 = uVar9 + 1;
        iVar10 = iVar10 + 0xc;
      } while (uVar9 != 4);
      if (((uVar8 & 1) == 0) && (iStack_64 <= aiStack_24[0])) {
        uVar8 = uVar8 | 1;
        *(int *)(iStack_74 + 0x28) = *(int *)(iStack_74 + 0x28) + 1;
      }
      if (((uVar8 & 2) == 0) && (iStack_64 <= aiStack_24[1])) {
        uVar8 = uVar8 | 2;
        *(int *)(iStack_74 + 0x28) = *(int *)(iStack_74 + 0x28) + 1;
      }
      if (((uVar8 & 4) == 0) && (iStack_64 <= aiStack_24[2])) {
        uVar8 = uVar8 | 4;
        *(int *)(iStack_74 + 0x28) = *(int *)(iStack_74 + 0x28) + 1;
      }
      if (((uVar8 & 8) == 0) && (iStack_64 <= aiStack_24[3])) {
        uVar8 = uVar8 | 8;
        *(int *)(iStack_74 + 0x28) = *(int *)(iStack_74 + 0x28) + 1;
      }
      if (uVar8 == 0xf) break;
      iStack_70 = iStack_70 + 1;
      iStack_68 = iStack_68 + 4;
    } while (iStack_70 != 0x20);
    goto LAB_41490b4b;
  }
  iVar10 = *(int *)in_ECX[1];
  if (*(int *)(iVar10 + 0x13c) == *(int *)(iVar10 + 0x140)) {
LAB_41490969:
    *(int *)(iStack_74 + 0x28) = *(int *)(iStack_74 + 0x28) + 1;
  }
  else {
    iStack_b8 = iVar10 + 0x13c;
    *(undefined4 *)(in_ECX[2] + 0x14) = 0x3f800000;
    uStack_7c = *(undefined4 *)(iStack_74 + 0x1c);
    iStack_b4 = in_ECX[2];
    iVar10 = *(int *)in_ECX[1];
    uStack_ac = *(undefined4 *)in_ECX[6];
    iStack_b0 = in_ECX[5];
    iStack_bc = in_ECX[4];
    uStack_88 = *(undefined4 *)(iVar10 + 0x40);
    uStack_84 = *(undefined4 *)(iVar10 + 0x44);
    uStack_80 = *(undefined4 *)(iVar10 + 0x48);
    uStack_a8 = *(undefined4 *)(iVar10 + 0x20);
    uStack_a4 = *(undefined4 *)(iVar10 + 0x24);
    uStack_a0 = *(undefined4 *)(iVar10 + 0x28);
    uStack_9c = *(undefined4 *)(iVar10 + 0x2c);
    uStack_98 = *(undefined4 *)(iVar10 + 0x30);
    uStack_94 = *(undefined4 *)(iVar10 + 0x34);
    uStack_90 = *(undefined4 *)(iVar10 + 0x38);
    uStack_8c = *(undefined4 *)(iVar10 + 0x3c);
    cVar7 = func_0x414f62c0();
    if (cVar7 != '\0') goto LAB_41490969;
  }
  piVar6 = piStack_78;
  iVar10 = *(int *)in_ECX[1];
  if (*(int *)(iVar10 + 0x148) == *(int *)(iVar10 + 0x14c)) {
LAB_41490a10:
    *(int *)(iStack_74 + 0x28) = *(int *)(iStack_74 + 0x28) + 1;
  }
  else {
    iStack_b8 = iVar10 + 0x148;
    *(undefined4 *)(in_ECX[2] + 0x14) = 0x3f800000;
    uStack_7c = *(undefined4 *)(iStack_74 + 0x1c);
    iStack_b4 = piStack_78[2];
    iVar10 = *(int *)piStack_78[1];
    uStack_ac = *(undefined4 *)piStack_78[6];
    iStack_b0 = piStack_78[5];
    iStack_bc = piStack_78[4];
    uStack_88 = *(undefined4 *)(iVar10 + 0x40);
    uStack_84 = *(undefined4 *)(iVar10 + 0x44);
    uStack_80 = *(undefined4 *)(iVar10 + 0x48);
    uStack_a8 = *(undefined4 *)(iVar10 + 0x20);
    uStack_a4 = *(undefined4 *)(iVar10 + 0x24);
    uStack_a0 = *(undefined4 *)(iVar10 + 0x28);
    uStack_9c = *(undefined4 *)(iVar10 + 0x2c);
    uStack_98 = *(undefined4 *)(iVar10 + 0x30);
    uStack_94 = *(undefined4 *)(iVar10 + 0x34);
    uStack_90 = *(undefined4 *)(iVar10 + 0x38);
    uStack_8c = *(undefined4 *)(iVar10 + 0x3c);
    cVar7 = func_0x414f62c0();
    in_ECX = piVar6;
    if (cVar7 != '\0') goto LAB_41490a10;
  }
  iVar10 = *(int *)in_ECX[1];
  if (*(int *)(iVar10 + 0x154) == *(int *)(iVar10 + 0x158)) {
LAB_41490ab7:
    *(int *)(iStack_74 + 0x28) = *(int *)(iStack_74 + 0x28) + 1;
  }
  else {
    iStack_b8 = iVar10 + 0x154;
    *(undefined4 *)(in_ECX[2] + 0x14) = 0x3f800000;
    uStack_7c = *(undefined4 *)(iStack_74 + 0x1c);
    iStack_b4 = piStack_78[2];
    iVar10 = *(int *)piStack_78[1];
    uStack_ac = *(undefined4 *)piStack_78[6];
    iStack_b0 = piStack_78[5];
    iStack_bc = piStack_78[4];
    uStack_88 = *(undefined4 *)(iVar10 + 0x40);
    uStack_84 = *(undefined4 *)(iVar10 + 0x44);
    uStack_80 = *(undefined4 *)(iVar10 + 0x48);
    uStack_a8 = *(undefined4 *)(iVar10 + 0x20);
    uStack_a4 = *(undefined4 *)(iVar10 + 0x24);
    uStack_a0 = *(undefined4 *)(iVar10 + 0x28);
    uStack_9c = *(undefined4 *)(iVar10 + 0x2c);
    uStack_98 = *(undefined4 *)(iVar10 + 0x30);
    uStack_94 = *(undefined4 *)(iVar10 + 0x34);
    uStack_90 = *(undefined4 *)(iVar10 + 0x38);
    uStack_8c = *(undefined4 *)(iVar10 + 0x3c);
    cVar7 = func_0x414f62c0();
    in_ECX = piStack_78;
    if (cVar7 != '\0') goto LAB_41490ab7;
  }
  iVar10 = *(int *)in_ECX[1];
  if (*(int *)(iVar10 + 0x160) != *(int *)(iVar10 + 0x164)) {
    iStack_b8 = iVar10 + 0x160;
    *(undefined4 *)(in_ECX[2] + 0x14) = 0x3f800000;
    uStack_7c = *(undefined4 *)(iStack_74 + 0x1c);
    iStack_b4 = in_ECX[2];
    iVar10 = *(int *)in_ECX[1];
    uStack_ac = *(undefined4 *)in_ECX[6];
    iStack_b0 = in_ECX[5];
    iStack_bc = in_ECX[4];
    uStack_88 = *(undefined4 *)(iVar10 + 0x40);
    uStack_84 = *(undefined4 *)(iVar10 + 0x44);
    uStack_80 = *(undefined4 *)(iVar10 + 0x48);
    uStack_a8 = *(undefined4 *)(iVar10 + 0x20);
    uStack_a4 = *(undefined4 *)(iVar10 + 0x24);
    uStack_a0 = *(undefined4 *)(iVar10 + 0x28);
    uStack_9c = *(undefined4 *)(iVar10 + 0x2c);
    uStack_98 = *(undefined4 *)(iVar10 + 0x30);
    uStack_94 = *(undefined4 *)(iVar10 + 0x34);
    uStack_90 = *(undefined4 *)(iVar10 + 0x38);
    uStack_8c = *(undefined4 *)(iVar10 + 0x3c);
    cVar7 = func_0x414f62c0();
    if (cVar7 == '\0') goto LAB_41490b4b;
  }
  *(int *)(iStack_74 + 0x28) = *(int *)(iStack_74 + 0x28) + 1;
LAB_41490b4b:
  func_0x41da7c5c();
  return;
}


