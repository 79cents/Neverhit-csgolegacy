SEED 414b5c80 function=FUN_414b5c80 size=3228

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_414b5c80(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined1 auVar6 [16];
  int *piStack_1f0;
  undefined4 **ppuStack_1ec;
  int iStack_1e8;
  undefined1 ***pppuStack_1e4;
  int *piStack_1e0;
  undefined4 **ppuStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 **ppuStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 **ppuStack_1cc;
  int iStack_1c8;
  undefined4 **ppuStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 **ppuStack_1bc;
  int *piStack_1b8;
  undefined4 **ppuStack_1b4;
  int iStack_1b0;
  undefined4 **ppuStack_1ac;
  undefined4 **ppuStack_1a8;
  int iStack_1a4;
  int *piStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int iStack_168;
  int iStack_164;
  undefined1 *puStack_160;
  undefined4 uStack_15c;
  int iStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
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
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  int *piStack_a4;
  undefined4 **ppuStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 **ppuStack_88;
  undefined1 auStack_84 [4];
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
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
  aiStack_20[1] = 0x414c5a70;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iVar3 = *(int *)(in_ECX + 0x1154);
  iVar5 = *(int *)(in_ECX + 0x1158);
  iStack_b4 = iVar3 + 0x98;
  piStack_a4 = (int *)(iVar3 + 0xa4);
  puStack_a8 = (undefined4 *)(iVar3 + 0xb0);
  iStack_b8 = iVar3 + 0xc;
  puStack_ac = (undefined4 *)(iVar3 + 0xac);
  puStack_b0 = (undefined4 *)(iVar3 + 0xa8);
  iStack_bc = iVar3 + 0x1c;
  ppuStack_a0 = (undefined4 **)(iVar3 + 0xf1a0);
  iStack_c0 = iVar3;
  iStack_9c = in_ECX;
  while (iVar3 != iVar5) {
    iVar2 = _DAT_424f4b7c - *(int *)(iVar3 + 0x24);
    iVar5 = -iVar2;
    if (iVar5 < 0) {
      iVar5 = iVar2;
    }
    if (iVar5 < _DAT_4223dc24 / 2 + _DAT_42504f1c) break;
    iStack_1a4 = *(int *)(iVar3 + 0x18);
    if (iStack_1a4 != 0) {
      piStack_1a0 = &iRam2cf551dc;
      ppuStack_1a8 = (undefined4 **)0x414b605c;
      iVar3 = (**(code **)(iRam2cf551dc + 0xc))();
      ppuStack_1a8 = (undefined4 **)0x424fdb30;
      ppuStack_1ac = (undefined4 **)0x414b6068;
      iVar5 = func_0x41daa472();
      if (iVar5 != 0) {
        ppuStack_1a8 = (undefined4 **)0x5;
        ppuStack_1ac = (undefined4 **)0x414b693c;
        func_0x41da8afc();
LAB_414b693c:
        _DAT_424fdb5c = 0x7ffffffe;
        ppuStack_1a8 = (undefined4 **)0x6;
        ppuStack_1ac = (undefined4 **)0x414b694d;
        func_0x41da8afc();
        if ((piStack_154 != (int *)0x0) && (iStack_158 != -2)) {
          ppuStack_1ac = (undefined4 **)(aiStack_20 + 7);
          func_0x41dbd620(piStack_154,0xffffd8f0,iStack_158);
        }
        return;
      }
      if (_DAT_424fdb5c == 0x7fffffff) goto LAB_414b693c;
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
      uStack_180 = 0x74617473;
      uStack_17c = 0x65;
      uStack_178 = 0;
      uStack_174 = 0;
      puStack_58 = &uStack_180;
      uStack_e0 = 0x70616577;
      uStack_dc = 0x685f6e6f;
      uStack_d8 = 0x6c646e61;
      uStack_d4 = 0x65;
      puStack_5c = &uStack_e0;
      iStack_60 = 0;
      uStack_f0 = 0x746e6177;
      uStack_ec = 0x685f6465;
      uStack_e8 = 0x72677469;
      uStack_e4 = 0x70756f;
      puStack_64 = &uStack_f0;
      uStack_68 = 0;
      uStack_100 = 0x746e6177;
      uStack_fc = 0x645f6465;
      uStack_f8 = 0x67616d61;
      uStack_f4 = 0x65;
      puStack_6c = &uStack_100;
      uStack_110 = 0x6d6961;
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
      puStack_70 = &uStack_110;
      uStack_74 = 0;
      uStack_120 = 0x6b636162;
      uStack_11c = 0x63617274;
      uStack_118 = 0x6b;
      uStack_114 = 0;
      puStack_78 = &uStack_120;
      uStack_7c = 0;
      auVar6._0_4_ = -(uint)(_DAT_4205a640 < *piStack_a4);
      auVar6._4_4_ = -(uint)(iRam4205a644 < piStack_a4[1]);
      auVar6._8_4_ = -(uint)(iRam4205a648 < piStack_a4[2]);
      auVar6._12_4_ = -(uint)(iRam4205a64c < piStack_a4[3]);
      uVar4 = movmskps(puStack_78,auVar6);
      piStack_154 = &iStack_60;
      if ((uVar4 & 1) != 0) {
        piStack_154 = piStack_a4;
      }
      uStack_19c = 0x7380ec7b;
      piStack_1a0 = (int *)0x552fd411;
      uStack_194 = 0xbe4df872;
      puStack_90 = &uStack_68;
      if ((uVar4 & 8) != 0) {
        puStack_90 = puStack_a8;
      }
      uStack_198 = 0x24748d56;
      uStack_13c = 0;
      uStack_130 = 0x63746968;
      uStack_12c = 0x636e6168;
      uStack_128 = 0x65;
      uStack_124 = 0;
      puStack_98 = &uStack_74;
      if ((uVar4 & 4) != 0) {
        puStack_98 = puStack_ac;
      }
      puStack_94 = &uStack_7c;
      if ((uVar4 & 2) != 0) {
        puStack_94 = puStack_b0;
      }
      puStack_80 = &uStack_130;
      if (iVar3 == 0) {
        iStack_168 = -2;
        iStack_164 = 0;
      }
      else {
        aiStack_20[2] = 0;
        ppuStack_1ac = (undefined4 **)0x414b66c9;
        ppuStack_1a8 = (undefined4 **)iVar3;
        puStack_140 = (undefined1 *)&piStack_1a0;
        func_0x41b45ed0();
        ppuStack_1b4 = (undefined4 **)&iStack_168;
        ppuStack_1ac = (undefined4 **)auStack_84;
        iStack_1b0 = _DAT_42500694;
        piStack_1b8 = (int *)0x414b66df;
        func_0x4137b6b0();
      }
      piStack_1e0 = &iStack_168;
      puStack_140 = (undefined1 *)0x67726174;
      uStack_13c = 0x7465;
      uStack_138 = 0;
      uStack_134 = 0;
      ppuStack_88 = &puStack_140;
      uStack_19c = 0x7380ec7b;
      piStack_1a0 = (int *)0x552fd411;
      uStack_194 = 0xbe4df872;
      uStack_198 = 0x24748d56;
      uStack_15c = 0;
      uStack_150 = 0x6469;
      uStack_14c = 0;
      uStack_148 = 0;
      uStack_144 = 0;
      puStack_8c = &uStack_150;
      aiStack_20[2] = 1;
      ppuStack_1a8 = &puStack_54;
      ppuStack_1ac = &puStack_58;
      iStack_1b0 = iStack_b4;
      ppuStack_1b4 = &puStack_5c;
      piStack_1b8 = piStack_154;
      ppuStack_1bc = &puStack_64;
      puStack_1c0 = puStack_90;
      ppuStack_1c4 = &puStack_6c;
      iStack_1c8 = iStack_b8;
      ppuStack_1cc = &puStack_70;
      puStack_1d0 = puStack_98;
      ppuStack_1d4 = &puStack_78;
      puStack_1d8 = puStack_94;
      ppuStack_1dc = &puStack_80;
      pppuStack_1e4 = &ppuStack_88;
      iStack_1e8 = iStack_bc;
      ppuStack_1ec = &puStack_8c;
      piStack_1f0 = &iStack_c8;
      puStack_160 = (undefined1 *)&piStack_1a0;
      func_0x414bf4f0();
      if ((iStack_164 != 0) && (iStack_168 != -2)) {
        func_0x41dbd620(iStack_164,0xffffd8f0,iStack_168);
      }
      piStack_154 = (int *)&piStack_1f0;
      aiStack_20[2] = 2;
      func_0x413eef10(0x2b687d4a);
      iVar3 = iStack_c0;
      iVar5 = iStack_c4;
      piVar1 = piStack_154;
      if ((iStack_c4 != 0) && (iStack_c8 != -2)) {
        *(int *)((int)piStack_154 + -4) = iStack_c8;
        *(undefined4 *)((int)piVar1 + -8) = 0xffffd8f0;
        *(int *)((int)piVar1 + -0xc) = iVar5;
        iStack_1b0 = 0x414b6919;
        func_0x41dbd620();
      }
      iStack_1a4 = 0x424fdb30;
      ppuStack_1a8 = (undefined4 **)0x414b5d4a;
      func_0x41daa4a4();
    }
    iStack_1a4 = 0x414b5d54;
    func_0x414b8160();
    iVar2 = iStack_9c;
    ppuStack_1a8 = *(undefined4 ***)(iStack_9c + 0x1158);
    aiStack_20[2] = 0xffffffff;
    ppuStack_1ac = ppuStack_a0;
    iStack_1b0 = 0x414b5d77;
    iStack_1a4 = iVar3;
    func_0x414bb680();
    iVar5 = *(int *)(iVar2 + 0x1158) + -0xf1a0;
    *(int *)(iVar2 + 0x1158) = iVar5;
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


