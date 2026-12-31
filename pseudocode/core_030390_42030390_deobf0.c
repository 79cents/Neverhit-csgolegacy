SEED 42030390 function=FUN_42030390 size=670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_42030390(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  undefined4 in_EDX;
  undefined2 extraout_var;
  int iVar6;
  bool bVar7;
  ushort in_FPUControlWord;
  ushort in_FPUStatusWord;
  unkbyte10 extraout_ST0;
  float10 fVar8;
  undefined4 uStack_4;
  
  bVar7 = _DAT_42528b28 == 0;
  if ((!bVar7) && (bVar7 = false, (MXCSR & 0x7f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f))
  {
    uVar1 = (ushort)((uint)param_2 >> 0x10);
    uVar2 = (uVar1 & 0x7fff) + 0xcfd0;
    bVar7 = uVar2 == 0x10c5;
    if (uVar2 < 0x10c6) {
      iVar6 = ((int)ROUND(_DAT_4216a660 * (double)CONCAT44(param_2,param_1)) + 0x1c7610U & 0x3f) *
              0x20;
      return CONCAT44(iVar6,iVar6 + 0x4216ef80);
    }
    if ((short)uVar2 < 0x10c6) {
      return CONCAT44(in_EDX,(uint)(uVar1 & 0x7fff));
    }
  }
  uVar3 = func_0x420509b5();
  uStack_4 = CONCAT22(extraout_var,in_FPUControlWord);
  if (!bVar7) {
    fVar8 = (float10)fcos(extraout_ST0);
    uVar4 = CONCAT22((short)(uVar3 >> 0x10),in_FPUStatusWord);
    if ((in_FPUStatusWord & 0x400) != 0) {
      do {
        fVar8 = fVar8 - ROUND(fVar8 / _DAT_4216bfca) * _DAT_4216bfca;
        uVar4 = CONCAT22((short)((uint)uVar4 >> 0x10),in_FPUStatusWord);
      } while ((in_FPUStatusWord & 0x400) != 0);
      fcos(fVar8);
    }
    if (_DAT_42528b58 == 0) {
      uVar5 = (undefined2)((uint)uVar4 >> 0x10);
      uVar3 = CONCAT22(uVar5,in_FPUControlWord);
      if (((in_FPUControlWord == 0x27f) ||
          (uVar3 = CONCAT22(uVar5,in_FPUControlWord) & 0xffff0020, (in_FPUControlWord & 0x20) == 0))
         || (uVar3 = CONCAT22((short)(uVar3 >> 0x10),in_FPUStatusWord) & 0xffff0020,
            (in_FPUStatusWord & 0x20) == 0)) {
        return CONCAT44(uStack_4,uVar3);
      }
      uVar4 = func_0x42050927();
      return CONCAT44(uStack_4,uVar4);
    }
LAB_42050a0e:
    return CONCAT44(uStack_4,uVar4);
  }
  if (((uVar3 & 0xfffff) == 0) && (param_1 == 0)) {
    uVar4 = 1;
    if (_DAT_42528b58 != 0) goto LAB_42050a0e;
    uVar3 = func_0x42050927();
  }
  return CONCAT44(uStack_4,uVar3);
}


