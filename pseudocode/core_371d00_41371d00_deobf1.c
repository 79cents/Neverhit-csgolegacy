SEED 41371d00 function=FUN_41371d00 size=1462

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_41371d00(int param_1)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int *in_ECX;
  undefined4 uVar8;
  float10 fVar9;
  int *piVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int *piStack_88;
  float fStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  short sStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)&piStack_88;
  if (*(float *)(in_ECX[2] + 0x100) <= 0.0) goto LAB_41371fdf;
  uVar8 = 0;
  if ((param_1 == 0) || (in_ECX[4] < 1)) goto LAB_41371fe1;
  fStack_84 = (float)(in_ECX[0x1d] & 8);
  uVar2 = *(ushort *)((int)in_ECX + 0x86);
  uVar3 = *(ushort *)(param_1 + 0x60);
  fStack_58 = 0.0;
  fStack_54 = 0.0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  fStack_5c = 0.0;
  uStack_48 = 0;
  fStack_3c = _DAT_4205a5d0;
  uStack_38 = uRam4205a5d4;
  uStack_34 = uRam4205a5d8;
  uStack_30 = uRam4205a5dc;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  fVar15 = _DAT_4206db94;
  fVar12 = _DAT_4205aeb0;
  switch(uVar3) {
  case 0x46:
    if ((*in_ECX == 0) || (cVar6 = func_0x41b70a30(in_ECX[0x24]), cVar6 == '\0')) goto LAB_41371f25;
    uStack_6c = 0x28f350d0;
    fVar9 = (float10)(**(code **)(iRam28f350d0 + 0x30))();
    fStack_70 = (float)fVar9;
    if (fStack_70 == 0.0) goto LAB_41371f25;
    if (_DAT_42500a1c != (int *)0x0) {
      fVar9 = (float10)(**(code **)(*_DAT_42500a1c + 0x30))();
      fVar12 = (float)fVar9;
      fStack_74 = fVar12;
      if (fVar12 != 0.0) {
        fVar15 = _DAT_4206db94;
        break;
      }
    }
    goto LAB_41371fdf;
  case 0x47:
  case 0x59:
    fVar15 = _DAT_4206db90;
    break;
  default:
LAB_41371f25:
    fVar15 = _DAT_4206db94;
    if (fStack_84 == 0.0 && (uVar2 & 0x80) == 0) {
      fVar12 = *(float *)(param_1 + 0x58) * _DAT_4205a518 + _DAT_4205a518;
    }
    else {
      fVar12 = _DAT_4205a554;
    }
    break;
  case 0x4c:
    fVar12 = _DAT_4205a9f8;
    break;
  case 0x55:
  case 0x57:
  }
  fVar12 = _DAT_4205a554 / fVar12;
  if (fVar12 <= 0.0) {
    fVar12 = 0.0;
  }
  fVar13 = _DAT_4206db98 / *(float *)(in_ECX[2] + 0x100);
  if (fVar13 <= 0.0) {
    fVar13 = 0.0;
  }
  fVar14 = (float)*(undefined8 *)(in_ECX + 8);
  fVar15 = ((_DAT_4205a5d0 + fVar14) -
           (fVar15 * fVar14 + (float)((ulonglong)*(undefined8 *)(in_ECX + 8) >> 0x20))) +
           _DAT_4205a534 * fVar12 * fVar13;
  if ((0.0 < fVar15) &&
     (piVar11 = (int *)SQRT((fVar15 * _DAT_4206db9c) / fVar12), _DAT_4205aeb0 <= (float)piVar11)) {
    piVar10 = _DAT_4206cf04;
    if ((float)piVar11 <= (float)_DAT_4206cf04) {
      piVar10 = piVar11;
    }
    piVar1 = in_ECX + 0x14;
    piStack_88 = piVar11;
    cVar6 = func_0x413715b0(piVar1,in_ECX + 0xe,&uStack_68,piVar10);
    if (cVar6 == '\0') {
      if ((float)_DAT_4206cf04 <= (float)piStack_88) {
        uStack_6c = 0x53267404;
        uStack_80 = 0x53267404;
        piStack_88 = piVar1;
        piStack_88 = (int *)(*(code *)*puRam53267404)(piVar1,0x600400b,0);
        if (((uint)piStack_88 & 0x600400b) != 0) goto LAB_41372138;
      }
    }
    else {
LAB_41372138:
      uStack_6c = 0x51136078;
      iVar7 = (**(code **)(iRam51136078 + 0x14))((int)sStack_28);
      if (iVar7 != 0) {
        uVar4 = *(ushort *)(iVar7 + 0x60);
        fVar12 = _DAT_4205aeb0;
        fVar15 = _DAT_4206db90;
        if (uVar3 == 0x47) {
        }
        else if (uVar3 != 0x59) {
          if (fStack_84 == 0.0 && (uVar2 & 0x80) == 0) {
            piVar11 = *(int **)(param_1 + 0x58);
            fStack_84 = *(float *)(iVar7 + 0x58);
            if (((uVar3 == 0x46) && (*in_ECX != 0)) &&
               (piStack_88 = piVar11, cVar6 = func_0x41b70a30(in_ECX[0x24]), piVar11 = piStack_88,
               cVar6 != '\0')) {
              uStack_6c = 0x28f350d0;
              fVar9 = (float10)(**(code **)(iRam28f350d0 + 0x30))();
              fStack_78 = (float)fVar9;
              piVar11 = piStack_88;
              if (fStack_78 != 0.0) {
                if (_DAT_42500a1c != (int *)0x0) {
                  fVar9 = (float10)(**(code **)(*_DAT_42500a1c + 0x30))();
                  fVar12 = (float)fVar9;
                  fVar15 = _DAT_4206db94;
                  fStack_7c = fVar12;
                  if (fVar12 != 0.0) goto LAB_413723b6;
                }
                goto LAB_41371fdf;
              }
            }
            fVar12 = (fStack_84 + (float)piVar11) * _DAT_4205a518;
            fVar15 = _DAT_4206db94;
          }
          else {
            fVar12 = _DAT_4205a554;
            fVar15 = _DAT_4206db94;
          }
        }
LAB_413723b6:
        if (uVar3 == uVar4) {
          if ((uVar3 & 0xfffd) == 0x55) {
            fVar12 = _DAT_4205aeb0;
          }
          else if (uVar3 == 0x4c) {
            fVar12 = _DAT_4205a9f8;
          }
        }
        fVar13 = fStack_5c - (float)*(undefined8 *)(in_ECX + 0x14);
        fVar14 = fStack_58 - (float)((ulonglong)*(undefined8 *)(in_ECX + 0x14) >> 0x20);
        fVar16 = _DAT_4206db98 / *(float *)(in_ECX[2] + 0x100);
        if (fVar16 <= 0.0) {
          fVar16 = 0.0;
        }
        fVar12 = _DAT_4205a554 / fVar12;
        if (fVar12 <= 0.0) {
          fVar12 = 0.0;
        }
        fVar12 = ((fVar14 * fVar14 +
                   (fStack_54 - (float)in_ECX[0x16]) * (fStack_54 - (float)in_ECX[0x16]) +
                  fVar13 * fVar13) * _DAT_4206dba0 + fVar16 * _DAT_4205aeb0) * fVar12 +
                 fVar15 * (float)in_ECX[8];
        if (fVar12 <= 0.0) {
          fVar12 = 0.0;
        }
        fVar12 = (float)in_ECX[8] - fVar12;
        bVar5 = _DAT_4205a554 <= fVar12;
        in_ECX[8] = (int)fVar12;
        fStack_84 = fVar15;
        if (bVar5) {
          *(ulonglong *)(in_ECX + 0xb) = CONCAT44(fStack_58,fStack_5c);
          in_ECX[0xd] = (int)fStack_54;
          in_ECX[4] = in_ECX[4] + -1;
          uVar8 = CONCAT31((uint3)(byte)(uVar4 >> 8),1);
          goto LAB_41371fe1;
        }
      }
    }
  }
LAB_41371fdf:
  uVar8 = 0;
LAB_41371fe1:
  func_0x41da7c5c();
  return uVar8;
}


