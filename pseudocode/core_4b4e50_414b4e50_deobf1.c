SEED 414b4e50 function=FUN_414b4e50 size=1127

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x414b51f3) overlaps instruction at (ram,0x414b51f1)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_414b4e50(void)

{
  bool bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  float in_ECX;
  int extraout_ECX;
  undefined *puVar7;
  int *unaff_FS_OFFSET;
  longlong lVar8;
  undefined *puStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&puStack_30;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414c5a90;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if (*(int *)((int)in_ECX + 0x98) != -1) {
    uStack_2c = 0x2cf551dc;
    pbVar3 = (byte *)(**(code **)(iRam2cf551dc + 0x10))(*(undefined4 *)((int)in_ECX + 0x98));
    if (pbVar3 != (byte *)0x0) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8) &&
         (func_0x41da7c6a(&DAT_425009b8), _DAT_425009b8 == -1)) {
        pbStack_28 = pbVar3;
        fStack_24 = in_ECX;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 0;
        _DAT_42500928 = func_0x41b89800(0xe977eff7,0x9e7e9373,0);
        func_0x41da7ce4(&DAT_425009b8);
        in_ECX = fStack_24;
        pbVar3 = pbStack_28;
      }
      puVar7 = *(undefined **)(pbVar3 + _DAT_42500928);
      fStack_24 = in_ECX;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009d8) &&
         (func_0x41da7c6a(&DAT_425009d8), _DAT_425009d8 == -1)) {
        puStack_30 = puVar7;
        pbStack_28 = pbVar3;
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 1;
        _DAT_42500940 = func_0x41b89800(0x72822e7f,0x1b21a495,0);
        func_0x41da7ce4(&DAT_425009d8);
        puVar7 = puStack_30;
        pbVar3 = pbStack_28;
      }
      if (((puVar7 == (undefined *)0xffffffff) || (*(int *)((int)fStack_24 + 0x38) == -1)) ||
         (bVar1 = true, (int)puVar7 <= *(int *)((int)fStack_24 + 0x38))) {
        fStack_24 = *(float *)((int)fStack_24 + 0x4c);
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_4250066c) &&
           (func_0x41da7c6a(&DAT_4250066c), _DAT_4250066c == -1)) {
          pbStack_28 = pbVar3;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          while( true ) {
            aiStack_1c[2] = 2;
            iVar4 = func_0x41b89800(0xc28f4f37,0x4f152ef8,0);
            if (0xfffedefe < iVar4 - 0x12001U) break;
            puStack_30 = (undefined *)0x414b5223;
            lVar8 = func_0x9b60c7a0();
            pbVar5 = (byte *)lVar8;
            if (lVar8 < -0x100000000) {
              bVar2 = (char)pbVar3 + (char)((uint)pbVar3 >> 8) * '3';
              LOCK();
              *(char *)(extraout_ECX + -0x39aea7c8) = (char)((uint)extraout_ECX >> 8);
              UNLOCK();
              if (bVar2 != *pbVar5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              piVar6 = (int *)CONCAT22((short)((uint)pbVar3 >> 0x10),CONCAT11(0x43,bVar2 ^ 0xcd));
              if (pbVar5 != (byte *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              *piVar6 = *piVar6 << 1;
              goto code_r0x414b524b;
            }
            *pbVar3 = *pbVar3 + (char)pbVar3;
            pbVar3 = pbVar5;
          }
          _DAT_424fdd80 = iVar4;
code_r0x414b524b:
          puStack_30 = &DAT_4250066c;
          func_0x41da7ce4();
          pbVar3 = pbStack_28;
        }
        bVar1 = fStack_24 == *(float *)(pbVar3 + _DAT_424fdd80);
      }
      goto LAB_414b502b;
    }
  }
  bVar1 = false;
LAB_414b502b:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return bVar1;
}


