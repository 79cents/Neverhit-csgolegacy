SEED 414b8a10 function=FUN_414b8a10 size=3117

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * FUN_414b8a10(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 **ppuVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  char *in_ECX;
  char *pcVar10;
  int *unaff_FS_OFFSET;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *pcStack_60;
  char *pcStack_5c;
  char *pcStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&puStack_90;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414bb970;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  uVar2 = uRam4206e06c;
  uVar1 = uRam4206e068;
  uVar5 = uRam4206e064;
  *(undefined4 *)(in_ECX + 0x30) = _DAT_4206e060;
  *(undefined4 *)(in_ECX + 0x34) = uVar5;
  *(undefined4 *)(in_ECX + 0x38) = uVar1;
  *(undefined4 *)(in_ECX + 0x3c) = uVar2;
  in_ECX[0x20] = '\0';
  in_ECX[0x21] = '\0';
  in_ECX[0x22] = '\0';
  in_ECX[0x23] = '\0';
  in_ECX[0x24] = '\0';
  in_ECX[0x25] = '\0';
  in_ECX[0x26] = '\0';
  in_ECX[0x27] = '\0';
  in_ECX[0x28] = '\0';
  in_ECX[0x29] = '\0';
  in_ECX[0x2a] = '\0';
  in_ECX[0x2b] = '\0';
  in_ECX[0x2c] = '\0';
  in_ECX[0x2d] = '\0';
  in_ECX[0x2e] = '\0';
  in_ECX[0x2f] = '\0';
  in_ECX[0x10] = '\0';
  in_ECX[0x11] = '\0';
  in_ECX[0x12] = '\0';
  in_ECX[0x13] = '\0';
  in_ECX[0x14] = '\0';
  in_ECX[0x15] = '\0';
  in_ECX[0x16] = '\0';
  in_ECX[0x17] = '\0';
  in_ECX[0x18] = '\0';
  in_ECX[0x19] = '\0';
  in_ECX[0x1a] = '\0';
  in_ECX[0x1b] = '\0';
  in_ECX[0x1c] = '\0';
  in_ECX[0x1d] = '\0';
  in_ECX[0x1e] = '\0';
  in_ECX[0x1f] = '\0';
  in_ECX[0] = '\0';
  in_ECX[1] = '\0';
  in_ECX[2] = '\0';
  in_ECX[3] = '\0';
  in_ECX[4] = '\0';
  in_ECX[5] = '\0';
  in_ECX[6] = '\0';
  in_ECX[7] = '\0';
  in_ECX[8] = '\0';
  in_ECX[9] = '\0';
  in_ECX[10] = '\0';
  in_ECX[0xb] = '\0';
  in_ECX[0xc] = '\0';
  in_ECX[0xd] = '\0';
  in_ECX[0xe] = '\0';
  in_ECX[0xf] = '\0';
  in_ECX[0x40] = '\x01';
  in_ECX[0x41] = '\0';
  in_ECX[0x42] = '\0';
  in_ECX[0x43] = '\0';
  in_ECX[0x44] = '\0';
  in_ECX[0x45] = '\0';
  in_ECX[0x46] = '\0';
  in_ECX[0x47] = '\0';
  in_ECX[0x48] = '\0';
  in_ECX[0x49] = '\0';
  in_ECX[0x4a] = '\0';
  in_ECX[0x4b] = '\0';
  in_ECX[0x4c] = '\0';
  in_ECX[0x4d] = '\0';
  in_ECX[0x4e] = '\0';
  in_ECX[0x4f] = '\0';
  in_ECX[0x50] = '\0';
  in_ECX[0x51] = '\0';
  in_ECX[0x52] = '\0';
  in_ECX[0x53] = '\0';
  in_ECX[0x54] = '\0';
  in_ECX[0x55] = '\0';
  in_ECX[0x56] = '\0';
  in_ECX[0x57] = '\0';
  in_ECX[0x58] = '\0';
  in_ECX[0x59] = '\0';
  in_ECX[0x5a] = '\0';
  in_ECX[0x5b] = '\0';
  in_ECX[0x5c] = '\0';
  in_ECX[0x5d] = '\0';
  in_ECX[0x5e] = '\0';
  in_ECX[0x5f] = '\0';
  in_ECX[0x60] = '\0';
  in_ECX[0x61] = '\0';
  in_ECX[0x62] = '\0';
  in_ECX[99] = '\0';
  in_ECX[100] = '\0';
  in_ECX[0x65] = '\0';
  in_ECX[0x66] = '\0';
  in_ECX[0x67] = '\0';
  in_ECX[0x68] = '\0';
  in_ECX[0x69] = '\0';
  in_ECX[0x6a] = '\0';
  in_ECX[0x6b] = '\0';
  in_ECX[0x6c] = '\0';
  in_ECX[0x6d] = '\0';
  in_ECX[0x6e] = '\0';
  in_ECX[0x6f] = '\0';
  in_ECX[0x70] = '\0';
  in_ECX[0x71] = '\0';
  in_ECX[0x72] = '\0';
  in_ECX[0x73] = '\0';
  in_ECX[0x74] = '\0';
  in_ECX[0x75] = '\0';
  in_ECX[0x76] = '\0';
  in_ECX[0x77] = '\0';
  in_ECX[0x78] = '\0';
  in_ECX[0x79] = '\0';
  in_ECX[0x7a] = '\0';
  in_ECX[0x7b] = '\0';
  in_ECX[0x7c] = '\0';
  in_ECX[0x7d] = '\0';
  in_ECX[0x7e] = '\0';
  in_ECX[0x7f] = '\0';
  in_ECX[0x80] = '\0';
  in_ECX[0x81] = '\0';
  in_ECX[0x82] = '\0';
  in_ECX[0x83] = '\0';
  in_ECX[0x84] = '\0';
  in_ECX[0x85] = '\0';
  in_ECX[0x86] = '\0';
  in_ECX[0x87] = '\0';
  in_ECX[0x88] = '\0';
  in_ECX[0x89] = '\0';
  in_ECX[0x8a] = '\0';
  in_ECX[0x8b] = '\0';
  in_ECX[0x8c] = '\0';
  in_ECX[0x8d] = '\0';
  in_ECX[0x8e] = '\0';
  in_ECX[0x8f] = '\0';
  in_ECX[0x90] = '\0';
  in_ECX[0x91] = '\0';
  in_ECX[0x92] = '\0';
  in_ECX[0x93] = '\0';
  in_ECX[0x94] = '\0';
  in_ECX[0x95] = '\0';
  in_ECX[0x98] = -1;
  in_ECX[0x99] = -1;
  in_ECX[0x9a] = -1;
  in_ECX[0x9b] = -1;
  in_ECX[0x100] = '\0';
  in_ECX[0x101] = '\0';
  in_ECX[0x102] = '\0';
  in_ECX[0x103] = '\0';
  in_ECX[0x104] = '\0';
  in_ECX[0x105] = '\0';
  in_ECX[0x106] = '\0';
  in_ECX[0x107] = '\0';
  in_ECX[0x108] = '\0';
  in_ECX[0x109] = '\0';
  in_ECX[0x10a] = '\0';
  in_ECX[0x10b] = '\0';
  in_ECX[0x10c] = '\0';
  in_ECX[0x10d] = '\0';
  in_ECX[0x10e] = '\0';
  in_ECX[0x10f] = '\0';
  in_ECX[0x111] = '\0';
  in_ECX[0x112] = '\0';
  in_ECX[0x113] = '\0';
  in_ECX[0x114] = '\0';
  in_ECX[0x10d] = '\0';
  in_ECX[0x10e] = '\0';
  in_ECX[0x10f] = '\0';
  in_ECX[0x110] = '\0';
  in_ECX[0x118] = '\0';
  in_ECX[0x119] = '\0';
  in_ECX[0x11a] = '\0';
  in_ECX[0x11b] = '\0';
  in_ECX[0x11c] = '\0';
  in_ECX[0x11d] = '\0';
  in_ECX[0x11e] = '\0';
  in_ECX[0x11f] = '\0';
  in_ECX[0x120] = '\0';
  in_ECX[0x121] = '\0';
  in_ECX[0x122] = '\0';
  in_ECX[0x123] = '\0';
  in_ECX[0x124] = '\0';
  in_ECX[0x125] = '\0';
  in_ECX[0x126] = '\0';
  in_ECX[0x127] = '\0';
  in_ECX[0x16c] = '\0';
  in_ECX[0x16d] = '\0';
  in_ECX[0x16e] = '\0';
  in_ECX[0x16f] = '\0';
  in_ECX[0x170] = '\0';
  in_ECX[0x171] = '\0';
  in_ECX[0x172] = '\0';
  in_ECX[0x173] = '\0';
  in_ECX[0x174] = '\0';
  in_ECX[0x175] = '\0';
  in_ECX[0x176] = '\0';
  in_ECX[0x177] = '\0';
  in_ECX[0x178] = '\0';
  in_ECX[0x179] = '\0';
  in_ECX[0x17a] = '\0';
  in_ECX[0x17b] = '\0';
  in_ECX[0x15c] = '\0';
  in_ECX[0x15d] = '\0';
  in_ECX[0x15e] = '\0';
  in_ECX[0x15f] = '\0';
  in_ECX[0x160] = '\0';
  in_ECX[0x161] = '\0';
  in_ECX[0x162] = '\0';
  in_ECX[0x163] = '\0';
  in_ECX[0x164] = '\0';
  in_ECX[0x165] = '\0';
  in_ECX[0x166] = '\0';
  in_ECX[0x167] = '\0';
  in_ECX[0x168] = '\0';
  in_ECX[0x169] = '\0';
  in_ECX[0x16a] = '\0';
  in_ECX[0x16b] = '\0';
  in_ECX[0x14c] = '\0';
  in_ECX[0x14d] = '\0';
  in_ECX[0x14e] = '\0';
  in_ECX[0x14f] = '\0';
  in_ECX[0x150] = '\0';
  in_ECX[0x151] = '\0';
  in_ECX[0x152] = '\0';
  in_ECX[0x153] = '\0';
  in_ECX[0x154] = '\0';
  in_ECX[0x155] = '\0';
  in_ECX[0x156] = '\0';
  in_ECX[0x157] = '\0';
  in_ECX[0x158] = '\0';
  in_ECX[0x159] = '\0';
  in_ECX[0x15a] = '\0';
  in_ECX[0x15b] = '\0';
  in_ECX[0x13c] = '\0';
  in_ECX[0x13d] = '\0';
  in_ECX[0x13e] = '\0';
  in_ECX[0x13f] = '\0';
  in_ECX[0x140] = '\0';
  in_ECX[0x141] = '\0';
  in_ECX[0x142] = '\0';
  in_ECX[0x143] = '\0';
  in_ECX[0x144] = '\0';
  in_ECX[0x145] = '\0';
  in_ECX[0x146] = '\0';
  in_ECX[0x147] = '\0';
  in_ECX[0x148] = '\0';
  in_ECX[0x149] = '\0';
  in_ECX[0x14a] = '\0';
  in_ECX[0x14b] = '\0';
  in_ECX[300] = '\0';
  in_ECX[0x12d] = '\0';
  in_ECX[0x12e] = '\0';
  in_ECX[0x12f] = '\0';
  in_ECX[0x130] = '\0';
  in_ECX[0x131] = '\0';
  in_ECX[0x132] = '\0';
  in_ECX[0x133] = '\0';
  in_ECX[0x134] = '\0';
  in_ECX[0x135] = '\0';
  in_ECX[0x136] = '\0';
  in_ECX[0x137] = '\0';
  in_ECX[0x138] = '\0';
  in_ECX[0x139] = '\0';
  in_ECX[0x13a] = '\0';
  in_ECX[0x13b] = '\0';
  in_ECX[0x17c] = '\0';
  in_ECX[0x17d] = '\0';
  in_ECX[0x17e] = '\0';
  in_ECX[0x17f] = '\0';
  in_ECX[0xbc] = '\0';
  in_ECX[0xbd] = '\0';
  in_ECX[0xbe] = '\0';
  in_ECX[0xbf] = '\0';
  in_ECX[0xc0] = '\0';
  in_ECX[0xc1] = '\0';
  in_ECX[0xc2] = '\0';
  in_ECX[0xc3] = '\0';
  in_ECX[0xc4] = '\0';
  in_ECX[0xc5] = '\0';
  in_ECX[0xc6] = '\0';
  in_ECX[199] = '\0';
  in_ECX[200] = '\0';
  in_ECX[0xc9] = '\0';
  in_ECX[0xca] = '\0';
  in_ECX[0xcb] = '\0';
  in_ECX[0xac] = '\0';
  in_ECX[0xad] = '\0';
  in_ECX[0xae] = '\0';
  in_ECX[0xaf] = '\0';
  in_ECX[0xb0] = '\0';
  in_ECX[0xb1] = '\0';
  in_ECX[0xb2] = '\0';
  in_ECX[0xb3] = '\0';
  in_ECX[0xb4] = '\0';
  in_ECX[0xb5] = '\0';
  in_ECX[0xb6] = '\0';
  in_ECX[0xb7] = '\0';
  in_ECX[0xb8] = '\0';
  in_ECX[0xb9] = '\0';
  in_ECX[0xba] = '\0';
  in_ECX[0xbb] = '\0';
  in_ECX[0x9c] = '\0';
  in_ECX[0x9d] = '\0';
  in_ECX[0x9e] = '\0';
  in_ECX[0x9f] = '\0';
  in_ECX[0xa0] = '\0';
  in_ECX[0xa1] = '\0';
  in_ECX[0xa2] = '\0';
  in_ECX[0xa3] = '\0';
  in_ECX[0xa4] = '\0';
  in_ECX[0xa5] = '\0';
  in_ECX[0xa6] = '\0';
  in_ECX[0xa7] = '\0';
  in_ECX[0xa8] = '\0';
  in_ECX[0xa9] = '\0';
  in_ECX[0xaa] = '\0';
  in_ECX[0xab] = '\0';
  in_ECX[0xcc] = '\0';
  in_ECX[0x184] = -1;
  in_ECX[0x185] = -1;
  in_ECX[0x186] = -1;
  in_ECX[0x187] = -1;
  in_ECX[0x188] = -1;
  in_ECX[0x189] = -1;
  in_ECX[0x18a] = -1;
  in_ECX[0x18b] = -1;
  in_ECX[0x180] = '\0';
  in_ECX[0x181] = '\0';
  in_ECX[0x182] = '\0';
  in_ECX[0x183] = '\0';
  in_ECX[0xd0] = '\0';
  in_ECX[0xd1] = '\0';
  in_ECX[0xd2] = '\0';
  in_ECX[0xd3] = '\0';
  in_ECX[0xd4] = '\0';
  in_ECX[0xd5] = '\0';
  in_ECX[0xd6] = '\0';
  in_ECX[0xd7] = '\0';
  in_ECX[0xd8] = '\0';
  in_ECX[0xd9] = '\0';
  in_ECX[0xda] = '\0';
  in_ECX[0xdb] = '\0';
  in_ECX[0xdc] = '\0';
  in_ECX[0xdd] = '\0';
  in_ECX[0xde] = '\0';
  in_ECX[0xdf] = '\0';
  in_ECX[0xe0] = '\0';
  in_ECX[0xe1] = '\0';
  in_ECX[0xe2] = '\0';
  in_ECX[0xe3] = '\0';
  in_ECX[0xe4] = '\0';
  in_ECX[0xe5] = '\0';
  in_ECX[0xe6] = '\0';
  in_ECX[0xe7] = '\0';
  in_ECX[0xe8] = '\0';
  in_ECX[0xe9] = '\0';
  in_ECX[0xea] = '\0';
  in_ECX[0xeb] = '\0';
  in_ECX[0xec] = '\0';
  in_ECX[0xed] = '\0';
  in_ECX[0xee] = '\0';
  in_ECX[0xef] = '\0';
  in_ECX[0xf0] = '\0';
  in_ECX[0xf1] = '\0';
  in_ECX[0xf2] = '\0';
  in_ECX[0xf3] = '\0';
  in_ECX[0xf4] = '\0';
  in_ECX[0xf5] = '\0';
  in_ECX[0xf6] = '\0';
  in_ECX[0xf7] = '\0';
  in_ECX[0xf8] = '\0';
  in_ECX[0xf9] = '\0';
  in_ECX[0xfa] = '\0';
  in_ECX[0xfb] = '\0';
  in_ECX[0xfc] = '\0';
  in_ECX[0xfd] = '\0';
  in_ECX[0xfe] = '\0';
  in_ECX[0xff] = '\0';
  in_ECX[0xfc] = '\0';
  in_ECX[0xfd] = '\0';
  in_ECX[0xfe] = '\0';
  in_ECX[0xff] = '\0';
  in_ECX[0x100] = '\0';
  in_ECX[0x101] = '\0';
  in_ECX[0x102] = '\0';
  in_ECX[0x103] = '\0';
  in_ECX[0x104] = '\0';
  in_ECX[0x105] = '\0';
  in_ECX[0x106] = '\0';
  in_ECX[0x107] = '\0';
  in_ECX[0x108] = '\0';
  in_ECX[0x109] = '\0';
  in_ECX[0x10a] = '\0';
  in_ECX[0x10b] = '\0';
  in_ECX[0x134] = '\0';
  in_ECX[0x135] = '\0';
  in_ECX[0x136] = '\0';
  in_ECX[0x137] = '\0';
  in_ECX[0x138] = '\0';
  in_ECX[0x139] = '\0';
  in_ECX[0x13a] = '\0';
  in_ECX[0x13b] = '\0';
  in_ECX[0x13c] = '\0';
  in_ECX[0x13d] = '\0';
  in_ECX[0x13e] = '\0';
  in_ECX[0x13f] = '\0';
  in_ECX[0x140] = '\0';
  in_ECX[0x141] = '\0';
  in_ECX[0x142] = '\0';
  in_ECX[0x143] = '\0';
  in_ECX[0x144] = '\0';
  in_ECX[0x145] = '\0';
  in_ECX[0x146] = '\0';
  in_ECX[0x147] = '\0';
  in_ECX[0x148] = '\0';
  in_ECX[0x149] = '\0';
  in_ECX[0x14a] = '\0';
  in_ECX[0x14b] = '\0';
  in_ECX[0x14c] = '\0';
  in_ECX[0x14d] = '\0';
  in_ECX[0x14e] = '\0';
  in_ECX[0x14f] = '\0';
  in_ECX[0x150] = '\0';
  in_ECX[0x151] = '\0';
  in_ECX[0x152] = '\0';
  in_ECX[0x153] = '\0';
  in_ECX[0xf198] = '\0';
  in_ECX[0xf199] = '\0';
  in_ECX[0xf190] = '\0';
  in_ECX[0xf191] = '\0';
  in_ECX[0xf192] = '\0';
  in_ECX[0xf193] = '\0';
  in_ECX[0xf194] = '\0';
  in_ECX[0xf195] = '\0';
  in_ECX[0xf196] = '\0';
  in_ECX[0xf197] = '\0';
  *(undefined4 *)in_ECX = *param_1;
  *(undefined4 *)(in_ECX + 4) = param_1[1];
  *(undefined4 *)(in_ECX + 8) = param_1[2];
  *(undefined4 *)(in_ECX + 0x1c) = param_2;
  *(undefined4 *)(in_ECX + 0x20) = param_2;
  *(undefined4 *)(in_ECX + 0x24) = _DAT_424f4b7c;
  uVar8 = *_DAT_424afd68;
  pcStack_60 = in_ECX;
  piVar4 = aiStack_20 + 7;
  ppuVar3 = &puStack_90;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009d8) {
    func_0x41da7c6a(&DAT_425009d8);
    piVar4 = (int *)puStack_28;
    ppuVar3 = (undefined4 **)puStack_24;
    if (_DAT_425009d8 == -1) {
      uStack_84 = uVar8;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0;
      _DAT_42500940 = func_0x41b89800(0x72822e7f,0x1b21a495,0);
      func_0x41da7ce4(&DAT_425009d8);
      in_ECX = pcStack_60;
      uVar8 = uStack_84;
      piVar4 = (int *)puStack_28;
      ppuVar3 = (undefined4 **)puStack_24;
    }
  }
  puStack_24 = (undefined1 *)ppuVar3;
  puStack_28 = (undefined1 *)piVar4;
  *(int *)(in_ECX + 0x3c) = *(int *)(_DAT_42500940 + uVar8) + 1;
  in_ECX[0x38] = -1;
  in_ECX[0x39] = -1;
  in_ECX[0x3a] = -1;
  in_ECX[0x3b] = -1;
  *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(_DAT_4223f428 + 0x16c);
  iVar6 = *_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) {
    func_0x41da7c6a(&DAT_424fd7a8);
    if (_DAT_424fd7a8 == -1) {
      uStack_84 = iVar6;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 1;
      _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
      func_0x41da7ce4(&DAT_424fd7a8);
      in_ECX = pcStack_60;
    }
  }
  aiStack_20[2] = 0xffffffff;
  piVar4 = (int *)func_0x413130e0();
  if (piVar4 != (int *)0x0) {
    uStack_84 = func_0x41b68fe0();
    if (uStack_84 == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = *(undefined4 *)(uStack_84 + 0xfc);
    }
    *(undefined4 *)(in_ECX + 0x40) = uVar5;
    piStack_54 = piVar4;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42505880) {
      func_0x41da7c6a(&DAT_42505880);
      if (_DAT_42505880 == -1) {
        uStack_7c = 0x7380ec7b;
        uStack_80 = 0x552fd411;
        uStack_74 = 0xbe4df872;
        uStack_78 = 0x24748d56;
        uStack_6c = 0x54d79895;
        uStack_70 = 0xa391026b;
        uStack_64 = 0xf19adca4;
        uStack_68 = 0xf060f3d8;
        puStack_90 = &uStack_80;
        uStack_8c = 0;
        uStack_50 = 0x695f7673;
        uStack_4c = 0x6e69666e;
        uStack_48 = 0x5f657469;
        uStack_44 = 0x6f6d6d61;
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        aiStack_20[2] = 3;
        _DAT_42505884 = (int *)(**(code **)(iRam598bd310 + 0x40))(&uStack_50);
        func_0x41da7ce4(&DAT_42505880);
        in_ECX = pcStack_60;
        piVar4 = piStack_54;
      }
    }
    aiStack_20[2] = 0xffffffff;
    iVar6 = (**(code **)(*_DAT_42505884 + 0x34))();
    if (iVar6 != 1) {
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8) {
        func_0x41da7c6a(&DAT_425009b8);
        if (_DAT_425009b8 == -1) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_20[2] = 2;
          pcVar10 = (char *)func_0x41b89800(0xe977eff7,0x9e7e9373,0);
          if (pcVar10 + -0x12001 < (char *)0xfffedeff) {
            *pcVar10 = *pcVar10 + '\x01';
            return pcVar10;
          }
          _DAT_42500928 = pcVar10;
          func_0x41da7ce4(&DAT_425009b8);
          in_ECX = pcStack_60;
          piVar4 = piStack_54;
        }
      }
      *(int *)(in_ECX + 0x38) = *(int *)(_DAT_42500928 + (int)piVar4) + -1;
      aiStack_20[2] = 0xffffffff;
    }
    puVar7 = (undefined4 *)(**(code **)(*piVar4 + 8))();
    *(undefined4 *)(in_ECX + 0x98) = *puVar7;
    if (uStack_84 == 0) {
      uStack_74 = 0xbe4df872;
      uStack_78 = 0x24748d56;
      puStack_90 = &uStack_80;
      uStack_4c = 0x7380ec1f;
      uStack_50 = 0x395dbb66;
      uStack_44 = 0xbe4df872;
      uStack_48 = 0x24748d56;
      uStack_7c = 0xbe4df872;
      uStack_80 = 0x24748d56;
      uStack_8c = 0;
      pcStack_58 = (char *)&uStack_50;
      pcStack_5c = (char *)&uStack_50;
    }
    else {
      pcStack_5c = *(char **)(uStack_84 + 4);
      pcStack_58 = *(char **)(uStack_84 + 0x8c);
    }
    piStack_2c = (int *)(in_ECX + 0x9c);
    uVar8 = func_0x42033bb0(pcStack_58);
    iVar6 = 0x1505;
    if (uVar8 != 0) {
      uStack_84 = uVar8 & 7;
      pcVar10 = pcStack_58;
      if (7 < uVar8) {
        uVar8 = uVar8 & 0xfffffff8;
        do {
          iVar6 = (int)pcVar10[7] +
                  ((int)pcVar10[6] +
                  ((int)pcVar10[5] +
                  ((int)pcVar10[4] +
                  ((int)pcVar10[3] +
                  ((int)pcVar10[2] +
                  ((int)pcVar10[1] + ((int)*pcVar10 + iVar6 * 0x21) * 0x21) * 0x21) * 0x21) * 0x21)
                  * 0x21) * 0x21) * 0x21;
          pcVar10 = pcVar10 + 8;
          uVar8 = uVar8 - 8;
        } while (uVar8 != 0);
      }
      in_ECX = pcStack_60;
      if (uStack_84 != 0) {
        uVar8 = 0;
        do {
          iVar6 = (int)pcVar10[uVar8] + iVar6 * 0x21;
          uVar8 = uVar8 + 1;
        } while (uStack_84 != uVar8);
      }
    }
    *piStack_2c = iVar6;
    uStack_7c = 0x7380ec7b;
    uStack_80 = 0x552fd411;
    uStack_74 = 0xbe4df872;
    uStack_78 = 0x24748d56;
    puStack_90 = &uStack_80;
    uStack_8c = 0;
    uStack_50 = 0x70616577;
    uStack_4c = 0x5f6e6f;
    uStack_48 = 0;
    uStack_44 = 0;
    iVar9 = func_0x4200d2f0(pcStack_58,&uStack_50);
    iVar6 = 7;
    if (iVar9 == 0) {
      iVar6 = 0;
    }
    pcVar10 = pcStack_58 + iVar6;
    uVar8 = func_0x42033bb0(pcVar10);
    iVar6 = 0x1505;
    if (uVar8 != 0) {
      uStack_84 = uVar8 & 7;
      if (uVar8 < 8) {
        iVar6 = 0x1505;
      }
      else {
        uVar8 = uVar8 & 0xfffffff8;
        iVar6 = 0x1505;
        do {
          iVar6 = (int)pcVar10[7] +
                  ((int)pcVar10[6] +
                  ((int)pcVar10[5] +
                  ((int)pcVar10[4] +
                  ((int)pcVar10[3] +
                  ((int)pcVar10[2] +
                  ((int)pcVar10[1] + ((int)*pcVar10 + iVar6 * 0x21) * 0x21) * 0x21) * 0x21) * 0x21)
                  * 0x21) * 0x21) * 0x21;
          pcVar10 = pcVar10 + 8;
          uVar8 = uVar8 - 8;
        } while (uVar8 != 0);
      }
      in_ECX = pcStack_60;
      if (uStack_84 != 0) {
        uVar8 = 0;
        do {
          iVar6 = (int)pcVar10[uVar8] + iVar6 * 0x21;
          uVar8 = uVar8 + 1;
        } while (uStack_84 != uVar8);
      }
    }
    *(int *)(in_ECX + 0xa0) = iVar6;
    uVar8 = func_0x42033bb0(pcStack_5c);
    if (uVar8 == 0) {
      iVar6 = 0x1505;
    }
    else {
      uStack_84 = uVar8 & 7;
      pcVar10 = pcStack_5c;
      if (uVar8 < 8) {
        iVar6 = 0x1505;
      }
      else {
        uVar8 = uVar8 & 0xfffffff8;
        iVar6 = 0x1505;
        do {
          iVar6 = (int)pcVar10[7] +
                  ((int)pcVar10[6] +
                  ((int)pcVar10[5] +
                  ((int)pcVar10[4] +
                  ((int)pcVar10[3] +
                  ((int)pcVar10[2] +
                  ((int)pcVar10[1] + ((int)*pcVar10 + iVar6 * 0x21) * 0x21) * 0x21) * 0x21) * 0x21)
                  * 0x21) * 0x21) * 0x21;
          pcVar10 = pcVar10 + 8;
          uVar8 = uVar8 - 8;
        } while (uVar8 != 0);
      }
      if (uStack_84 != 0) {
        uVar8 = 0;
        do {
          iVar6 = (int)pcVar10[uVar8] + iVar6 * 0x21;
          uVar8 = uVar8 + 1;
        } while (uStack_84 != uVar8);
      }
    }
    *piStack_2c = iVar6;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250066c) &&
       (func_0x41da7c6a(&DAT_4250066c), _DAT_4250066c == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 4;
      _DAT_424fdd80 = func_0x41b89800(0xc28f4f37,0x4f152ef8,0);
      func_0x41da7ce4(&DAT_4250066c);
    }
    *(undefined4 *)(pcStack_60 + 0x4c) = *(undefined4 *)(_DAT_424fdd80 + (int)piStack_54);
    in_ECX = pcStack_60;
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return in_ECX;
}


