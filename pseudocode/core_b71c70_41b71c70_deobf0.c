SEED 41b71c70 function=FUN_41b71c70 size=383

/* WARNING: Instruction at (ram,0x41b6d056) overlaps instruction at (ram,0x41b6d054)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_41b71c70(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int unaff_EDI;
  int *unaff_FS_OFFSET;
  bool bVar4;
  undefined8 uVar5;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  if (*(char *)(_DAT_424f639c + (0x296d5 - (uint)(*(char *)(_DAT_424f639c + 0x296d6) == '\0'))) !=
      '\0') {
    return true;
  }
  puStack_20 = (undefined1 *)&iStack_24;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41b73b60;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if ((_DAT_4223fe60 == (int *)0x0) || (iVar2 = *_DAT_4223fe60, iVar2 == 0)) {
    bVar4 = false;
  }
  else {
    iStack_24 = iVar2;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42502b50) &&
       (func_0x41da7c6a(&DAT_42502b50), _DAT_42502b50 == -1)) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 0;
      uVar5 = func_0x41b89800(0x89b4ae59,0x58fcc2a4,0);
      iVar3 = (int)uVar5;
      if (iVar3 - 0x12001U < 0xfffedefe || iVar3 + 0x101U == 0) {
        LOCK();
        _DAT_f739a27f = unaff_EBX;
        UNLOCK();
        if ((POPCOUNT(iVar3 + 0x101U & 0xff) & 1U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      *(char *)(iVar3 + 0x33033245) = *(char *)(iVar3 + 0x33033245) + '\x01';
      piVar1 = (int *)(iVar2 + 0x52 + unaff_EDI);
      *piVar1 = *piVar1 + (int)((ulonglong)uVar5 >> 0x20);
      _DAT_42502b6c = iVar3;
      func_0x41da7ce4(&DAT_42502b50);
    }
    bVar4 = *(char *)(_DAT_42502b6c + iStack_24) != '\0';
  }
  *unaff_FS_OFFSET = aiStack_1c[0];
  return bVar4;
}


