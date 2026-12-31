SEED 413f3ac0 function=FUN_413f3ac0 size=2603

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 * FUN_413f3ac0(float param_1,char param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined8 *in_ECX;
  int iVar8;
  undefined8 *puVar9;
  int *piVar10;
  int *unaff_FS_OFFSET;
  undefined6 uVar11;
  undefined2 uStack_12b;
  undefined1 uStack_129;
  undefined1 uVar12;
  undefined1 auStack_120 [12];
  undefined8 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float fStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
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
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_68;
  undefined4 uStack_64;
  int *apiStack_60 [2];
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  
  puStack_28 = auStack_14 + 0x10;
  puStack_24 = auStack_120;
  uStack_18 = 0xffffffff;
  uStack_1c = 0x413f9dc0;
  puStack_20 = (undefined1 *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&puStack_20;
  cVar5 = func_0x41b8ad90();
  if ((cVar5 == '\0') && (*(int *)((int)in_ECX + 0xb4) != 0x7fffffff)) {
    uStack_2c = uStack_2c & 0xffffff00;
    cVar5 = func_0x413ffe80(uStack_30,uStack_2c);
    uVar12 = (undefined1)uStack_30;
    if ((cVar5 == '\0') && (*(int *)((int)in_ECX + 0xb4) == -1)) {
      uVar3 = *(undefined4 *)((int)in_ECX + 0x3c);
      apiStack_60[0] = &iRam2cf551dc;
      puStack_114 = in_ECX;
      piStack_e4 = (int *)(**(code **)(iRam2cf551dc + 0xc))((char)uVar3);
      puVar1 = puStack_114;
      if (piStack_e4 != (int *)0x0) {
        cVar5 = (**(code **)(*piStack_e4 + 0x278))();
        if (cVar5 != '\0') {
          uVar11 = (**(code **)(piStack_e4[2] + 0x28))();
          if (((int)uVar11 < 1) || (*(int *)(_DAT_4223ca04 + 0x18) < (int)uVar11)) {
            uStack_12b = (undefined2)CONCAT31((int3)((uint6)uVar11 >> 8),(char)uVar11 + -0x4d);
            uStack_129 = (undefined1)((uint6)uVar11 >> 0x10);
            out(*(undefined4 *)CONCAT13(uVar12,(int3)((uint)uVar3 >> 8)),
                (short)((uint6)uVar11 >> 0x20) + 1);
            pcVar2 = (char *)((int)puVar1 +
                             CONCAT13((char)((uint6)uVar11 >> 0x18),CONCAT12(uStack_129,uStack_12b))
                             * 2 + -0x11);
            *pcVar2 = *pcVar2 + -0x2a;
            return auStack_14 + 0x10;
          }
          if (param_2 == '\0') {
            fStack_e8 = *(float *)(_DAT_4223ca04 + 0x20);
            iVar6 = func_0x414f2d80();
            fStack_68 = (float)iVar6 * fStack_e8;
          }
          else {
            fStack_68 = param_1;
          }
          piVar10 = piStack_e4;
          uStack_64 = CONCAT31(uStack_64._1_3_,1);
          func_0x41b65ac0(piStack_e4,fStack_68,uStack_64);
          iVar6 = func_0x41343b20(*(undefined4 *)((int)puVar1 + 0x3c));
          if ((iVar6 != 0) && (*(int *)(iVar6 + 0xb0) != 0)) {
            iVar8 = *(int *)(*(int *)(iVar6 + 0xa4) +
                            (*(int *)(iVar6 + 0xa8) - 1U & *(uint *)(iVar6 + 0xac)) * 4);
            apiStack_60[0] =
                 (int *)(CONCAT31(apiStack_60[0]._1_3_,*(undefined1 *)(iVar8 + 0x38)) & 0xffffff01);
            uStack_58 = *(undefined4 *)(iVar8 + 0x94);
            uStack_54 = CONCAT44((int)*(undefined8 *)(iVar6 + 0xb4),
                                 (int)((ulonglong)*(undefined8 *)(iVar6 + 0xb4) >> 0x20));
            uStack_38 = *(undefined4 *)(iVar8 + 0x2c);
            uStack_3c = *(undefined4 *)(iVar8 + 0x28);
          }
          uStack_48 = *(undefined4 *)((int)puVar1 + 4);
          uStack_44 = *(undefined4 *)(puVar1 + 1);
          uStack_40 = *(undefined4 *)(puVar1 + 7);
          uStack_4c = (undefined4)*puVar1;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) {
            func_0x41da7c6a(&DAT_424b03a8);
            if (_DAT_424b03a8 == -1) {
              if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
              {
                func_0x41da7c6a(&DAT_424b1c50);
                if (_DAT_424b1c50 == -1) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b(0x412e8b30);
                  func_0x41da7ce4(&DAT_424b1c50);
                }
              }
              uStack_18 = 0;
              _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
              _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
              func_0x41da7ce4(&DAT_424b03a8);
              piVar10 = piStack_e4;
            }
          }
          piVar4 = piStack_e4;
          if (_DAT_424f4ae8 == 0) {
            puStack_c8 = &uStack_110;
            uStack_90 = 0x4c685f6d;
            uStack_8c = 0x74686769;
            uStack_88 = 0x4f676e69;
            uStack_84 = 0x69676972;
            uStack_80 = 0x6e;
            uStack_7c = 0;
            uStack_78 = 0;
            uStack_74 = 0;
            uStack_fc = 0x54d79895;
            uStack_100 = 0xa391026b;
            uStack_f4 = 0xf19adca4;
            uStack_f8 = 0xf060f3d8;
            uStack_b0 = 0x425f5444;
            uStack_ac = 0x41657361;
            uStack_a8 = 0x616d696e;
            uStack_a4 = 0x676e6974;
            uStack_a0 = 0;
            uStack_9c = 0;
            uStack_98 = 0;
            uStack_94 = 0;
            uStack_e0 = 0x53705f6d;
            uStack_dc = 0x69647574;
            uStack_d8 = 0x7264486f;
            uStack_d4 = 0;
            uStack_10c = 0x7380ec7b;
            uStack_110 = 0x552fd411;
            uStack_104 = 0xbe4df872;
            uStack_108 = 0x24748d56;
            uStack_c4 = 0;
            uStack_c0 = 0x25207325;
            uStack_bc = 0x73252073;
            uStack_b8 = 0x20736920;
            uStack_b4 = 0xa30;
            uStack_18 = 0xffffffff;
            func_0x41bc0660(&uStack_c0,&uStack_e0,&uStack_b0,&uStack_90);
            piVar10 = piVar4;
          }
          fStack_e8 = 8.60958e-42;
          if ((*(int **)(_DAT_424f4ae8 + (int)piVar10) != (int *)0x0) &&
             (iVar6 = **(int **)(_DAT_424f4ae8 + (int)piVar10), iVar6 != 0)) {
            iVar6 = *(int *)(iVar6 + 0x9c);
            iVar8 = 0x80;
            if (iVar6 < 0x80) {
              iVar8 = iVar6;
            }
            fStack_e8 = (float)(iVar8 * 0x30);
            uStack_18 = 0xffffffff;
          }
          puVar1 = puStack_114 + 0xf18;
          func_0x4200c9a0(puVar1,puStack_114 + 0x18,fStack_e8);
          puVar9 = puStack_114;
          uStack_18 = 0xffffffff;
          func_0x41b6d170(puVar1,0x7ff00,apiStack_60);
          uVar7 = *(uint *)(puVar9 + 0x16);
          if ((uVar7 & 0x20) != 0) {
            puVar1 = puStack_114 + 0x1218;
            func_0x4200c9a0(puVar1,puStack_114 + 0x318,fStack_e8);
            func_0x41b6d170(puVar1,0x7ff00,apiStack_60);
            puVar1 = puStack_114 + 0x1518;
            func_0x4200c9a0(puVar1,puStack_114 + 0x618,fStack_e8);
            puVar9 = puStack_114;
            func_0x41b6d170(puVar1,0x7ff00,apiStack_60);
            uVar7 = *(uint *)(puVar9 + 0x16);
            if ((char)uVar7 < '\0') {
              puVar1 = puStack_114 + 0x1818;
              func_0x4200c9a0(puVar1,puStack_114 + 0x918,fStack_e8);
              puVar9 = puStack_114;
              func_0x41b6d170(puVar1,0x7ff00,apiStack_60);
              uVar7 = *(uint *)(puVar9 + 0x16);
            }
          }
          if ((uVar7 & 0x40) != 0) {
            puVar1 = puStack_114 + 0x1b18;
            func_0x4200c9a0(puVar1,puStack_114 + 0xc18,fStack_e8);
            func_0x41b6d170(puVar1,0x7ff00,apiStack_60);
            puVar9 = puStack_114;
          }
          *(undefined4 *)((int)puVar9 + 0xb4) = 0;
        }
      }
    }
  }
  *unaff_FS_OFFSET = (int)puStack_20;
  return puStack_20;
}


