SEED 41b68870 function=FUN_41b68870 size=931

/* WARNING: Instruction at (ram,0x41b6890a) overlaps instruction at (ram,0x41b68906)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_41b68870(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int *in_ECX;
  char *unaff_EBX;
  int *piVar9;
  int *piVar10;
  int *unaff_EDI;
  byte *pbVar11;
  undefined2 in_CS;
  int *unaff_FS_OFFSET;
  undefined6 uVar12;
  byte *pbStack_28;
  int *piStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  piVar9 = aiStack_1c + 6;
  piVar10 = aiStack_1c + 6;
  puStack_20 = (undefined1 *)&pbStack_28;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41b68cb0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if (DAT_425007f0 == '\0') {
    pbVar11 = (byte *)(**(code **)(*in_ECX + 0x28))();
    piVar10 = aiStack_1c + 6;
    if (_DAT_424b03c0 <= *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8))
    goto LAB_41b68999;
    func_0x41da7c6a(&DAT_424b03c0);
    piVar10 = aiStack_1c + 6;
    if (_DAT_424b03c0 != -1) goto LAB_41b68999;
    pbStack_28 = pbVar11;
    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
       (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
      _DAT_424f4b04 = 0;
      _DAT_424f4b08 = 0;
      _DAT_424f4b0c = 0;
      func_0x41da7e9b(0x412e8b30);
      func_0x41da7ce4(&DAT_424b1c50);
    }
    aiStack_1c[2] = 2;
    pcVar8 = (char *)func_0x41b89800(0x801ee124,0x42aa3499,0);
    if (pcVar8 + -0x12001 < (char *)0xfffedeff) {
      return pcVar8;
    }
  }
  else {
    iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
    piVar9 = aiStack_1c + 6;
    if (iVar7 < _DAT_424fd7ac) {
      piStack_24 = in_ECX;
      func_0x41da7c6a(&DAT_424fd7ac);
      iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      if (_DAT_424fd7ac == -1) {
        piVar10 = aiStack_1c + 6;
        if (iVar7 < _DAT_424b1c50) {
          func_0x41da7c6a(&DAT_424b1c50);
          piVar10 = aiStack_1c + 6;
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
            piVar10 = aiStack_1c + 6;
          }
        }
        while( true ) {
          *(undefined4 *)((int)piVar10 + -0x10) = 0;
          uVar12 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
          pcVar8 = (char *)uVar12;
          if ((char *)0xfffedefe < pcVar8 + -0x12001) break;
          if (pcVar8 + -0x12001 != (char *)0xfffedefe) {
            while( true ) {
              pcVar6 = (char *)((uint)pcVar8 & 0xffffff33);
              pcVar8 = unaff_EBX + -0x7ff7c982;
              *pcVar8 = *pcVar8 - (char)((uint)unaff_EBX >> 8);
              if (*pcVar8 < '\0') break;
              pcVar8 = unaff_EBX;
              unaff_EBX = pcVar6;
            }
            out(*in_ECX,(short)((uint6)uVar12 >> 0x20));
            *unaff_EDI = in_ECX[1];
            return pcVar6;
          }
          cVar5 = (char)uVar12;
          unaff_EBX = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                       CONCAT11((char)((uint)unaff_EBX >> 8) + cVar5,(char)unaff_EBX
                                               ));
          LOCK();
          *pcVar8 = *pcVar8 + cVar5;
          UNLOCK();
          *pcVar8 = *pcVar8 + cVar5;
          piVar10 = (int *)((int)piVar10 + 1);
        }
        _DAT_424f4b24 = pcVar8;
        func_0x41da7ce4(&DAT_424fd7ac);
        iVar7 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
      }
      in_ECX = *(int **)((int)piVar10 + -0x20);
      piVar9 = piVar10;
    }
    pbVar11 = (byte *)(_DAT_424f4b24 + (int)in_ECX);
    piVar10 = piVar9;
    if ((_DAT_424b03c0 <= iVar7) || (func_0x41da7c6a(&DAT_424b03c0), _DAT_424b03c0 != -1))
    goto LAB_41b68999;
    while( true ) {
      *(byte **)((int)piVar9 + -0x24) = pbVar11;
      *(int **)((int)piVar9 + -0x20) = in_ECX;
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
        *(undefined4 *)((int)piVar9 + -0x10) = 1;
      }
      *(undefined4 *)((int)piVar9 + -0x10) = 1;
      uVar12 = func_0x41b89800(0x801ee124,0x42aa3499,0);
      pcVar8 = (char *)uVar12;
      pbStack_28 = (byte *)(pcVar8 + -0x12001);
      if ((byte *)0xfffedefe < pbStack_28) break;
      piStack_24 = (int *)CONCAT22(piStack_24._2_2_,in_CS);
      bVar4 = *pbStack_28;
      *pbStack_28 = (char)*pbStack_28 >> 1;
      if ((bool)(bVar4 & 1) || *pbStack_28 == 0) {
        if ((POPCOUNT((char)uVar12 + -0x47) & 1U) != 0) {
          pcVar8 = (char *)*in_ECX;
          uVar3 = in((short)((uint6)uVar12 >> 0x20));
          *(undefined4 *)pbVar11 = uVar3;
        }
        return pcVar8;
      }
    }
  }
  piStack_24 = (int *)&DAT_424b03c0;
  pbStack_28 = (byte *)0x41b68b28;
  _DAT_424b03d0 = pcVar8;
  func_0x41da7ce4();
  in_ECX = *(int **)((int)piVar9 + -0x20);
  pbVar11 = *(byte **)((int)piVar9 + -0x24);
  piVar10 = piVar9;
LAB_41b68999:
  pcVar8 = *(char **)((int)piVar10 + 8);
  fVar1 = *(float *)(_DAT_424b03d0 + 8 + (int)in_ECX);
  fVar2 = *(float *)(pbVar11 + 8);
  *(ulonglong *)pcVar8 =
       CONCAT44((float)((ulonglong)*(undefined8 *)(_DAT_424b03d0 + (int)in_ECX) >> 0x20) +
                (float)((ulonglong)*(undefined8 *)pbVar11 >> 0x20),
                (float)*(undefined8 *)(_DAT_424b03d0 + (int)in_ECX) + (float)*(undefined8 *)pbVar11)
  ;
  *(float *)(pcVar8 + 8) = fVar1 + fVar2;
  *unaff_FS_OFFSET = *(int *)((int)piVar10 + -0x18);
  return pcVar8;
}


