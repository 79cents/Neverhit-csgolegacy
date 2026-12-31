SEED 4148c480 function=FUN_4148c480 size=579

/* WARNING: Instruction at (ram,0x4148c685) overlaps instruction at (ram,0x4148c683)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_4148c480(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int unaff_EDI;
  int *unaff_FS_OFFSET;
  int aiStack_1c [3];
  
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x4148e8d0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  iVar6 = *_DAT_424afd68;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03bc) &&
     (func_0x41da7c6a(&DAT_424b03bc), _DAT_424b03bc == -1)) {
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      uRam424f4b08 = 0;
      goto code_r0x4148c6c9;
    }
    while( true ) {
      aiStack_1c[2] = 0;
      iVar7 = func_0x41b89800(0x801ee124,0x4828f445,0);
      uVar1 = iVar7 - 0x12001;
      if (0xfffedefe < uVar1) break;
      sVar4 = ((ushort)uVar1 & 3) - (_DAT_f77f150c & 3);
      _DAT_f77f150c = _DAT_f77f150c + (ushort)(0 < sVar4) * sVar4;
      uVar8 = CONCAT31((int3)((uint)iVar7 >> 8),DAT_9386ae0f);
      uVar3 = uVar8 + 0xd6c40605;
      pcVar9 = (char *)(uVar3 + (uVar1 < 0xfffedefe));
      iVar6 = unaff_EDI;
      if (iVar7 == 0x12002) {
        bRamffffffa3 = bRamffffffa3 << 2 |
                       (byte)(CONCAT11(0x293bf9fa < uVar8 ||
                                       CARRY4(uVar3,(uint)(uVar1 < 0xfffedefe)),bRamffffffa3) >> 7);
        goto code_r0x4148c68a;
      }
      *pcVar9 = *pcVar9 + (char)pcVar9;
      *pcVar9 = *pcVar9 + (char)pcVar9;
code_r0x4148c6c9:
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    _DAT_424b03d4 = iVar7;
code_r0x4148c68a:
    func_0x41da7ce4(&DAT_424b03bc);
  }
  iVar6 = *(int *)(_DAT_424b03d4 + iVar6);
  if ((((DAT_42500974 == '\0') || (DAT_424b1c9c != '\0')) || (_DAT_42500660 < 1)) ||
     (DAT_425009dc != '\0')) goto LAB_4148c5dc;
  aiStack_1c[2] = 0xffffffff;
  cVar5 = func_0x414f2240();
  iVar7 = _DAT_42500660;
  if (cVar5 == '\0') {
    if (*(char *)(_DAT_424f639c + (0xc7d - (uint)(*(char *)(_DAT_424f639c + 0xc7e) == '\0'))) !=
        '\0') goto LAB_4148c58e;
    if (_DAT_425057f4 < 1) goto LAB_4148c5dc;
    if (_DAT_425057f4 < _DAT_42500660) {
      iVar7 = _DAT_425057f4;
    }
  }
  else {
    if ((_DAT_425007f8 != *(int *)(_DAT_4223f428 + 0x4d2c)) &&
       (*(int *)(_DAT_4223f428 + 0x4d2c) <= _DAT_4223fe28)) goto LAB_4148c5dc;
LAB_4148c58e:
    if (_DAT_4250580c != 0) {
      iVar2 = *(int *)((_DAT_42505808 - 1U & 0xf) * 4 + 0x42505810);
      iVar10 = _DAT_42500660;
      if (0 < iVar2) {
        iVar10 = iVar2;
      }
      if (iVar2 < _DAT_42500660) {
        iVar7 = iVar10;
      }
    }
  }
  if (0 < iVar7) {
    iVar6 = func_0x414e20f0(iVar7 + *(int *)(_DAT_4223f428 + 0x4d30) + 1);
    iVar6 = iVar6 + param_1;
  }
LAB_4148c5dc:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return iVar6;
}


