SEED 41304340 function=FUN_41304340 size=921

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_41304340(byte *param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 *puVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  float10 fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined1 auStack_38 [4];
  float fStack_34;
  double dStack_30;
  float fStack_28;
  float fStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = auStack_38;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x41328380;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  iVar5 = param_2 * 8;
  fVar8 = *(float *)(param_2 * 0x18 + 0x424f6698);
  fStack_28 = *(float *)(param_2 * 0x18 + 0x424f669c);
  puVar4 = auStack_38;
  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4) {
    fStack_24 = fVar8;
    func_0x41da7c6a();
    fVar8 = fStack_24;
    puVar4 = puStack_20;
    if (_DAT_424b03b4 == -1) {
      dStack_30 = (double)CONCAT44(dStack_30._4_4_,iVar5);
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
        func_0x41da7c6a();
        if (_DAT_424b1c50 == -1) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b();
          func_0x41da7ce4();
        }
      }
      aiStack_1c[2] = 0;
      uVar10 = 0xe443550a;
      uVar9 = 0xa6703ee9;
      _DAT_424b0028 = func_0x41b89800();
      func_0x41da7ce4(&DAT_424b03b4,uVar9,uVar10);
      iVar5 = dStack_30._0_4_;
      fVar8 = fStack_24;
      puVar4 = puStack_20;
    }
  }
  puStack_20 = puVar4;
  if (*(short *)(param_1 + _DAT_424b0028) == 0x1c) {
    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1ca0) {
      fStack_24 = fVar8;
      func_0x41da7c6a();
      fVar8 = fStack_24;
      if (_DAT_424b1ca0 == -1) {
        dStack_30 = (double)CONCAT44(dStack_30._4_4_,iVar5);
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) {
          func_0x41da7c6a();
          if (_DAT_424b1c50 == -1) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b();
            func_0x41da7ce4();
          }
        }
        aiStack_1c[2] = 1;
        uVar10 = 0xc26ce4d9;
        uVar9 = 0xc28f4f37;
        iVar5 = func_0x41b89800();
        if (iVar5 - 0x12001U < 0xfffedeff) {
          *param_1 = *param_1 << 1 | *(byte **)(param_1 + -0x1f) < param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        _DAT_424b03e4 = iVar5;
        func_0x41da7ce4(&DAT_424b1ca0,uVar9,uVar10);
        iVar5 = dStack_30._0_4_;
        fVar8 = fStack_24;
      }
    }
    if (*(float *)(param_1 + _DAT_424b03e4) < _DAT_4205aeb0) {
      fVar7 = _DAT_4205aeb0 - *(float *)(param_1 + _DAT_424b03e4);
      dStack_30 = (double)(fVar7 * fVar7);
      fVar6 = (float10)func_0x42032780((double)fVar8,dStack_30);
      fStack_34 = (float)fVar6;
      fStack_24 = _DAT_4205a554 - fStack_34;
      fVar6 = (float10)func_0x42032780((double)fStack_28,dStack_30);
      fStack_28 = _DAT_4205a554 - (float)fVar6;
      fVar8 = fStack_24;
    }
  }
  fStack_28 = fStack_28 * *(float *)(_DAT_424b040c + 0xe4);
  fVar7 = *(float *)(iVar5 * 3 + 0x424f66a0);
  fVar1 = *(float *)(iVar5 * 3 + 0x424f66a8);
  fVar2 = *(float *)(iVar5 * 3 + 0x424f66a4);
  fVar3 = *(float *)(iVar5 * 3 + 0x424f66ac);
  *unaff_FS_OFFSET = aiStack_1c[0];
  return CONCAT44(fStack_28 * fVar3 + fVar8 * param_3 * fVar2,
                  fVar1 * fStack_28 + fVar7 * fVar8 * param_3);
}


