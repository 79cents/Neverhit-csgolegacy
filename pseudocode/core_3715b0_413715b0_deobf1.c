SEED 413715b0 function=FUN_413715b0 size=1609

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_413715b0(undefined8 *param_1,float *param_2,int param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  undefined4 *in_ECX;
  int iVar6;
  undefined4 unaff_EBX;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined8 uStack_2c;
  float fStack_24;
  undefined8 uStack_20;
  float fStack_18;
  uint uStack_14;
  
  uStack_14 = _DAT_42262700 ^ (uint)&puStack_74;
  fStack_6c = param_2[2];
  fStack_50 = *param_2;
  fStack_4c = param_2[1];
  fStack_48 = 0.0;
  fStack_44 = 0.0;
  iVar8 = (int)(param_4 * _DAT_4206cdf4);
  fStack_18 = *(float *)(param_1 + 1);
  uStack_20 = *param_1;
  uStack_70 = 0x600400b;
  if (*(char *)((int)in_ECX + 0x1b) == '\0') {
    uStack_70 = 0x4600400b;
  }
  uVar9 = 0;
  if (iVar8 < 0) {
    uVar7 = 0;
  }
  else {
    fStack_6c = fStack_6c * _DAT_4205a580;
    fStack_50 = fStack_50 * _DAT_4206db80;
    fStack_4c = fStack_4c * fRam4206db84;
    fStack_48 = fRam4206db88 * 0.0;
    fStack_44 = fRam4206db8c * 0.0;
    iStack_5c = iVar8 + 1;
    uVar7 = CONCAT31((int3)((uint)unaff_EBX >> 8),1);
    iVar6 = 0;
    puStack_74 = in_ECX;
    iStack_58 = iVar8;
    do {
      fStack_24 = fStack_18;
      uStack_2c = uStack_20;
      uStack_20 = CONCAT44((float)((ulonglong)uStack_20 >> 0x20) + fStack_4c,
                           (float)uStack_20 + fStack_50);
      fStack_18 = fStack_18 + fStack_6c;
      uStack_40 = 0x53267404;
      uStack_60 = uVar7;
      iStack_54 = iVar6;
      uVar5 = (*(code *)*puRam53267404)(&uStack_20,uStack_70,0);
      if (uVar9 == 0) {
        uVar9 = uVar5;
      }
      if (((uVar5 & 0x600400b) == 0) || (((uVar5 & 0x40000000) != 0 && (uVar9 != uVar5)))) {
        if (*(char *)((int)in_ECX + 0x1b) == '\0') {
          puVar10 = &uStack_40;
          func_0x41b7fca0(*puStack_74,0,0);
        }
        else {
          puVar10 = (undefined4 *)in_ECX[0x35];
        }
        func_0x4136ffa0(&uStack_20,&uStack_2c,uStack_70,puVar10,param_3);
        in_ECX = puStack_74;
        if ((*(char *)(param_3 + 0x37) == '\0') || ((*(ushort *)(param_3 + 0x42) & 0x8000) == 0)) {
          if (((_DAT_4205a554 < *(float *)(param_3 + 0x2c) ||
                _DAT_4205a554 == *(float *)(param_3 + 0x2c)) && (*(char *)(param_3 + 0x36) == '\0'))
             || (*(char *)(param_3 + 0x37) != '\0')) {
            uVar7 = puStack_74[0x24];
            if (uVar7 != 0) {
              uStack_40 = 0x2cf551dc;
              uVar5 = (**(code **)(iRam2cf551dc + 0xc))(0);
              if ((uVar7 != uVar5) && (uVar7 = in_ECX[0x24], uVar7 != 0)) {
                iVar8 = (**(code **)(*(int *)(uVar7 + 8) + 8))();
                piVar3 = *(int **)(iVar8 + 8);
                if (*piVar3 == 0x73614243) {
                  if (*(int *)((int)piVar3 + 7) != 0x79746974) goto LAB_41371b07;
                }
                else if ((*piVar3 != 0x65724243) || (*(int *)((int)piVar3 + 7) != 0x53656c62)) {
LAB_41371b07:
                  uStack_40 = 0x28450bd0;
                  cVar4 = (*(code *)0x28450bd0)();
                  if (cVar4 == '\0') goto LAB_41371696;
                }
                fVar1 = param_2[2];
                fVar2 = *(float *)(param_1 + 1);
                *(ulonglong *)(param_3 + 0xc) =
                     CONCAT44((float)((ulonglong)*(undefined8 *)param_2 >> 0x20) +
                              (float)((ulonglong)*param_1 >> 0x20),
                              (float)*(undefined8 *)param_2 + (float)*param_1);
                *(float *)(param_3 + 0x14) = fVar1 + fVar2;
                *(undefined2 *)(param_3 + 0x40) = *(undefined2 *)(in_ECX + 0x21);
                goto LAB_41371c42;
              }
            }
          }
          else {
            uStack_64 = (uint)*(ushort *)((int)puStack_74 + 0x86);
            uStack_68 = 0x80;
            if (((*(ushort *)((int)puStack_74 + 0x86) & 0x80) != 0) ||
               ((*(ushort *)(param_3 + 0x42) & 0x80) == 0)) {
              if ((float)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20) *
                  (float)((ulonglong)*(undefined8 *)(param_3 + 0x1c) >> 0x20) +
                  *param_2 * *(float *)(param_3 + 0x18) +
                  (float)*(undefined8 *)(param_2 + 1) * (float)*(undefined8 *)(param_3 + 0x1c) <=
                  _DAT_4205a554) goto LAB_41371c42;
              if ((*(ushort *)(param_3 + 0x42) & 0x80) == 0) goto LAB_41371696;
            }
            uVar7 = *(uint *)(param_3 + 0x4c);
            if (uVar7 != 0) {
              iVar8 = (**(code **)(*(int *)(uVar7 + 8) + 8))();
              piVar3 = *(int **)(iVar8 + 8);
              if (*piVar3 == 0x73614243) {
                if (*(int *)((int)piVar3 + 7) != 0x79746974) goto LAB_41371b4a;
              }
              else if ((*piVar3 != 0x65724243) || (*(int *)((int)piVar3 + 7) != 0x53656c62)) {
LAB_41371b4a:
                uStack_40 = 0x28450bd0;
                cVar4 = (*(code *)0x28450bd0)();
                if (cVar4 == '\0') goto LAB_41371696;
              }
              uVar7 = in_ECX[0x24];
              if (*(uint *)(param_3 + 0x4c) == uVar7) goto LAB_41371c42;
              if (uVar7 != 0) {
                iVar8 = (**(code **)(*(int *)(uVar7 + 8) + 8))();
                piVar3 = *(int **)(iVar8 + 8);
                if (*piVar3 == 0x73614243) {
                  if (*(int *)((int)piVar3 + 7) != 0x79746974) goto LAB_41371bf2;
                }
                else if ((*piVar3 != 0x65724243) || (*(int *)((int)piVar3 + 7) != 0x53656c62)) {
LAB_41371bf2:
                  uStack_40 = 0x28450bd0;
                  cVar4 = (*(code *)0x28450bd0)();
                  if (cVar4 == '\0') goto LAB_41371696;
                }
LAB_41371c42:
                uVar7 = uStack_60;
                break;
              }
            }
          }
        }
        else {
          uVar7 = *(uint *)(param_3 + 0x4c);
          func_0x41b7fca0(*puStack_74,0,0);
          fStack_4c = 33.714554;
          uStack_3c = uVar7;
          func_0x4136ffa0(&uStack_2c,unaff_EBX,0x600400b,&uStack_40,param_3);
          if (((*(float *)(param_3 + 0x2c) <= _DAT_4205a554 &&
                _DAT_4205a554 != *(float *)(param_3 + 0x2c)) || (*(char *)(param_3 + 0x36) != '\0'))
             && (*(char *)(param_3 + 0x37) == '\0')) goto LAB_41371c42;
          in_ECX = puStack_74;
        }
      }
LAB_41371696:
      iVar6 = iStack_54 + 1;
      uVar7 = CONCAT31((int3)(uVar7 >> 8),iStack_54 < iStack_58);
    } while (iStack_5c != iVar6);
  }
  func_0x41da7c5c();
  return uVar7 & 0xffffff01;
}


