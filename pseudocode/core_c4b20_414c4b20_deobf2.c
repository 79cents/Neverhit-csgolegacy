SEED 414c4b20 function=FUN_414c4b20 size=2794

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_414c4b20(void)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *unaff_FS_OFFSET;
  float fVar10;
  float fVar11;
  float fVar12;
  int iStack_1a8;
  undefined4 *puStack_1a4;
  int *piStack_1a0;
  uint uStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  int iStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined4 auStack_180 [36];
  int iStack_f0;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int aiStack_20 [4];
  
  puStack_28 = (undefined1 *)(aiStack_20 + 7);
  puStack_24 = (undefined1 *)&iStack_1a8;
  aiStack_20[2] = 0xffffffff;
  aiStack_20[1] = 0x414c4530;
  aiStack_20[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_20;
  iVar6 = 1;
  puStack_1a4 = in_ECX;
  do {
    func_0x4200cf20(auStack_180,0,0x158);
    uStack_194 = 0x5325d3e8;
    cVar2 = (**(code **)(iRam5325d3e8 + 0x20))(iVar6,auStack_180);
    if ((cVar2 != '\0') && (in_ECX[0x12] != iStack_f0)) {
      *(undefined1 *)((int)in_ECX + 0x4e) = 0;
      in_ECX[0x11] = 0;
      in_ECX[0x16] = 0;
      in_ECX[0x17] = 0;
      in_ECX[0x15] = 0;
      in_ECX[0x12] = 0xffffffff;
      *(undefined2 *)(in_ECX + 0x13) = 0;
      in_ECX[0x1e] = 0;
      func_0x4130b9a0();
      in_ECX[0x1f] = 0xffffffff;
      in_ECX[0x12] = iStack_f0;
    }
    iVar6 = iVar6 + 1;
    in_ECX = in_ECX + 0x11;
  } while (iVar6 != 0x41);
  puVar4 = (undefined4 *)puStack_1a4[0x452];
  puStack_188 = (undefined4 *)puStack_1a4[0x453];
  if (puVar4 != puStack_188) {
    do {
      aiStack_20[2] = 0xffffffff;
      auStack_180[0] = 0x2cf551dc;
      puStack_184 = puVar4;
      iVar6 = (**(code **)(iRam2cf551dc + 0xc))(*puVar4);
      if ((iVar6 != 0) &&
         (iVar3 = (**(code **)(*(int *)(iVar6 + 8) + 8))(), *(int *)(iVar3 + 0x14) == 0x2a)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500ec8) &&
           (func_0x41da7c6a(&DAT_42500ec8), _DAT_42500ec8 == -1)) {
          iStack_1a8 = iVar6;
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_20[2] = 0;
          _DAT_42500f44 = func_0x41b89800(0x4374f237,0x3fa59fa6,0);
          func_0x41da7ce4(&DAT_42500ec8);
          iVar6 = iStack_1a8;
        }
        aiStack_20[2] = 0xffffffff;
        iVar3 = func_0x413130e0();
        if (iVar3 != 0) {
          iStack_198 = iVar3;
          uStack_19c = (**(code **)(*(int *)(iVar3 + 8) + 0x28))();
          piVar7 = (int *)(uStack_19c * 0x44);
          (puStack_1a4 + 0xe)[uStack_19c * 0x11] = *(undefined4 *)(_DAT_4223f428 + 0x16c);
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42505898) &&
             (func_0x41da7c6a(&DAT_42505898), _DAT_42505898 == -1)) {
            iStack_1a8 = iVar6;
            piStack_1a0 = piVar7;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 1;
            _DAT_4250589c = func_0x41b89800(0x4374f237,0x62f5562a,0);
            func_0x41da7ce4(&DAT_42505898);
            piVar7 = piStack_1a0;
            iVar6 = iStack_1a8;
          }
          *(undefined4 *)((int)(puStack_1a4 + 0xf) + (int)piVar7) =
               *(undefined4 *)(_DAT_4250589c + iVar6);
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fdd8c) &&
             (func_0x41da7c6a(&DAT_424fdd8c), _DAT_424fdd8c == -1)) {
            iStack_1a8 = iVar6;
            piStack_1a0 = piVar7;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 2;
            _DAT_424fdd74 = func_0x41b89800(0x72822e7f,0x48556712,0);
            func_0x41da7ce4(&DAT_424fdd8c);
            piVar7 = piStack_1a0;
            iVar6 = iStack_1a8;
          }
          *(undefined4 *)((int)(puStack_1a4 + 0x10) + (int)piVar7) =
               *(undefined4 *)(_DAT_424fdd74 + iStack_198);
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425058a0) &&
             (func_0x41da7c6a(&DAT_425058a0), _DAT_425058a0 == -1)) {
            iStack_1a8 = iVar6;
            piStack_1a0 = piVar7;
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_20[2] = 3;
            _DAT_425058a4 = func_0x41b89800(0x4374f237,0xd5c0d5e3,0);
            func_0x41da7ce4(&DAT_425058a0);
            piVar7 = piStack_1a0;
            iVar6 = iStack_1a8;
          }
          uVar1 = *(undefined8 *)(_DAT_425058a4 + 4 + iVar6);
          fVar11 = (float)uVar1;
          fVar10 = (float)((ulonglong)uVar1 >> 0x20);
          if (_DAT_4206cdbc <=
              SQRT(fVar10 * fVar10 +
                   *(float *)(_DAT_425058a4 + iVar6) * *(float *)(_DAT_425058a4 + iVar6) +
                   fVar11 * fVar11)) {
            aiStack_20[2] = 0xffffffff;
            iVar3 = func_0x41343b20(uStack_19c);
            if ((iVar3 != 0) && (iVar5 = *(int *)(iVar3 + 0xb0), iVar5 != 0)) {
              puStack_18c = (undefined4 *)((int)puStack_1a4 + (int)piVar7 + 0x40);
              piStack_1a0 = *(int **)(iVar3 + 0xa0);
              uVar9 = *(uint *)(iVar3 + 0xac);
              iVar3 = _DAT_424fd7ac;
              do {
                iVar8 = *(int *)(*(int *)(*piStack_1a0 + 4) +
                                (*(int *)(*piStack_1a0 + 8) - 1U & uVar9) * 4);
                uStack_19c = uVar9;
                iStack_198 = iVar5;
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < iVar3) &&
                   (func_0x41da7c6a(&DAT_424fd7ac), iVar3 = _DAT_424fd7ac, _DAT_424fd7ac == -1)) {
                  iStack_1a8 = iVar6;
                  iStack_190 = iVar8;
                  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                       _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                    _DAT_424f4b04 = 0;
                    _DAT_424f4b08 = 0;
                    _DAT_424f4b0c = 0;
                    func_0x41da7e9b(0x412e8b30);
                    func_0x41da7ce4(&DAT_424b1c50);
                  }
                  aiStack_20[2] = 4;
                  _DAT_424f4b24 = func_0x41b89800(0x66a47c54,0xa07b2cb7,0);
                  func_0x41da7ce4(&DAT_424fd7ac);
                  iVar3 = _DAT_424fd7ac;
                  iVar8 = iStack_190;
                  iVar6 = iStack_1a8;
                }
                fVar10 = *(float *)(iVar8 + 0x10) - *(float *)(_DAT_424f4b24 + iVar6);
                uVar1 = *(undefined8 *)(_DAT_424f4b24 + 4 + iVar6);
                fVar11 = (float)*(undefined8 *)(iVar8 + 0x14) - (float)uVar1;
                fVar12 = (float)((ulonglong)*(undefined8 *)(iVar8 + 0x14) >> 0x20) -
                         (float)((ulonglong)uVar1 >> 0x20);
                if (fVar12 * fVar12 + fVar10 * fVar10 + fVar11 * fVar11 < _DAT_420768b4) {
                  *puStack_18c = *(undefined4 *)(iVar8 + 0x70);
                  break;
                }
                uVar9 = uStack_19c + 1;
                iVar5 = iStack_198 + -1;
              } while (iVar5 != 0);
            }
          }
        }
      }
      puVar4 = puStack_184 + 2;
    } while (puVar4 != puStack_188);
  }
  aiStack_20[2] = 0xffffffff;
  func_0x414c0590();
  if (puStack_1a4[0x45e] != puStack_1a4[0x45f]) {
    puStack_1a4[0x45f] = puStack_1a4[0x45e];
  }
  if (puStack_1a4[0x452] != puStack_1a4[0x453]) {
    puStack_1a4[0x453] = puStack_1a4[0x452];
  }
  if (puStack_1a4[0x458] != puStack_1a4[0x459]) {
    puStack_1a4[0x459] = puStack_1a4[0x458];
  }
  *unaff_FS_OFFSET = aiStack_20[0];
  return;
}


