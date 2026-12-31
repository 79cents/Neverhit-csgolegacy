SEED 41b6ff10 function=FUN_41b6ff10 size=1505

/* WARNING: Instruction at (ram,0x41b703e6) overlaps instruction at (ram,0x41b703e4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_41b6ff10(void)

{
  byte *pbVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int *unaff_FS_OFFSET;
  byte in_AF;
  bool bVar12;
  byte in_TF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  float10 extraout_ST0;
  undefined8 uVar13;
  undefined4 uStackY_d4;
  undefined3 uStackY_d3;
  undefined1 uVar14;
  uint uVar15;
  undefined4 uStack_c0;
  undefined4 auStack_bc [14];
  int iStack_84;
  int *piStack_44;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&uStack_c0;
  puVar10 = &uStack_c0;
  puVar9 = &uStack_c0;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x41b6c660;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  piVar8 = (int *)(in_ECX + 8);
  cVar5 = (**(code **)(*(int *)(in_ECX + 8) + 0x24))();
  iVar6 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
  if (cVar5 == '\0') {
    iStack_84 = in_ECX;
    if ((iVar6 < _DAT_42507700) && (func_0x41da7c6a(&DAT_42507700), _DAT_42507700 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
code_r0x41b704af:
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_20[2] = 0;
      _DAT_425076a8 = func_0x41b89800(0x801ee124,0xdcbb42b2,0);
      func_0x41da7ce4(&DAT_42507700);
    }
    bVar12 = *(char *)(_DAT_425076a8 + iStack_84) == '\0';
    puVar9 = &uStack_c0;
  }
  else {
    if ((iVar6 < _DAT_42515ce0) && (func_0x41da7c6a(&DAT_42515ce0), _DAT_42515ce0 == -1)) {
      uStack_c0 = 0x2836c72b;
      _DAT_42515c80 = piRam2836c72b;
      func_0x41da7ce4(&DAT_42515ce0);
    }
    if ((_DAT_42515c80 == (int *)0x0) || (*_DAT_42515c80 == 0)) {
      bVar12 = false;
    }
    else {
      iStack_84 = *_DAT_42515c80;
      puVar9 = &uStack_c0;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250065c) &&
         (func_0x41da7c6a(&DAT_4250065c), puVar9 = &uStack_c0, _DAT_4250065c == -1)) {
        while( true ) {
          piStack_44 = piVar8;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_20[2] = 1;
          uVar15 = 0;
          uVar14 = 0x25;
          uVar13 = func_0x41b89800(0x3f0159f1,0x8e064704,0);
          uVar7 = (uint)((ulonglong)uVar13 >> 0x20);
          if (0xfffedefe < (int)uVar13 - 0x12001U) break;
          bVar12 = false;
          while( true ) {
            uVar7 = uVar7 + 1;
            pbVar1 = (byte *)(in_ECX + 0x7d648506);
            bVar2 = *pbVar1;
            *pbVar1 = bVar2 << 1 | bVar12;
            bVar12 = (bVar2 & 0x80) != 0;
            if (uVar7 == 0 || (bVar12 != (char)*pbVar1 < '\0') != (int)uVar7 < 0) break;
            uStack_c0 = 0xffffffb6;
            if (!bVar12) {
              if ((POPCOUNT(uVar7 & 0xff) & 1U) == 0) {
                *(char *)piVar8 = *(char *)piVar8 + (char)piVar8;
                *(char *)piVar8 = *(char *)piVar8 + (char)piVar8;
                goto code_r0x41b704af;
              }
              puVar10 = auStack_bc;
              uVar15 = CONCAT13(uVar14,uStackY_d3);
              uVar7 = uVar15 + 0x5d;
              uVar15 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(uVar15,-0x5d) * 0x800 |
                       (uint)(in_TF & 1) * 0x100 | (uint)((int)uVar7 < 0) * 0x80 |
                       (uint)(uVar7 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                       (uint)((POPCOUNT(uVar7 & 0xff) & 1U) == 0) * 4 | (uint)(uVar15 < 0xffffffa3)
                       | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                       (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
              *(longlong *)(in_ECX + 0x42) = (longlong)extraout_ST0;
              goto code_r0x41b70462;
            }
          }
        }
        _DAT_424fdd9c = (int)uVar13;
code_r0x41b70462:
        func_0x41da7ce4(&DAT_4250065c,uVar15);
        piVar8 = (int *)puVar10[0x1f];
        puVar9 = puVar10;
      }
      puVar9[0x2a] = 0xffffffff;
      if (_DAT_424fdd9c == 0) {
        puVar9[1] = 0xaa50ede4;
        *puVar9 = 0x5df0ac0a;
        puVar9[0x21] = puVar9[1];
        puVar9[0x20] = *puVar9;
        puVar9[1] = 0xca35df9d;
        *puVar9 = 0x8c365cd0;
        puVar9[0x23] = puVar9[1];
        puVar9[0x22] = *puVar9;
        puVar9[1] = 0xcf268488;
        *puVar9 = 0x1c92f367;
        puVar9[1] = puVar9[1];
        *puVar9 = *puVar9;
        puVar9[0x15] = 0xca35df9d;
        puVar9[0x14] = 0x8c365cd0;
        puVar9[3] = puVar9[0x15];
        puVar9[2] = puVar9[0x14];
        puVar9[0x14] = puVar9;
        puVar9[0x15] = 0;
        puVar3 = (uint *)puVar9[0x14];
        uVar7 = puVar3[1];
        uVar15 = puVar3[2];
        uVar4 = puVar3[3];
        puVar9[0x20] = puVar9[0x20] ^ *puVar3;
        puVar9[0x21] = puVar9[0x21] ^ uVar7;
        puVar9[0x22] = puVar9[0x22] ^ uVar15;
        puVar9[0x23] = puVar9[0x23] ^ uVar4;
        puVar9[1] = 0xaa5fe5e4;
        *puVar9 = 0x4ccda723;
        puVar9[0x15] = puVar9[1];
        puVar9[0x14] = *puVar9;
        puVar9[1] = 0xa947aaf2;
        *puVar9 = 0xff530ea2;
        puVar9[0x17] = puVar9[1];
        puVar9[0x16] = *puVar9;
        puVar9[1] = 0x796e6ae2;
        *puVar9 = 0xce73eadc;
        puVar9[0x19] = puVar9[1];
        puVar9[0x18] = *puVar9;
        puVar9[1] = 0xf61ceb27;
        *puVar9 = 0xc07ad082;
        puVar9[0x1b] = puVar9[1];
        puVar9[0x1a] = *puVar9;
        puVar9[1] = 0xcf268488;
        *puVar9 = 0x1c92f367;
        puVar9[1] = puVar9[1];
        *puVar9 = *puVar9;
        puVar9[9] = 0xca35df9d;
        puVar9[8] = 0x8c365cd0;
        puVar9[3] = puVar9[9];
        puVar9[2] = puVar9[8];
        puVar9[9] = 0x796e6ae2;
        puVar9[8] = 0xce73eab9;
        puVar9[5] = puVar9[9];
        puVar9[4] = puVar9[8];
        puVar9[9] = 0xf61ceb27;
        puVar9[8] = 0xc07ad082;
        puVar9[7] = puVar9[9];
        puVar9[6] = puVar9[8];
        puVar9[8] = puVar9;
        puVar9[9] = 0;
        puVar3 = (uint *)puVar9[8];
        uVar7 = puVar3[1];
        uVar15 = puVar3[2];
        uVar4 = puVar3[3];
        puVar9[0x14] = puVar9[0x14] ^ *puVar3;
        puVar9[0x15] = puVar9[0x15] ^ uVar7;
        puVar9[0x16] = puVar9[0x16] ^ uVar15;
        puVar9[0x17] = puVar9[0x17] ^ uVar4;
        uVar7 = puVar3[5];
        uVar15 = puVar3[6];
        uVar4 = puVar3[7];
        puVar9[0x18] = puVar9[0x18] ^ puVar3[4];
        puVar9[0x19] = puVar9[0x19] ^ uVar7;
        puVar9[0x1a] = puVar9[0x1a] ^ uVar15;
        puVar9[0x1b] = puVar9[0x1b] ^ uVar4;
        puVar9[1] = 0xaa50ede4;
        *puVar9 = 0x5df0ac0a;
        puVar9[9] = puVar9[1];
        puVar9[8] = *puVar9;
        puVar9[1] = 0xca35df9d;
        *puVar9 = 0x8c365cd0;
        puVar9[0xb] = puVar9[1];
        puVar9[10] = *puVar9;
        puVar9[1] = 0xcf268488;
        *puVar9 = 0x1c92f367;
        puVar9[1] = puVar9[1];
        *puVar9 = *puVar9;
        puVar9[0x11] = 0xca35df9d;
        puVar9[0x10] = 0x8c365cd0;
        puVar9[3] = puVar9[0x11];
        puVar9[2] = puVar9[0x10];
        puVar9[0x10] = puVar9;
        puVar9[0x11] = 0;
        puVar3 = (uint *)puVar9[0x10];
        uVar7 = puVar3[1];
        uVar15 = puVar3[2];
        uVar4 = puVar3[3];
        puVar9[8] = puVar9[8] ^ *puVar3;
        puVar9[9] = puVar9[9] ^ uVar7;
        puVar9[10] = puVar9[10] ^ uVar15;
        puVar9[0xb] = puVar9[0xb] ^ uVar4;
        puVar9[1] = 0xbc03a4fb;
        *puVar9 = 0x39b28042;
        puVar9[0x11] = puVar9[1];
        puVar9[0x10] = *puVar9;
        puVar9[1] = 0xca35d5ad;
        *puVar9 = 0xac4535f0;
        puVar9[0x13] = puVar9[1];
        puVar9[0x12] = *puVar9;
        puVar9[1] = 0xcf268488;
        *puVar9 = 0x1c92f367;
        puVar9[1] = puVar9[1];
        *puVar9 = *puVar9;
        puVar9[0xd] = 0xca35df9d;
        puVar9[0xc] = 0x8c365cd0;
        puVar9[3] = puVar9[0xd];
        puVar9[2] = puVar9[0xc];
        puVar9[0xc] = puVar9;
        puVar9[0xd] = 0;
        puVar3 = (uint *)puVar9[0xc];
        uVar7 = puVar3[1];
        uVar15 = puVar3[2];
        uVar4 = puVar3[3];
        puVar9[0x10] = puVar9[0x10] ^ *puVar3;
        puVar9[0x11] = puVar9[0x11] ^ uVar7;
        puVar9[0x12] = puVar9[0x12] ^ uVar15;
        puVar9[0x13] = puVar9[0x13] ^ uVar4;
        func_0x41bc0660(puVar9 + 0x10,puVar9 + 8,puVar9 + 0x14,puVar9 + 0x20);
      }
      iVar11 = _DAT_424fdd9c + puVar9[0xf];
      iVar6 = (**(code **)(*piVar8 + 0x28))();
      bVar12 = *(char *)(iVar6 + iVar11) != '\0';
    }
  }
  *unaff_FS_OFFSET = puVar9[0x28];
  return bVar12;
}


