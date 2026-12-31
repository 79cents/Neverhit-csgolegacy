SEED 414ab700 function=FUN_414ab700 size=2797

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_414ab700(uint *param_1,int *param_2,int param_3,undefined4 param_4,int param_5,
                   int param_6,char param_7)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *unaff_FS_OFFSET;
  float fVar8;
  undefined1 auStack_110 [12];
  int iStack_104;
  int aiStack_100 [11];
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  int *piStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  int *piStack_6c;
  int *piStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_38;
  int *piStack_34;
  char *pcStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = auStack_110;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414a52e0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iVar6 = *param_2;
  iVar1 = param_2[1];
  uVar4 = iVar1 - iVar6;
  iStack_104 = (int)uVar4 >> 2;
  if (uVar4 < 0xc) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (iVar1 == iVar6) goto LAB_414abffd;
    puStack_28 = (undefined1 *)(aiStack_20 + 7);
    puStack_24 = auStack_110;
    uVar4 = func_0x41da7b7c(uVar4);
    *param_1 = uVar4;
    param_1[1] = uVar4;
    param_1[2] = uVar4 + iStack_104 * 4;
LAB_414ab79d:
    iVar6 = param_2[1] - *param_2;
    func_0x4200c9a0(uVar4,*param_2,iVar6);
    param_1[1] = iVar6 + uVar4;
  }
  else {
    if ((*(char *)(_DAT_424f639c + (0x9ad - (uint)(*(char *)(_DAT_424f639c + 0x9ae) == '\0'))) ==
         '\0') ||
       ((((_DAT_424f4b74 != (int *)0x0 && (1 < *_DAT_424f4b74)) ||
         (*(float *)(_DAT_4223ca04 + 0x20) < *(float *)(_DAT_424b040c + 8) + _DAT_4205aa00)) ||
        (fVar8 = *(float *)(_DAT_4223ca04 + 0x20) * _DAT_4205a518,
        fVar8 < *(float *)(_DAT_4223ca04 + 0xc) || fVar8 == *(float *)(_DAT_4223ca04 + 0xc))))) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      piVar5 = aiStack_20 + 7;
      puVar2 = auStack_110;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) {
        func_0x41da7c6a(&DAT_424b03a8);
        piVar5 = (int *)puStack_28;
        puVar2 = puStack_24;
        if (_DAT_424b03a8 == -1) {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
          goto LAB_414ac189;
          goto LAB_414ac06f;
        }
      }
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      if (iVar1 == iVar6) goto LAB_414abffd;
      if (-1 < (int)uVar4) {
        if (uVar4 < 0xffd) {
          puStack_28 = (undefined1 *)(aiStack_20 + 7);
          puStack_24 = auStack_110;
          uVar4 = func_0x41da7b7c(uVar4);
        }
        else {
          puStack_28 = (undefined1 *)(aiStack_20 + 7);
          puStack_24 = auStack_110;
          iVar6 = func_0x41da7b7c(uVar4 + 0x23);
          uVar4 = iVar6 + 0x23U & 0xffffffe0;
          *(int *)(uVar4 - 4) = iVar6;
        }
        *param_1 = uVar4;
        param_1[1] = uVar4;
        param_1[2] = uVar4 + iStack_104 * 4;
        goto LAB_414ab79d;
      }
      puStack_28 = (undefined1 *)(aiStack_20 + 7);
      puStack_24 = auStack_110;
      func_0x412a3500();
LAB_414ac189:
      func_0x41da7c6a(&DAT_424b1c50);
      if (_DAT_424b1c50 == -1) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
