SEED 4149e790 function=FUN_4149e790 size=1187

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4149e790(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *in_ECX;
  uint uVar12;
  undefined4 *in_EDX;
  char cVar13;
  int iVar14;
  uint uVar15;
  char cVar16;
  bool bVar17;
  bool bVar18;
  float fVar19;
  
  *(int *)*in_ECX = *(int *)*in_ECX + 1;
  piVar1 = (int *)in_ECX[1];
  cVar13 = *(char *)((int)piVar1 + 7);
  uVar15 = in_EDX[7];
  if ((uVar15 & 0xfffffffe) != 2) {
    iVar2 = *piVar1;
    if (*(char *)(iVar2 + 0xc0) == '\0') {
      if (*(char *)((int)piVar1 + 6) != '\0') {
        uVar12 = *(uint *)(*(int *)(_DAT_424f639c + 0x1012c) + 0x2cc);
        if (0xf < uVar12) goto LAB_4149ec2d;
        iVar14 = uVar12 * 0x5d8;
        uVar12 = *(uint *)(_DAT_424f639c + iVar14 + 0x10424 +
                          (uint)*(byte *)(_DAT_424f639c + 0x1042c + iVar14) * 4);
        if ((uVar12 & 8) == 0) {
          if (uVar15 != 1) {
            return;
          }
          if ((uVar12 & 4) == 0) {
            return;
          }
          if (*(char *)((int)in_EDX + 0x25) == '\0') {
            return;
          }
          if (*(char *)(iVar2 + 0x138) != '\0') {
            iVar2 = in_EDX[10];
joined_r0x4149e8e0:
            if (iVar2 < 3) {
              return;
            }
          }
        }
      }
    }
    else if ((*(uint *)(iVar2 + 0x8c) & 0xfffffffe) == 2) {
      if (*(char *)((int)piVar1 + 6) == '\0') {
        if (cVar13 != '\0') {
          uVar12 = *(uint *)(*(int *)(_DAT_424f639c + 0x1012c) + 0x2cc);
          if (0xf < uVar12) goto LAB_4149ec2d;
          iVar14 = uVar12 * 0x5d8;
          uVar12 = *(uint *)(_DAT_424f639c + iVar14 + 0x10424 +
                            (uint)*(byte *)(_DAT_424f639c + 0x1042c + iVar14) * 4);
          if (((uVar15 != 1) || ((uVar12 & 8) == 0)) || (*(int *)(iVar2 + 0xa0) - in_EDX[0xc] < 2))
          {
            cVar13 = '\x01';
            if (((uVar15 == 1) && ((uVar12 & 4) != 0)) && (*(char *)((int)in_EDX + 0x25) != '\0')) {
              cVar13 = (int)in_EDX[10] < 3 && *(char *)(iVar2 + 0x138) != '\0';
            }
            goto LAB_4149e96c;
          }
        }
        cVar13 = '\0';
      }
      else {
        uVar12 = *(uint *)(*(int *)(_DAT_424f639c + 0x1012c) + 0x2cc);
        if (0xf < uVar12) {
LAB_4149ec2d:
          func_0x412af300();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        iVar14 = uVar12 * 0x5d8;
        uVar12 = *(uint *)(_DAT_424f639c + iVar14 + 0x10424 +
                          (uint)*(byte *)(_DAT_424f639c + 0x1042c + iVar14) * 4);
        if (((uVar15 != 1) || ((uVar12 & 8) == 0)) || (*(int *)(iVar2 + 0xa0) - in_EDX[0xc] < 2)) {
          if (uVar15 != 1) {
            return;
          }
          if ((uVar12 & 4) == 0) {
            return;
          }
          if (*(char *)((int)in_EDX + 0x25) == '\0') {
            return;
          }
          if (*(char *)(iVar2 + 0x138) != '\0') {
            iVar2 = in_EDX[10];
            goto joined_r0x4149e8e0;
          }
        }
      }
    }
  }
LAB_4149e96c:
  piVar1[6] = (int)((float)in_EDX[0xf] * _DAT_4206f174 * (float)in_EDX[0xd] + (float)piVar1[6]);
  if ((float)piVar1[5] <= (float)in_EDX[0xd]) {
    piVar1[5] = in_EDX[0xd];
    fVar19 = (float)piVar1[4];
    if ((float)piVar1[4] <= (float)in_EDX[0xf]) {
      fVar19 = (float)in_EDX[0xf];
    }
    piVar1[4] = (int)fVar19;
  }
  if ((*(char *)((int)in_EDX + 0x25) != '\0') &&
     (fVar19 = (float)in_EDX[0xf], (float)piVar1[3] <= fVar19 && fVar19 != (float)piVar1[3])) {
    piVar1[3] = (int)fVar19;
  }
  iVar2 = *piVar1;
  if (*(char *)(iVar2 + 0xc0) == '\0') {
    uVar5 = in_EDX[0x11];
    uVar6 = in_EDX[0x12];
    uVar7 = in_EDX[0x13];
    *(undefined4 *)(iVar2 + 0xb0) = in_EDX[0x10];
    *(undefined4 *)(iVar2 + 0xb4) = uVar5;
    *(undefined4 *)(iVar2 + 0xb8) = uVar6;
    *(undefined4 *)(iVar2 + 0xbc) = uVar7;
    uVar5 = in_EDX[0xd];
    uVar6 = in_EDX[0xe];
    uVar7 = in_EDX[0xf];
    *(undefined4 *)(iVar2 + 0xa0) = in_EDX[0xc];
    *(undefined4 *)(iVar2 + 0xa4) = uVar5;
    *(undefined4 *)(iVar2 + 0xa8) = uVar6;
    *(undefined4 *)(iVar2 + 0xac) = uVar7;
    uVar5 = in_EDX[9];
    uVar6 = in_EDX[10];
    uVar7 = in_EDX[0xb];
    *(undefined4 *)(iVar2 + 0x90) = in_EDX[8];
    *(undefined4 *)(iVar2 + 0x94) = uVar5;
    *(undefined4 *)(iVar2 + 0x98) = uVar6;
    *(undefined4 *)(iVar2 + 0x9c) = uVar7;
    uVar5 = *in_EDX;
    uVar6 = in_EDX[1];
    uVar7 = in_EDX[2];
    uVar8 = in_EDX[3];
    uVar9 = in_EDX[5];
    uVar10 = in_EDX[6];
    uVar11 = in_EDX[7];
    *(undefined4 *)(iVar2 + 0x80) = in_EDX[4];
    *(undefined4 *)(iVar2 + 0x84) = uVar9;
    *(undefined4 *)(iVar2 + 0x88) = uVar10;
    *(undefined4 *)(iVar2 + 0x8c) = uVar11;
    *(undefined4 *)(iVar2 + 0x70) = uVar5;
    *(undefined4 *)(iVar2 + 0x74) = uVar6;
    *(undefined4 *)(iVar2 + 0x78) = uVar7;
    *(undefined4 *)(iVar2 + 0x7c) = uVar8;
    *(undefined1 *)(iVar2 + 0xc0) = 1;
    return;
  }
  if ((char)piVar1[2] == '\0') {
LAB_4149ea60:
    cVar16 = (in_EDX[7] & 0xfffffffe) == 2;
    if ((cVar13 == '\0') || (((*(uint *)(iVar2 + 0x8c) & 0xfffffffe) == 2) == (bool)cVar16)) {
      cVar16 = *(char *)((int)in_EDX + 0x25) != '\0' && *(char *)((int)in_EDX + 0x23) != '\0';
      if ((bool)cVar16 == (*(char *)(iVar2 + 0x95) != '\0' && *(char *)(iVar2 + 0x93) != '\0')) {
        uVar12 = in_EDX[0xc] - *(int *)(iVar2 + 0xa0);
        uVar15 = -uVar12;
        if ((int)uVar15 < 0) {
          uVar15 = uVar12;
        }
        if ((*(char *)((int)in_EDX + 0x23) != '\0' && *(char *)(iVar2 + 0x93) != '\0' ||
            *(char *)((int)piVar1 + 5) != '\0') < uVar15) {
LAB_4149eb5e:
          if ((float)in_EDX[0xf] < *(float *)(iVar2 + 0xac) ||
              (float)in_EDX[0xf] == *(float *)(iVar2 + 0xac)) {
            return;
          }
          goto LAB_4149eab9;
        }
        fVar19 = (float)in_EDX[0xd] - *(float *)(iVar2 + 0xa4);
        if (_DAT_4205ac84 < (float)(_DAT_4205a540 & (uint)fVar19)) {
LAB_4149eb99:
          if ((float)in_EDX[0xd] <= *(float *)(iVar2 + 0xa4)) {
            return;
          }
        }
        else {
          if ((*(byte *)(*(int *)(iVar2 + 4) + 0xb0) & 4) == 0) {
            iVar14 = *(int *)(iVar2 + 0x9c);
            iVar3 = in_EDX[0xb];
            bVar18 = SBORROW4(iVar3,iVar14);
            bVar17 = iVar3 - iVar14 < 0;
            if (iVar3 == iVar14) {
              iVar14 = *(int *)(iVar2 + 0x98);
              iVar3 = in_EDX[10];
              bVar18 = SBORROW4(iVar3,iVar14);
              bVar17 = iVar3 - iVar14 < 0;
              if (iVar3 == iVar14) goto LAB_4149ebde;
            }
          }
          else {
            iVar14 = *(int *)(iVar2 + 0x98);
            iVar3 = in_EDX[10];
            bVar18 = SBORROW4(iVar3,iVar14);
            bVar17 = iVar3 - iVar14 < 0;
            if (iVar3 == iVar14) {
              iVar14 = *(int *)(iVar2 + 0x9c);
              iVar3 = in_EDX[0xb];
              bVar18 = SBORROW4(iVar3,iVar14);
              bVar17 = iVar3 - iVar14 < 0;
              if (iVar3 == iVar14) {
LAB_4149ebde:
                if (fVar19 == 0.0) {
                  cVar16 = *(char *)((int)in_EDX + 0x21);
                  if ((cVar16 != *(char *)(iVar2 + 0x91)) ||
                     (cVar16 = *(char *)((int)in_EDX + 0x22), cVar16 != *(char *)(iVar2 + 0x92)))
                  goto joined_r0x4149ec22;
                  if ((float)in_EDX[0xe] <= *(float *)(iVar2 + 0xa8)) {
                    return;
                  }
                  goto LAB_4149eb5e;
                }
                goto LAB_4149eb99;
              }
            }
          }
          if (bVar18 != bVar17) {
            return;
          }
        }
        goto LAB_4149eab9;
      }
    }
  }
  else if ((*(byte *)(*(int *)(iVar2 + 4) + 0xb0) & 4) == 0) {
    cVar16 = *(char *)((int)in_EDX + 0x25);
    if ((*(char *)(iVar2 + 0x95) == cVar16) &&
       (cVar16 = 2 < (int)in_EDX[10], (bool)cVar16 != *(int *)(iVar2 + 0x98) < 3))
    goto LAB_4149ea60;
  }
  else {
    cVar16 = 2 < (int)in_EDX[10];
    if (((bool)cVar16 != *(int *)(iVar2 + 0x98) < 3) &&
       (cVar16 = *(char *)((int)in_EDX + 0x25), *(char *)(iVar2 + 0x95) == cVar16))
    goto LAB_4149ea60;
  }
joined_r0x4149ec22:
  if (cVar16 == '\0') {
    return;
  }
LAB_4149eab9:
  *(undefined4 *)(iVar2 + 0x70) = *in_EDX;
  *(undefined4 *)(iVar2 + 0x74) = in_EDX[1];
  *(undefined4 *)(iVar2 + 0x78) = in_EDX[2];
  *(undefined4 *)(iVar2 + 0x7c) = in_EDX[3];
  *(undefined4 *)(iVar2 + 0x80) = in_EDX[4];
  *(undefined4 *)(iVar2 + 0x84) = in_EDX[5];
  uVar5 = in_EDX[7];
  uVar6 = in_EDX[8];
  uVar7 = in_EDX[9];
  uVar8 = in_EDX[10];
  uVar9 = in_EDX[0xb];
  uVar10 = in_EDX[0xc];
  uVar11 = in_EDX[0xd];
  *(undefined4 *)(iVar2 + 0x88) = in_EDX[6];
  *(undefined4 *)(iVar2 + 0x8c) = uVar5;
  *(undefined4 *)(iVar2 + 0x90) = uVar6;
  *(undefined4 *)(iVar2 + 0x94) = uVar7;
  *(undefined4 *)(iVar2 + 0x98) = uVar8;
  *(undefined4 *)(iVar2 + 0x9c) = uVar9;
  *(undefined4 *)(iVar2 + 0xa0) = uVar10;
  *(undefined4 *)(iVar2 + 0xa4) = uVar11;
  uVar5 = in_EDX[0xf];
  uVar6 = in_EDX[0x10];
  uVar7 = in_EDX[0x11];
  *(undefined4 *)(iVar2 + 0xa8) = in_EDX[0xe];
  *(undefined4 *)(iVar2 + 0xac) = uVar5;
  *(undefined4 *)(iVar2 + 0xb0) = uVar6;
  *(undefined4 *)(iVar2 + 0xb4) = uVar7;
  *(undefined8 *)(iVar2 + 0xb8) = *(undefined8 *)(in_EDX + 0x12);
  return;
}


