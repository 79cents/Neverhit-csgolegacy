SEED 420338d0 function=FUN_420338d0 size=700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_420338d0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  undefined4 in_EDX;
  undefined2 extraout_var;
  int iVar5;
  bool bVar6;
  ushort in_FPUControlWord;
  ushort in_FPUStatusWord;
  unkbyte10 extraout_ST0;
  float10 fVar7;
  undefined4 uStack_4;
  
  bVar6 = _DAT_42528b28 == 0;
  if ((!bVar6) && (bVar6 = false, (MXCSR & 0x7f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f))
  {
    uVar1 = ((ushort)((uint)param_2 >> 0x10) & 0x7fff) + 0xcfd0;
    bVar6 = uVar1 == 0x10c5;
    if (uVar1 < 0x10c6) {
      iVar5 = ((int)ROUND(_DAT_4216ab90 * (double)CONCAT44(param_2,param_1)) + 0x1c7600U & 0x3f) *
              0x20;
      return CONCAT44(iVar5,iVar5 + 0x4216ef80);
    }
    if ((short)uVar1 < 0x10c6) {
      if (uVar1 >> 4 == 0xcfd) {
        return CONCAT44(in_EDX,0xcfd);
      }
      return CONCAT44(in_EDX,(uint)(uVar1 >> 4));
    }
  }
  uVar2 = func_0x420509b5();
  uStack_4 = CONCAT22(extraout_var,in_FPUControlWord);
  if (!bVar6) {
    fVar7 = (float10)fsin(extraout_ST0);
    uVar3 = CONCAT22((short)(uVar2 >> 0x10),in_FPUStatusWord);
    if ((in_FPUStatusWord & 0x400) != 0) {
      do {
        fVar7 = fVar7 - ROUND(fVar7 / _DAT_4216bfca) * _DAT_4216bfca;
        uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),in_FPUStatusWord);
      } while ((in_FPUStatusWord & 0x400) != 0);
      fsin(fVar7);
    }
    if (_DAT_42528b58 == 0) {
      uVar4 = (undefined2)((uint)uVar3 >> 0x10);
      uVar2 = CONCAT22(uVar4,in_FPUControlWord);
      if (((in_FPUControlWord == 0x27f) ||
          (uVar2 = CONCAT22(uVar4,in_FPUControlWord) & 0xffff0020, (in_FPUControlWord & 0x20) == 0))
         || (uVar2 = CONCAT22((short)(uVar2 >> 0x10),in_FPUStatusWord) & 0xffff0020,
            (in_FPUStatusWord & 0x20) == 0)) {
        return CONCAT44(uStack_4,uVar2);
      }
      uVar3 = func_0x42050927();
      return CONCAT44(uStack_4,uVar3);
    }
LAB_42050a0e:
    return CONCAT44(uStack_4,uVar3);
  }
  if (((uVar2 & 0xfffff) == 0) && (param_1 == 0)) {
    uVar3 = 1;
    if (_DAT_42528b58 != 0) goto LAB_42050a0e;
    uVar2 = func_0x42050927();
  }
  return CONCAT44(uStack_4,uVar2);
}


