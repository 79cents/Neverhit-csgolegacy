SEED 414b99e0 function=FUN_414b99e0 size=1815

/* WARNING: Instruction at (ram,0x414b9ca3) overlaps instruction at (ram,0x414b9c9f)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_414b99e0(void)

{
  char *pcVar1;
  byte *pbVar2;
  short sVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int extraout_ECX;
  uint extraout_ECX_00;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  int *unaff_FS_OFFSET;
  bool bVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined6 uVar20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  
  piVar11 = (int *)((int)register0x00000010 + -4);
  piStack_14 = (int *)0x414b99f0;
  func_0x41da7e70();
  piStack_14 = (int *)0xffffffff;
  piStack_18 = (int *)0x414c4b00;
  piStack_1c = (int *)*unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&piStack_1c;
  iVar12 = *(int *)(extraout_ECX + 0x1158);
  puVar10 = (uint *)(iVar12 + -0xf1a0);
  piStack_14 = *(int **)(iVar12 + -0xf188);
  if (0 < (int)piStack_14) {
    piStack_18 = (int *)0x414b9cd4;
    uVar20 = (**(code **)(iRam2cf551dc + 0xc))();
    uVar8 = (ushort)((uint6)uVar20 >> 0x20);
    bVar13 = (int *)uVar20 == (int *)0x0;
    piVar6 = (int *)uVar20;
    uVar7 = extraout_ECX_00;
    piVar4 = (int *)((int)register0x00000010 + -4);
    while (piVar11 = piVar4, puVar10 = (uint *)piVar11[-8], !bVar13) {
      if (*piVar6 != 0) {
        piStack_14 = (int *)0x414b9d1e;
        cVar5 = (**(code **)(*piVar6 + 0x278))();
        if (cVar5 == '\0') break;
        piStack_14 = (int *)0x414b9d31;
        uVar19 = (**(code **)(piVar6[2] + 0x28))();
        iVar9 = (int)((ulonglong)uVar19 >> 0x20);
        if (((int)uVar19 < 1) || (*(int *)(_DAT_4223ca04 + 0x18) < (int)uVar19)) {
          LOCK();
          pcVar1 = (char *)(iVar9 + -0x30);
          cVar5 = *pcVar1;
          *pcVar1 = (char)uVar19;
          UNLOCK();
          pbVar2 = (byte *)(iVar9 + 0x79);
          *pbVar2 = *pbVar2 | (byte)((ulonglong)uVar19 >> 0x20);
          pcVar1 = (char *)(iVar12 + 1);
          piVar6 = (int *)((int)piVar6 + 1);
          iVar12 = iVar12 + 2;
          if (cVar5 == *pcVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        else {
          *(undefined1 (*) [16])(piVar11 + -0x612) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(piVar11 + -0x616) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(piVar11 + -0x61a) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(piVar11 + -0x61e) = (undefined1  [16])0x0;
          *(undefined1 (*) [16])(piVar11 + -0x622) = (undefined1  [16])0x0;
        }
        piStack_18 = (int *)0x414b9d9f;
        piStack_14 = piVar6;
        func_0x413f8ab0();
        piStack_18 = (int *)0x1;
        piStack_1c = *(int **)(iVar12 + -0xf0dc);
        func_0x413fa900(piVar6,*(undefined4 *)(iVar12 + -0xf0d8));
        if ((*(char *)(_DAT_424f639c +
                      (0x2820d - (uint)(*(char *)(_DAT_424f639c + 0x2820e) == '\0'))) != '\0') &&
           (*(char *)(*(int *)(_DAT_424f639c + 0x281c8) +
                     (0x185 - (uint)(*(char *)(*(int *)(_DAT_424f639c + 0x281c8) + 0x186) == '\0')))
            != '\0')) {
          fVar15 = *(float *)(iVar12 + -0xf18c) - *(float *)(iVar12 + -0xf198);
          fVar16 = (float)*(undefined8 *)(iVar12 + -0xf194) -
                   (float)*(undefined8 *)(iVar12 + -0xf1a0);
          fVar17 = (float)((ulonglong)*(undefined8 *)(iVar12 + -0xf194) >> 0x20) -
                   (float)((ulonglong)*(undefined8 *)(iVar12 + -0xf1a0) >> 0x20);
          fVar18 = _DAT_4205a554 /
                   (SQRT(fVar17 * fVar17 + fVar15 * fVar15 + fVar16 * fVar16) + _DAT_4205a5cc);
          *(ulonglong *)(piVar11 + -0xb) = CONCAT44(fVar18 * fVar17,fVar18 * fVar16);
          piVar11[-9] = (int)(fVar15 * fVar18);
          func_0x414bb250(piVar11 + -0xb,piVar6);
        }
        func_0x413f4d70(piVar6);
        goto LAB_414ba0af;
      }
      uVar7 = uVar7 ^ *puVar10;
      if (uVar7 == 0) {
        return (int *)0x0;
      }
      out(uVar8,0);
      sVar3 = (uVar8 & 3) - ((ushort)uVar7 & 3);
      uRam00000000 = uRam00000000 ^ 7;
      if (CONCAT22((short)(uVar7 >> 0x10),(ushort)uVar7 + (ushort)(0 < sVar3) * sVar3) != 1) {
        return (int *)CONCAT31((int3)((uint)piVar11 >> 8),(char)piVar11 + '?');
      }
      iVar12 = 0x7a07fdda;
      iVar9 = *piVar6;
      uVar7 = 0;
      bVar13 = true;
      piVar6 = piVar11;
      piVar4 = (int *)0x0;
      if (iVar9 != iRam7a07fdd6) {
        return piVar11;
      }
    }
  }
  iVar12 = *_DAT_424afd68;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250101c) {
    piStack_14 = (int *)&DAT_4250101c;
    piStack_18 = (int *)0x414ba0cf;
    func_0x41da7c6a();
    if (_DAT_4250101c == -1) {
      piVar11[-0xd] = iVar12;
      piVar11[-8] = (int)puVar10;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        piStack_14 = (int *)&DAT_424b1c50;
        piStack_18 = (int *)0x414ba16a;
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          piStack_14 = (int *)0x412e8b30;
          piStack_18 = (int *)0x414ba19e;
          func_0x41da7e9b();
          piStack_14 = (int *)&DAT_424b1c50;
          piStack_18 = (int *)0x414ba1ab;
          func_0x41da7ce4();
        }
      }
      piVar11[-4] = 0;
      piStack_14 = (int *)0x0;
      piStack_18 = (int *)0xcb5c2b0d;
      piStack_1c = (int *)0x801ee124;
      uVar20 = func_0x41b89800();
      _DAT_42501054 = (int)uVar20;
      if (_DAT_42501054 - 0x12001U < 0xfffedeff) {
        out((short)((uint6)uVar20 >> 0x20),0x71f16a47);
        _DAT_42501054 =
             CONCAT31(0x6a,((byte)(_DAT_42501054 - 0x12001U) < (byte)((uint6)uVar20 >> 0x20)) + '@')
        ;
        piStack_1c = piVar11;
      }
      func_0x41da7ce4(&DAT_4250101c);
      iVar12 = piVar11[-0xd];
    }
  }
  iVar9 = _DAT_42501054;
  piVar11[-0x622] = 0x20;
  piVar11[-4] = -1;
  piVar11[-0x622] = 0x28f3c6c8;
  piStack_14 = (int *)0x414b9fa1;
  fVar14 = (float10)(**(code **)(*(int *)piVar11[-0x622] + 0x30))();
  piVar11[-0xe] = (int)(float)fVar14;
  fVar15 = (float)piVar11[-0xe];
  fVar16 = *(float *)(iVar12 + 8 + iVar9);
  uVar19 = *(undefined8 *)(iVar12 + iVar9);
  piVar11[-0xffffffff00000622] = 0;
  piVar11[-0xffffffff00000621] = 0;
  piVar11[-0x620] = 0;
  fVar17 = *(float *)(_DAT_424b03cc + 0x14);
  *(ulonglong *)(piVar11 + -0xb) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(_DAT_424b03cc + 0xc) >> 0x20) +
                fVar15 * (float)((ulonglong)uVar19 >> 0x20),
                (float)*(undefined8 *)(_DAT_424b03cc + 0xc) + fVar15 * (float)uVar19);
  piVar11[-9] = (int)(fVar16 * fVar15 + fVar17);
  piStack_14 = piVar11 + -0x622;
  piStack_1c = (int *)0x414b9ffd;
  piStack_18 = piVar11 + -0xb;
  func_0x41575380();
  if ((*(char *)(_DAT_424f639c + (0x2820d - (uint)(*(char *)(_DAT_424f639c + 0x2820e) == '\0'))) !=
       '\0') &&
     (*(char *)(*(int *)(_DAT_424f639c + 0x281c8) +
               (0x185 - (uint)(*(char *)(*(int *)(_DAT_424f639c + 0x281c8) + 0x186) == '\0'))) !=
      '\0')) {
    fVar16 = (float)*(undefined8 *)(piVar11 + -0x621);
    fVar15 = (float)((ulonglong)*(undefined8 *)(piVar11 + -0x621) >> 0x20);
    fVar15 = _DAT_4205a554 /
             (SQRT(fVar15 * fVar15 +
                   (float)piVar11[-0x622] * (float)piVar11[-0x622] + fVar16 * fVar16) +
             _DAT_4205a5cc);
    piVar11[-9] = piVar11[-0x620];
    *(ulonglong *)(piVar11 + -0xb) =
         CONCAT44(fVar15 * (float)((ulonglong)*(undefined8 *)(piVar11 + -0x622) >> 0x20),
                  fVar15 * (float)*(undefined8 *)(piVar11 + -0x622));
    piVar11[-9] = (int)(fVar15 * (float)piVar11[-9]);
    piStack_14 = (int *)0x0;
    piStack_1c = (int *)0x414ba0ac;
    piStack_18 = piVar11 + -0xb;
    func_0x414bb250();
  }
LAB_414ba0af:
  piVar11 = (int *)piVar11[-6];
  *unaff_FS_OFFSET = (int)piVar11;
  return piVar11;
}


