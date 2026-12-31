SEED 4137d0d0 function=FUN_4137d0d0 size=753

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4137d0d0(int *param_1)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)&iStack_2c;
  piVar3 = (int *)func_0x41615f60(param_1);
  if ((piVar3 != (int *)0x0) &&
     (iVar4 = (**(code **)(*piVar3 + 0x94))(),
     *(char *)(iVar4 + (0x545 - (uint)(*(char *)(iVar4 + 0x546) == '\0'))) != '\0')) {
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    uStack_18 = *puVar5;
    sVar2 = func_0x42026d1b(&uStack_18);
    if (sVar2 < 1) {
      uStack_18 = puVar5[1];
      sVar2 = func_0x42026d1b(&uStack_18);
      if (sVar2 < 1) {
        uStack_18 = puVar5[2];
        sVar2 = func_0x42026d1b(&uStack_18);
        if (sVar2 < 1) {
          uStack_18 = *puVar5;
          sVar2 = func_0x42026d1b(&uStack_18);
          if (sVar2 != 2) {
            uStack_18 = puVar5[1];
            sVar2 = func_0x42026d1b(&uStack_18);
            if (sVar2 != 2) {
              uStack_18 = puVar5[2];
              sVar2 = func_0x42026d1b(&uStack_18);
              if (sVar2 != 2) {
                uStack_20 = (**(code **)(*param_1 + 0x2c))();
                iVar6 = (**(code **)(*param_1 + 0x14))();
                if ((iVar6 != 0) && (iVar6 = (**(code **)(param_1[1] + 0x20))(), iVar6 != 0)) {
                  uStack_18 = 0x5326d560;
                  puStack_24 = puVar5;
                  iVar7 = (**(code **)(iRam5326d560 + 0x80))(iVar6);
                  if (iVar7 != 0) {
                    iVar4 = *(int *)(iVar4 + 0x500);
                    if (*(char *)(iVar4 + (0xef5 - (uint)(*(char *)(iVar4 + 0xef6) == '\0'))) !=
                        '\0') {
                      iVar1 = piStack_1c[1];
                      for (iVar8 = *piStack_1c; iVar8 != iVar1; iVar8 = iVar8 + 0x1ed8) {
                        *(undefined4 *)(iVar8 + 0x1ed0) = 0;
                      }
                    }
                    iVar8 = piStack_1c[1];
                    iStack_28 = iVar7;
                    if (iVar8 == piStack_1c[2]) {
                      puVar5 = (undefined4 *)func_0x4138b500(iVar8);
                    }
                    else {
                      iStack_2c = iVar4;
                      func_0x4200cf20(iVar8,0,0x1ed4);
                      *(undefined4 *)(iVar8 + 0x1ed4) = 0x3f800000;
                      puVar5 = (undefined4 *)piStack_1c[1];
                      piStack_1c[1] = (int)(puVar5 + 0x7b6);
                      iVar4 = iStack_2c;
                    }
                    *puVar5 = piVar3;
                    func_0x41b7c710();
                    func_0x41b7d2d0(*(undefined2 *)(iVar6 + 0x138));
                    func_0x4200c9a0(puVar5 + 0x1a8,param_1,*(int *)(iStack_2c + 0x9c) * 0x30);
                    func_0x415730c0(puVar5 + 0x7a8,puStack_24,iStack_28);
                    puVar5[0x7b4] =
                         *(float *)(iVar4 + 0xfe4 + (uint)*(byte *)(iVar4 + 0xfec) * 4) +
                         *_DAT_4223ca04;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x41da7c5c();
  return;
}


