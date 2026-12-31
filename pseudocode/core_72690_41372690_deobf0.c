SEED 41372690 function=FUN_41372690 size=418

int FUN_41372690(uint param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4,
                undefined1 *param_5)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *in_ECX;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar14 = *in_ECX;
  uVar13 = ((int)(in_ECX[1] - uVar14) >> 4) * -0x55555555 + 1;
  uVar7 = ((int)(in_ECX[2] - uVar14) >> 4) * -0x55555555;
  uVar12 = (uVar7 >> 1) + uVar7;
  if (uVar12 <= uVar13) {
    uVar12 = uVar13;
  }
  if (0x5555555 - (uVar7 >> 1) < uVar7) {
    uVar12 = 0x5555555;
  }
  if (0x5555555 < uVar12) {
LAB_41372827:
    func_0x412a24c0();
LAB_4137282c:
    func_0x42028cef();
    pcVar3 = (code *)swi(3);
    iVar8 = (*pcVar3)();
    return iVar8;
  }
  if (uVar12 < 0x56) {
    uVar7 = func_0x41da7b7c(uVar12 * 0x30);
  }
  else {
    if (0x5555554 < uVar12) goto LAB_41372827;
    iVar8 = func_0x41da7b7c(uVar12 * 0x30 + 0x23);
    uVar7 = iVar8 + 0x23U & 0xffffffe0;
    *(int *)(uVar7 - 4) = iVar8;
  }
  iVar8 = ((int)(param_1 - uVar14) >> 4) * 0x10;
  uVar2 = *param_5;
  *(undefined4 *)(uVar7 + 8 + iVar8) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(uVar7 + iVar8) = *param_2;
  *(undefined4 *)(uVar7 + 0x14 + iVar8) = *(undefined4 *)(param_3 + 1);
  *(undefined8 *)(uVar7 + 0xc + iVar8) = *param_3;
  uVar4 = param_4[1];
  uVar5 = param_4[2];
  uVar6 = param_4[3];
  puVar1 = (undefined4 *)(uVar7 + 0x18 + iVar8);
  *puVar1 = *param_4;
  puVar1[1] = uVar4;
  puVar1[2] = uVar5;
  puVar1[3] = uVar6;
  *(undefined1 *)(uVar7 + 0x28 + iVar8) = uVar2;
  *(undefined4 *)(uVar7 + 0x2c + iVar8) = 0x41f00000;
  iVar8 = iVar8 + uVar7;
  if (in_ECX[1] == param_1) {
    uVar14 = *in_ECX;
    iVar10 = param_1 - uVar14;
    uVar9 = uVar7;
  }
  else {
    uVar9 = iVar8 + 0x30;
    func_0x4200c9a0(uVar7,*in_ECX,param_1 - *in_ECX,iVar8,uVar9);
    iVar10 = in_ECX[1] - param_1;
    uVar14 = param_1;
  }
  func_0x4200c9a0(uVar9,uVar14,iVar10);
  uVar14 = *in_ECX;
  if (uVar14 != 0) {
    uVar11 = in_ECX[2] - uVar14;
    uVar9 = uVar14;
    if (0xfff < uVar11) {
      uVar9 = *(uint *)(uVar14 - 4);
      if (0x1f < (uVar14 - 4) - uVar9) goto LAB_4137282c;
      uVar11 = uVar11 + 0x23;
    }
    func_0x41da7be5(uVar9,uVar11);
  }
  *in_ECX = uVar7;
  in_ECX[1] = uVar13 * 0x30 + uVar7;
  in_ECX[2] = uVar12 * 0x30 + uVar7;
  return iVar8;
}


