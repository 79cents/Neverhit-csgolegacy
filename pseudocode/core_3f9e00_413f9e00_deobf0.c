SEED 413f9e00 function=FUN_413f9e00 size=2763

/* WARNING: Instruction at (ram,0x413fa854) overlaps instruction at (ram,0x413fa852)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 * FUN_413f9e00(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  float in_ECX;
  int *piVar7;
  undefined8 *puVar8;
  int *unaff_FS_OFFSET;
  undefined2 in_FPUStatusWord;
  float10 extraout_ST0;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 *puStack_f4;
  undefined8 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int *piStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 *puStack_c0;
  undefined8 *puStack_bc;
  float *pfStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  int *piStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&fStack_120;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413f8850;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  puStack_f0 = (undefined8 *)0x0;
  if (*(int *)((int)in_ECX + 0x10) == 0) goto LAB_413f9f0b;
  puStack_f4 = *(undefined8 **)
                (*(int *)((int)in_ECX + 4) +
                (*(int *)((int)in_ECX + 8) - 1U & *(uint *)((int)in_ECX + 0xc)) * 4);
  if ((*(byte *)((int)puStack_f4 + 0xb1) & 8) != 0) {
    uVar3 = *(int *)(_DAT_4223f428 + 0x16c) - *(int *)((int)puStack_f4 + 0x84);
    uVar5 = -uVar3;
    if ((int)uVar5 < 0) {
      uVar5 = uVar3;
    }
    puStack_f0 = (undefined8 *)0x0;
    if (uVar5 < 3) {
      *(undefined4 *)((int)puStack_f4 + 0xac) = _DAT_424f4b18;
      puStack_f0 = puStack_f4;
    }
    goto LAB_413f9f0b;
  }
  piStack_d4 = (int *)(param_2 + 8);
  (**(code **)(*(int *)(param_2 + 8) + 0x28))();
  iVar1 = func_0x41343b20();
  if (iVar1 != 0) {
    if (_DAT_42501ca4 == (int *)0x0) {
      if (_DAT_42241c4c != 0) goto LAB_413f9ee2;
    }
    else {
      iVar2 = (**(code **)(*_DAT_42501ca4 + 0x34))();
      if (iVar2 != 0 || _DAT_42241c4c != 0) {
LAB_413f9ee2:
        if ((*(uint *)(iVar1 + 0xb0) < 2) ||
           (*(char *)(*(int *)(*(int *)(**(int **)(iVar1 + 0xa0) + 4) +
                              (*(int *)(**(int **)(iVar1 + 0xa0) + 8) - 1U & *(uint *)(iVar1 + 0xac)
                              ) * 4) + 2) != '\0')) goto LAB_413f9f09;
      }
    }
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) &&
       (func_0x41da7c6a(), _DAT_424b03a8 == -1)) {
      fStack_90 = in_ECX;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b();
        func_0x41da7ce4();
      }
      aiStack_20[2] = 0;
      uVar11 = func_0x41b89800();
      uVar5 = (uint)uVar11;
      if (uVar5 - 0x12001 < 0xfffedeff) {
        iVar2 = (int)((ulonglong)uVar11 >> 0x20) + 1;
        *(undefined2 *)((uVar5 | 0x2d0e5981) + 0x82ff4e50) = in_FPUStatusWord;
        uVar5 = (uVar5 | 0x2d0e5981) & 0xf2c306fe;
        LOCK();
        *(char *)((int)unaff_FS_OFFSET +
                 CONCAT31((int3)((uint)iVar2 >> 8),(byte)iVar2 & *(byte *)(iVar1 + 0x50))) =
             (char)((uint)iVar2 >> 8);
        UNLOCK();
        DAT_6fcb5294 = (undefined1)uVar5;
        pbVar6 = (byte *)(uVar5 - 1);
        *pbVar6 = *pbVar6 >> 3 | *pbVar6 << 5;
        func_0xa981f7a7();
      }
      else {
        _DAT_424f4ae8 = uVar5 + 8;
      }
      func_0x41da7ce4();
      in_ECX = fStack_90;
    }
    puVar8 = puStack_f4;
    if (_DAT_424f4ae8 == 0) {
      uStack_68 = 0x4f676e69;
      uStack_64 = 0x69676972;
      uStack_70 = 0x746867694c685f6d;
      uStack_60 = 0x6e;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_10c = 0x54d79895;
      uStack_110 = 0xa391026b;
      uStack_104 = 0xf19adca4;
      uStack_108 = 0xf060f3d8;
      puStack_c0 = (undefined1 *)0x425f5444;
      puStack_bc = (undefined8 *)0x41657361;
      pfStack_b8 = (float *)0x616d696e;
      uStack_b4 = 0x676e6974;
      uStack_b0 = 0;
      uStack_ac = 0;
      uStack_a8 = 0;
      uStack_a4 = 0;
      puStack_f0 = (undefined8 *)0x53705f6d;
      uStack_ec = 0x69647574;
      uStack_e8 = 0x7264486f;
      uStack_e4 = 0;
      fStack_11c = 2.0428784e+31;
      fStack_120 = 1.2082835e+13;
      uStack_114 = 0xbe4df872;
      fStack_118 = 5.3028782e-17;
      uStack_9c = 0;
      fStack_d0 = 1.39168e-16;
      uStack_cc = 0x73252073;
      uStack_c8 = 0x20736920;
      uStack_c4 = 0xa30;
      aiStack_20[2] = 0xffffffff;
      puStack_a0 = (undefined1 *)&fStack_120;
      func_0x41bc0660();
    }
    piStack_94 = *(int **)(_DAT_424f4ae8 + param_2);
    puStack_f0 = (undefined8 *)0x0;
    if ((piStack_94 == (int *)0x0) || (iStack_74 = *piStack_94, iStack_74 == 0)) goto LAB_413f9f0b;
    puStack_f0 = (undefined8 *)0x0;
    aiStack_20[2] = 0xffffffff;
    iVar1 = func_0x413f9580();
    if (puStack_f0 != (undefined8 *)0x0) goto LAB_413f9f0b;
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        *(undefined4 *)((int)puVar8 + 0xac) = _DAT_424f4b18;
        puStack_f0 = puVar8;
      }
      else {
        fStack_118 = *(float *)((int)in_ECX + 0x1878) - *(float *)(puVar8 + 1);
        fStack_120 = (float)*(undefined8 *)((int)in_ECX + 0x1870) - (float)*puVar8;
        fStack_11c = (float)((ulonglong)*(undefined8 *)((int)in_ECX + 0x1870) >> 0x20) -
                     (float)((ulonglong)*puVar8 >> 0x20);
        uStack_88 = 0;
        uStack_84 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        *(undefined4 *)((int)in_ECX + 0x1924) = 0xffffffff;
        fStack_90 = fStack_120;
        fStack_8c = fStack_11c;
        fStack_40 = fStack_118;
        uVar4 = (**(code **)(*piStack_d4 + 0x28))();
        *(undefined4 *)((int)in_ECX + 0x18ac) = uVar4;
        func_0x4200c9a0((int)in_ECX + 0x1930,puVar8 + 0x18,0x1800);
        uVar5 = *(uint *)(puVar8 + 0x16);
        if ((uVar5 & 0x20) != 0) {
          func_0x4200c9a0((int)in_ECX + 0x4930,puVar8 + 0x618,0x1800);
          func_0x4200c9a0((int)in_ECX + 0x3130,puVar8 + 0x318,0x1800);
          uVar5 = *(uint *)(puVar8 + 0x16);
          if ((char)uVar5 < '\0') {
            func_0x4200c9a0((int)in_ECX + 0x6130,puVar8 + 0x918,0x1800);
            uVar5 = *(uint *)(puVar8 + 0x16);
          }
        }
        if ((uVar5 & 0x40) != 0) {
          func_0x4200c9a0((int)in_ECX + 0x7930,puVar8 + 0xc18,0x1800);
        }
        piStack_d4 = (int *)((int)in_ECX + 0x1870);
        uVar4 = func_0x41573c40(*(undefined4 *)((int)in_ECX + 0x18d8),*(undefined4 *)(puVar8 + 0xd))
        ;
        fStack_d0 = (float)extraout_ST0;
        iVar1 = -(uint)(fStack_90 != 0.0);
        iVar2 = -(uint)(fStack_8c != 0.0);
        auVar10._4_4_ = iVar2;
        auVar10._0_4_ = iVar1;
        auVar10._8_4_ = iVar2;
        auVar10._12_4_ = iVar2;
        auVar9._8_8_ = auVar10._8_8_;
        auVar9._4_4_ = iVar1;
        auVar9._0_4_ = iVar1;
        iVar1 = movmskpd(uVar4,auVar9);
        fStack_4c = fStack_d0;
        if ((iVar1 != 0) || (fStack_d0 != 0.0 || fStack_40 != 0.0)) {
          uStack_68 = *(undefined4 *)((int)piStack_d4 + 8);
          uStack_70 = *(undefined8 *)piStack_d4;
          puStack_bc = &uStack_70;
          pfStack_b8 = &fStack_d0;
          puStack_c0 = (undefined1 *)&fStack_120;
          fStack_90 = in_ECX;
          if (0 < *(int *)(iStack_74 + 0x9c)) {
            iVar1 = 0;
            piVar7 = piStack_94;
            puStack_c0 = (undefined1 *)&fStack_120;
            do {
              if ((*(uint *)(piVar7[0xc] + iVar1 * 4) & 0x7ff00) != 0) {
                uVar4 = *(undefined4 *)((int)fStack_90 + 0x18e0);
                *(float *)((int)in_ECX + 0x193c) = fStack_120 + *(float *)((int)in_ECX + 0x193c);
                *(float *)((int)in_ECX + 0x194c) = fStack_11c + *(float *)((int)in_ECX + 0x194c);
                *(float *)((int)in_ECX + 0x195c) = fStack_118 + *(float *)((int)in_ECX + 0x195c);
                aiStack_20[2] = 0xffffffff;
                func_0x413f4a00(0,uVar4,0,&uStack_70,fStack_d0,(int)in_ECX + 0x1930);
                uVar5 = *(uint *)(puStack_f4 + 0x16);
                if ((uVar5 & 0x20) != 0) {
                  uVar4 = *(undefined4 *)((int)fStack_90 + 0x18e4);
                  *(float *)((int)in_ECX + 0x493c) = fStack_120 + *(float *)((int)in_ECX + 0x493c);
                  *(float *)((int)in_ECX + 0x494c) = fStack_11c + *(float *)((int)in_ECX + 0x494c);
                  *(float *)((int)in_ECX + 0x495c) = fStack_118 + *(float *)((int)in_ECX + 0x495c);
                  func_0x413f4a00(0,uVar4,0,&uStack_70,fStack_d0,(int)in_ECX + 0x4930);
                  uVar4 = *(undefined4 *)((int)fStack_90 + 0x18e8);
                  *(float *)((int)in_ECX + 0x313c) = fStack_120 + *(float *)((int)in_ECX + 0x313c);
                  *(float *)((int)in_ECX + 0x314c) = fStack_11c + *(float *)((int)in_ECX + 0x314c);
                  *(float *)((int)in_ECX + 0x315c) = fStack_118 + *(float *)((int)in_ECX + 0x315c);
                  func_0x413f4a00(0,uVar4,0,&uStack_70);
                  uVar5 = *(uint *)(puStack_f4 + 0x16);
                  if ((char)uVar5 < '\0') {
                    func_0x413f4620();
                    uVar5 = *(uint *)(puStack_f4 + 0x16);
                  }
                }
                piVar7 = piStack_94;
                if ((uVar5 & 0x40) != 0) {
                  uVar4 = *(undefined4 *)((int)fStack_90 + 0x18e0);
                  *(float *)((int)in_ECX + 0x793c) = fStack_120 + *(float *)((int)in_ECX + 0x793c);
                  *(float *)((int)in_ECX + 0x794c) = fStack_11c + *(float *)((int)in_ECX + 0x794c);
                  *(float *)((int)in_ECX + 0x795c) = fStack_118 + *(float *)((int)in_ECX + 0x795c);
                  func_0x413f4a00(0,uVar4,0,&uStack_70,fStack_d0,(int)in_ECX + 0x7930);
                  piVar7 = piStack_94;
                }
              }
              iVar1 = iVar1 + 1;
              in_ECX = (float)((int)in_ECX + 0x30);
            } while (iVar1 < *(int *)(iStack_74 + 0x9c));
          }
          aiStack_20[2] = 0xffffffff;
          in_ECX = fStack_90;
          puVar8 = puStack_f4;
        }
        uVar5 = uStack_44;
        *(undefined4 *)((int)in_ECX + 0x1920) = *(undefined4 *)(puVar8 + 0x16);
        uStack_44 = uStack_44 & 0xffffff00;
        func_0x413f3ac0(CONCAT44(uVar5,uStack_48) & 0xffffff00ffffffff);
        *(undefined4 *)((int)in_ECX + 0x1924) = 0x7fffffff;
        puStack_f0 = (undefined8 *)piStack_d4;
      }
      goto LAB_413f9f0b;
    }
  }
LAB_413f9f09:
  puStack_f0 = (undefined8 *)0x0;
LAB_413f9f0b:
  *unaff_FS_OFFSET = aiStack_20[0];
  return puStack_f0;
}


