SEED 413ffe80 function=FUN_413ffe80 size=3068

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_413ffe80(float param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 *in_ECX;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  int *unaff_FS_OFFSET;
  float fVar11;
  undefined1 auStack_110 [12];
  undefined8 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_dc;
  undefined1 *puStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  float fStack_b4;
  undefined4 uStack_b0;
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
  undefined1 auStack_80 [12];
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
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
  puStack_24 = auStack_110;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413f80e0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iStack_dc = _DAT_424b004c;
  puStack_d8 = *(undefined1 **)((int)in_ECX + 0x3c);
  auStack_80._0_4_ = &iRam2cf551dc;
  puStack_104 = in_ECX;
  piVar3 = (int *)(**(code **)(iRam2cf551dc + 0xc))(puStack_d8);
  puVar8 = puStack_104;
  if ((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0x278))(), cVar2 != '\0')) {
    (**(code **)(piVar3[2] + 0x28))();
    iVar4 = func_0x41343b20(*(undefined4 *)((int)puVar8 + 0x3c));
    if (iVar4 != 0) {
      iVar7 = *(int *)(iStack_dc + 0x10930 + (int)puStack_d8 * 0x10940);
      iVar10 = _DAT_424b1c74 + _DAT_424f4b7c;
      if (_DAT_424b1c74 + _DAT_424f4b7c <= iVar7) {
        iVar10 = iVar7;
      }
      if (*(int *)((int)puVar8 + 0xb4) == iVar10) {
        iVar7 = *(int *)(iVar4 + 0x4c);
        if (*(int *)(puVar8 + 0x17) == iVar7) goto LAB_4140035e;
      }
      else {
        iVar7 = *(int *)(iVar4 + 0x4c);
      }
      iStack_dc = iVar4;
      piStack_d4 = piVar3;
      iVar4 = func_0x413341e0(iVar10 - iVar7,*(undefined4 *)((int)puVar8 + 0x3c));
      if ((-1 < iVar4) &&
         (puStack_d8 = (undefined1 *)func_0x4135f0e0(iVar4), puStack_d8 != (undefined1 *)0x0)) {
        *(undefined4 *)(puVar8 + 0x17) = *(undefined4 *)(iStack_dc + 0x4c);
        *(int *)((int)puVar8 + 0xb4) = iVar10;
        fStack_70 = 0.0;
        _auStack_80 = ZEXT416(*(uint *)(puStack_d8 + 0x24)) << 0x40;
        uStack_5c = CONCAT44((int)*(undefined8 *)(puStack_d8 + 0x28),
                             (int)((ulonglong)*(undefined8 *)(puStack_d8 + 0x28) >> 0x20));
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500674) {
          func_0x41da7c6a(&DAT_42500674);
          if (_DAT_42500674 == -1) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 0;
            _DAT_42500650 = func_0x41b89800(0x72822e7f,0xaf16f14c,0);
            func_0x41da7ce4(&DAT_42500674);
            puVar8 = puStack_104;
          }
        }
        piVar3 = piStack_d4;
        uStack_54 = *(undefined4 *)(_DAT_42500650 + 8 + (int)piStack_d4);
        auStack_80[0] = *puStack_d8;
        if (param_2 == '\0') {
          fStack_b4 = *(float *)(_DAT_4223ca04 + 0x20);
          aiStack_20[2] = 0xffffffff;
          iVar4 = func_0x414f2d80();
          param_1 = (float)iVar4 * fStack_b4;
        }
        auStack_80._4_4_ = param_1;
        uStack_68 = *(undefined4 *)((int)puVar8 + 4);
        uStack_64 = *(undefined4 *)(puVar8 + 1);
        fVar11 = *(float *)(puVar8 + 7);
        uStack_6c = (undefined4)*puVar8;
        fStack_60 = fVar11;
        if (_DAT_42501ca4 == (int *)0x0) {
          fStack_70 = param_1;
          if (_DAT_42241c4c == 0) goto LAB_4140041e;
LAB_41400402:
          if (fVar11 == *(float *)(puStack_d8 + 0x20)) {
            fStack_70 = *(float *)(puStack_d8 + 0x30);
            fStack_74 = *(float *)(puStack_d8 + 0x34);
          }
          else {
            fStack_74 = *(float *)(puStack_d8 + 0x20) + *(float *)(puStack_d8 + 0xc);
          }
        }
        else {
          aiStack_20[2] = 0xffffffff;
          fStack_b4 = param_1;
          iVar4 = (**(code **)(*_DAT_42501ca4 + 0x34))();
          if (!(iVar4 == 0 && _DAT_42241c4c == 0)) {
            fVar11 = *(float *)(puVar8 + 7);
            fStack_70 = fStack_b4;
            goto LAB_41400402;
          }
LAB_4140041e:
          if ((*(int *)(iStack_dc + 0xb0) == 0) ||
             (*(float *)(*(int *)(*(int *)(iStack_dc + 0xa4) +
                                 (*(int *)(iStack_dc + 0xa8) - 1U & *(uint *)(iStack_dc + 0xac)) * 4
                                 ) + 0x90) == *(float *)(puStack_d8 + 0x20))) {
            fStack_70 = *(float *)(puStack_d8 + 0x30);
            fStack_74 = *(float *)(puStack_d8 + 0x34);
          }
          else {
            fStack_70 = *(float *)(puStack_d8 + 0x1c);
            fStack_74 = *(float *)(puStack_d8 + 0x20) + *(float *)(puStack_d8 + 0xc);
          }
        }
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) {
          func_0x41da7c6a(&DAT_424b03a8);
          if (_DAT_424b03a8 == -1) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 1;
            _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
            _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
            func_0x41da7ce4(&DAT_424b03a8);
            piVar3 = piStack_d4;
          }
        }
        piVar1 = piStack_d4;
        if (_DAT_424f4ae8 == 0) {
          puStack_c0 = &uStack_100;
          uStack_50 = 0x4c685f6d;
          uStack_4c = 0x74686769;
          uStack_48 = 0x4f676e69;
          uStack_44 = 0x69676972;
          uStack_40 = 0x6e;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_ec = 0x54d79895;
          uStack_f0 = 0xa391026b;
          uStack_e4 = 0xf19adca4;
          uStack_e8 = 0xf060f3d8;
          uStack_a0 = 0x425f5444;
          uStack_9c = 0x41657361;
          uStack_98 = 0x616d696e;
          uStack_94 = 0x676e6974;
          uStack_90 = 0;
          uStack_8c = 0;
          uStack_88 = 0;
          uStack_84 = 0;
          uStack_d0 = 0x53705f6d;
          uStack_cc = 0x69647574;
          uStack_c8 = 0x7264486f;
          uStack_c4 = 0;
          uStack_fc = 0x7380ec7b;
          uStack_100 = 0x552fd411;
          uStack_f4 = 0xbe4df872;
          uStack_f8 = 0x24748d56;
          uStack_bc = 0;
          uStack_b0 = 0x25207325;
          uStack_ac = 0x73252073;
          uStack_a8 = 0x20736920;
          uStack_a4 = 0xa30;
          aiStack_20[2] = 0xffffffff;
          func_0x41bc0660(&uStack_b0,&uStack_d0,&uStack_a0,&uStack_50);
          piVar3 = piVar1;
        }
        iStack_dc = 0x1800;
        if ((*(int **)(_DAT_424f4ae8 + (int)piVar3) != (int *)0x0) &&
           (iVar4 = **(int **)(_DAT_424f4ae8 + (int)piVar3), iVar4 != 0)) {
          iVar4 = *(int *)(iVar4 + 0x9c);
          iStack_dc = 0x80;
          if (iVar4 < 0x80) {
            iStack_dc = iVar4;
          }
          iStack_dc = iStack_dc * 0x30;
          aiStack_20[2] = 0xffffffff;
        }
        puVar8 = puStack_104 + 0xf18;
        func_0x4200c9a0(puVar8,puStack_104 + 0x18,iStack_dc);
        puVar9 = puStack_104;
        aiStack_20[2] = 0xffffffff;
        func_0x41b6d170(puVar8,0x7ff00,auStack_80);
        uVar6 = *(uint *)(puVar9 + 0x16);
        if ((uVar6 & 0x20) != 0) {
          puVar8 = puStack_104 + 0x1218;
          func_0x4200c9a0(puVar8,puStack_104 + 0x318,iStack_dc);
          func_0x41b6d170(puVar8,0x7ff00,auStack_80);
          puVar8 = puStack_104 + 0x1518;
          func_0x4200c9a0(puVar8,puStack_104 + 0x618,iStack_dc);
          puVar9 = puStack_104;
          func_0x41b6d170(puVar8,0x7ff00,auStack_80);
          uVar6 = *(uint *)(puVar9 + 0x16);
          if ((char)uVar6 < '\0') {
            puVar8 = puStack_104 + 0x1818;
            func_0x4200c9a0(puVar8,puStack_104 + 0x918,iStack_dc);
            func_0x41b6d170(puVar8,0x7ff00,auStack_80);
            uVar6 = *(uint *)(puStack_104 + 0x16);
            puVar9 = puStack_104;
          }
        }
        if ((uVar6 & 0x40) != 0) {
          func_0x4200c9a0(puVar9 + 0x1b18,puVar9 + 0xc18,iStack_dc);
          func_0x41b6d170(puVar9 + 0x1b18,0x7ff00,auStack_80);
        }
        uVar5 = 1;
        goto LAB_41400360;
      }
    }
  }
LAB_4140035e:
  uVar5 = 0;
LAB_41400360:
  *unaff_FS_OFFSET = aiStack_20[0];
  return uVar5;
}


