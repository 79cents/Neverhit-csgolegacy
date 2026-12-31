SEED 413605b0 function=FUN_413605b0 size=802

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_413605b0(float *param_1,char param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  char *pcVar3;
  uint *puVar4;
  uint *puVar5;
  int *unaff_FS_OFFSET;
  float10 extraout_ST0;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  uint *puStack_3c;
  undefined8 uStack_38;
  uint *puStack_28;
  uint *puStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&puStack_3c;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41360d80;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  func_0x413127e0();
  puVar5 = puStack_3c;
  if (puStack_3c != (uint *)0x0) {
    if (param_2 == '\0') {
      puVar5 = (uint *)*_DAT_424afd68;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
         (func_0x41da7c6a(), _DAT_424fd7ac == -1)) {
        puStack_28 = puStack_3c;
        puStack_24 = puVar5;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_1c[2] = 1;
        uVar7 = 0xa07b2cb7;
        uVar11 = 0x66a47c54;
        uVar10 = func_0x41b89800();
        pcVar3 = (char *)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 - 0x12001U < 0xfffedeff) {
          *pcVar3 = *pcVar3 + (char)((ulonglong)uVar10 >> 0x20) + (*puVar5 < *puStack_3c);
          in(0xbb);
          pcVar1 = (code *)swi(1);
          uVar2 = (*pcVar1)();
          return (bool)uVar2;
        }
        _DAT_424f4b24 = (int)uVar10;
        func_0x41da7ce4(&DAT_424fd7ac,uVar11,uVar7);
        puVar5 = puStack_24;
        puStack_3c = puStack_28;
      }
      uVar10 = *(undefined8 *)(_DAT_424f4b24 + (int)puVar5);
      puVar5 = puStack_3c;
      uVar7 = uStack_38;
    }
    else {
      puVar4 = (uint *)*_DAT_424afd68;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7ac) &&
         (func_0x41da7c6a(), _DAT_424fd7ac == -1)) {
        puStack_28 = puStack_3c;
        puStack_24 = puVar4;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
        aiStack_1c[2] = 0;
        uVar10 = 0xa07b2cb7;
        uVar11 = 0x66a47c54;
        _DAT_424f4b24 = func_0x41b89800();
        func_0x41da7ce4(&DAT_424fd7ac,uVar11,uVar10);
        puVar4 = puStack_24;
        puStack_3c = puStack_28;
      }
      puVar5 = puStack_3c;
      uVar7 = *(undefined8 *)(_DAT_424f4b24 + (int)puVar4);
      uVar10 = uStack_38;
    }
    fVar8 = (float)uVar10 - (float)uVar7;
    fVar9 = (float)((ulonglong)uVar10 >> 0x20) - (float)((ulonglong)uVar7 >> 0x20);
    fVar6 = _DAT_4205a554 / (SQRT(fVar9 * fVar9 + fVar8 * fVar8) + _DAT_4205a5cc);
    func_0x4202f7d0((double)(fVar6 * fVar9),(double)(fVar6 * fVar8));
    *param_1 = (float)extraout_ST0 * _DAT_4206cee0;
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return puVar5 != (uint *)0x0;
}


