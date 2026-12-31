SEED 41b68870 function=FUN_41b68870 size=912

/* WARNING: Instruction at (ram,0x41b68a41) overlaps instruction at (ram,0x41b68a40)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41b68870(void)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  int *in_ECX;
  char *unaff_EBX;
  int *piVar7;
  int *piVar8;
  int *unaff_EDI;
  char *pcVar9;
  int *unaff_FS_OFFSET;
  undefined6 uVar10;
  char *apcStack_28 [2];
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  piVar7 = aiStack_1c + 6;
  piVar8 = aiStack_1c + 6;
  puStack_20 = (undefined1 *)apcStack_28;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41b68cb0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if (DAT_425007f0 == '\0') {
    pcVar9 = (char *)(**(code **)(*in_ECX + 0x28))();
    piVar8 = aiStack_1c + 6;
    if (_DAT_424b03c0 <= *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8))
    goto LAB_41b68999;
    func_0x41da7c6a(&DAT_424b03c0);
    piVar8 = aiStack_1c + 6;
    if (_DAT_424b03c0 != -1) goto LAB_41b68999;
    apcStack_28[0] = pcVar9;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
      func_0x41da7c6a(&DAT_424b1c50);
      if (_DAT_424b1c50 == -1) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
    }
    aiStack_1c[2] = 2;
    iVar5 = func_0x41b89800(0x801ee124,0x42aa3499,0);
    if (iVar5 - 0x12001U < 0xfffedeff) {
      return;
    }
  }
  else {
    iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    piVar7 = aiStack_1c + 6;
    if (iVar5 < _DAT_424fd7ac) {
      func_0x41da7c6a(&DAT_424fd7ac);
      iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_424fd7ac == -1) {
        piVar8 = aiStack_1c + 6;
        if (iVar5 < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          piVar8 = aiStack_1c + 6;
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
            piVar8 = aiStack_1c + 6;
          }
        }
        while( true ) {
          *(undefined4 *)((int)piVar8 + -0x10) = 0;
          uVar10 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
          pcVar9 = (char *)uVar10;
          if ((char *)0xfffedefe < pcVar9 + -0x12001) break;
          if (pcVar9 + -0x12001 != (char *)0xfffedefe) {
            while( true ) {
              pcVar6 = (char *)((uint)pcVar9 & 0xffffff33);
              pcVar9 = unaff_EBX + -0x7ff7c982;
              *pcVar9 = *pcVar9 - (char)((uint)unaff_EBX >> 8);
              if (*pcVar9 < '\0') break;
              pcVar9 = unaff_EBX;
              unaff_EBX = pcVar6;
            }
            out(*in_ECX,(short)((uint6)uVar10 >> 0x20));
            *unaff_EDI = in_ECX[1];
            return;
          }
          cVar4 = (char)uVar10;
          unaff_EBX = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                       CONCAT11((char)((uint)unaff_EBX >> 8) + cVar4,(char)unaff_EBX
                                               ));
          LOCK();
          *pcVar9 = *pcVar9 + cVar4;
          UNLOCK();
          *pcVar9 = *pcVar9 + cVar4;
          piVar8 = (int *)((int)piVar8 + 1);
        }
        _DAT_424f4b24 = pcVar9;
        func_0x41da7ce4(&DAT_424fd7ac);
        iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
      in_ECX = *(int **)((int)piVar8 + -0x20);
      piVar7 = piVar8;
    }
    pcVar9 = _DAT_424f4b24 + (int)in_ECX;
    piVar8 = piVar7;
    if (_DAT_424b03c0 <= iVar5) goto LAB_41b68999;
    func_0x41da7c6a(&DAT_424b03c0);
    if (_DAT_424b03c0 != -1) goto LAB_41b68999;
    *(char **)((int)piVar7 + -0x24) = pcVar9;
    *(int **)((int)piVar7 + -0x20) = in_ECX;
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
      func_0x41da7c6a(&DAT_424b1c50);
      if (_DAT_424b1c50 == -1) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
        *(undefined4 *)((int)piVar7 + -0x10) = 1;
      }
    }
    *(undefined4 *)((int)piVar7 + -0x10) = 1;
    iVar5 = func_0x41b89800(0x801ee124,0x42aa3499,0);
  }
  _DAT_424b03d0 = iVar5;
  func_0x41da7ce4(&DAT_424b03c0);
  in_ECX = *(int **)((int)piVar7 + -0x20);
  pcVar9 = *(char **)((int)piVar7 + -0x24);
  piVar8 = piVar7;
LAB_41b68999:
  puVar3 = *(undefined8 **)((int)piVar8 + 8);
  fVar1 = *(float *)(_DAT_424b03d0 + 8 + (int)in_ECX);
  fVar2 = *(float *)(pcVar9 + 8);
  *puVar3 = CONCAT44((float)((ulonglong)*(undefined8 *)(_DAT_424b03d0 + (int)in_ECX) >> 0x20) +
                     (float)((ulonglong)*(undefined8 *)pcVar9 >> 0x20),
                     (float)*(undefined8 *)(_DAT_424b03d0 + (int)in_ECX) +
                     (float)*(undefined8 *)pcVar9);
  *(float *)(puVar3 + 1) = fVar1 + fVar2;
  *unaff_FS_OFFSET = *(int *)((int)piVar8 + -0x18);
  return;
}


