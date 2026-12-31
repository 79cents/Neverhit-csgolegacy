SEED 414be850 function=FUN_414be850 size=3009

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_414be850(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int *unaff_FS_OFFSET;
  undefined1 auVar6 [16];
  int *piStack_1d0;
  undefined4 **ppuStack_1cc;
  int iStack_1c8;
  undefined1 ***pppuStack_1c4;
  int *piStack_1c0;
  undefined4 **ppuStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 **ppuStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 **ppuStack_1ac;
  int iStack_1a8;
  undefined4 **ppuStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 **ppuStack_19c;
  int *piStack_198;
  undefined4 **ppuStack_194;
  int iStack_190;
  undefined4 **ppuStack_18c;
  undefined4 **ppuStack_188;
  int iStack_184;
  int *piStack_180;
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
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  int *piStack_94;
  undefined4 **ppuStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined1 **ppuStack_78;
  undefined1 auStack_74 [4];
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&piStack_180;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414c5a10;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iVar3 = *(int *)(in_ECX + 0x1154);
  iVar4 = *(int *)(in_ECX + 0x1158);
  iStack_a4 = iVar3 + 0x98;
  piStack_94 = (int *)(iVar3 + 0xa4);
  puStack_98 = (undefined4 *)(iVar3 + 0xb0);
  iStack_a8 = iVar3 + 0xc;
  puStack_9c = (undefined4 *)(iVar3 + 0xac);
  puStack_a0 = (undefined4 *)(iVar3 + 0xa8);
  iStack_ac = iVar3 + 0x1c;
  ppuStack_90 = (undefined4 **)(iVar3 + 0xf1a0);
  iStack_b0 = iVar3;
  iStack_8c = in_ECX;
  do {
    if (iVar3 == iVar4) {
      *unaff_FS_OFFSET = aiStack_20[0];
      return;
    }
    iStack_184 = *(int *)(iVar3 + 0x18);
    if (iStack_184 != 0) {
      piStack_180 = &iRam2cf551dc;
      ppuStack_188 = (undefined4 **)0x414bebfe;
      iVar3 = (**(code **)(iRam2cf551dc + 0xc))();
      ppuStack_188 = (undefined4 **)0x424fdb30;
      ppuStack_18c = (undefined4 **)0x414bec0a;
      iVar4 = func_0x41daa472();
      if (iVar4 != 0) {
        ppuStack_188 = (undefined4 **)0x5;
        ppuStack_18c = (undefined4 **)0x414bf42c;
        func_0x41da8afc();
LAB_414bf42c:
        _DAT_424fdb5c = 0x7ffffffe;
        ppuStack_188 = (undefined4 **)0x6;
        ppuStack_18c = (undefined4 **)0x414bf43d;
        func_0x41da8afc();
        if ((piStack_154 != (int *)0x0) && (iStack_158 != -2)) {
          ppuStack_18c = (undefined4 **)(aiStack_20 + 7);
          func_0x41dbd620(piStack_154,0xffffd8f0,iStack_158);
        }
        return;
      }
      if (_DAT_424fdb5c == 0x7fffffff) goto LAB_414bf42c;
      uStack_40 = 0x74616564;
      uStack_3c = 0x68;
      uStack_38 = 0;
      uStack_34 = 0;
      puStack_44 = &uStack_40;
      uStack_d0 = 0x74617473;
      uStack_cc = 0x65;
      uStack_c8 = 0;
      uStack_c4 = 0;
      puStack_48 = &uStack_d0;
      uStack_e0 = 0x70616577;
      uStack_dc = 0x685f6e6f;
      uStack_d8 = 0x6c646e61;
      uStack_d4 = 0x65;
      puStack_4c = &uStack_e0;
      iStack_50 = 0;
      uStack_f0 = 0x746e6177;
      uStack_ec = 0x685f6465;
      uStack_e8 = 0x72677469;
      uStack_e4 = 0x70756f;
      puStack_54 = &uStack_f0;
      uStack_58 = 0;
      uStack_100 = 0x746e6177;
      uStack_fc = 0x645f6465;
      uStack_f8 = 0x67616d61;
      uStack_f4 = 0x65;
      puStack_5c = &uStack_100;
      uStack_110 = 0x6d6961;
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
      puStack_60 = &uStack_110;
      uStack_64 = 0;
      uStack_120 = 0x6b636162;
      uStack_11c = 0x63617274;
      uStack_118 = 0x6b;
      uStack_114 = 0;
      puStack_68 = &uStack_120;
      uStack_6c = 0;
      auVar6._0_4_ = -(uint)(_DAT_4205a640 < *piStack_94);
      auVar6._4_4_ = -(uint)(iRam4205a644 < piStack_94[1]);
      auVar6._8_4_ = -(uint)(iRam4205a648 < piStack_94[2]);
      auVar6._12_4_ = -(uint)(iRam4205a64c < piStack_94[3]);
      uVar5 = movmskps(puStack_68,auVar6);
      piStack_154 = &iStack_50;
      if ((uVar5 & 1) != 0) {
        piStack_154 = piStack_94;
      }
      uStack_17c = 0x7380ec7b;
      piStack_180 = (int *)0x552fd411;
      uStack_174 = 0xbe4df872;
      puStack_80 = &uStack_58;
      if ((uVar5 & 8) != 0) {
        puStack_80 = puStack_98;
      }
      uStack_178 = 0x24748d56;
      uStack_13c = 0;
      uStack_130 = 0x63746968;
      uStack_12c = 0x636e6168;
      uStack_128 = 0x65;
      uStack_124 = 0;
      puStack_88 = &uStack_64;
      if ((uVar5 & 4) != 0) {
        puStack_88 = puStack_9c;
      }
      puStack_84 = &uStack_6c;
      if ((uVar5 & 2) != 0) {
        puStack_84 = puStack_a0;
      }
      puStack_70 = &uStack_130;
      if (iVar3 == 0) {
        iStack_168 = -2;
        iStack_164 = 0;
      }
      else {
        aiStack_20[2] = 0;
        ppuStack_18c = (undefined4 **)0x414bf1bc;
        ppuStack_188 = (undefined4 **)iVar3;
        puStack_140 = (undefined1 *)&piStack_180;
        func_0x41b45ed0();
        ppuStack_194 = (undefined4 **)&iStack_168;
        ppuStack_18c = (undefined4 **)auStack_74;
        iStack_190 = _DAT_42500694;
        piStack_198 = (int *)0x414bf1d2;
        func_0x4137b6b0();
      }
      piStack_1c0 = &iStack_168;
      puStack_140 = (undefined1 *)0x67726174;
      uStack_13c = 0x7465;
      uStack_138 = 0;
      uStack_134 = 0;
      ppuStack_78 = &puStack_140;
      uStack_17c = 0x7380ec7b;
      piStack_180 = (int *)0x552fd411;
      uStack_174 = 0xbe4df872;
      uStack_178 = 0x24748d56;
      uStack_15c = 0;
      uStack_150 = 0x6469;
      uStack_14c = 0;
      uStack_148 = 0;
      uStack_144 = 0;
      puStack_7c = &uStack_150;
      aiStack_20[2] = 1;
      ppuStack_188 = &puStack_44;
      ppuStack_18c = &puStack_48;
      iStack_190 = iStack_a4;
      ppuStack_194 = &puStack_4c;
      piStack_198 = piStack_154;
      ppuStack_19c = &puStack_54;
      puStack_1a0 = puStack_80;
      ppuStack_1a4 = &puStack_5c;
      iStack_1a8 = iStack_a8;
      ppuStack_1ac = &puStack_60;
      puStack_1b0 = puStack_88;
      ppuStack_1b4 = &puStack_68;
      puStack_1b8 = puStack_84;
      ppuStack_1bc = &puStack_70;
      pppuStack_1c4 = &ppuStack_78;
      iStack_1c8 = iStack_ac;
      ppuStack_1cc = &puStack_7c;
      piStack_1d0 = &iStack_b8;
      puStack_160 = (undefined1 *)&piStack_180;
      func_0x414bf4f0();
      if ((iStack_164 != 0) && (iStack_168 != -2)) {
        func_0x41dbd620(iStack_164,0xffffd8f0,iStack_168);
      }
      piStack_154 = (int *)&piStack_1d0;
      aiStack_20[2] = 2;
      func_0x413eef10(0x2b687d4a);
      iVar3 = iStack_b0;
      iVar4 = iStack_b4;
      piVar1 = piStack_154;
      if ((iStack_b4 != 0) && (iStack_b8 != -2)) {
        *(int *)((int)piStack_154 + -4) = iStack_b8;
        *(undefined4 *)((int)piVar1 + -8) = 0xffffd8f0;
        *(int *)((int)piVar1 + -0xc) = iVar4;
        iStack_190 = 0x414bf409;
        func_0x41dbd620();
      }
      iStack_184 = 0x424fdb30;
      ppuStack_188 = (undefined4 **)0x414be91a;
      func_0x41daa4a4();
    }
    iStack_184 = 0x414be924;
    func_0x414b8160();
    iVar2 = iStack_8c;
    ppuStack_188 = *(undefined4 ***)(iStack_8c + 0x1158);
    aiStack_20[2] = 0xffffffff;
    ppuStack_18c = ppuStack_90;
    iStack_190 = 0x414be947;
    iStack_184 = iVar3;
    func_0x414bb680();
    iVar4 = *(int *)(iVar2 + 0x1158) + -0xf1a0;
    *(int *)(iVar2 + 0x1158) = iVar4;
  } while( true );
}


