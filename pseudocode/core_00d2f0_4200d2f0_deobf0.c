SEED 4200d2f0 function=FUN_4200d2f0 size=808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] FUN_4200d2f0(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined4 uVar1;
  ushort uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  char *pcVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  undefined1 (*pauVar13) [16];
  bool bVar14;
  undefined1 in_XMM0 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  char cVar20;
  undefined1 auVar21 [16];
  
  if (_DAT_42523914 == 0) {
    cVar20 = (*param_2)[0];
    if (cVar20 == '\0') {
      return param_1;
    }
    if ((*param_2)[1] == '\0') {
      while (((uint)param_1 & 3) != 0) {
        puVar3 = *param_1;
        if (*puVar3 == cVar20) {
          return param_1;
        }
        param_1 = (undefined1 (*) [16])(*param_1 + 1);
        if (*puVar3 == '\0') {
          return (undefined1 (*) [16])0x0;
        }
      }
      while( true ) {
        while( true ) {
          uVar12 = *(uint *)*param_1;
          uVar8 = uVar12 ^ CONCAT22(CONCAT11(cVar20,cVar20),CONCAT11(cVar20,cVar20));
          uVar6 = uVar12 ^ 0xffffffff ^ uVar12 + 0x7efefeff;
          pauVar7 = (undefined1 (*) [16])(*param_1 + 4);
          if (((uVar8 ^ 0xffffffff ^ uVar8 + 0x7efefeff) & 0x81010100) != 0) break;
          param_1 = pauVar7;
          if ((uVar6 & 0x81010100) != 0) {
            if ((uVar6 & 0x1010100) != 0) {
              return (undefined1 (*) [16])0x0;
            }
            if ((uVar12 + 0x7efefeff & 0x80000000) == 0) {
              return (undefined1 (*) [16])0x0;
            }
          }
        }
        uVar1 = *(undefined4 *)*param_1;
        if ((char)uVar1 == cVar20) {
          return param_1;
        }
        if ((char)uVar1 == '\0') {
          return (undefined1 (*) [16])0x0;
        }
        cVar5 = (char)((uint)uVar1 >> 8);
        if (cVar5 == cVar20) {
          return (undefined1 (*) [16])(*param_1 + 1);
        }
        if (cVar5 == '\0') break;
        cVar5 = (char)((uint)uVar1 >> 0x10);
        if (cVar5 == cVar20) {
          return (undefined1 (*) [16])(*param_1 + 2);
        }
        if (cVar5 == '\0') {
          return (undefined1 (*) [16])0x0;
        }
        cVar5 = (char)((uint)uVar1 >> 0x18);
        if (cVar5 == cVar20) {
          return (undefined1 (*) [16])(*param_1 + 3);
        }
        param_1 = pauVar7;
        if (cVar5 == '\0') {
          return (undefined1 (*) [16])0x0;
        }
      }
      return (undefined1 (*) [16])0x0;
    }
    do {
      cVar5 = (*param_1)[0];
      pauVar7 = (undefined1 (*) [16])(*param_1 + 1);
      do {
        while (param_1 = pauVar7, cVar5 != cVar20) {
          if (cVar5 == '\0') {
            return (undefined1 (*) [16])0x0;
          }
          pauVar7 = (undefined1 (*) [16])(*param_1 + 1);
          cVar5 = (*param_1)[0];
        }
        cVar5 = (*param_1)[0];
        pauVar7 = (undefined1 (*) [16])(*param_1 + 1);
        pauVar11 = param_2;
      } while (cVar5 != (*param_2)[1]);
      do {
        if ((*pauVar11)[2] == '\0') {
LAB_4200d54e:
          return (undefined1 (*) [16])(param_1[-1] + 0xf);
        }
        if ((*pauVar7)[0] != (*pauVar11)[2]) break;
        puVar3 = *pauVar11;
        if (puVar3[3] == '\0') goto LAB_4200d54e;
        puVar4 = *pauVar7;
        pauVar11 = (undefined1 (*) [16])(*pauVar11 + 2);
        pauVar7 = (undefined1 (*) [16])(*pauVar7 + 2);
      } while (puVar3[3] == puVar4[1]);
    } while( true );
  }
  if (1 < _DAT_42523914) {
    if ((*param_2)[0] == '\0') {
      return param_1;
    }
    if (0xff0 < ((uint)param_2 & 0xfff)) {
      iVar10 = 0xf;
      pauVar7 = param_2;
      do {
        puVar3 = *pauVar7;
        pauVar7 = (undefined1 (*) [16])(*pauVar7 + 1);
        do {
          auVar21._0_8_ = in_XMM0._0_8_;
          auVar21._8_8_ = in_XMM0._8_8_ & 0xffffffffffffff | (ulonglong)(byte)*puVar3 << 0x38;
          in_XMM0 = auVar21 >> 8;
          iVar10 = iVar10 + -1;
          if (iVar10 == 0) goto LAB_4200d451;
        } while (*puVar3 == 0);
      } while( true );
    }
    in_XMM0 = *param_2;
LAB_4200d451:
    do {
      pauVar7 = param_1;
      if (((uint)pauVar7 & 0xfff) < 0xff1) goto LAB_4200d470;
      if ((*pauVar7)[0] == '\0') {
        return (undefined1 (*) [16])0x0;
      }
      if (in_XMM0[0] == (*pauVar7)[0]) goto LAB_4200d483;
      param_1 = (undefined1 (*) [16])(*pauVar7 + 1);
    } while( true );
  }
  uVar12 = (uint)CONCAT11((*param_2)[0],(*param_2)[0]);
  if (uVar12 == 0) {
    return param_1;
  }
  auVar21 = pshuflw(ZEXT416(uVar12),ZEXT416(uVar12),0);
  uVar12 = 0xffffffff;
  pauVar7 = param_2;
  do {
    pauVar11 = pauVar7;
    pauVar7 = (undefined1 (*) [16])(*pauVar11 + 1);
    if ((*pauVar11)[0] == '\0') goto LAB_4200d35e;
  } while (((uint)pauVar7 & 0xf) != 0);
  auVar17[0] = -((*pauVar7)[0] == '\0');
  auVar17[1] = -((*pauVar11)[2] == '\0');
  auVar17[2] = -((*pauVar11)[3] == '\0');
  auVar17[3] = -((*pauVar11)[4] == '\0');
  auVar17[4] = -((*pauVar11)[5] == '\0');
  auVar17[5] = -((*pauVar11)[6] == '\0');
  auVar17[6] = -((*pauVar11)[7] == '\0');
  auVar17[7] = -((*pauVar11)[8] == '\0');
  auVar17[8] = -((*pauVar11)[9] == '\0');
  auVar17[9] = -((*pauVar11)[10] == '\0');
  auVar17[10] = -((*pauVar11)[0xb] == '\0');
  auVar17[0xb] = -((*pauVar11)[0xc] == '\0');
  auVar17[0xc] = -((*pauVar11)[0xd] == '\0');
  auVar17[0xd] = -((*pauVar11)[0xe] == '\0');
  auVar17[0xe] = -((*pauVar11)[0xf] == '\0');
  auVar17[0xf] = -(pauVar11[1][0] == '\0');
  if ((((((((((((((((SUB161(auVar17 >> 7,0) & 1) == 0 && (SUB161(auVar17 >> 0xf,0) & 1) == 0) &&
                  (SUB161(auVar17 >> 0x17,0) & 1) == 0) && (SUB161(auVar17 >> 0x1f,0) & 1) == 0) &&
                (SUB161(auVar17 >> 0x27,0) & 1) == 0) && (SUB161(auVar17 >> 0x2f,0) & 1) == 0) &&
              (SUB161(auVar17 >> 0x37,0) & 1) == 0) && (SUB161(auVar17 >> 0x3f,0) & 1) == 0) &&
            (SUB161(auVar17 >> 0x47,0) & 1) == 0) && (SUB161(auVar17 >> 0x4f,0) & 1) == 0) &&
          (SUB161(auVar17 >> 0x57,0) & 1) == 0) && (SUB161(auVar17 >> 0x5f,0) & 1) == 0) &&
        (SUB161(auVar17 >> 0x67,0) & 1) == 0) && (SUB161(auVar17 >> 0x6f,0) & 1) == 0) &&
      (SUB161(auVar17 >> 0x77,0) & 1) == 0) && -1 < auVar17[0xf]) {
    uVar12 = 0xf;
  }
LAB_4200d35e:
  pauVar7 = param_1;
  cVar20 = auVar21[0];
  if (((uint)pauVar7 & 0xfff) < 0xff1) goto code_r0x4200d36d;
  goto LAB_4200d394;
LAB_4200d470:
  iVar10 = pcmpistri(in_XMM0,*pauVar7,0xc);
  param_1 = pauVar7 + 1;
  if (pauVar7 >= (undefined1 (*) [16])0xfffffff0 || pauVar7 + 1 == (undefined1 (*) [16])0x0) {
    if (pauVar7 < (undefined1 (*) [16])0xfffffff0) {
      return (undefined1 (*) [16])0x0;
    }
    pauVar7 = (undefined1 (*) [16])(*pauVar7 + iVar10);
LAB_4200d483:
    pauVar11 = param_2;
    pauVar13 = pauVar7;
    while( true ) {
      for (; (0xff0 < ((uint)pauVar13 & 0xfff) || (0xff0 < ((uint)pauVar11 & 0xfff)));
          pauVar11 = (undefined1 (*) [16])(*pauVar11 + 1)) {
        if ((*pauVar11)[0] == '\0') {
          return pauVar7;
        }
        if ((*pauVar11)[0] != (*pauVar13)[0]) goto LAB_4200d44a;
        pauVar13 = (undefined1 (*) [16])(*pauVar13 + 1);
      }
      auVar21 = *pauVar11;
      bVar14 = SCARRY4((int)pauVar11,0x10);
      pauVar11 = pauVar11 + 1;
      pcmpistri(auVar21,*pauVar13,0xc);
      if (!bVar14) break;
      pauVar13 = pauVar13 + 1;
      if ((int)pauVar11 < 0) {
        return pauVar7;
      }
    }
LAB_4200d44a:
    param_1 = (undefined1 (*) [16])(*pauVar7 + 1);
  }
  goto LAB_4200d451;
code_r0x4200d36d:
  auVar18[0] = -((*pauVar7)[0] == '\0');
  auVar18[1] = -((*pauVar7)[1] == '\0');
  auVar18[2] = -((*pauVar7)[2] == '\0');
  auVar18[3] = -((*pauVar7)[3] == '\0');
  auVar18[4] = -((*pauVar7)[4] == '\0');
  auVar18[5] = -((*pauVar7)[5] == '\0');
  auVar18[6] = -((*pauVar7)[6] == '\0');
  auVar18[7] = -((*pauVar7)[7] == '\0');
  auVar18[8] = -((*pauVar7)[8] == '\0');
  auVar18[9] = -(SUB161((undefined1  [16])0x0,9) == (*pauVar7)[9]);
  auVar18[10] = -(SUB161((undefined1  [16])0x0,10) == (*pauVar7)[10]);
  auVar18[0xb] = -(SUB161((undefined1  [16])0x0,0xb) == (*pauVar7)[0xb]);
  auVar18[0xc] = -(SUB161((undefined1  [16])0x0,0xc) == (*pauVar7)[0xc]);
  auVar18[0xd] = -(SUB161((undefined1  [16])0x0,0xd) == (*pauVar7)[0xd]);
  auVar18[0xe] = -(SUB161((undefined1  [16])0x0,0xe) == (*pauVar7)[0xe]);
  auVar18[0xf] = -(SUB161((undefined1  [16])0x0,0xf) == (*pauVar7)[0xf]);
  auVar15[0] = -((*pauVar7)[0] == cVar20);
  auVar15[1] = -((*pauVar7)[1] == auVar21[1]);
  auVar15[2] = -((*pauVar7)[2] == auVar21[2]);
  auVar15[3] = -((*pauVar7)[3] == auVar21[3]);
  auVar15[4] = -((*pauVar7)[4] == auVar21[4]);
  auVar15[5] = -((*pauVar7)[5] == auVar21[5]);
  auVar15[6] = -((*pauVar7)[6] == auVar21[6]);
  auVar15[7] = -((*pauVar7)[7] == auVar21[7]);
  auVar15[8] = -((*pauVar7)[8] == cVar20);
  auVar15[9] = -((*pauVar7)[9] == auVar21[1]);
  auVar15[10] = -((*pauVar7)[10] == auVar21[2]);
  auVar15[0xb] = -((*pauVar7)[0xb] == auVar21[3]);
  auVar15[0xc] = -((*pauVar7)[0xc] == auVar21[4]);
  auVar15[0xd] = -((*pauVar7)[0xd] == auVar21[5]);
  auVar15[0xe] = -((*pauVar7)[0xe] == auVar21[6]);
  auVar15[0xf] = -((*pauVar7)[0xf] == auVar21[7]);
  auVar15 = auVar15 | auVar18;
  uVar2 = (ushort)(SUB161(auVar15 >> 7,0) & 1) | (ushort)(SUB161(auVar15 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar15 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar15 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar15 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar15 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar15 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar15 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar15 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar15 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar15 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar15 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar15 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar15[0xf] >> 7) << 0xf;
  param_1 = pauVar7 + 1;
  if (uVar2 != 0) {
    iVar10 = 0;
    if (uVar2 != 0) {
      for (; (uVar2 >> iVar10 & 1) == 0; iVar10 = iVar10 + 1) {
      }
    }
    pauVar7 = (undefined1 (*) [16])(*pauVar7 + iVar10);
LAB_4200d394:
    if ((*pauVar7)[0] == '\0') {
      return (undefined1 (*) [16])0x0;
    }
    param_1 = (undefined1 (*) [16])(*pauVar7 + 1);
    if (cVar20 == (*pauVar7)[0]) {
      pcVar9 = *param_2 + 1;
      pauVar11 = param_1;
LAB_4200d3ab:
      for (; ((uVar12 & (uint)pcVar9) == 0 && (((uint)pauVar11 & 0xfff) < 0xff1));
          pauVar11 = pauVar11 + 1) {
        auVar19[0] = -(*pcVar9 == '\0');
        auVar19[1] = -(pcVar9[1] == '\0');
        auVar19[2] = -(pcVar9[2] == '\0');
        auVar19[3] = -(pcVar9[3] == '\0');
        auVar19[4] = -(pcVar9[4] == '\0');
        auVar19[5] = -(pcVar9[5] == '\0');
        auVar19[6] = -(pcVar9[6] == '\0');
        auVar19[7] = -(pcVar9[7] == '\0');
        auVar19[8] = -(pcVar9[8] == '\0');
        auVar19[9] = -(pcVar9[9] == '\0');
        auVar19[10] = -(pcVar9[10] == '\0');
        auVar19[0xb] = -(pcVar9[0xb] == '\0');
        auVar19[0xc] = -(pcVar9[0xc] == '\0');
        auVar19[0xd] = -(pcVar9[0xd] == '\0');
        auVar19[0xe] = -(pcVar9[0xe] == '\0');
        auVar19[0xf] = -(pcVar9[0xf] == '\0');
        auVar16[0] = -((*pauVar11)[0] != *pcVar9);
        auVar16[1] = -((*pauVar11)[1] != pcVar9[1]);
        auVar16[2] = -((*pauVar11)[2] != pcVar9[2]);
        auVar16[3] = -((*pauVar11)[3] != pcVar9[3]);
        auVar16[4] = -((*pauVar11)[4] != pcVar9[4]);
        auVar16[5] = -((*pauVar11)[5] != pcVar9[5]);
        auVar16[6] = -((*pauVar11)[6] != pcVar9[6]);
        auVar16[7] = -((*pauVar11)[7] != pcVar9[7]);
        auVar16[8] = -((*pauVar11)[8] != pcVar9[8]);
        auVar16[9] = -((*pauVar11)[9] != pcVar9[9]);
        auVar16[10] = -((*pauVar11)[10] != pcVar9[10]);
        auVar16[0xb] = -((*pauVar11)[0xb] != pcVar9[0xb]);
        auVar16[0xc] = -((*pauVar11)[0xc] != pcVar9[0xc]);
        auVar16[0xd] = -((*pauVar11)[0xd] != pcVar9[0xd]);
        auVar16[0xe] = -((*pauVar11)[0xe] != pcVar9[0xe]);
        auVar16[0xf] = -((*pauVar11)[0xf] != pcVar9[0xf]);
        auVar19 = auVar19 | auVar16;
        uVar2 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar19[0xf] >> 7) << 0xf;
        if (uVar2 != 0) {
          iVar10 = 0;
          if (uVar2 != 0) {
            for (; (uVar2 >> iVar10 & 1) == 0; iVar10 = iVar10 + 1) {
            }
          }
          pauVar11 = (undefined1 (*) [16])(*pauVar11 + iVar10);
          pcVar9 = pcVar9 + iVar10;
          break;
        }
        pcVar9 = pcVar9 + 0x10;
      }
      if (*pcVar9 == '\0') {
        return pauVar7;
      }
      if (*pcVar9 == (*pauVar11)[0]) {
        pauVar11 = (undefined1 (*) [16])(*pauVar11 + 1);
        pcVar9 = pcVar9 + 1;
        goto LAB_4200d3ab;
      }
    }
  }
  goto LAB_4200d35e;
}


