SEED 414bc540 function=FUN_414bc540 size=4437

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_414bc540(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  undefined4 **ppuVar6;
  int *unaff_FS_OFFSET;
  undefined4 **ppuVar7;
  undefined1 auVar8 [16];
  int *piStack_1f0;
  int **ppiStack_1ec;
  undefined4 **ppuStack_1e8;
  undefined1 ***pppuStack_1e4;
  int *piStack_1e0;
  undefined4 **ppuStack_1dc;
  undefined4 **ppuStack_1d8;
  undefined4 **ppuStack_1d4;
  undefined4 **ppuStack_1d0;
  undefined4 **ppuStack_1cc;
  undefined4 **ppuStack_1c8;
  undefined4 **ppuStack_1c4;
  undefined4 **ppuStack_1c0;
  undefined4 **ppuStack_1bc;
  undefined4 **ppuStack_1b8;
  undefined4 **ppuStack_1b4;
  undefined4 **ppuStack_1b0;
  undefined4 **ppuStack_1ac;
  undefined4 **ppuStack_1a8;
  undefined4 **ppuStack_1a4;
  int *piStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 **ppuStack_178;
  undefined4 **ppuStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  int iStack_158;
  undefined4 **ppuStack_154;
  int iStack_150;
  int iStack_14c;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  int iStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 *puStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 **ppuStack_bc;
  undefined4 **ppuStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 **ppuStack_ac;
  undefined4 **ppuStack_a8;
  undefined4 **ppuStack_a4;
  undefined4 **ppuStack_a0;
  undefined4 **ppuStack_9c;
  undefined4 **ppuStack_98;
  undefined4 **ppuStack_94;
  undefined4 **ppuStack_90;
  int *piStack_8c;
  undefined1 **ppuStack_88;
  undefined1 auStack_84 [4];
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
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
  puStack_24 = (undefined1 *)&piStack_1a0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414c5a20;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  if (*_DAT_424afd68 != 0) {
    ppuStack_1a4 = (undefined4 **)0x414bc624;
    cVar1 = func_0x41b6ff10();
    if (cVar1 != '\0') {
      ppuVar6 = *(undefined4 ***)(in_ECX + 0x1154);
      iStack_158 = in_ECX;
      do {
        ppuStack_b8 = ppuVar6 + 7;
        ppuStack_a8 = ppuVar6 + 0x26;
        ppuStack_98 = ppuVar6 + 0x29;
        ppuStack_9c = ppuVar6 + 0x2c;
        ppuStack_ac = ppuVar6 + 3;
        ppuStack_a0 = ppuVar6 + 0x2b;
        ppuStack_a4 = ppuVar6 + 0x2a;
        ppuStack_bc = ppuVar6 + 0x3c68;
        ppuStack_174 = ppuVar6;
        while( true ) {
          if ((ppuVar6 == *(undefined4 ***)(in_ECX + 0x1158)) ||
             (*(int *)(_DAT_4223f428 + 0x4d3c) < (int)ppuVar6[8])) goto LAB_414bd7eb;
          if ((int)*ppuStack_b8 <= *(int *)(_DAT_4223f428 + 0x4d34)) break;
          ppuVar6[0xb] = *(undefined4 **)(_DAT_4223f428 + 0x16c);
          ppuVar6[0xd] = *(undefined4 **)(_DAT_424b004c + 0x435944);
          ppuStack_1a4 = (undefined4 **)ppuVar6[0x26];
          aiStack_20[2] = 0xffffffff;
          piStack_1a0 = &iRam2cf551dc;
          ppuStack_1a8 = (undefined4 **)0x414bc7ed;
          ppuStack_178 = (undefined4 **)(**(code **)(iRam2cf551dc + 0x10))();
          ppuVar6 = ppuStack_174;
          if ((ppuStack_178 == (undefined4 **)0x0) || (DAT_4223f42c == '\0')) {
LAB_414bc890:
            ppuStack_178 = (undefined4 **)*_DAT_424afd68;
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03bc) {
              ppuStack_1a4 = (undefined4 **)&DAT_424b03bc;
              ppuStack_1a8 = (undefined4 **)0x414bd4c5;
              func_0x41da7c6a();
              if (_DAT_424b03bc == -1) {
                if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50
                   ) {
                  ppuStack_1a4 = (undefined4 **)&DAT_424b1c50;
                  ppuStack_1a8 = (undefined4 **)0x414bd6c8;
                  func_0x41da7c6a();
                  if (_DAT_424b1c50 == -1) {
                    _DAT_424f4b04 = 0;
                    _DAT_424f4b08 = 0;
                    _DAT_424f4b0c = 0;
                    ppuStack_1a4 = (undefined4 **)0x412e8b30;
                    ppuStack_1a8 = (undefined4 **)0x414bd700;
                    func_0x41da7e9b();
                    ppuStack_1a4 = (undefined4 **)&DAT_424b1c50;
                    ppuStack_1a8 = (undefined4 **)0x414bd70d;
                    func_0x41da7ce4();
                  }
                }
                aiStack_20[2] = 2;
                ppuStack_1a4 = (undefined4 **)0x0;
                ppuStack_1a8 = (undefined4 **)0x4828f445;
                ppuStack_1ac = (undefined4 **)0x801ee124;
                ppuStack_1b0 = (undefined4 **)0x414bd516;
                _DAT_424b03d4 = func_0x41b89800();
                ppuStack_1b0 = (undefined4 **)&DAT_424b03bc;
                ppuStack_1b4 = (undefined4 **)0x414bd561;
                func_0x41da7ce4();
                in_ECX = iStack_158;
                ppuVar6 = ppuStack_174;
              }
            }
            puVar2 = (undefined4 *)
                     (~(uint)ppuVar6[8] + *(int *)((int)ppuStack_178 + _DAT_424b03d4) +
                     (int)ppuVar6[7]);
          }
          else {
            ppuVar7 = (undefined4 **)ppuStack_174[0x13];
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250066c) {
              ppuStack_1a4 = (undefined4 **)&DAT_4250066c;
              ppuStack_1a8 = (undefined4 **)0x414bd57e;
              ppuStack_154 = (undefined4 **)ppuStack_174[0x13];
              func_0x41da7c6a();
              ppuVar7 = ppuStack_154;
              if (_DAT_4250066c == -1) {
                if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50
                   ) {
                  ppuStack_1a4 = (undefined4 **)&DAT_424b1c50;
                  ppuStack_1a8 = (undefined4 **)0x414bd729;
                  func_0x41da7c6a();
                  if (_DAT_424b1c50 == -1) {
                    _DAT_424f4b04 = 0;
                    _DAT_424f4b08 = 0;
                    _DAT_424f4b0c = 0;
                    ppuStack_1a4 = (undefined4 **)0x412e8b30;
                    ppuStack_1a8 = (undefined4 **)0x414bd761;
                    func_0x41da7e9b();
                    ppuStack_1a4 = (undefined4 **)&DAT_424b1c50;
                    ppuStack_1a8 = (undefined4 **)0x414bd76e;
                    func_0x41da7ce4();
                  }
                }
                aiStack_20[2] = 0;
                ppuStack_1a4 = (undefined4 **)0x0;
                ppuStack_1a8 = (undefined4 **)0x4f152ef8;
                ppuStack_1ac = (undefined4 **)0xc28f4f37;
                ppuStack_1b0 = (undefined4 **)0x414bd5d4;
                _DAT_424fdd80 = func_0x41b89800();
                ppuStack_1b0 = (undefined4 **)&DAT_4250066c;
                ppuStack_1b4 = (undefined4 **)0x414bd614;
                func_0x41da7ce4();
                in_ECX = iStack_158;
                ppuVar6 = ppuStack_174;
                ppuVar7 = ppuStack_154;
              }
            }
            if ((float)ppuVar7 == *(float *)((int)ppuStack_178 + _DAT_424fdd80)) goto LAB_414bc890;
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250066c) {
              ppuStack_1a4 = (undefined4 **)&DAT_4250066c;
              ppuStack_1a8 = (undefined4 **)0x414bd631;
              func_0x41da7c6a();
              if (_DAT_4250066c == -1) {
                if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50
                   ) {
                  ppuStack_1a4 = (undefined4 **)&DAT_424b1c50;
                  ppuStack_1a8 = (undefined4 **)0x414bd780;
                  func_0x41da7c6a();
                  if (_DAT_424b1c50 == -1) {
                    _DAT_424f4b04 = 0;
                    _DAT_424f4b08 = 0;
                    _DAT_424f4b0c = 0;
                    ppuStack_1a4 = (undefined4 **)0x412e8b30;
                    ppuStack_1a8 = (undefined4 **)0x414bd7b8;
                    func_0x41da7e9b();
                    ppuStack_1a4 = (undefined4 **)&DAT_424b1c50;
                    ppuStack_1a8 = (undefined4 **)0x414bd7c5;
                    func_0x41da7ce4();
                  }
                }
                aiStack_20[2] = 1;
                ppuStack_1a4 = (undefined4 **)0x0;
                ppuStack_1a8 = (undefined4 **)0x4f152ef8;
                ppuStack_1ac = (undefined4 **)0xc28f4f37;
                ppuStack_1b0 = (undefined4 **)0x414bd682;
                _DAT_424fdd80 = func_0x41b89800();
                ppuStack_1b0 = (undefined4 **)&DAT_4250066c;
                ppuStack_1b4 = (undefined4 **)0x414bd6b0;
                func_0x41da7ce4();
                in_ECX = iStack_158;
                ppuVar6 = ppuStack_174;
              }
            }
            puVar2 = (undefined4 *)
                     (int)(*(float *)((int)ppuStack_178 + _DAT_424fdd80) /
                           *(float *)(_DAT_4223ca04 + 0x20) + _DAT_4205a518);
          }
          aiStack_20[2] = 0xffffffff;
          ppuVar6[0xc] = puVar2;
          ppuStack_1a4 = (undefined4 **)0x414bc921;
          cVar1 = func_0x414b4e50();
          if (cVar1 == '\0') break;
          ppuStack_1a4 = (undefined4 **)ppuVar6[6];
          if (ppuStack_1a4 != (undefined4 **)0x0) {
            piStack_1a0 = &iRam2cf551dc;
            ppuStack_1a8 = (undefined4 **)0x414bcbd1;
            iVar3 = (**(code **)(iRam2cf551dc + 0xc))();
            ppuStack_1a8 = (undefined4 **)0x424fdb30;
            ppuStack_1ac = (undefined4 **)0x414bcbdd;
            iVar4 = func_0x41daa472();
            if (iVar4 != 0) {
LAB_414bd810:
              ppuStack_1a8 = (undefined4 **)0x5;
              ppuStack_1ac = (undefined4 **)0x414bd817;
              func_0x41da8afc();
              if ((iStack_13c != 0) && (iStack_140 != -2)) {
                ppuStack_1ac = (undefined4 **)(aiStack_20 + 7);
                func_0x41dbd620(iStack_13c,0xffffd8f0,iStack_140);
              }
              return;
            }
            if (_DAT_424fdb5c == 0x7fffffff) {
              _DAT_424fdb5c = 0x7ffffffe;
              ppuStack_1a8 = (undefined4 **)0x6;
              ppuStack_1ac = (undefined4 **)0x414bd810;
              func_0x41da8afc();
              goto LAB_414bd810;
            }
            uStack_18c = 0x54d79895;
            uStack_190 = 0xa391026b;
            uStack_184 = 0xf19adca4;
            uStack_188 = 0xf060f3d8;
            uStack_50 = 0x65726e75;
            uStack_4c = 0x74736967;
            uStack_48 = 0x64657265;
            uStack_44 = 0x6f687320;
            uStack_40 = 0x74;
            uStack_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            puStack_54 = &uStack_50;
            uStack_170 = 0x74617473;
            uStack_16c = 0x65;
            uStack_168 = 0;
            uStack_164 = 0;
            puStack_58 = &uStack_170;
            uStack_d0 = 0x70616577;
            uStack_cc = 0x685f6e6f;
            uStack_c8 = 0x6c646e61;
            uStack_c4 = 0x65;
            puStack_5c = &uStack_d0;
            puStack_60 = (undefined4 *)0x0;
            uStack_e0 = 0x746e6177;
            uStack_dc = 0x685f6465;
            uStack_d8 = 0x72677469;
            uStack_d4 = 0x70756f;
            puStack_64 = &uStack_e0;
            puStack_68 = (undefined4 *)0x0;
            uStack_f0 = 0x746e6177;
            uStack_ec = 0x645f6465;
            uStack_e8 = 0x67616d61;
            uStack_e4 = 0x65;
            puStack_6c = &uStack_f0;
            uStack_100 = 0x6d6961;
            uStack_fc = 0;
            uStack_f8 = 0;
            uStack_f4 = 0;
            puStack_70 = &uStack_100;
            puStack_74 = (undefined4 *)0x0;
            uStack_110 = 0x6b636162;
            uStack_10c = 0x63617274;
            uStack_108 = 0x6b;
            uStack_104 = 0;
            puStack_78 = &uStack_110;
            puStack_7c = (undefined4 *)0x0;
            auVar8._0_4_ = -(uint)(_DAT_4205a640 < (int)*ppuStack_98);
            auVar8._4_4_ = -(uint)(iRam4205a644 < (int)ppuStack_98[1]);
            auVar8._8_4_ = -(uint)(iRam4205a648 < (int)ppuStack_98[2]);
            auVar8._12_4_ = -(uint)(iRam4205a64c < (int)ppuStack_98[3]);
            uVar5 = movmskps(puStack_78,auVar8);
            ppuStack_178 = &puStack_60;
            if ((uVar5 & 1) != 0) {
              ppuStack_178 = ppuStack_98;
            }
            uStack_19c = 0x7380ec7b;
            piStack_1a0 = (int *)0x552fd411;
            uStack_194 = 0xbe4df872;
            ppuStack_154 = &puStack_68;
            if ((uVar5 & 8) != 0) {
              ppuStack_154 = ppuStack_9c;
            }
            uStack_198 = 0x24748d56;
            uStack_12c = 0;
            uStack_120 = 0x63746968;
            uStack_11c = 0x636e6168;
            uStack_118 = 0x65;
            uStack_114 = 0;
            ppuStack_94 = &puStack_74;
            if ((uVar5 & 4) != 0) {
              ppuStack_94 = ppuStack_a0;
            }
            ppuStack_90 = &puStack_7c;
            if ((uVar5 & 2) != 0) {
              ppuStack_90 = ppuStack_a4;
            }
            puStack_80 = &uStack_120;
            if (iVar3 == 0) {
              iStack_150 = -2;
              iStack_14c = 0;
            }
            else {
              aiStack_20[2] = 3;
              ppuStack_1ac = (undefined4 **)0x414bd268;
              ppuStack_1a8 = (undefined4 **)iVar3;
              puStack_130 = (undefined1 *)&piStack_1a0;
              func_0x41b45ed0();
              ppuStack_1b4 = (undefined4 **)&iStack_150;
              ppuStack_1ac = (undefined4 **)auStack_84;
              ppuStack_1b0 = (undefined4 **)_DAT_42500694;
              ppuStack_1b8 = (undefined4 **)0x414bd27e;
              func_0x4137b6b0();
            }
            piStack_1e0 = &iStack_150;
            puStack_130 = (undefined1 *)0x67726174;
            uStack_12c = 0x7465;
            uStack_128 = 0;
            uStack_124 = 0;
            ppuStack_88 = &puStack_130;
            uStack_19c = 0x7380ec7b;
            piStack_1a0 = (int *)0x552fd411;
            uStack_194 = 0xbe4df872;
            uStack_198 = 0x24748d56;
            uStack_144 = 0;
            iStack_140 = 0x6469;
            iStack_13c = 0;
            uStack_138 = 0;
            uStack_134 = 0;
            piStack_8c = &iStack_140;
            aiStack_20[2] = 4;
            ppuStack_1a8 = &puStack_54;
            ppuStack_1ac = &puStack_58;
            ppuStack_1b0 = ppuStack_a8;
            ppuStack_1b4 = &puStack_5c;
            ppuStack_1b8 = ppuStack_178;
            ppuStack_1bc = &puStack_64;
            ppuStack_1c0 = ppuStack_154;
            ppuStack_1c4 = &puStack_6c;
            ppuStack_1c8 = ppuStack_ac;
            ppuStack_1cc = &puStack_70;
            ppuStack_1d0 = ppuStack_94;
            ppuStack_1d4 = &puStack_78;
            ppuStack_1d8 = ppuStack_90;
            ppuStack_1dc = &puStack_80;
            pppuStack_1e4 = &ppuStack_88;
            ppuStack_1e8 = ppuStack_b8;
            ppiStack_1ec = &piStack_8c;
            piStack_1f0 = &iStack_b4;
            puStack_148 = (undefined1 *)&piStack_1a0;
            func_0x414bf4f0();
            if ((iStack_14c != 0) && (iStack_150 != -2)) {
              func_0x41dbd620(iStack_14c,0xffffd8f0,iStack_150);
            }
            ppuStack_178 = &piStack_1f0;
            aiStack_20[2] = 5;
            func_0x413eef10(0x2b687d4a);
            iVar3 = iStack_b0;
            in_ECX = iStack_158;
            ppuVar6 = ppuStack_178;
            if ((iStack_b0 != 0) && (iStack_b4 != -2)) {
              *(int *)((int)ppuStack_178 + -4) = iStack_b4;
              *(undefined4 *)((int)ppuVar6 + -8) = 0xffffd8f0;
              *(int *)((int)ppuVar6 + -0xc) = iVar3;
              ppuStack_1b0 = (undefined4 **)0x414bd4b3;
              func_0x41dbd620();
            }
            ppuStack_1a4 = (undefined4 **)0x424fdb30;
            ppuStack_1a8 = (undefined4 **)0x414bc6aa;
            func_0x41daa4a4();
          }
          ppuVar6 = ppuStack_174;
          ppuStack_1a4 = (undefined4 **)0x414bc6b7;
          func_0x414b8160();
          ppuStack_1a8 = *(undefined4 ***)(in_ECX + 0x1158);
          aiStack_20[2] = 0xffffffff;
          ppuStack_1a4 = ppuVar6;
          ppuStack_1ac = ppuStack_bc;
          ppuStack_1b0 = (undefined4 **)0x414bc6d4;
          func_0x414bb680();
          *(int *)(in_ECX + 0x1158) = *(int *)(in_ECX + 0x1158) + -0xf1a0;
        }
        ppuVar6 = ppuStack_bc;
      } while( true );
    }
  }
LAB_414bd7eb:
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


