SEED 420454d7 function=FUN_420454d7 size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_420454d7(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined8 uStack_1c;
  undefined8 uStack_14;
  undefined8 uStack_c;
  
  if (_DAT_42528b1c == 0) {
    pcVar2 = (code *)0x42041d42;
  }
  else {
    pcVar2 = (code *)(*_DAT_421b8d24)(_DAT_42528b20);
  }
  if (0x1a < param_4) {
    if (param_4 != 0x1b) {
      if (param_4 == 0x1c) {
        uStack_20 = 0x42181368;
      }
      else if (param_4 == 0x31) {
        uStack_20 = 0x42182820;
      }
      else if (param_4 == 0x3a) {
        uStack_20 = 0x421860e4;
      }
      else {
        if (param_4 != 0x3d) {
          if ((param_4 != 1000) && (param_4 != 0x3e9)) {
            return;
          }
          uVar1 = *param_1;
          goto LAB_420455df;
        }
        uStack_20 = 0x4218c914;
      }
      goto LAB_4204563f;
    }
    uStack_24 = 2;
LAB_42045685:
    uStack_20 = 0x42181368;
    goto LAB_4204568c;
  }
  if (param_4 == 0x1a) {
    uVar1 = 0x3ff0000000000000;
LAB_420455df:
    *param_3 = uVar1;
    return;
  }
  if (0xe < param_4) {
    if (param_4 == 0xf) {
      uStack_20 = 0x4218a4dc;
    }
    else {
      if (param_4 == 0x18) {
        uStack_24 = 3;
        goto LAB_42045685;
      }
      if (param_4 != 0x19) {
        return;
      }
      uStack_20 = 0x42181368;
    }
    uStack_24 = 4;
    uStack_1c = *param_1;
    uStack_14 = *param_2;
    uStack_c = *param_3;
    (*_DAT_42529000)(&uStack_24);
    (*pcVar2)();
    goto LAB_420456c2;
  }
  if (param_4 == 0xe) {
    uStack_24 = 3;
    uStack_20 = 0x4218a4dc;
  }
  else {
    if (param_4 != 2) {
      if (param_4 == 3) {
        uStack_20 = 0x4218ff78;
      }
      else {
        if (param_4 == 8) {
          uStack_24 = 2;
          uStack_20 = 0x421a3798;
          goto LAB_4204568c;
        }
        if (param_4 != 9) {
          return;
        }
        uStack_20 = 0x421a3798;
      }
LAB_4204563f:
      uStack_24 = 1;
      uStack_1c = *param_1;
      uStack_14 = *param_2;
      uStack_c = *param_3;
      (*_DAT_42529000)(&uStack_24);
      iVar3 = (*pcVar2)();
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)func_0x42026fb4();
        *puVar4 = 0x21;
      }
      goto LAB_420456c2;
    }
    uStack_24 = 2;
    uStack_20 = 0x4218ff78;
  }
LAB_4204568c:
  uStack_1c = *param_1;
  uStack_14 = *param_2;
  uStack_c = *param_3;
  (*_DAT_42529000)(&uStack_24);
  iVar3 = (*pcVar2)();
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)func_0x42026fb4();
    *puVar4 = 0x22;
  }
LAB_420456c2:
  *param_3 = uStack_c;
  return;
}


