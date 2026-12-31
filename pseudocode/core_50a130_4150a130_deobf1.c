SEED 4150a130 function=FUN_4150a130 size=629

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4150a130(void)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  
  uStack_c = _DAT_42262700 ^ (uint)&iStack_1c;
  if (_DAT_4223ca04[8] * _DAT_4205a580 <=
      (float)((uint)(*_DAT_4223ca04 - (float)in_ECX[1]) & _DAT_4205a540)) {
    iStack_14 = 0x5325d3e8;
    iVar3 = (**(code **)(iRam5325d3e8 + 0x138))();
    if ((iVar3 != 0) && (*_DAT_424afd68 != 0)) {
      iStack_14 = 0x5325d3e8;
      cVar2 = (**(code **)(iRam5325d3e8 + 0x380))();
      if ((cVar2 == '\0') && (cVar2 = func_0x41b6abd0(), cVar2 == '\0')) {
        iStack_14 = 0x28f36348;
        iVar4 = (**(code **)(iRam28f36348 + 0x34))();
        if (iVar4 != 6) {
          func_0x414faae0(&iStack_14,iVar3,*in_ECX,_DAT_4223ca04[6]);
          if ((char)uStack_10 == '\0') {
            func_0x414faae0(&iStack_1c,iVar3,1,*in_ECX + -1);
            uStack_10 = uStack_18;
            iStack_14 = iStack_1c;
            if ((char)uStack_18 == '\0') goto LAB_4150a444;
          }
          *in_ECX = iStack_14 + 1;
          pfVar1 = _DAT_4223ca04;
          iVar3 = 0;
          if (iStack_14 < (int)_DAT_4223ca04[6]) {
            iVar3 = iStack_14 + 1;
          }
          *in_ECX = iVar3;
          in_ECX[1] = (int)*pfVar1;
        }
      }
    }
  }
LAB_4150a444:
  func_0x41da7c5c();
  return;
}


