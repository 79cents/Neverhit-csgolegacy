SEED 414bb980 function=FUN_414bb980 size=2780

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_414bb980(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  undefined1 auVar5 [16];
  int *piStack_198;
  undefined4 **ppuStack_194;
  int iStack_190;
  undefined1 ***pppuStack_18c;
  int *piStack_188;
  undefined4 **ppuStack_184;
  undefined4 *puStack_180;
  undefined4 **ppuStack_17c;
  undefined4 *puStack_178;
  undefined4 **ppuStack_174;
  int iStack_170;
  undefined4 **ppuStack_16c;
  undefined4 *puStack_168;
  undefined4 **ppuStack_164;
  undefined4 *puStack_160;
  undefined4 **ppuStack_15c;
  undefined4 **ppuStack_158;
  int iStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  undefined1 *puStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int iStack_114;
  undefined1 *puStack_110;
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
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined1 **ppuStack_74;
  undefined1 auStack_70 [4];
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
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
  puStack_24 = (undefined1 *)&piStack_150;
  aiStack_20[1] = 0x414c5a60;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iVar4 = *(int *)(in_ECX + 0x1154);
  iVar2 = *(int *)(in_ECX + 0x1158);
  iStack_94 = in_ECX;
  while( true ) {
    while( true ) {
      if (iVar4 == iVar2) {
        *unaff_FS_OFFSET = aiStack_20[0];
        return;
      }
      if (*(int *)(iVar4 + 0x18) == param_1) break;
      iVar4 = iVar4 + 0xf1a0;
    }
    aiStack_20[2] = 0xffffffff;
    piStack_150 = &iRam2cf551dc;
    iStack_154 = param_1;
    ppuStack_158 = (undefined4 **)0x414bbca4;
    iStack_12c = iVar4;
    puVar1 = (undefined1 *)(**(code **)(iRam2cf551dc + 0xc))();
    ppuStack_158 = (undefined4 **)0x424fdb30;
    ppuStack_15c = (undefined4 **)0x414bbcb0;
    iVar4 = func_0x41daa472();
    if (iVar4 != 0) break;
    puStack_130 = puVar1;
    if (_DAT_424fdb5c == 0x7fffffff) goto LAB_414bc478;
    uStack_40 = 0x79616c70;
    uStack_3c = 0x64207265;
    uStack_38 = 0x68746165;
    uStack_34 = 0;
    puStack_44 = &uStack_40;
    uStack_b0 = 0x74617473;
    uStack_ac = 0x65;
    uStack_a8 = 0;
    uStack_a4 = 0;
    puStack_48 = &uStack_b0;
    uStack_4c = 0;
    uStack_c0 = 0x746e6177;
    uStack_bc = 0x685f6465;
    uStack_b8 = 0x72677469;
    uStack_b4 = 0x70756f;
    puStack_50 = &uStack_c0;
    uStack_54 = 0;
    uStack_d0 = 0x746e6177;
    uStack_cc = 0x645f6465;
    uStack_c8 = 0x67616d61;
    uStack_c4 = 0x65;
    puStack_58 = &uStack_d0;
    uStack_e0 = 0x6d6961;
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    puStack_5c = &uStack_e0;
    uStack_60 = 0;
    uStack_f0 = 0x6b636162;
    uStack_ec = 0x63617274;
    uStack_e8 = 0x6b;
    uStack_e4 = 0;
    puStack_64 = &uStack_f0;
    uStack_68 = 0;
    auVar5._0_4_ = -(uint)(_DAT_4205a640 < *(int *)(iStack_12c + 0xa4));
    auVar5._4_4_ = -(uint)(iRam4205a644 < *(int *)(iStack_12c + 0xa8));
    auVar5._8_4_ = -(uint)(iRam4205a648 < *(int *)(iStack_12c + 0xac));
    auVar5._12_4_ = -(uint)(iRam4205a64c < *(int *)(iStack_12c + 0xb0));
    uVar3 = movmskps(&piStack_150,auVar5);
    puStack_7c = (undefined4 *)(iStack_12c + 0xa4);
    if ((uVar3 & 1) == 0) {
      puStack_7c = &uStack_4c;
    }
    uStack_14c = 0x7380ec7b;
    piStack_150 = (int *)0x552fd411;
    uStack_144 = 0xbe4df872;
    puStack_80 = (undefined4 *)(iStack_12c + 0xb0);
    if ((uVar3 & 8) == 0) {
      puStack_80 = &uStack_54;
    }
    uStack_148 = 0x24748d56;
    uStack_10c = 0;
    uStack_100 = 0x63746968;
    uStack_fc = 0x636e6168;
    uStack_f8 = 0x65;
    uStack_f4 = 0;
    puStack_88 = (undefined4 *)(iStack_12c + 0xac);
    if ((uVar3 & 4) == 0) {
      puStack_88 = &uStack_60;
    }
    puStack_84 = (undefined4 *)(iStack_12c + 0xa8);
    if ((uVar3 & 2) == 0) {
      puStack_84 = &uStack_68;
    }
    puStack_6c = &uStack_100;
    if (puVar1 == (undefined1 *)0x0) {
      iStack_128 = -2;
      iStack_124 = 0;
    }
    else {
      aiStack_20[2] = 0;
      ppuStack_15c = (undefined4 **)0x414bc1ce;
      ppuStack_158 = (undefined4 **)puVar1;
      puStack_110 = (undefined1 *)&piStack_150;
      func_0x41b45ed0();
      ppuStack_15c = (undefined4 **)auStack_70;
      puStack_160 = (undefined4 *)_DAT_42500694;
      ppuStack_164 = (undefined4 **)&iStack_128;
      puStack_168 = (undefined4 *)0x414bc1e4;
      func_0x4137b6b0();
    }
    iStack_170 = iStack_12c + 0xc;
    puStack_110 = (undefined1 *)0x67726174;
    uStack_10c = 0x7465;
    uStack_108 = 0;
    uStack_104 = 0;
    ppuStack_74 = &puStack_110;
    uStack_14c = 0x7380ec7b;
    piStack_150 = (int *)0x552fd411;
    uStack_144 = 0xbe4df872;
    uStack_148 = 0x24748d56;
    uStack_134 = 0;
    uStack_120 = 0x6469;
    uStack_11c = 0;
    iStack_118 = 0;
    iStack_114 = 0;
    iStack_190 = iStack_12c + 0x1c;
    puStack_78 = &uStack_120;
    aiStack_20[2] = 1;
    ppuStack_158 = &puStack_44;
    ppuStack_15c = &puStack_48;
    puStack_160 = puStack_7c;
    ppuStack_164 = &puStack_50;
    puStack_168 = puStack_80;
    ppuStack_16c = &puStack_58;
    ppuStack_174 = &puStack_5c;
    puStack_178 = puStack_88;
    ppuStack_17c = &puStack_64;
    puStack_180 = puStack_84;
    ppuStack_184 = &puStack_6c;
    piStack_188 = &iStack_128;
    pppuStack_18c = &ppuStack_74;
    ppuStack_194 = &puStack_78;
    piStack_198 = &iStack_90;
    puStack_138 = (undefined1 *)&piStack_150;
    func_0x414c0920();
    if ((iStack_124 != 0) && (iStack_128 != -2)) {
      func_0x41dbd620(iStack_124,0xffffd8f0,iStack_128);
    }
    puStack_130 = (undefined1 *)&piStack_198;
    aiStack_20[2] = 2;
    func_0x413eef10(0x2b687d4a);
    iVar4 = iStack_8c;
    puVar1 = puStack_130;
    if ((iStack_8c != 0) && (iStack_90 != -2)) {
      *(int *)(puStack_130 + -4) = iStack_90;
      *(undefined4 *)(puVar1 + -8) = 0xffffd8f0;
      *(int *)(puVar1 + -0xc) = iVar4;
      puStack_160 = (undefined4 *)0x414bc3fc;
      func_0x41dbd620();
    }
    iStack_154 = 0x424fdb30;
    ppuStack_158 = (undefined4 **)0x414bc409;
    func_0x41daa4a4();
    iVar4 = iStack_12c;
    iStack_154 = 0x414bc416;
    func_0x414b8160();
    ppuStack_158 = *(undefined4 ***)(iStack_94 + 0x1158);
    ppuStack_15c = (undefined4 **)(iVar4 + 0xf1a0);
    aiStack_20[2] = 0xffffffff;
    iStack_154 = iVar4;
    puStack_160 = (undefined4 *)0x414bc43a;
    func_0x414bb680();
    iVar2 = *(int *)(iStack_94 + 0x1158) + -0xf1a0;
    *(int *)(iStack_94 + 0x1158) = iVar2;
  }
  ppuStack_158 = (undefined4 **)0x5;
  ppuStack_15c = (undefined4 **)0x414bc478;
  func_0x41da8afc();
LAB_414bc478:
  _DAT_424fdb5c = 0x7ffffffe;
  ppuStack_158 = (undefined4 **)0x6;
  ppuStack_15c = (undefined4 **)0x414bc489;
  func_0x41da8afc();
  if ((iStack_114 != 0) && (iStack_118 != -2)) {
    ppuStack_15c = (undefined4 **)(aiStack_20 + 7);
    func_0x41dbd620(iStack_114,0xffffd8f0,iStack_118);
  }
  return;
}