LAB_414ac06f:
      aiStack_20[2] = 2;
      _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
      _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
      func_0x41da7ce4(&DAT_424b03a8);
      piVar5 = (int *)puStack_28;
      puVar2 = puStack_24;
    }
    puStack_24 = puVar2;
    puStack_28 = (undefined1 *)piVar5;
    if (_DAT_424f4ae8 == 0) {
      piStack_a0 = aiStack_100;
      iStack_60 = 0x4c685f6d;
      uStack_5c = 0x74686769;
      uStack_58 = 0x4f676e69;
      uStack_54 = 0x69676972;
      uStack_50 = 0x6e;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      aiStack_100[5] = 0x680fab6c;
      aiStack_100[4] = 0x71051289;
      aiStack_100[7] = 0xde62c9cd;
      aiStack_100[6] = 0x70d25146;
      iStack_90 = 0x425f5444;
      uStack_8c = 0x41657361;
      uStack_88 = 0x616d696e;
      uStack_84 = 0x676e6974;
      uStack_80 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      iStack_d0 = 0x53705f6d;
      uStack_cc = 0x69647574;
      uStack_c8 = 0x7264486f;
      uStack_c4 = 0;
      aiStack_100[1] = 0x23695a6e;
      aiStack_100[0] = 0x64825b07;
      aiStack_100[3] = 0x6fca658f;
      aiStack_100[2] = 0x671b4784;
      uStack_9c = 0;
      iStack_b0 = 0x25207325;
      uStack_ac = 0x73252073;
      uStack_a8 = 0x20736920;
      uStack_a4 = 0xa30;
      aiStack_20[2] = 0;
      func_0x41bc0660(&iStack_b0,&iStack_d0,&iStack_90,&iStack_60);
    }
    iStack_64 = 0;
    piStack_6c = (int *)0x0;
    if ((*(int **)(_DAT_424f4ae8 + param_3) != (int *)0x0) &&
       (iVar6 = **(int **)(_DAT_424f4ae8 + param_3), iVar6 != 0)) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f46dc) {
        func_0x41da7c6a(&DAT_424f46dc);
        if (_DAT_424f46dc == -1) {
          iStack_104 = iVar6;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_20[2] = 1;
          _DAT_424f4abc = func_0x41b89800(0xbf9a8bcf,0xe24c2fb9,0);
          func_0x41da7ce4(&DAT_424f46dc);
          iVar6 = iStack_104;
        }
      }
      iVar1 = *(int *)(_DAT_424f4abc + param_3);
      piStack_6c = (int *)0x0;
      if (iVar1 <= *(int *)(iVar6 + 0xac)) {
        iVar6 = iVar6 + *(int *)(iVar6 + 0xb0);
        piStack_6c = (int *)0x0;
        if (-1 < *(int *)(iVar6 + 4 + iVar1 * 0xc)) {
          piStack_6c = (int *)(iVar6 + iVar1 * 0xc + *(int *)(iVar6 + 8 + iVar1 * 0xc));
        }
      }
    }
    aiStack_100[0] = 0;
    iStack_60 = 0;
    iStack_90 = 0;
    iStack_d0 = 0;
    iStack_b0 = 0;
    piVar5 = (int *)*param_2;
    piVar7 = (int *)param_2[1];
    piStack_34 = (int *)(param_6 + 1);
    iStack_38 = param_5 + 1;
    fStack_70 = _DAT_4205ac7c;
    iStack_b4 = 0;
    iStack_104 = 0;
    piStack_68 = piVar7;
    for (; piVar5 != piVar7; piVar5 = piVar5 + 1) {
      iVar6 = *piVar5;
      if (iStack_104 == 0) {
        iStack_104 = iVar6;
        aiStack_100[0] = iVar6;
      }
      else {
        iStack_d4 = iVar6;
        if (param_7 == '\0') {
          if ((DAT_42505215 == '\0') && (1 < _DAT_4250527c)) {
            piStack_a0 = piStack_34;
            iStack_2c = iStack_38;
            pcStack_30 = (char *)(iVar6 + 0xa4);
            aiStack_20[2] = 0;
            piStack_94 = piVar5;
            cVar3 = func_0x41400bf0(*(undefined4 *)(iVar6 + 0x94),param_4,pcStack_30,&piStack_a0,
                                    &iStack_2c);
            if ((cVar3 != '\0') && (*pcStack_30 != '\0')) {
              iStack_b0 = iStack_d4;
            }
            piVar5 = piStack_94;
            piVar7 = piStack_68;
          }
          else {
            iStack_b0 = iVar6;
          }
          if ((((*(uint *)(iStack_d4 + 0xb0) & 1) == 0) || (DAT_4223f42c == '\0')) ||
             (iStack_b4 != 0)) {
            if (((*(uint *)(iStack_d4 + 0xb0) & 4) == 0) || (iStack_64 != 0)) {
              if (piStack_6c != (int *)0x0) {
                aiStack_20[2] = 0;
                piStack_94 = piVar5;
                iVar6 = func_0x413f45c0(0,0);
                fVar8 = *(float *)(iVar6 + 0x2c + *piStack_6c * 0x30) - *(float *)(iStack_d4 + 8);
                if (fStack_70 < fVar8) {
                  iStack_d0 = iStack_d4;
                  fStack_70 = fVar8;
                }
                piVar5 = piStack_94;
                piVar7 = piStack_68;
              }
            }
            else {
              iStack_90 = iStack_d4;
              iStack_64 = iStack_d4;
            }
          }
          else {
            iStack_60 = iStack_d4;
            iStack_b4 = iStack_d4;
          }
        }
        else {
          iStack_b0 = iVar6;
        }
      }
    }
    if (iStack_104 != 0) {
      piVar5 = (int *)param_1[1];
      if (piVar5 == (int *)param_1[2]) {
        aiStack_20[2] = 0;
        func_0x412f0f50(piVar5,aiStack_100);
      }
      else {
        *piVar5 = iStack_104;
        param_1[1] = param_1[1] + 4;
        iStack_b4 = iStack_60;
      }
    }
    if (iStack_b4 != 0) {
      piVar5 = (int *)param_1[1];
      if (piVar5 == (int *)param_1[2]) {
        aiStack_20[2] = 0;
        func_0x412f0f50(piVar5,&iStack_60);
      }
      else {
        *piVar5 = iStack_b4;
        param_1[1] = param_1[1] + 4;
      }
    }
    if (iStack_90 != 0) {
      piVar5 = (int *)param_1[1];
      if (piVar5 == (int *)param_1[2]) {
        aiStack_20[2] = 0;
        func_0x412f0f50(piVar5,&iStack_90);
      }
      else {
        *piVar5 = iStack_90;
        param_1[1] = param_1[1] + 4;
      }
    }
    if (iStack_d0 != 0) {
      piVar5 = (int *)param_1[1];
      if (piVar5 == (int *)param_1[2]) {
        aiStack_20[2] = 0;
        func_0x412f0f50(piVar5,&iStack_d0);
      }
      else {
        *piVar5 = iStack_d0;
        param_1[1] = param_1[1] + 4;
      }
    }
    if (((iStack_b0 != 0) && (iStack_b0 != aiStack_100[0])) &&
       ((iStack_b0 != iStack_d0 && ((iStack_b0 != iStack_90 && (iStack_b0 != iStack_60)))))) {
      piVar5 = (int *)param_1[1];
      if (piVar5 == (int *)param_1[2]) {
        aiStack_20[2] = 0;
        func_0x412f0f50(piVar5,&iStack_b0);
      }
      else {
        *piVar5 = iStack_b0;
        param_1[1] = param_1[1] + 4;
      }
    }
  }
LAB_414abffd:
  *unaff_FS_OFFSET = aiStack_20[0];
  return param_1;
}


