SEED 4149b660 function=FUN_4149b660 size=2127

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_4149b660(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 int *param_5,char param_6,byte param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *unaff_FS_OFFSET;
  bool bVar8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  byte bStack_a5;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 **ppuStack_88;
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
  uint uStack_50;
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
  
  puVar1 = param_1;
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_e0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414a4eb0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if (param_1 != (undefined4 *)0x0) {
    piVar6 = aiStack_20 + 7;
    puVar2 = &uStack_e0;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) {
      func_0x41da7c6a(&DAT_424b03a8);
      piVar6 = (int *)puStack_28;
      puVar2 = (undefined4 *)puStack_24;
      if (_DAT_424b03a8 == -1) {
        puStack_d4 = puVar1;
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
        goto LAB_4149be93;
        goto LAB_4149bd68;
      }
    }
    do {
      puStack_24 = (undefined1 *)puVar2;
      puStack_28 = (undefined1 *)piVar6;
      if (_DAT_424f4ae8 == 0) {
        ppuStack_88 = &puStack_d0;
        uStack_50 = 0x4c685f6d;
        uStack_4c = 0x74686769;
        uStack_48 = 0x4f676e69;
        uStack_44 = 0x69676972;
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
        puStack_cc = (undefined4 *)0x23695a6e;
        puStack_d0 = (undefined4 *)0x64825b07;
        uStack_c4 = 0x6fca658f;
        iStack_c8 = 0x671b4784;
        uStack_84 = 0;
        uStack_80 = 0x25207325;
        uStack_7c = 0x73252073;
        uStack_78 = 0x20736920;
        uStack_74 = 0xa30;
        aiStack_20[2] = 0xffffffff;
        func_0x41bc0660(&uStack_80,&uStack_a0,&uStack_70,&uStack_50);
      }
      puVar2 = param_1;
      if ((*(int **)(_DAT_424f4ae8 + (int)puVar1) == (int *)0x0) ||
         (iVar4 = **(int **)(_DAT_424f4ae8 + (int)puVar1), iVar4 == 0)) break;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f46dc) {
        func_0x41da7c6a(&DAT_424f46dc);
        if (_DAT_424f46dc == -1) {
          puStack_d4 = puVar2;
          iStack_a4 = iVar4;
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
            func_0x41da7c6a(&DAT_424b1c50);
            if (_DAT_424b1c50 == -1) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
          }
          aiStack_20[2] = 1;
          _DAT_424f4abc = func_0x41b89800(0xbf9a8bcf,0xe24c2fb9,0);
          func_0x41da7ce4(&DAT_424f46dc);
          iVar4 = iStack_a4;
          puVar2 = puStack_d4;
        }
      }
      if ((*(int *)(iVar4 + 0xac) < *(int *)(_DAT_424f4abc + (int)puVar2)) ||
         (*(int *)(iVar4 + *(int *)(iVar4 + 0xb0) + 4 + *(int *)(_DAT_424f4abc + (int)puVar2) * 0xc)
          < 1)) break;
      aiStack_20[2] = 0xffffffff;
      puVar1 = (undefined4 *)(**(code **)(puVar2[2] + 0x28))();
      if (*(char *)((int)puVar1 * 0x48 + 0x424b34c8) == '\0') break;
      func_0x414b4220(&puStack_d0,puVar2,param_6,param_3,param_2);
      puVar2 = puStack_cc;
      if ((int)puStack_cc - (int)puStack_d0 == 0) {
LAB_4149bce5:
        if (puVar2 == (undefined4 *)0x0) break;
        uVar7 = iStack_c8 - (int)puVar2;
        puVar1 = puVar2;
        if (uVar7 < 0x1000) goto LAB_4149bd0c;
        puVar1 = (undefined4 *)puVar2[-1];
        if ((uint)((int)puVar2 + (-4 - (int)puVar1)) < 0x20) goto code_r0x4149bd07;
      }
      else {
        uStack_50 = (param_5[1] - *param_5 >> 4) * -0x1642c859 +
                    ((int)puStack_cc - (int)puStack_d0 >> 2);
        puStack_d4 = puVar1;
        if (uStack_50 <= (uint)((param_5[2] - *param_5 >> 4) * -0x1642c859)) {
LAB_4149bb7a:
          iStack_a4 = _DAT_424b004c;
          aiStack_20[2] = 2;
          puVar2 = (undefined4 *)func_0x41343b20(puStack_d4);
          puVar1 = puStack_d4;
          if (puVar2 != (undefined4 *)0x0) {
            iVar4 = *(int *)(iStack_a4 + 0x10930 + (int)puStack_d4 * 0x10940);
            iVar5 = _DAT_424b1c74 + _DAT_424f4b7c;
            if (_DAT_424b1c74 + _DAT_424f4b7c <= iVar4) {
              iVar5 = iVar4;
            }
            puStack_d4 = puVar2;
            uVar3 = func_0x413341e0(iVar5 - puVar2[0x13],puVar1);
            func_0x4135f0e0(uVar3);
          }
          iStack_a4 = (int)puStack_cc - (int)puStack_d0;
          bStack_a5 = param_7 ^ 1;
          puVar1 = puStack_cc;
          piVar6 = param_5;
          for (puVar2 = puStack_d0; puVar2 != puVar1; puVar2 = puVar2 + 1) {
            if (param_6 == '\0') {
              if ((iStack_a4 != 4) && (puVar2 != puStack_d0)) {
                bVar8 = puVar2 == puVar1 + -1;
                goto LAB_4149bc73;
              }
LAB_4149bc7b:
              aiStack_20[2] = 2;
              puStack_d4 = puVar2;
              if (piVar6[1] == piVar6[2]) {
                iVar4 = func_0x414a4ec0(piVar6[1],&param_1);
              }
              else {
                func_0x4148b3b0(param_1);
                iVar4 = param_5[1];
                param_5[1] = iVar4 + 0x170;
              }
              puVar1 = puStack_d4;
              bVar8 = true;
              if ((iStack_a4 != 4) && (puStack_d4 != puStack_d0)) {
                bVar8 = puStack_d4 == puStack_cc + -1;
              }
              *(bool *)(iVar4 + 0x1d) = bVar8;
              *(byte *)(iVar4 + 0x1e) = param_7;
              *(char *)(iVar4 + 0x18) = param_6;
              puStack_d4 = param_3;
              uStack_d8 = param_2;
              uStack_dc = param_4;
              uStack_e0 = *puVar1;
              func_0x4149c000();
              puVar1 = puStack_cc;
              piVar6 = param_5;
              puVar2 = puStack_d4;
            }
            else {
              bVar8 = false;
LAB_4149bc73:
              if ((bVar8 | bStack_a5) == 1) goto LAB_4149bc7b;
            }
          }
          puVar2 = puStack_d0;
          goto LAB_4149bce5;
        }
        if (uStack_50 < 0xb21643) {
          aiStack_20[2] = 2;
          func_0x414ae650(&uStack_50);
          goto LAB_4149bb7a;
        }
        aiStack_20[2] = 2;
        func_0x412a3500();
      }
      func_0x42028cef();
LAB_4149be93:
      func_0x41da7c6a(&DAT_424b1c50);
      if (_DAT_424b1c50 == -1) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
LAB_4149bd68:
      aiStack_20[2] = 0;
      _DAT_424f4ae8 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
      _DAT_424f4ae8 = _DAT_424f4ae8 + 8;
      func_0x41da7ce4(&DAT_424b03a8);
      puVar1 = puStack_d4;
      piVar6 = (int *)puStack_28;
      puVar2 = (undefined4 *)puStack_24;
    } while( true );
  }
LAB_4149bd16:
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
code_r0x4149bd07:
  uVar7 = uVar7 + 0x23;
LAB_4149bd0c:
  func_0x41da7be5(puVar1,uVar7);
  goto LAB_4149bd16;
}


