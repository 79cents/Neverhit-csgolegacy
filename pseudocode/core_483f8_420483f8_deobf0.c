SEED 420483f8 function=FUN_420483f8 size=687

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_420483f8(double param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar2 = (double)((ulonglong)param_1 & _DAT_4216a450);
  dVar3 = (double)((ulonglong)param_1 & uRam4216a458);
  if (!NAN(dVar2) && !NAN(_DAT_4216a578)) {
    if (dVar2 < _DAT_4216a578) {
      if (_DAT_4216a568 <= dVar2) {
        if (dVar2 < _DAT_4216a560) {
          dVar2 = dVar2 * dVar2;
          dVar5 = dVar2 * dVar2;
          dVar3 = dVar3 * dVar3 * dVar3 * dVar3;
          return (float10)(param_1 -
                          ((((((((_DAT_4216a4e0 * dVar5 + _DAT_4216a4d0) * dVar5 + _DAT_4216a4c0) *
                                dVar5 + _DAT_4216a4b0) * dVar5 + _DAT_4216a4a0) * dVar5 +
                             _DAT_4216a490) * dVar5 + _DAT_4216a480) * dVar5 + _DAT_4216a470) *
                           dVar2 + ((((((dRam4216a4e8 * dVar3 + dRam4216a4d8) * dVar3 + dRam4216a4c8
                                       ) * dVar3 + dRam4216a4b8) * dVar3 + dRam4216a4a8) * dVar3 +
                                    dRam4216a498) * dVar3 + dRam4216a488) * dVar3 + dRam4216a478) *
                          param_1);
        }
        if (_DAT_4216a558 <= dVar2) {
          iVar1 = 0x300;
          dVar3 = _DAT_4216a540 / dVar2;
        }
        else {
          iVar4 = (uint)((ulonglong)(dVar2 + _DAT_4216a550) >> 0x2c) - _DAT_4216a530;
          iVar1 = iVar4 * 3;
          dVar3 = *(double *)(iVar4 * 0x18 + 0x4216d780);
          dVar3 = (dVar2 - dVar3) / (dVar2 * dVar3 + _DAT_4216a548);
        }
        dVar5 = dVar3 * dVar3;
        dVar6 = dVar5 * dVar5;
        dVar7 = dVar3 * dVar3 * dVar3 * dVar3;
        return (float10)(double)((ulonglong)
                                 (*(double *)(iVar1 * 8 + 0x4216d770) -
                                 ((((((_DAT_4216a520 * dVar6 + _DAT_4216a510) * dVar6 +
                                     _DAT_4216a500) * dVar6 + _DAT_4216a4f0) * dVar5 +
                                   ((dRam4216a528 * dVar7 + dRam4216a518) * dVar7 + dRam4216a508) *
                                   dVar7 + dRam4216a4f8) * dVar3 -
                                  *(double *)(iVar1 * 8 + 0x4216d778)) - dVar3)) |
                                (ulonglong)param_1 ^ (ulonglong)dVar2);
      }
      if (_DAT_4216a570 <= dVar2) {
        dVar2 = dVar2 * dVar2;
        dVar5 = dVar2 * dVar2;
        dVar3 = dVar3 * dVar3 * dVar3 * dVar3;
        return (float10)(param_1 -
                        ((((_DAT_4216a520 * dVar5 + _DAT_4216a510) * dVar5 + _DAT_4216a500) * dVar5
                         + _DAT_4216a4f0) * dVar2 +
                        ((dRam4216a528 * dVar3 + dRam4216a518) * dVar3 + dRam4216a508) * dVar3 +
                        dRam4216a4f8) * param_1);
      }
      if (dVar2 == _DAT_4216a538) {
        return (float10)param_1;
      }
      if (dVar2 < _DAT_4216a580) {
        return (float10)(_DAT_4216a588 * _DAT_4216a588) + (float10)param_1;
      }
      return (float10)_DAT_4216a588 * (float10)_DAT_4216a588 + (float10)param_1;
    }
    if (!NAN((double)((ulonglong)dVar2 & (ulonglong)_DAT_4216a440)) && !NAN(_DAT_4216a440)) {
      return (float10)_DAT_4216a588 +
             (float10)*(double *)((param_1._4_4_ >> 0x1f) * -8 + 0x4216a460);
    }
  }
  return (float10)param_1;
}


