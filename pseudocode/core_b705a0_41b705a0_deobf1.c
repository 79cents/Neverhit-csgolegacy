SEED 41b705a0 function=FUN_41b705a0 size=465

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_41b705a0(void)

{
  int *piVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  float fVar7;
  float fVar8;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&fStack_40;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41b73960;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  piVar1 = (int *)func_0x41b657c0();
  iVar6 = piVar1[3];
  if (0 < iVar6) {
    pfVar2 = (float *)(**(code **)(*(int *)*_DAT_424afd68 + 0x28))();
    fStack_40 = *pfVar2;
    fStack_3c = pfVar2[1];
    uStack_38 = 0;
    uStack_34 = 0;
    iVar5 = 0;
    do {
      piStack_30 = *(int **)(*piVar1 + iVar5 * 4);
      if (piStack_30 != (int *)0x0) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42515d94) &&
           (func_0x41da7c6a(&DAT_42515d94), _DAT_42515d94 == -1)) {
          piStack_2c = piVar1;
          iStack_28 = iVar6;
          iStack_24 = iVar5;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_1c[2] = 0;
          _DAT_42515da4 = func_0x41b89800(0xe21caf5b,0xe31d99fc,0);
          func_0x41da7ce4(&DAT_42515d94);
          iVar5 = iStack_24;
          piVar1 = piStack_2c;
          iVar6 = iStack_28;
        }
        if (*(char *)(_DAT_42515da4 + (int)piStack_30) != '\0') {
          aiStack_1c[2] = 0xffffffff;
          puVar3 = (undefined8 *)(**(code **)(*piStack_30 + 0x28))();
          fVar7 = fStack_40 - (float)*puVar3;
          fVar8 = fStack_3c - (float)((ulonglong)*puVar3 >> 0x20);
          if (fVar8 * fVar8 + fVar7 * fVar7 <= _DAT_420ef268) {
            uVar4 = 1;
            goto LAB_41b707a5;
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar6 != iVar5);
  }
  uVar4 = 0;
LAB_41b707a5:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return uVar4;
}


