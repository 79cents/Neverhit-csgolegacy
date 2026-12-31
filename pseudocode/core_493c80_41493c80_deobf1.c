SEED 41493c80 function=FUN_41493c80 size=3201

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x414940fa) overlaps instruction at (ram,0x414940f6)
    */
/* WARNING: Removing unreachable block (ram,0x41493d73) */
/* WARNING: Removing unreachable block (ram,0x41493d63) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_41493c80(undefined4 param_1,undefined4 param_2,undefined8 *param_3,int *param_4,
                 int *param_5,byte *param_6,byte param_7)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint *puVar4;
  byte bVar5;
  ushort uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  char cVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *extraout_ECX;
  int *piVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *unaff_FS_OFFSET;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  undefined1 uStack00000000;
  char cStackY_67606e7;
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
  iVar14 = *param_4;
  iVar12 = param_4[1];
  piVar15 = aiStack_20 + 7;
  puVar7 = auStack_e0;
  if (iVar14 != iVar12) {
    do {
      puStack_24 = puVar7;
      puStack_28 = (undefined1 *)piVar15;
      func_0x4149e5f0();
      iVar14 = iVar14 + 0x170;
      piVar15 = (int *)puStack_28;
      puVar7 = puStack_24;
    } while (iVar14 != iVar12);
    iVar14 = *param_4;
    param_4[1] = iVar14;
  }
  piStack_d0 = (int *)0xa0;
  if ((uint)((param_4[2] - iVar14 >> 4) * -0x1642c859) < 0xa0) {
    aiStack_20[2] = 0xffffffff;
    func_0x414ae650();
  }
  piStack_d0 = (int *)0x40;
  if ((uint)(param_5[2] - *param_5) < 0x100) {
    aiStack_20[2] = 0xffffffff;
    func_0x4149ec50();
  }
  puVar4 = (uint *)cpuid_brand_part1_info(0x80000002);
  piStack_d4 = (int *)puVar4[2];
  iVar12 = cpuid_brand_part2_info(0x80000003);
  piStack_d0 = (int *)0x43303f7b;
  if ((*(uint *)(iVar12 + 8) ^ (uint)piStack_d4 ^ puVar4[3] ^ *puVar4) != 0x43303f7b) {
    aiStack_20[2] = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x41493dd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar8 = (*(code *)(*(uint *)(iVar12 + 4) & 0xffff0000))();
    return (bool)uVar8;
  }
  if (0 < *(int *)(_DAT_4223ca04 + 0x18)) {
    piVar15 = (int *)0x0;
    do {
      aiStack_20[2] = 0xffffffff;
      piStack_d4 = (int *)((int)piVar15 + 1);
      piStack_d0 = &iRam2cf551dc;
      piVar10 = (int *)(**(code **)(iRam2cf551dc + 0xc))();
      piVar15 = (int *)0x0;
      if (piVar10 != (int *)0x0) {
        iVar12 = *piVar10;
        piVar13 = extraout_ECX;
        if (iVar12 != 0) {
          piVar13 = piVar10;
        }
        bVar5 = ((byte)piVar13 & 0x1f) % 9;
        bVar2 = *(byte *)((int)piVar13 + -0x1f42cb1d);
        uVar6 = (ushort)bVar2 << 9 - bVar5;
        *(byte *)((int)piVar13 + -0x1f42cb1d) = bVar2 >> bVar5 | (byte)uVar6;
        piVar13[-0x13d992a7] = 0;
        cVar9 = (**(code **)(CONCAT31((int3)(CONCAT22((short)((uint)iVar12 >> 0x10),
                                                      CONCAT11(0xe8,(char)iVar12)) >> 8),
                                      ((char)iVar12 - cStackY_67606e7) -
                                      (bVar5 != 0) * ((uVar6 & 0x100) != 0)) + 0x278))();
        if (cVar9 != '\0') {
          uVar11 = (**(code **)(piVar10[2] + 0x28))();
          bVar17 = false;
          if ((int)uVar11 < 1) goto LAB_41494120;
          uVar1 = *(uint *)(_DAT_4223ca04 + 0x18);
          bVar17 = uVar11 < uVar1;
          bVar19 = SBORROW4(uVar11,uVar1);
          bVar18 = uVar11 == uVar1;
          piVar13 = (int *)(uVar11 - uVar1);
          do {
            piVar15 = piVar10;
            if (bVar18 || bVar19 != (int)piVar13 < 0) goto LAB_41494137;
LAB_41494120:
            bVar19 = SCARRY4((int)piVar10,1);
            piVar10 = (int *)((int)piVar10 + 1);
            bVar18 = piVar10 == (int *)0x0;
            piVar13 = piVar10;
          } while (!bVar17 && !bVar18);
          piVar15 = piVar10;
          if (&uStack00000000 != (undefined1 *)0xe4) {
            *(undefined4 *)(uVar11 + 0x71) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
      }
LAB_41494137:
      piStack_a8 = piVar15;
      cVar9 = func_0x414ab0b0(piVar15);
      piVar10 = piStack_a8;
      piVar15 = piStack_d4;
      if (cVar9 != '\0') {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) {
          func_0x41da7c6a();
          if (_DAT_424b03a8 == -1) {
            piStack_a4 = piVar10;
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
            piVar10 = piStack_a4;
            piVar15 = piStack_d4;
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
        if (*(int **)(_DAT_424f4ae8 + (int)piVar10) != (int *)0x0) {
          piVar10 = (int *)**(int **)(_DAT_424f4ae8 + (int)piVar10);
          if (piVar10 != (int *)0x0) {
            piStack_a4 = piStack_a8;
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f46dc) {
              func_0x41da7c6a();
              if (_DAT_424f46dc == -1) {
                piStack_8c = piVar10;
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
                piVar10 = piStack_8c;
                piVar15 = piStack_d4;
              }
            }
            if (*(int *)(_DAT_424f4abc + (int)piStack_a4) <= *(int *)((int)piVar10 + 0xac)) {
              aiStack_20[2] = 0xffffffff;
              if (param_7 == 0) {
LAB_41494571:
                (**(code **)(piStack_a8[2] + 0x28))();
                func_0x413f8ab0();
                puVar16 = (undefined4 *)param_5[1];
                if (puVar16 == (undefined4 *)param_5[2]) {
                  func_0x412f0f50(puVar16);
                }
                else {
                  *puVar16 = piStack_a8;
                  param_5[1] = param_5[1] + 4;
                }
                piVar15 = piStack_d4;
              }
              else {
                piVar10 = (int *)func_0x41615f60();
                iVar12 = (**(code **)(*piVar10 + 0x90))();
                if (iVar12 != 0) {
                  cVar9 = func_0x41559570();
                  if (cVar9 != '\0') goto LAB_41494571;
                }
              }
            }
          }
        }
      }
    } while ((int)piVar15 < *(int *)(_DAT_4223ca04 + 0x18));
  }
  puVar16 = (undefined4 *)*param_5;
  puVar3 = (undefined4 *)param_5[1];
  if (puVar16 == puVar3) {
    bVar17 = false;
  }
  else {
    aiStack_20[2] = 0xffffffff;
    piStack_d4 = (int *)(uint)param_7;
    do {
      func_0x4149b660(*puVar16,param_1,param_2,param_3,param_4,piStack_d4);
      puVar16 = puVar16 + 1;
    } while (puVar16 != puVar3);
    bVar17 = false;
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
      piVar15 = (int *)*param_4;
      piVar10 = (int *)param_4[1];
      if (piVar15 == piVar10) {
LAB_414949cc:
        piVar10 = piVar15;
      }
      else {
        do {
          while( true ) {
            piStack_a4 = piVar15 + 0x5c;
            piStack_8c = piVar15;
            while (*(char *)((int)piVar15 + 0xca) != '\0') {
              if (piStack_a4 != piVar10) {
                aiStack_20[2] = 0xffffffff;
                piStack_d4 = piVar10;
                do {
                  func_0x414950c0(piVar15 + 0x5c);
                  piVar10 = piVar15 + 0xb8;
                  piVar15 = piVar15 + 0x5c;
                } while (piVar10 != piStack_d4);
                piVar15 = piStack_8c;
              }
              func_0x4149e5f0();
              piVar10 = (int *)(param_4[1] + -0x170);
              param_4[1] = (int)piVar10;
              if (piVar15 == piVar10) goto LAB_414949cc;
            }
            *param_6 = *param_6 | *(byte *)((int)piVar15 + 0x1b);
            if (((piVar15[1] == 0) || (*piVar15 == 0)) || ((char)piVar15[0x30] == '\0')) break;
            piVar10 = (int *)param_4[1];
            piVar15 = piStack_a4;
            if (piStack_a4 == piVar10) goto LAB_414949ce;
          }
          if (piStack_a4 != (int *)param_4[1]) {
            aiStack_20[2] = 0xffffffff;
            piStack_d4 = (int *)param_4[1];
            do {
              func_0x414950c0(piVar15 + 0x5c);
              piVar10 = piVar15 + 0xb8;
              piVar15 = piVar15 + 0x5c;
            } while (piVar10 != piStack_d4);
            piVar15 = piStack_8c;
          }
          func_0x4149e5f0();
          piVar10 = (int *)(param_4[1] + -0x170);
          param_4[1] = (int)piVar10;
        } while (piVar15 != piVar10);
      }
LAB_414949ce:
      bVar17 = piVar10 != (int *)*param_4;
    }
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return bVar17;
}


