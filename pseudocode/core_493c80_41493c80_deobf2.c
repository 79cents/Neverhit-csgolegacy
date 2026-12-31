SEED 41493c80 function=FUN_41493c80 size=3129

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x41493d73) */
/* WARNING: Removing unreachable block (ram,0x41493d63) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_41493c80(undefined4 param_1,undefined4 param_2,undefined8 *param_3,int *param_4,
                 int *param_5,byte *param_6,byte param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *unaff_FS_OFFSET;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined1 uStack00000000;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  int *piStack_d0;
  undefined8 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_8c;
  int **ppiStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = auStack_e0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414a5120;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iVar9 = *param_4;
  iVar8 = param_4[1];
  piVar10 = aiStack_20 + 7;
  puVar4 = auStack_e0;
  if (iVar9 != iVar8) {
    do {
      puStack_24 = puVar4;
      puStack_28 = (undefined1 *)piVar10;
      func_0x4149e5f0();
      iVar9 = iVar9 + 0x170;
      piVar10 = (int *)puStack_28;
      puVar4 = puStack_24;
    } while (iVar9 != iVar8);
    iVar9 = *param_4;
    param_4[1] = iVar9;
  }
  piStack_d0 = (int *)0xa0;
  if ((uint)((param_4[2] - iVar9 >> 4) * -0x1642c859) < 0xa0) {
    aiStack_20[2] = 0xffffffff;
    func_0x414ae650();
  }
  piStack_d0 = (int *)0x40;
  if ((uint)(param_5[2] - *param_5) < 0x100) {
    aiStack_20[2] = 0xffffffff;
    func_0x4149ec50();
  }
  cpuid_brand_part1_info(0x80000002);
  cpuid_brand_part2_info(0x80000003);
  piStack_d0 = (int *)0x43303f7b;
  if (0 < *(int *)(_DAT_4223ca04 + 0x18)) {
    piVar10 = (int *)0x0;
    do {
      aiStack_20[2] = 0xffffffff;
      piStack_d4 = (int *)((int)piVar10 + 1);
      piStack_d0 = &iRam2cf551dc;
      piVar6 = (int *)(**(code **)(iRam2cf551dc + 0xc))();
      piVar10 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (cVar5 = (**(code **)(*piVar6 + 0x278))(), cVar5 != '\0')) {
        uVar7 = (**(code **)(piVar6[2] + 0x28))();
        bVar12 = false;
        if ((int)uVar7 < 1) goto LAB_41494120;
        uVar1 = *(uint *)(_DAT_4223ca04 + 0x18);
        bVar12 = uVar7 < uVar1;
        bVar14 = SBORROW4(uVar7,uVar1);
        bVar13 = uVar7 == uVar1;
        piVar3 = (int *)(uVar7 - uVar1);
        do {
          piVar10 = piVar6;
          if (bVar13 || bVar14 != (int)piVar3 < 0) goto LAB_41494137;
LAB_41494120:
          bVar14 = SCARRY4((int)piVar6,1);
          piVar6 = (int *)((int)piVar6 + 1);
          bVar13 = piVar6 == (int *)0x0;
          piVar3 = piVar6;
        } while (!bVar12 && !bVar13);
        piVar10 = piVar6;
        if (&uStack00000000 != (undefined1 *)0xe4) {
          *(undefined4 *)(uVar7 + 0x71) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
LAB_41494137:
      piStack_a8 = piVar10;
      cVar5 = func_0x414ab0b0(piVar10);
      piVar6 = piStack_a8;
      piVar10 = piStack_d4;
      if (cVar5 != '\0') {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) {
          func_0x41da7c6a();
          if (_DAT_424b03a8 == -1) {
            piStack_a4 = piVar6;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b();
              func_0x41da7ce4();
            }
            aiStack_20[2] = 0;
            _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7);
            _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
            func_0x41da7ce4(&DAT_424b03a8);
            piVar6 = piStack_a4;
            piVar10 = piStack_d4;
          }
        }
        if (_DAT_424f4ae8 == 0) {
          ppiStack_88 = &piStack_d0;
          uStack_48 = 0x4f676e69;
          uStack_44 = 0x69676972;
          uStack_50 = 0x746867694c685f6d;
          uStack_40 = 0x6e;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_bc = 0x680fab6c;
          uStack_c0 = 0x71051289;
          uStack_b4 = 0xde62c9cd;
          uStack_b8 = 0x70d25146;
          uStack_70 = 0x425f5444;
          uStack_6c = 0x41657361;
          uStack_68 = 0x616d696e;
          uStack_64 = 0x676e6974;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_a0 = 0x53705f6d;
          uStack_9c = 0x69647574;
          uStack_98 = 0x7264486f;
          uStack_94 = 0;
          puStack_cc = (undefined8 *)0x23695a6e;
          piStack_d0 = (int *)0x64825b07;
          uStack_c4 = 0x6fca658f;
          uStack_c8 = 0x671b4784;
          uStack_84 = 0;
          uStack_80 = 0x25207325;
          uStack_7c = 0x73252073;
          uStack_78 = 0x20736920;
          uStack_74 = 0xa30;
          aiStack_20[2] = 0xffffffff;
          func_0x41bc0660(&uStack_80,&uStack_a0,&uStack_70);
        }
        if (*(int **)(_DAT_424f4ae8 + (int)piVar6) != (int *)0x0) {
          piVar6 = (int *)**(int **)(_DAT_424f4ae8 + (int)piVar6);
          if (piVar6 != (int *)0x0) {
            piStack_a4 = piStack_a8;
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f46dc) {
              func_0x41da7c6a();
              if (_DAT_424f46dc == -1) {
                piStack_8c = piVar6;
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b();
                  func_0x41da7ce4();
                }
                aiStack_20[2] = 1;
                _DAT_424f4abc = func_0x41b89800(0xbf9a8bcf,0xe24c2fb9);
                func_0x41da7ce4(&DAT_424f46dc);
                piVar6 = piStack_8c;
                piVar10 = piStack_d4;
              }
            }
            if (*(int *)(_DAT_424f4abc + (int)piStack_a4) <= *(int *)((int)piVar6 + 0xac)) {
              aiStack_20[2] = 0xffffffff;
              if (param_7 == 0) {
LAB_41494571:
                (**(code **)(piStack_a8[2] + 0x28))();
                func_0x413f8ab0();
                puVar11 = (undefined4 *)param_5[1];
                if (puVar11 == (undefined4 *)param_5[2]) {
                  func_0x412f0f50(puVar11);
                }
                else {
                  *puVar11 = piStack_a8;
                  param_5[1] = param_5[1] + 4;
                }
                piVar10 = piStack_d4;
              }
              else {
                piVar6 = (int *)func_0x41615f60();
                iVar8 = (**(code **)(*piVar6 + 0x90))();
                if (iVar8 != 0) {
                  cVar5 = func_0x41559570();
                  if (cVar5 != '\0') goto LAB_41494571;
                }
              }
            }
          }
        }
      }
    } while ((int)piVar10 < *(int *)(_DAT_4223ca04 + 0x18));
  }
  puVar11 = (undefined4 *)*param_5;
  puVar2 = (undefined4 *)param_5[1];
  if (puVar11 == puVar2) {
    bVar12 = false;
  }
  else {
    aiStack_20[2] = 0xffffffff;
    piStack_d4 = (int *)(uint)param_7;
    do {
      func_0x4149b660(*puVar11,param_1,param_2,param_3,param_4,piStack_d4);
      puVar11 = puVar11 + 1;
    } while (puVar11 != puVar2);
    bVar12 = false;
    if (*param_4 != param_4[1]) {
      uStack_48 = *(undefined4 *)(param_3 + 1);
      uStack_50 = *param_3;
      uStack_44 = param_1;
      uStack_c4 = 0;
      LOCK();
      uStack_c8 = 0;
      UNLOCK();
      piStack_d0 = (int *)0x414a2500;
      puStack_cc = &uStack_50;
      func_0x41494d80(*param_4);
      piVar10 = (int *)*param_4;
      piVar6 = (int *)param_4[1];
      if (piVar10 == piVar6) {
LAB_414949cc:
        piVar6 = piVar10;
      }
      else {
        do {
          while( true ) {
            piStack_a4 = piVar10 + 0x5c;
            piStack_8c = piVar10;
            while (*(char *)((int)piVar10 + 0xca) != '\0') {
              if (piStack_a4 != piVar6) {
                aiStack_20[2] = 0xffffffff;
                piStack_d4 = piVar6;
                do {
                  func_0x414950c0(piVar10 + 0x5c);
                  piVar6 = piVar10 + 0xb8;
                  piVar10 = piVar10 + 0x5c;
                } while (piVar6 != piStack_d4);
                piVar10 = piStack_8c;
              }
              func_0x4149e5f0();
              piVar6 = (int *)(param_4[1] + -0x170);
              param_4[1] = (int)piVar6;
              if (piVar10 == piVar6) goto LAB_414949cc;
            }
            *param_6 = *param_6 | *(byte *)((int)piVar10 + 0x1b);
            if (((piVar10[1] == 0) || (*piVar10 == 0)) || ((char)piVar10[0x30] == '\0')) break;
            piVar6 = (int *)param_4[1];
            piVar10 = piStack_a4;
            if (piStack_a4 == piVar6) goto LAB_414949ce;
          }
          if (piStack_a4 != (int *)param_4[1]) {
            aiStack_20[2] = 0xffffffff;
            piStack_d4 = (int *)param_4[1];
            do {
              func_0x414950c0(piVar10 + 0x5c);
              piVar6 = piVar10 + 0xb8;
              piVar10 = piVar10 + 0x5c;
            } while (piVar6 != piStack_d4);
            piVar10 = piStack_8c;
          }
          func_0x4149e5f0();
          piVar6 = (int *)(param_4[1] + -0x170);
          param_4[1] = (int)piVar6;
        } while (piVar10 != piVar6);
      }
LAB_414949ce:
      bVar12 = piVar6 != (int *)*param_4;
    }
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return bVar12;
}


