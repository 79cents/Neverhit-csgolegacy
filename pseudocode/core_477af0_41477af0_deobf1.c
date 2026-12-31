SEED 41477af0 function=FUN_41477af0 size=2034

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_41477af0(int *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  int *piVar7;
  int *extraout_EDX;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *unaff_FS_OFFSET;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  uint uVar15;
  float fVar16;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  int *piStack_2c;
  uint uStack_28;
  int *piStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_40;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x4148e540;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  piVar8 = (int *)*param_1;
  piVar7 = (int *)param_1[1];
  piVar5 = &iStack_40;
  if ((uint)(((int)piVar7 - (int)piVar8 >> 4) * -0x1642c859) < 2) {
    if ((int)piVar7 - (int)piVar8 == 0x170) goto LAB_41478303;
    func_0x412a6430();
    piVar8 = extraout_EDX;
    piVar5 = (int *)puStack_20;
  }
  puStack_20 = (undefined1 *)piVar5;
  uStack_28 = CONCAT31(uStack_28._1_3_,1);
  if (DAT_42501cb4 == '\0') {
    uStack_28 = CONCAT31(uStack_28._1_3_,*(int *)(_DAT_4223f428 + 0x4d34) < _DAT_42505854);
  }
  if (piVar8 != piVar7) {
    piStack_2c = (int *)0x0;
    iVar10 = 0;
    piStack_24 = piVar7;
    do {
      if ((char)piVar8[0x30] != '\0') {
        aiStack_1c[2] = 0xffffffff;
        cVar6 = func_0x414b4d50(piVar8[0x13],piVar8[0x14]);
        if (cVar6 == '\0') {
          if (((char)uStack_28 != '\0') &&
             ((cVar6 = func_0x413f6d50(), cVar6 != '\0' ||
              ((((iVar11 = piVar8[1], (*(byte *)(iVar11 + 0xb1) & 8) == 0 &&
                 (*(char *)((int)piVar8 + 0x17) == '\0')) && (*(char *)(iVar11 + 0xa6) == '\0')) &&
               (((*(char *)(iVar11 + 0xa5) != '\0' || (*(int *)(iVar11 + 0xac) == _DAT_424f4b18)) ||
                ((*(char *)((int)piVar8 + 0x15) != '\0' &&
                 ((*(int *)(iVar11 + 0xa8) != _DAT_424f4b18 && ((char)piVar8[5] != '\0'))))))))))))
          {
            if (0x40 < (uint)piVar8[0x13]) {
              func_0x412af300();
              goto LAB_4147831b;
            }
            iVar11 = *(int *)(piVar8[0x13] * 4 + 0x425056e8);
            if (iVar10 < iVar11) {
              if (_DAT_424f4b7c - iVar11 <= _DAT_4223dc24 / 2) {
                piStack_2c = piVar8;
                iVar10 = iVar11;
              }
            }
          }
          piVar7 = piStack_24;
        }
        else {
          *(undefined1 *)(piVar8 + 0x32) = 1;
        }
      }
      piVar8 = piVar8 + 0x5c;
    } while (piVar8 != piVar7);
    if (piStack_2c != (int *)0x0) {
      *(undefined1 *)((int)piStack_2c + 0xc9) = 1;
    }
  }
  piVar8 = (int *)*param_1;
  iVar10 = param_1[1];
  if (iVar10 - (int)piVar8 == 0) {
LAB_4147831b:
    aiStack_1c[2] = 0xffffffff;
    func_0x412a6430();
    piVar7 = (int *)func_0x41da7cb9(&DAT_42500990);
    return piVar7;
  }
  if (1 < (uint)((iVar10 - (int)piVar8 >> 4) * -0x1642c859)) {
    uVar9 = 1;
    iVar11 = 0x170;
    piStack_2c = piVar8;
    piStack_34 = piVar8;
    uVar15 = _DAT_4205a540;
    fVar16 = _DAT_4206ce24;
    do {
      if (*(char *)((int)piStack_34 + iVar11 + 0xc0) != '\0') {
        piVar7 = (int *)((int)piStack_34 + iVar11);
        iVar10 = *(int *)((int)piStack_34 + iVar11 + 4);
        cVar6 = *(char *)(piStack_2c[1] + 0xa6);
        if ((*(char *)(iVar10 + 0xa6) == cVar6) &&
           (cVar6 = *(char *)((int)piStack_2c + 0x17),
           *(char *)((int)piStack_34 + iVar11 + 0x17) == cVar6)) {
          bVar12 = *(int *)(piStack_2c[1] + 0xa8) == _DAT_424f4b18;
          if ((*(int *)(iVar10 + 0xa8) != _DAT_424f4b18) != bVar12) {
            cVar6 = *(char *)((int)piStack_34 + iVar11 + 0x14);
            if ((((cVar6 == (char)piStack_2c[5]) &&
                 (cVar6 = *(char *)((int)piStack_34 + iVar11 + 0x15),
                 cVar6 == *(char *)((int)piStack_2c + 0x15))) &&
                (cVar6 = *(char *)((int)piStack_34 + iVar11 + 0xc9),
                cVar6 == *(char *)((int)piStack_2c + 0xc9))) &&
               (cVar6 = (char)piStack_2c[0x32], *(char *)((int)piStack_34 + iVar11 + 200) == cVar6))
            {
              iVar10 = *(int *)((int)piStack_34 + iVar11 + 0xec);
              if (iVar10 == piStack_2c[0x3b]) {
                iVar10 = *(int *)((int)piStack_34 + iVar11 + 0xe8);
                iVar4 = piStack_2c[0x3a];
                bVar14 = SBORROW4(iVar10,iVar4);
                bVar13 = iVar10 - iVar4 < 0;
                bVar12 = iVar10 == iVar4;
                if (bVar12) {
                  iStack_38 = *piVar7;
                  iVar10 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
                  iStack_3c = _DAT_42500990;
                  uStack_28 = uVar9;
                  piStack_24 = piVar7;
                  if (iVar10 < _DAT_42500990) {
                    iStack_30 = iVar11;
                    func_0x41da7c6a(&DAT_42500990);
                    iVar10 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
                    if (_DAT_42500990 == -1) {
                      if ((iVar10 < _DAT_424b1c50) &&
                         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                        _DAT_424f4b04 = 0;
                        _DAT_424f4b08 = 0;
                        _DAT_424f4b0c = 0;
                        func_0x41da7e9b(0x412e8b30);
                        func_0x41da7ce4(&DAT_424b1c50);
                      }
                      aiStack_1c[2] = 0;
                      _DAT_425009d0 = func_0x41b89800(0x72822e7f,0x1d454a4,0);
                      func_0x41da7ce4(&DAT_42500990);
                      iStack_3c = _DAT_42500990;
                      iVar10 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
                      iVar11 = iStack_30;
                      uVar15 = _DAT_4205a540;
                      fVar16 = _DAT_4206ce24;
                    }
                    else {
                      iStack_3c = _DAT_42500990;
                      iVar11 = iStack_30;
                      uVar15 = _DAT_4205a540;
                      fVar16 = _DAT_4206ce24;
                    }
                  }
                  piVar7 = piStack_24;
                  uVar9 = uStack_28;
                  iStack_38 = CONCAT31(iStack_38._1_3_,*(undefined1 *)(_DAT_425009d0 + iStack_38));
                  iStack_40 = *piStack_2c;
                  _DAT_42500990 = iStack_3c;
                  if (iVar10 < iStack_3c) {
                    func_0x41da7c6a(&DAT_42500990);
                    uVar15 = _DAT_4205a540;
                    fVar16 = _DAT_4206ce24;
                    if (_DAT_42500990 == -1) {
                      iStack_30 = iVar11;
                      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                           _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1))
                      {
                        _DAT_424f4b04 = 0;
                        _DAT_424f4b08 = 0;
                        _DAT_424f4b0c = 0;
                        func_0x41da7e9b(0x412e8b30);
                        func_0x41da7ce4(&DAT_424b1c50);
                      }
                      aiStack_1c[2] = 1;
                      _DAT_425009d0 = func_0x41b89800(0x72822e7f,0x1d454a4,0);
                      func_0x41da7ce4(&DAT_42500990);
                      uVar9 = uStack_28;
                      iVar11 = iStack_30;
                      piVar7 = piStack_24;
                      uVar15 = _DAT_4205a540;
                      fVar16 = _DAT_4206ce24;
                    }
                  }
                  if ((char)iStack_38 == *(char *)(_DAT_425009d0 + iStack_40)) {
                    bVar12 = (bool)((*(byte *)(*(int *)((int)piStack_34 + iVar11 + 4) + 0xb0) & 4)
                                   >> 2);
                    if (bVar12 == (bool)((*(byte *)(piStack_2c[1] + 0xb0) & 4) >> 2)) {
                      iVar10 = piStack_2c[0x26];
                      iVar4 = *(int *)((int)piStack_34 + iVar11 + 0x98);
                      bVar14 = SBORROW4(iVar4,iVar10);
                      bVar13 = iVar4 - iVar10 < 0;
                      bVar12 = false;
                      if (iVar4 == iVar10) {
                        iVar10 = piStack_2c[0x3c];
                        iVar4 = *(int *)((int)piStack_34 + iVar11 + 0xf0);
                        bVar14 = SBORROW4(iVar4,iVar10);
                        bVar13 = iVar4 - iVar10 < 0;
                        bVar12 = false;
                        if (iVar4 == iVar10) {
                          iVar10 = piStack_2c[0x3d];
                          iVar4 = *(int *)((int)piStack_34 + iVar11 + 0xf4);
                          bVar14 = SBORROW4(iVar4,iVar10);
                          bVar13 = iVar4 - iVar10 < 0;
                          bVar12 = false;
                          if (iVar4 == iVar10) {
                            cVar6 = *(char *)((int)piStack_34 + iVar11 + 0x19);
                            if (cVar6 != *(char *)((int)piStack_2c + 0x19)) goto LAB_41477f08;
                            fVar2 = (float)piStack_2c[0x35];
                            fVar3 = *(float *)((int)piStack_34 + iVar11 + 0xd4);
                            if ((float)((uint)(fVar2 - fVar3) & uVar15) <= fVar16) {
                              pfVar1 = (float *)((int)piStack_34 + iVar11 + 0xd0);
                              bVar12 = (float)piStack_2c[0x34] == *pfVar1;
                              bVar13 = (float)piStack_2c[0x34] < *pfVar1;
                            }
                            else {
                              bVar12 = fVar2 == fVar3;
                              bVar13 = fVar2 < fVar3;
                            }
                            bVar12 = !bVar13 && !bVar12;
                            goto LAB_41477ef9;
                          }
                        }
                      }
                      goto LAB_41477f14;
                    }
                  }
                  else {
                    piStack_34 = (int *)*piVar7;
                    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                        _DAT_42500990) {
                      func_0x41da7c6a(&DAT_42500990);
                      uVar15 = _DAT_4205a540;
                      fVar16 = _DAT_4206ce24;
                      if (_DAT_42500990 == -1) {
                        iStack_30 = iVar11;
                        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                             _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)
                           ) {
                          _DAT_424f4b04 = 0;
                          _DAT_424f4b08 = 0;
                          _DAT_424f4b0c = 0;
                          func_0x41da7e9b(0x412e8b30);
                          func_0x41da7ce4(&DAT_424b1c50);
                        }
                        aiStack_1c[2] = 2;
                        _DAT_425009d0 = func_0x41b89800(0x72822e7f,0x1d454a4,0);
                        func_0x41da7ce4(&DAT_42500990);
                        uVar9 = uStack_28;
                        iVar11 = iStack_30;
                        piVar7 = piStack_24;
                        uVar15 = _DAT_4205a540;
                        fVar16 = _DAT_4206ce24;
                      }
                    }
                    bVar12 = *(char *)(_DAT_425009d0 + (int)piStack_34) != '\0';
                  }
                }
                else {
LAB_41477f14:
                  bVar12 = !bVar12 && bVar14 == bVar13;
                }
              }
              else {
                bVar12 = iVar10 < piStack_2c[0x3b];
              }
            }
            else {
LAB_41477f08:
              bVar12 = cVar6 != '\0';
            }
          }
        }
        else {
          bVar12 = cVar6 != '\0';
        }
LAB_41477ef9:
        if (bVar12 == false) {
          piVar7 = piStack_2c;
        }
        piStack_2c = piVar7;
        piStack_34 = (int *)*param_1;
        iVar10 = param_1[1];
      }
      uVar9 = uVar9 + 1;
      iVar11 = iVar11 + 0x170;
      piVar8 = piStack_2c;
    } while (uVar9 < (uint)((iVar10 - (int)piStack_34 >> 4) * -0x1642c859));
  }
LAB_41478303:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return piVar8;
}


