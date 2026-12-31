SEED 413a0e90 function=FUN_413a0e90 size=787

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_413a0e90(void)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int in_ECX;
  int *unaff_FS_OFFSET;
  float10 fVar4;
  undefined6 uVar5;
  int iStack_2c;
  int iStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&iStack_2c;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x4139d7a0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  puVar2 = (undefined1 *)*_DAT_424afd68;
  piVar1 = &iStack_2c;
  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8) &&
     (func_0x41da7c6a(&DAT_424fd7a8), piVar1 = (int *)puStack_20, _DAT_424fd7a8 == -1)) {
    iStack_28 = in_ECX;
    puStack_24 = puVar2;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 0;
    uVar5 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
    iVar3 = (int)uVar5;
    if (iVar3 - 0x12001U < 0xfffedefe || iVar3 + 0x101U == 0) {
      if ((POPCOUNT(iVar3 + 0x101U & 0xff) & 1U) != 0) {
        in((short)((uint6)uVar5 >> 0x20));
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    _DAT_424b0020 = iVar3;
    func_0x41da7ce4(&DAT_424fd7a8);
    in_ECX = iStack_28;
    piVar1 = (int *)puStack_20;
  }
  puStack_20 = (undefined1 *)piVar1;
  aiStack_1c[2] = 0xffffffff;
  puVar2 = (undefined1 *)func_0x413130e0();
  if (puVar2 != (undefined1 *)0x0) {
    iVar3 = func_0x41b68fe0();
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) &&
       (func_0x41da7c6a(&DAT_424b03b4), _DAT_424b03b4 == -1)) {
      iStack_2c = iVar3;
      iStack_28 = in_ECX;
      puStack_24 = puVar2;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 1;
      iVar3 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
      if (iVar3 - 0x12001U < 0xfffedeff) {
        *puVar2 = (char)(iVar3 - 0x12001U);
        _DAT_b65f9387 =
             (undefined4 *)
             (CONCAT31((int3)((uint)iVar3 >> 8),(char)iVar3 - puVar2[0x4a5238ec]) ^ 0xe1d1eda2);
                    /* WARNING: Could not recover jumptable at 0x413a10fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*_DAT_b65f9387)();
        return;
      }
      _DAT_424b0028 = iVar3;
      func_0x41da7ce4(&DAT_424b03b4);
      iVar3 = iStack_2c;
      in_ECX = iStack_28;
      puVar2 = puStack_24;
    }
    if ((*(short *)(puVar2 + _DAT_424b0028) != 0x31) &&
       (aiStack_1c[2] = 0xffffffff, *(int *)(iVar3 + 200) != 9)) {
      fVar4 = (float10)func_0x41b70900();
      *(float *)(in_ECX + 0xec) = (float)fVar4;
      func_0x41b68d70();
    }
    aiStack_1c[2] = 0xffffffff;
    fVar4 = (float10)func_0x41b71c00();
    *(float *)(in_ECX + 0xe4) = (float)fVar4;
    fVar4 = (float10)func_0x41b70900();
    *(float *)(in_ECX + 0xe8) = (float)fVar4;
    fVar4 = (float10)func_0x4139cbe0(puVar2,iVar3,1);
    *(float *)(in_ECX + 0xf0) = (float)fVar4;
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return;
}


