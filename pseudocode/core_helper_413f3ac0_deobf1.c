SEED 413f3ac0 function=FUN_413f3ac0 size=2642

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_413f3ac0(float param_1,char param_2)

{
  char *pcVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  char cVar8;
  undefined1 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 *in_ECX;
  int extraout_ECX;
  int *piVar14;
  int **ppiVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *unaff_FS_OFFSET;
  undefined8 uVar19;
  undefined6 uVar20;
  undefined4 *puStack_ae22;
  int *apiStack_130 [2];
  undefined8 uStack_128;
  int aiStack_120 [3];
  undefined8 *puStack_114;
  int *piStack_e4;
  undefined4 uStack_60;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  piVar14 = aiStack_20 + 7;
  puStack_24 = (undefined1 *)aiStack_120;
  piVar17 = aiStack_120;
  piVar18 = aiStack_120;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x413f9dc0;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  uStack_128 = CONCAT44(0x413f3b11,(undefined4)uStack_128);
  cVar8 = func_0x41b8ad90();
  uVar13 = uStack_2c;
  piVar16 = aiStack_120;
  if ((cVar8 != '\0') || (piVar16 = aiStack_120, *(int *)((int)in_ECX + 0xb4) == 0x7fffffff))
  goto LAB_413f3b21;
  uStack_2c = uStack_2c & 0xffffff00;
  uStack_128 = CONCAT44(uVar13,uStack_30) & 0xffffff00ffffffff;
  apiStack_130[1] = (int *)0x413f3b55;
  cVar8 = func_0x413ffe80();
  piVar16 = aiStack_120;
  if ((cVar8 != '\0') || (piVar16 = aiStack_120, *(int *)((int)in_ECX + 0xb4) != -1))
  goto LAB_413f3b21;
  apiStack_130[1] = *(int **)((int)in_ECX + 0x3c);
  uStack_60 = 0x2cf551dc;
  puStack_114 = in_ECX;
  piVar10 = (int *)(**(code **)(iRam2cf551dc + 0xc))();
  piVar7 = apiStack_130[1];
  piVar16 = aiStack_120;
  if (piVar10 == (int *)0x0) goto LAB_413f3b21;
  if (*piVar10 == 0) {
    apiStack_130[1] = (int *)0x413f3e2c;
    uVar19 = func_0xc0207865();
    puVar9 = (undefined1 *)uVar19;
    ppiVar15 = apiStack_130 + 1;
    cVar8 = '\x0f';
    do {
      piVar14 = piVar14 + -1;
      ppiVar15 = ppiVar15 + -1;
      *ppiVar15 = (int *)*piVar14;
      cVar8 = cVar8 + -1;
    } while ('\0' < cVar8);
    piVar17 = piVar7 + 1;
    *piVar10 = *piVar7;
    piVar14 = (int *)((int)((ulonglong)uVar19 >> 0x20) + 0xc8c0d1b);
    apiStack_130[1] = aiStack_20 + 7;
    if (extraout_ECX + (int)puStack_114 == 1 || piVar10 + 1 != (int *)*piVar14) {
      if ((int)(piVar10 + 1) < *piVar14) {
        apiStack_130[1] = aiStack_20 + 7;
                    /* WARNING: Could not recover jumptable at 0x413f3ddb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar9 = (undefined1 *)(*(code *)((uint)puVar9 & 0x572c0a1))();
        return puVar9;
      }
      return puVar9;
    }
LAB_413f3eab:
    piVar17[0xe] = *(int *)(puVar9 + 0x20);
    iVar11 = func_0x414f2d80();
    param_1 = (float)iVar11 * (float)piVar17[0xe];
    piVar18 = piVar17;
  }
  else {
    cVar8 = (**(code **)(*piVar10 + 0x278))();
    piVar16 = aiStack_120;
    if (cVar8 == '\0') goto LAB_413f3b21;
    piStack_e4 = piVar10;
    uVar20 = (**(code **)(piVar10[2] + 0x28))();
    if (((int)uVar20 < 1) || (*(int *)(_DAT_4223ca04 + 0x18) < (int)uVar20)) {
      out(*puStack_ae22,(short)((uint6)uVar20 >> 0x20) + 1);
      pcVar1 = (char *)((int)puStack_114 +
                       CONCAT31((int3)((uint6)uVar20 >> 8),(char)uVar20 + -0x4d) * 2 + -0x11);
      *pcVar1 = *pcVar1 + -0x2a;
      return (undefined1 *)(aiStack_20 + 7);
    }
    if (param_2 == '\0') {
      puVar9 = _DAT_4223ca04;
      goto LAB_413f3eab;
    }
  }
  piVar18[0x2e] = (int)param_1;
  *(undefined1 *)(piVar18 + 0x2f) = 1;
  iVar11 = piVar18[0xf];
  func_0x41b65ac0(iVar11,(int)*(undefined8 *)(piVar18 + 0x2e),
                  (int)((ulonglong)*(undefined8 *)(piVar18 + 0x2e) >> 0x20));
  iVar12 = func_0x41343b20(*(undefined4 *)((int)puStack_114 + 0x3c));
  if ((iVar12 != 0) && (*(int *)(iVar12 + 0xb0) != 0)) {
    iVar2 = *(int *)(*(int *)(iVar12 + 0xa4) +
                    (*(int *)(iVar12 + 0xa8) - 1U & *(uint *)(iVar12 + 0xac)) * 4);
    *(byte *)(piVar18 + 0x30) = *(byte *)(iVar2 + 0x38) & 1;
    piVar18[0x32] = *(int *)(iVar2 + 0x94);
    *(ulonglong *)(piVar18 + 0x33) =
         CONCAT44((int)*(undefined8 *)(iVar12 + 0xb4),
                  (int)((ulonglong)*(undefined8 *)(iVar12 + 0xb4) >> 0x20));
    piVar18[0x3a] = *(int *)(iVar2 + 0x2c);
    piVar18[0x39] = *(int *)(iVar2 + 0x28);
  }
  iVar2 = *(int *)((int)puStack_114 + 4);
  iVar4 = *(int *)(puStack_114 + 1);
  iVar12 = *(int *)(puStack_114 + 7);
  piVar18[0x35] = (int)*puStack_114;
  piVar18[0x36] = iVar2;
  piVar18[0x37] = iVar4;
  piVar18[0x38] = iVar12;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03a8) &&
     (func_0x41da7c6a(&DAT_424b03a8), _DAT_424b03a8 == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    piVar18[0x42] = 0;
    iVar11 = func_0x41b89800(0xbf9a8bcf,0xb8bc46d7,0);
    if (iVar11 - 0x12001U < 0xfffedeff) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    _DAT_424f4ae8 = iVar11 + 8;
    func_0x41da7ce4(&DAT_424b03a8);
    iVar11 = piVar18[0xf];
  }
  if (_DAT_424f4ae8 == 0) {
    piVar18[5] = 0x7e88b12;
    piVar18[4] = 0x19478b7c;
    piVar18[0x25] = piVar18[5];
    piVar18[0x24] = piVar18[4];
    piVar18[5] = -0x28d56f00;
    piVar18[4] = 0x6b13e33f;
    piVar18[0x27] = piVar18[5];
    piVar18[0x26] = piVar18[4];
    piVar18[5] = 0x54d79895;
    piVar18[4] = -0x5c6efdfb;
    piVar18[0x29] = piVar18[5];
    piVar18[0x28] = piVar18[4];
    piVar18[5] = -0xe65235c;
    piVar18[4] = -0xf9f0c28;
    piVar18[0x2b] = piVar18[5];
    piVar18[0x2a] = piVar18[4];
    piVar18[5] = 0x7380ec7b;
    piVar18[4] = 0x552fd411;
    piVar18[5] = piVar18[5];
    piVar18[4] = piVar18[4];
    piVar18[0x1d] = -0x41b2078e;
    piVar18[0x1c] = 0x24748d56;
    piVar18[7] = piVar18[0x1d];
    piVar18[6] = piVar18[0x1c];
    piVar18[0x1d] = 0x54d79895;
    piVar18[0x1c] = -0x5c6efd95;
    piVar18[9] = piVar18[0x1d];
    piVar18[8] = piVar18[0x1c];
    piVar18[0x1d] = -0xe65235c;
    piVar18[0x1c] = -0xf9f0c28;
    piVar18[0xb] = piVar18[0x1d];
    piVar18[10] = piVar18[0x1c];
    piVar17 = piVar18 + 4;
    piVar18[0x1c] = (int)piVar17;
    piVar18[0x1d] = 0;
    puVar3 = (uint *)piVar18[0x1c];
    uVar13 = puVar3[1];
    uVar5 = puVar3[2];
    uVar6 = puVar3[3];
    piVar18[0x24] = piVar18[0x24] ^ *puVar3;
    piVar18[0x25] = piVar18[0x25] ^ uVar13;
    piVar18[0x26] = piVar18[0x26] ^ uVar5;
    piVar18[0x27] = piVar18[0x27] ^ uVar6;
    uVar13 = puVar3[5];
    uVar5 = puVar3[6];
    uVar6 = puVar3[7];
    piVar18[0x28] = piVar18[0x28] ^ puVar3[4];
    piVar18[0x29] = piVar18[0x29] ^ uVar13;
    piVar18[0x2a] = piVar18[0x2a] ^ uVar5;
    piVar18[0x2b] = piVar18[0x2b] ^ uVar6;
    piVar18[5] = 0x32e59f1a;
    piVar18[4] = 0x17708055;
    piVar18[0x1d] = piVar18[5];
    piVar18[0x1c] = piVar18[4];
    piVar18[5] = -0x26dc6efa;
    piVar18[4] = 0x4519e438;
    piVar18[0x1f] = piVar18[5];
    piVar18[0x1e] = piVar18[4];
    piVar18[5] = 0x54d79895;
    piVar18[4] = -0x5c6efd95;
    piVar18[0x21] = piVar18[5];
    piVar18[0x20] = piVar18[4];
    piVar18[5] = -0xe65235c;
    piVar18[4] = -0xf9f0c28;
    piVar18[0x23] = piVar18[5];
    piVar18[0x22] = piVar18[4];
    piVar18[5] = 0x7380ec7b;
    piVar18[4] = 0x552fd411;
    piVar18[5] = piVar18[5];
    piVar18[4] = piVar18[4];
    piVar18[0x11] = -0x41b2078e;
    piVar18[0x10] = 0x24748d56;
    piVar18[7] = piVar18[0x11];
    piVar18[6] = piVar18[0x10];
    piVar18[0x11] = 0x54d79895;
    piVar18[0x10] = -0x5c6efd95;
    piVar18[9] = piVar18[0x11];
    piVar18[8] = piVar18[0x10];
    piVar18[0x11] = -0xe65235c;
    piVar18[0x10] = -0xf9f0c28;
    piVar18[0xb] = piVar18[0x11];
    piVar18[10] = piVar18[0x10];
    piVar18[0x10] = (int)piVar17;
    piVar18[0x11] = 0;
    puVar3 = (uint *)piVar18[0x10];
    uVar13 = puVar3[1];
    uVar5 = puVar3[2];
    uVar6 = puVar3[3];
    piVar18[0x1c] = piVar18[0x1c] ^ *puVar3;
    piVar18[0x1d] = piVar18[0x1d] ^ uVar13;
    piVar18[0x1e] = piVar18[0x1e] ^ uVar5;
    piVar18[0x1f] = piVar18[0x1f] ^ uVar6;
    uVar13 = puVar3[5];
    uVar5 = puVar3[6];
    uVar6 = puVar3[7];
    piVar18[0x20] = piVar18[0x20] ^ puVar3[4];
    piVar18[0x21] = piVar18[0x21] ^ uVar13;
    piVar18[0x22] = piVar18[0x22] ^ uVar5;
    piVar18[0x23] = piVar18[0x23] ^ uVar6;
    piVar18[5] = 0x1ae4990f;
    piVar18[4] = 0x65f8b7c;
    piVar18[0x11] = piVar18[5];
    piVar18[0x10] = piVar18[4];
    piVar18[5] = -0x41b2078e;
    piVar18[4] = 0x5610c539;
    piVar18[0x13] = piVar18[5];
    piVar18[0x12] = piVar18[4];
    piVar18[5] = 0x7380ec7b;
    piVar18[4] = 0x552fd411;
    piVar18[5] = piVar18[5];
    piVar18[4] = piVar18[4];
    piVar18[0x19] = -0x41b2078e;
    piVar18[0x18] = 0x24748d56;
    piVar18[7] = piVar18[0x19];
    piVar18[6] = piVar18[0x18];
    piVar18[0x18] = (int)piVar17;
    piVar18[0x19] = 0;
    puVar3 = (uint *)piVar18[0x18];
    uVar13 = puVar3[1];
    uVar5 = puVar3[2];
    uVar6 = puVar3[3];
    piVar18[0x10] = piVar18[0x10] ^ *puVar3;
    piVar18[0x11] = piVar18[0x11] ^ uVar13;
    piVar18[0x12] = piVar18[0x12] ^ uVar5;
    piVar18[0x13] = piVar18[0x13] ^ uVar6;
    piVar18[5] = 0xa5cc08;
    piVar18[4] = 0x700fa734;
    piVar18[0x19] = piVar18[5];
    piVar18[0x18] = piVar18[4];
    piVar18[5] = -0x41b20dbe;
    piVar18[4] = 0x407e476;
    piVar18[0x1b] = piVar18[5];
    piVar18[0x1a] = piVar18[4];
    piVar18[5] = 0x7380ec7b;
    piVar18[4] = 0x552fd411;
    piVar18[5] = piVar18[5];
    piVar18[4] = piVar18[4];
    piVar18[0x17] = -0x41b2078e;
    piVar18[0x16] = 0x24748d56;
    piVar18[7] = piVar18[0x17];
    piVar18[6] = piVar18[0x16];
    piVar18[0x16] = (int)piVar17;
    piVar18[0x17] = 0;
    puVar3 = (uint *)piVar18[0x16];
    uVar13 = puVar3[1];
    uVar5 = puVar3[2];
    uVar6 = puVar3[3];
    piVar18[0x18] = piVar18[0x18] ^ *puVar3;
    piVar18[0x19] = piVar18[0x19] ^ uVar13;
    piVar18[0x1a] = piVar18[0x1a] ^ uVar5;
    piVar18[0x1b] = piVar18[0x1b] ^ uVar6;
    piVar18[0x42] = -1;
    iVar11 = piVar18[0xf];
    func_0x41bc0660(piVar18 + 0x18,piVar18 + 0x10,piVar18 + 0x1c,piVar18 + 0x24);
  }
  iVar12 = 0x1800;
  if ((*(int **)(_DAT_424f4ae8 + iVar11) != (int *)0x0) &&
     (iVar11 = **(int **)(_DAT_424f4ae8 + iVar11), iVar11 != 0)) {
    iVar11 = *(int *)(iVar11 + 0x9c);
    iVar12 = 0x80;
    if (iVar11 < 0x80) {
      iVar12 = iVar11;
    }
    iVar12 = iVar12 * 0x30;
    piVar18[0x42] = -1;
  }
  piVar18[0xe] = iVar12;
  iVar11 = piVar18[3];
  func_0x4200c9a0(iVar11 + 0x78c0,piVar18[3] + 0xc0,iVar12);
  piVar18[0x42] = -1;
  iVar12 = piVar18[3];
  func_0x41b6d170(iVar11 + 0x78c0,0x7ff00,piVar18 + 0x30);
  uVar13 = *(uint *)(iVar12 + 0xb0);
  if ((uVar13 & 0x20) != 0) {
    iVar11 = piVar18[3];
    func_0x4200c9a0(iVar11 + 0x90c0,piVar18[3] + 0x18c0,piVar18[0xe]);
    func_0x41b6d170(iVar11 + 0x90c0,0x7ff00,piVar18 + 0x30);
    iVar11 = piVar18[3];
    func_0x4200c9a0(iVar11 + 0xa8c0,piVar18[3] + 0x30c0,piVar18[0xe]);
    iVar12 = piVar18[3];
    func_0x41b6d170(iVar11 + 0xa8c0,0x7ff00,piVar18 + 0x30);
    uVar13 = *(uint *)(iVar12 + 0xb0);
    if ((char)uVar13 < '\0') {
      iVar11 = piVar18[3];
      func_0x4200c9a0(iVar11 + 0xc0c0,piVar18[3] + 0x48c0,piVar18[0xe]);
      iVar12 = piVar18[3];
      func_0x41b6d170(iVar11 + 0xc0c0,0x7ff00,piVar18 + 0x30);
      uVar13 = *(uint *)(iVar12 + 0xb0);
    }
  }
  if ((uVar13 & 0x40) != 0) {
    iVar11 = piVar18[3];
    func_0x4200c9a0(iVar11 + 0xd8c0,piVar18[3] + 0x60c0,piVar18[0xe]);
    iVar12 = piVar18[3];
    func_0x41b6d170(iVar11 + 0xd8c0,0x7ff00,piVar18 + 0x30);
  }
  *(undefined4 *)(iVar12 + 0xb4) = 0;
  piVar16 = piVar18;
LAB_413f3b21:
  puVar9 = (undefined1 *)piVar16[0x40];
  *unaff_FS_OFFSET = (int)puVar9;
  return puVar9;
}


