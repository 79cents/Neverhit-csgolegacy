SEED 41495850 function=FUN_41495850 size=1939

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_41495850(undefined1 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *unaff_FS_OFFSET;
  float10 fVar10;
  float fVar11;
  float fStack_40;
  float fStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int *piStack_28;
  bool bStack_21;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&fStack_40;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414b48c0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if ((DAT_425007f0 == '\0') || (**(char **)(_DAT_424fdd5c + 0x2c) != '\0')) {
    iVar6 = 0;
    if ((*(int *)(_DAT_4223f428 + 0x4d30) == 0) || (DAT_424b1c9c != '\0')) goto LAB_41495fa4;
    cVar1 = func_0x414134a0();
    bStack_21 = true;
    if ((cVar1 == '\0') && (_DAT_42500660 < 1)) {
      bStack_21 = DAT_4223f42c != '\0' && DAT_425009d4 != '\0';
    }
    iStack_34 = _DAT_424f4b18;
    piVar2 = (int *)*_DAT_424afd68;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
      func_0x41da7c6a(&DAT_424fd7a8);
      if (_DAT_424fd7a8 == -1) {
        piStack_28 = piVar2;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 0;
        _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
        func_0x41da7ce4(&DAT_424fd7a8);
        piVar2 = piStack_28;
      }
    }
    iStack_38 = *(int *)(_DAT_424b0020 + (int)piVar2);
    aiStack_1c[2] = 0xffffffff;
    cVar1 = func_0x413f6db0();
    if ((cVar1 == '\0') && (DAT_425009e9 == '\0')) {
      iVar6 = -(_DAT_424f4b7c - _DAT_4224230c);
      if (iVar6 < 0) {
        iVar6 = _DAT_424f4b7c - _DAT_4224230c;
      }
      iVar3 = _DAT_4223dc24 + 3;
      if (-1 < _DAT_4223dc24) {
        iVar3 = _DAT_4223dc24;
      }
      if (iVar6 <= iVar3 >> 2) {
        uStack_30 = 0x2cf551dc;
        piVar2 = (int *)(**(code **)(iRam2cf551dc + 0xc))(_DAT_42242308);
        if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x278))(), cVar1 != '\0')) {
          (**(code **)(piVar2[2] + 0x28))();
          cVar1 = func_0x414ab0b0(piVar2);
          iVar6 = _DAT_424b004c;
          if (cVar1 != '\0') {
            iVar3 = (**(code **)(piVar2[2] + 0x28))();
            if (*(int *)(iVar6 + 0x10 + iVar3 * 0x10940) != 0) {
              puVar9 = (undefined4 *)(iVar6 + iVar3 * 0x10940);
              piStack_28 = (int *)*puVar9;
              uVar7 = puVar9[3];
              fVar10 = (float10)func_0x4148b150();
              fStack_40 = (float)fVar10;
              if (*(int *)(_DAT_4223f428 + 0x4d2c) + 1 < _DAT_424f4b18) {
                iVar3 = _DAT_4223f428;
                iVar6 = _DAT_424f4b18;
                fStack_3c = fStack_40;
                uStack_2c = uVar7;
                do {
                  iVar6 = iVar6 + -1;
                  iVar8 = (iVar6 % 0x96) * 0x98;
                  if (iVar6 == *(int *)(iVar8 + 0x424f7e98)) {
                    if (*(int *)(iVar8 + 0x424f7ea0) == iStack_38) {
                      if (bStack_21 == false) {
LAB_41495dd6:
                        piVar2 = piStack_28;
                        if (*(char *)(iVar8 + 0x424f7eaa) != '\0') {
                          iVar3 = *(int *)(*(int *)(*piStack_28 + 4) +
                                          (*(int *)(*piStack_28 + 8) - 1U & uVar7) * 4);
                          aiStack_1c[2] = 0xffffffff;
                          cVar1 = func_0x41400bf0(*(undefined4 *)(iVar3 + 0x94),fStack_3c,
                                                  iVar3 + 0xa4,&param_1,iVar8 + 0x424f7e9c);
                          iVar3 = *piVar2;
                          if (cVar1 == '\0') {
                            iVar8 = *(int *)(iVar3 + 4);
                            uVar7 = *(int *)(iVar3 + 8) - 1U & uStack_2c;
                          }
                          else {
                            uVar7 = *(int *)(iVar3 + 8) - 1U & uStack_2c;
                            iVar8 = *(int *)(iVar3 + 4);
                            if (*(char *)(*(int *)(iVar8 + uVar7 * 4) + 0xa4) != '\0')
                            goto LAB_41495fa4;
                          }
                          if (*(char *)(*(int *)(iVar8 + uVar7 * 4) + 0xa4) == '\0')
                          goto LAB_41495fa2;
                          iVar3 = _DAT_4223f428;
                          uVar7 = uStack_2c;
                        }
                      }
                      else if (*(char *)(iVar8 + 0x424f7eab) != '\0') {
                        aiStack_1c[2] = 0xffffffff;
                        iVar4 = func_0x414baba0(iVar6);
                        iVar3 = _DAT_4223f428;
                        if ((iVar4 != 0) &&
                           (*(int *)(iVar4 + 0x8c) != *(int *)(_DAT_4223f428 + 0x16c)))
                        goto LAB_41495dd6;
                      }
                    }
                  }
                } while (*(int *)(iVar3 + 0x4d2c) + 1 < iVar6);
              }
            }
          }
        }
      }
    }
    iVar3 = *(int *)(_DAT_4223f428 + 0x4d30);
    iVar6 = 0;
    if (iVar3 < 1) goto LAB_41495fa4;
    iVar6 = iVar3 + 1;
    piStack_28 = (int *)-iVar3;
    uStack_2c = 0;
    iVar3 = _DAT_424f4b18;
    do {
      iVar8 = iVar3 + (int)piStack_28;
      iVar4 = (iVar8 % 0x96) * 0x98;
      if ((iVar8 == *(int *)(iVar4 + 0x424f7e98)) && (*(int *)(iVar4 + 0x424f7ea0) == iStack_38)) {
        if (bStack_21 == false) {
LAB_41495f2e:
          if ((*(char *)(iVar4 + 0x424f7eaa) != '\0') &&
             ((uStack_2c == 0 ||
              (((DAT_425009e9 == '\0' ||
                (*(float *)(uStack_2c + 0x18) <= *(float *)(iVar4 + 0x424f7eb0))) &&
               (*(float *)(iVar4 + 0x424f7edc) < *(float *)(uStack_2c + 0x44) ||
                *(float *)(iVar4 + 0x424f7edc) == *(float *)(uStack_2c + 0x44))))))) {
            uStack_2c = iVar4 + 0x424f7e98;
            iStack_34 = iVar8;
          }
        }
        else if (*(char *)(iVar4 + 0x424f7eab) != '\0') {
          aiStack_1c[2] = 0xffffffff;
          iVar5 = func_0x414baba0(iVar8);
          iVar3 = _DAT_424f4b18;
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0x8c) != *(int *)(_DAT_4223f428 + 0x16c)))
          goto LAB_41495f2e;
        }
      }
      iVar6 = iVar6 + -1;
      piStack_28 = (int *)((int)piStack_28 + 1);
    } while (1 < iVar6);
    if (uStack_2c != 0) {
      if (DAT_425009e9 == '\0' && bStack_21 == false) {
        fVar11 = *(float *)(_DAT_424b040c + 0xe8) * _DAT_4205a628;
        iVar6 = 0;
        if (*(float *)(uStack_2c + 0x44) <= fVar11 && fVar11 != *(float *)(uStack_2c + 0x44)) {
          iVar6 = iStack_34;
        }
      }
      else {
        iVar6 = iStack_34;
      }
      goto LAB_41495fa4;
    }
  }
LAB_41495fa2:
  iVar6 = 0;
LAB_41495fa4:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return iVar6;
}


