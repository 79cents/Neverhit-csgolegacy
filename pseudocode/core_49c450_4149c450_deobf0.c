SEED 4149c450 function=FUN_4149c450 size=255

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4149c450(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar10 = (*(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x44)) * _DAT_4205a518;
  fVar11 = ((float)*(undefined8 *)(param_1 + 0x30) + (float)*(undefined8 *)(param_1 + 0x3c)) *
           _DAT_4205a520;
  fVar12 = ((float)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 0x20) +
           (float)((ulonglong)*(undefined8 *)(param_1 + 0x3c) >> 0x20)) * fRam4205a524;
  puVar5 = *(undefined4 **)(param_3 + 4);
  if (puVar5 == *(undefined4 **)(param_3 + 8)) {
    puVar4 = (undefined8 *)func_0x41478390(puVar5);
  }
  else {
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[0xb] = 0xffffffff;
    puVar5[0xc] = 0x7fffffff;
    *(undefined8 *)(puVar5 + 0xd) = _DAT_4206fbd0;
    puVar5[0xf] = 0xbf800000;
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
    puVar4 = *(undefined8 **)(param_3 + 4);
    *(undefined8 **)(param_3 + 4) = puVar4 + 10;
  }
  *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(param_1 + 0x4c);
  *puVar4 = CONCAT44(fVar12,fVar11);
  *(float *)(puVar4 + 1) = fVar10;
  *(undefined1 *)((int)puVar4 + 0x21) = 1;
  uVar1 = *(uint *)(*(int *)(_DAT_424f639c + 0x5d64) + 0x2cc);
  if (0xf < uVar1) {
    func_0x412af300();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x4c);
  if (0x12 < uVar2) {
    return;
  }
  iVar7 = uVar1 * 0xa30;
  uVar1 = *(uint *)(_DAT_424f639c + iVar7 + 0x605c +
                   (uint)*(byte *)(_DAT_424f639c + 0x6064 + iVar7) * 4);
  switch(uVar2) {
  case 0:
    uVar1 = uVar1 & 1;
    goto joined_r0x4149c58b;
  default:
    goto LAB_4149c697;
  case 3:
    uVar1 = uVar1 & 4;
joined_r0x4149c58b:
    if (uVar1 == 0) {
      return;
    }
    goto code_r0x4149c591;
  case 4:
  case 5:
  case 6:
    uVar1 = uVar1 & 2;
    break;
  case 7:
  case 8:
  case 9:
  case 10:
    uVar1 = uVar1 & 0x10;
    break;
  case 0xb:
  case 0xc:
    uVar1 = uVar1 & 0x20;
    break;
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    uVar1 = uVar1 & 8;
  }
  if (uVar1 != 0) {
    if ((uVar2 | 2) == 0x12) {
      puVar5 = (undefined4 *)(param_1 + 0x3c);
      puVar8 = (undefined4 *)(param_1 + 0x44);
      puVar9 = (undefined4 *)(param_1 + 0x40);
    }
    else {
code_r0x4149c591:
      puVar5 = *(undefined4 **)(param_3 + 4);
      if (puVar5 == *(undefined4 **)(param_3 + 8)) {
        puVar5 = (undefined4 *)func_0x41478390(puVar5);
      }
      else {
        puVar5[8] = 0;
        puVar5[9] = 0;
        puVar5[10] = 0;
        puVar5[0xb] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[0xb] = 0xffffffff;
        puVar5[0xc] = 0x7fffffff;
        *(undefined8 *)(puVar5 + 0xd) = _DAT_4206fbd0;
        puVar5[0xf] = 0xbf800000;
        puVar5[0x10] = 0;
        puVar5[0x11] = 0;
        puVar5[0x12] = 0;
        puVar5[0x13] = 0;
        puVar5 = *(undefined4 **)(param_3 + 4);
        *(undefined4 **)(param_3 + 4) = puVar5 + 0x14;
      }
      puVar5[6] = *(undefined4 *)(param_1 + 0x4c);
      *puVar5 = *(undefined4 *)(param_1 + 0x3c);
      puVar5[1] = *(undefined4 *)(param_1 + 0x40);
      puVar5[2] = *(undefined4 *)(param_1 + 0x44);
      *(undefined1 *)((int)puVar5 + 0x21) = 0;
      if (*(int *)(param_1 + 0x4c) - 9U < 2) {
        return;
      }
      puVar5 = (undefined4 *)(param_1 + 0x30);
      puVar8 = (undefined4 *)(param_1 + 0x38);
      puVar9 = (undefined4 *)(param_1 + 0x34);
    }
    puVar6 = *(undefined4 **)(param_3 + 4);
    if (puVar6 == *(undefined4 **)(param_3 + 8)) {
      puVar6 = (undefined4 *)func_0x41478390(puVar6);
    }
    else {
      puVar6[8] = 0;
      puVar6[9] = 0;
      puVar6[10] = 0;
      puVar6[0xb] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[0xb] = 0xffffffff;
      puVar6[0xc] = 0x7fffffff;
      *(undefined8 *)(puVar6 + 0xd) = _DAT_4206fbd0;
      puVar6[0xf] = 0xbf800000;
      puVar6[0x10] = 0;
      puVar6[0x11] = 0;
      puVar6[0x12] = 0;
      puVar6[0x13] = 0;
      puVar6 = *(undefined4 **)(param_3 + 4);
      *(undefined4 **)(param_3 + 4) = puVar6 + 0x14;
    }
    puVar6[6] = *(undefined4 *)(param_1 + 0x4c);
    *puVar6 = *puVar5;
    puVar6[1] = *puVar9;
    puVar6[2] = *puVar8;
    *(undefined1 *)((int)puVar6 + 0x21) = 0;
  }
LAB_4149c697:
  return;
}


