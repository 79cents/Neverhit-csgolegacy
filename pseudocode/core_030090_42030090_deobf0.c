SEED 42030090 function=FUN_42030090 size=475

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_42030090(double param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort in_FPUControlWord;
  float10 fVar4;
  double dVar5;
  longlong lVar6;
  undefined4 uVar7;
  
  if ((_DAT_42528b28 != 0) && ((MXCSR & 0x7f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    uVar2 = (uint)((ulonglong)param_1 >> 0x20);
    uVar1 = uVar2 >> 0x14;
    lVar6 = CONCAT44(uRam421656a4,_DAT_421656a0 - (uVar2 >> 0x14 & _DAT_421656c0));
    if ((uVar1 & 0x800) == 0) {
      dVar5 = (double)(((ulonglong)param_1 >> lVar6) << lVar6);
      if (uVar1 < 0x3ff) {
        return (float10)(double)(-(ulonglong)(_DAT_421656b0 < param_1) & _DAT_42165690);
      }
      if (uVar1 < 0x433) {
        return (float10)(dVar5 + (double)(-(ulonglong)(dVar5 < param_1) & _DAT_42165690));
      }
    }
    else {
      if (uVar1 < 0xbff) {
        return (float10)_DAT_421656d0;
      }
      if (uVar1 < 0xc33) {
        return (float10)(double)(((ulonglong)param_1 >> lVar6) << lVar6);
      }
    }
    if (NAN(param_1)) {
      func_0x420454d7(&param_1,&param_1,&param_1,0x3ec);
    }
    return (float10)param_1;
  }
  uVar2 = func_0x42044935(0x1b3f,0xffff);
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = func_0x420447ef();
    if (((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 3)) {
      func_0x42044935(uVar2,0xffff);
LAB_42048abf:
      return (float10)param_1;
    }
    dVar5 = _DAT_42076800 + param_1;
    uVar7 = 8;
  }
  else {
    fVar4 = (float10)func_0x42051533(SUB84(param_1,0),(int)((ulonglong)param_1 >> 0x20));
    if (((float10)param_1 == fVar4) || ((uVar2 & 0x20) != 0)) {
      dVar5 = (double)fVar4;
      func_0x42044935(uVar2,0xffff);
      param_1 = dVar5;
      goto LAB_42048abf;
    }
    dVar5 = (double)fVar4;
    uVar7 = 0x10;
  }
  fVar4 = (float10)func_0x42027064(uVar7,0xc,param_1,dVar5,uVar2);
  return fVar4;
}


