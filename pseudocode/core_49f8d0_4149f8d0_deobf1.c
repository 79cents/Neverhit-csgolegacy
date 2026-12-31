SEED 4149f8d0 function=FUN_4149f8d0 size=531

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_4149f8d0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float **ppfVar8;
  uint uVar9;
  undefined3 uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *pfStack_1c;
  float *pfStack_18;
  uint uStack_14;
  
  iVar7 = _DAT_424b004c;
  uStack_14 = _DAT_42262700 ^ (uint)&pfStack_1c;
  iVar4 = (**(code **)(*(int *)(param_2 + 8) + 0x28))();
  iVar11 = _DAT_424b004c;
  iVar4 = iVar4 * 0x10940;
  if (*(int *)(iVar7 + 0x10 + iVar4) != 0) {
    iVar5 = (**(code **)(*(int *)(param_2 + 8) + 0x28))();
    if ((*(int *)(iVar11 + 0x10 + iVar5 * 0x10940) == 0) ||
       ((iVar11 = iVar11 + iVar5 * 0x10940,
        (*(byte *)(*(int *)(*(int *)(iVar11 + 4) +
                           (*(int *)(iVar11 + 8) - 1U & *(uint *)(iVar11 + 0xc)) * 4) + 0xb0) & 8)
        != 0 && (cVar3 = func_0x413fe710(), cVar3 != '\0')))) {
      iVar11 = _DAT_424b1c74 + _DAT_424f4b7c;
    }
    else if (DAT_425009e9 == '\0' && DAT_425009bc == '\0') {
      iVar11 = _DAT_424b1c74 + _DAT_424f4b7c;
      cVar3 = func_0x41b6cf80();
      uVar9 = 0;
      if (cVar3 == '\0') {
        uVar9 = (uint)DAT_42505804;
      }
      iVar11 = iVar11 + uVar9;
    }
    else {
      iVar11 = _DAT_424b1c74 + _DAT_4250097c;
    }
    iVar5 = iVar7 + iVar4;
    *(int *)(iVar7 + 0x10930 + iVar4) = iVar11;
    cVar3 = func_0x413f6db0();
    uVar10 = (undefined3)((uint)iVar5 >> 8);
    if (cVar3 != '\0') {
      pfStack_18 = (float *)func_0x413f9e00(param_3,param_2);
      if (pfStack_18 != (float *)0x0) {
        puVar1 = *(undefined4 **)(param_1 + 4);
        if (puVar1 != *(undefined4 **)(param_1 + 8)) {
          *puVar1 = pfStack_18;
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
          uVar6 = CONCAT31(uVar10,1);
          goto LAB_4149fadb;
        }
        func_0x412f0f50(puVar1,&pfStack_18);
      }
      uVar6 = CONCAT31(uVar10,1);
      goto LAB_4149fadb;
    }
    uVar6 = (**(code **)(*(int *)(param_2 + 8) + 0x28))();
    iVar7 = func_0x41343b20(uVar6);
    if ((iVar7 != 0) && (*(int *)(iVar7 + 0xb0) != 0)) {
      uVar6 = func_0x413341e0(param_4 - *(int *)(iVar7 + 0x4c),*(undefined4 *)(iVar7 + 4));
      iVar7 = func_0x4135f0e0(uVar6);
      if (iVar7 != 0) {
        pfStack_18 = *(float **)
                      (*(int *)(iVar5 + 4) + (*(int *)(iVar5 + 8) - 1U & *(uint *)(iVar5 + 0xc)) * 4
                      );
        fVar12 = *(float *)(iVar7 + 4) - *pfStack_18;
        fVar13 = (float)*(undefined8 *)(iVar7 + 8) - (float)*(undefined8 *)(pfStack_18 + 1);
        fVar14 = (float)((ulonglong)*(undefined8 *)(iVar7 + 8) >> 0x20) -
                 (float)((ulonglong)*(undefined8 *)(pfStack_18 + 1) >> 0x20);
        bVar2 = _DAT_42070590 <= fVar14 * fVar14 + fVar12 * fVar12 + fVar13 * fVar13;
        uVar6 = CONCAT31(uVar10,bVar2);
        if (bVar2) {
          if (pfStack_18[0x21] == *(float *)(_DAT_4223f428 + 0x16c)) {
            ppfVar8 = &pfStack_1c;
            pfStack_1c = (float *)func_0x413f9e00(param_3,param_2);
            if (pfStack_1c == (float *)0x0) goto LAB_4149fadb;
          }
          else {
            pfStack_18[0x2a] = _DAT_424f4b18;
            ppfVar8 = &pfStack_18;
          }
          func_0x41335240(ppfVar8);
        }
        goto LAB_4149fadb;
      }
    }
  }
  uVar6 = 0;
LAB_4149fadb:
  func_0x41da7c5c();
  return uVar6;
}


