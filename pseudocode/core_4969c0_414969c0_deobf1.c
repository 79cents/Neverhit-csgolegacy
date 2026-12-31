SEED 414969c0 function=FUN_414969c0 size=812

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x41496c94) */
/* WARNING: Removing unreachable block (ram,0x41496c96) */
/* WARNING: Removing unreachable block (ram,0x41496cca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_414969c0(void)

{
  undefined4 *puVar1;
  int **ppiVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  int *piVar6;
  int *unaff_FS_OFFSET;
  int *piStack_28;
  int *piStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&piStack_28;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414b4900;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  piVar6 = (int *)*_DAT_424afd68;
  ppiVar2 = &piStack_28;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) &&
     (func_0x41da7c6a(&DAT_424b0408), ppiVar2 = (int **)puStack_20, _DAT_424b0408 == -1)) {
    piStack_28 = piVar6;
    piStack_24 = in_ECX;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 0;
    _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
    func_0x41da7ce4(&DAT_424b0408);
    in_ECX = piStack_24;
    piVar6 = piStack_28;
    ppiVar2 = (int **)puStack_20;
  }
  puStack_20 = (undefined1 *)ppiVar2;
  if ((*(byte *)(_DAT_424f6398 + (int)piVar6) & 1) == 0) {
    if (_DAT_4250527c < 1) {
      piVar5 = (int *)*_DAT_424afd68;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424f6640) &&
         (func_0x41da7c6a(&DAT_424f6640), _DAT_424f6640 == -1)) {
        piStack_24 = piVar5;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 1;
        iVar4 = func_0x41b89800(0x801ee124,0xd2aa0d86,0);
        if (iVar4 - 0x12001U < 0xfffedeff) {
          _DAT_71a7e182 = _DAT_71a7e182 >> ((byte)(iVar4 - 0x12001U) & 0x1f);
          *piVar6 = iVar4;
        }
        else {
          _DAT_424b0010 = iVar4;
        }
        func_0x41da7ce4(&DAT_424f6640);
        piVar5 = piStack_24;
      }
      uVar3 = *(undefined4 *)(_DAT_424b0010 + 8 + (int)piVar5);
    }
    else {
      puVar1 = (undefined4 *)*in_ECX;
      *puVar1 = _DAT_42505294;
      puVar1[1] = _DAT_42505298;
      puVar1[2] = _DAT_4250529c;
      uVar3 = _DAT_425052a8;
    }
    aiStack_1c[2] = 0xffffffff;
    uVar3 = func_0x414a5130(uVar3);
    *unaff_FS_OFFSET = aiStack_1c[0];
  }
  else {
    if (((_DAT_424f4b10 & 2) == 0) || ((*(byte *)(_DAT_424b040c + 0x1b8) & 1) != 0)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *unaff_FS_OFFSET = aiStack_1c[0];
  }
  return uVar3;
}


