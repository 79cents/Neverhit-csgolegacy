SEED 414b6a00 function=FUN_414b6a00 size=4536

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_414b6a00(int *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *in_ECX;
  int iVar7;
  unkbyte10 Var8;
  float10 fVar9;
  int iStack_88;
  unkbyte10 Stack_8c;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined2 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int **ppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int **ppiStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_18;
  undefined1 auStack_14 [4];
  
  uStack_18 = _DAT_42262700 ^ (uint)(auStack_14 + 0x10);
  uStack_6c = (uint *)CONCAT22(uStack_6c._2_2_,(undefined2)uStack_6c);
  if (in_ECX[0x455] != in_ECX[0x456]) {
    pcVar2 = (char *)(**(code **)(*param_1 + 4))();
    uVar3 = func_0x42033bb0(pcVar2);
    uStack_6c = (uint *)CONCAT22(uStack_6c._2_2_,(undefined2)uStack_6c);
    if (uVar3 != 0) {
      if (uVar3 < 8) {
        iVar7 = 0x1505;
      }
      else {
        uVar4 = uVar3 & 0xfffffff8;
        iVar7 = 0x1505;
        do {
          iVar7 = (int)pcVar2[7] +
                  ((int)pcVar2[6] +
                  ((int)pcVar2[5] +
                  ((int)pcVar2[4] +
                  ((int)pcVar2[3] +
                  ((int)pcVar2[2] + ((int)pcVar2[1] + ((int)*pcVar2 + iVar7 * 0x21) * 0x21) * 0x21)
                  * 0x21) * 0x21) * 0x21) * 0x21) * 0x21;
          pcVar2 = pcVar2 + 8;
          uVar4 = uVar4 - 8;
        } while (uVar4 != 0);
      }
      if ((uVar3 & 7) != 0) {
        uVar4 = 0;
        do {
          iVar7 = (int)pcVar2[uVar4] + iVar7 * 0x21;
          uVar4 = uVar4 + 1;
        } while ((uVar3 & 7) != uVar4);
      }
      uStack_6c = in_ECX;
      if (iVar7 < 0x364aedf4) {
        if (iVar7 == -0x492ce496) {
          uStack_2c = 0x7380ec7b;
          piStack_30 = (int *)0x552fd411;
          uStack_24 = 0xbe4df872;
          uStack_28 = 0x24748d56;
          ppiStack_50 = &piStack_30;
          uStack_4c = 0;
          uStack_40 = 0x72657375;
          piStack_3c = (int *)0x6469;
          piStack_38 = (int *)0x0;
          uStack_34 = 0;
          uVar6 = (**(code **)(*param_1 + 0x18))(&uStack_40,0);
          piStack_38 = &iRam5325d3e8;
          iVar7 = (**(code **)(iRam5325d3e8 + 0x24))(uVar6);
          piStack_3c = &iRam5325d3e8;
          iVar5 = (**(code **)(iRam5325d3e8 + 0x30))();
          uStack_6c = uStack_6c;
          if (iVar7 == iVar5) {
            piStack_30 = (int *)0x2;
            puVar1 = (undefined4 *)in_ECX[0x45f];
            if (puVar1 == (undefined4 *)in_ECX[0x460]) {
              uStack_70 = func_0x414b5b00(puVar1,&piStack_30);
            }
            else {
              *puVar1 = 2;
              puVar1[1] = 0;
              puVar1[2] = 0;
              puVar1[3] = 0;
              puVar1[4] = 0;
              puVar1[5] = 0;
              uStack_70 = in_ECX[0x45f];
              in_ECX[0x45f] = uStack_70 + 0x18;
            }
            uStack_2c = 0x7380ec7b;
            piStack_30 = (int *)0x552fd411;
            uStack_24 = 0xbe4df872;
            uStack_28 = 0x24748d56;
            uStack_4c = 0;
            uStack_40 = 0x78;
            piStack_3c = (int *)0x0;
            piStack_38 = (int *)0x0;
            uStack_34 = 0;
            ppiStack_50 = &piStack_30;
            Var8 = (**(code **)(*param_1 + 0x20))(&uStack_40,0);
            uStack_74 = (undefined2)Var8;
            uStack_70 = (uint)((unkuint10)Var8 >> 0x20);
            uStack_6c._0_2_ = (undefined2)((unkuint10)Var8 >> 0x40);
            uStack_34 = 0x7380ec7b;
            piStack_38 = (int *)0x552fd411;
            uStack_2c = 0xbe4df872;
            piStack_30 = (int *)0x24748d56;
            uStack_64._0_2_ = 0;
            uStack_64._2_2_ = 0;
            uStack_58 = 0x715b593e;
            uStack_54 = 0xcdcd1409;
            ppiStack_50 = (int **)(uStack_28 ^ 0x24748d56);
            uStack_4c = uStack_24 ^ 0xbe4df872;
            ppiStack_68 = &piStack_30;
            (**(code **)(*param_1 + 0x20))(&uStack_58,0);
            piStack_3c = (int *)0x7380ec7b;
            uStack_40 = 0x552fd411;
            uStack_34 = 0xbe4df872;
            piStack_38 = (int *)0x24748d56;
            uStack_70 = 0x7a;
            ppiStack_68 = (int **)0x0;
            uStack_6c._0_2_ = 0;
            uStack_6c._2_2_ = 0;
            uStack_64._0_2_ = 0;
            uStack_64._2_2_ = 0;
            fVar9 = (float10)(**(code **)(*param_1 + 0x20))(&uStack_70,0);
            *(float *)(uStack_70 + 4) =
                 (float)(float10)CONCAT28((undefined2)uStack_64,
                                          CONCAT44(ppiStack_68,
                                                   (uint *)CONCAT22(uStack_6c._2_2_,
                                                                    (undefined2)uStack_6c)));
            *(float *)(uStack_70 + 8) =
                 (float)(float10)CONCAT28(uStack_74,CONCAT44(uStack_78,uStack_7c));
            *(float *)(uStack_70 + 0xc) = (float)fVar9;
            uStack_6c = (uint *)CONCAT22(uStack_6c._2_2_,(undefined2)uStack_6c);
          }
        }
        else if (iVar7 == -0xa8c389) {
          piStack_30 = (int *)0x4;
          puVar1 = (undefined4 *)in_ECX[0x45f];
          if (puVar1 == (undefined4 *)in_ECX[0x460]) {
            uVar3 = func_0x414b5b00(puVar1,&piStack_30);
            in_ECX = uStack_6c;
          }
          else {
            *puVar1 = 4;
            puVar1[1] = 0;
            puVar1[2] = 0;
            puVar1[3] = 0;
            puVar1[4] = 0;
            puVar1[5] = 0;
            uVar3 = in_ECX[0x45f];
            in_ECX[0x45f] = uVar3 + 0x18;
          }
          uStack_2c = 0x7380ec7b;
          piStack_30 = (int *)0x552fd411;
          uStack_24 = 0xbe4df872;
          uStack_28 = 0x24748d56;
          ppiStack_50 = &piStack_30;
          uStack_4c = 0;
          uStack_40 = 0x72657375;
          piStack_3c = (int *)0x6469;
          piStack_38 = (int *)0x0;
          uStack_34 = 0;
          uStack_6c = in_ECX;
          uVar6 = (**(code **)(*param_1 + 0x18))(&uStack_40,0);
          uVar6 = (**(code **)(iRam5325d3e8 + 0x24))(uVar6);
          *(undefined4 *)(uVar3 + 4) = uVar6;
          uStack_6c = uStack_6c;
        }
      }
      else if (iVar7 == 0x364aedf4) {
        uStack_2c = 0x7380ec7b;
        piStack_30 = (int *)0x552fd411;
        uStack_24 = 0xbe4df872;
        uStack_28 = 0x24748d56;
        ppiStack_50 = &piStack_30;
        uStack_4c = 0;
        uStack_40 = 0x61747461;
        piStack_3c = (int *)0x72656b63;
        piStack_38 = (int *)0x0;
        uStack_34 = 0;
        uVar6 = (**(code **)(*param_1 + 0x18))(&uStack_40,0);
        piStack_38 = &iRam5325d3e8;
        iVar7 = (**(code **)(iRam5325d3e8 + 0x24))(uVar6);
        piStack_3c = &iRam5325d3e8;
        iVar5 = (**(code **)(iRam5325d3e8 + 0x30))();
        if (iVar7 == iVar5) {
          piStack_30 = (int *)0x3;
          puVar1 = (undefined4 *)in_ECX[0x45f];
          if (puVar1 == (undefined4 *)in_ECX[0x460]) {
            func_0x414b5b00(puVar1,&piStack_30);
          }
          else {
            *puVar1 = 3;
            puVar1[1] = 0;
            puVar1[2] = 0;
            puVar1[3] = 0;
            puVar1[4] = 0;
            puVar1[5] = 0;
            in_ECX[0x45f] = in_ECX[0x45f] + 0x18;
          }
          uStack_2c = 0x7380ec7b;
          piStack_30 = (int *)0x552fd411;
          uStack_24 = 0xbe4df872;
          uStack_28 = 0x24748d56;
          ppiStack_50 = &piStack_30;
          uStack_4c = 0;
          uStack_40 = 0x72657375;
          piStack_3c = (int *)0x6469;
          piStack_38 = (int *)0x0;
          uStack_34 = 0;
          uVar6 = (**(code **)(*param_1 + 0x18))(&uStack_40,0);
          uVar6 = (**(code **)(iRam5325d3e8 + 0x24))(uVar6);
          *(undefined4 *)(iStack_88 + 4) = uVar6;
          piStack_38 = (int *)0x7380ec7b;
          piStack_3c = (int *)0x552fd411;
          piStack_30 = (int *)0xbe4df872;
          uStack_34 = 0x24748d56;
          ppiStack_5c = &piStack_3c;
          uStack_58 = 0;
          uStack_4c = 0x5f676d64;
          uStack_48 = 0x6c616568;
          uStack_44 = 0x6874;
          uStack_40 = 0;
          iVar7 = 0;
          uVar6 = (**(code **)(*param_1 + 0x18))(&uStack_40);
          *(undefined4 *)(iStack_88 + 0xc) = uVar6;
          uStack_40 = 0x7380ec7b;
          uStack_44 = 0x552fd411;
          piStack_38 = (int *)0xbe4df872;
          piStack_3c = (int *)0x24748d56;
          uStack_64 = &uStack_44;
          uStack_60 = 0;
          uStack_54 = 0x67746968;
          ppiStack_50 = (int **)0x70756f72;
          uStack_4c = 0;
          uStack_48 = 0;
          uVar6 = (**(code **)(*param_1 + 0x18))(&uStack_40,0);
          *(undefined4 *)(iStack_88 + 8) = uVar6;
          uStack_48 = 0x7380ec7b;
          uStack_4c = 0x552fd411;
          uStack_40 = 0xbe4df872;
          uStack_44 = 0x24748d56;
          uStack_6c = &uStack_4c;
          ppiStack_68 = (int **)0x0;
          ppiStack_5c = (int **)0x70616577;
          uStack_58 = 0x6e6f;
          uStack_54 = 0;
          ppiStack_50 = (int **)0x0;
          pcVar2 = (char *)(**(code **)(*param_1 + 0x24))(&uStack_40,0x4217f180);
          uVar3 = func_0x42033bb0(pcVar2);
          if (uVar3 == 0) {
            iVar5 = 0x1505;
          }
          else {
            if (uVar3 < 8) {
              iVar5 = 0x1505;
            }
            else {
              uVar4 = uVar3 & 0xfffffff8;
              iVar5 = 0x1505;
              do {
                iVar5 = (int)pcVar2[7] +
                        ((int)pcVar2[6] +
                        ((int)pcVar2[5] +
                        ((int)pcVar2[4] +
                        ((int)pcVar2[3] +
                        ((int)pcVar2[2] +
                        ((int)pcVar2[1] + ((int)*pcVar2 + iVar5 * 0x21) * 0x21) * 0x21) * 0x21) *
                        0x21) * 0x21) * 0x21) * 0x21;
                pcVar2 = pcVar2 + 8;
                uVar4 = uVar4 - 8;
              } while (uVar4 != 0);
            }
            if ((uVar3 & 7) != 0) {
              uVar4 = 0;
              do {
                iVar5 = (int)pcVar2[uVar4] + iVar5 * 0x21;
                uVar4 = uVar4 + 1;
              } while ((uVar3 & 7) != uVar4);
            }
          }
          *(int *)(iVar7 + 0x14) = iVar5;
          ppiStack_50 = (int **)0x7380ec7b;
          uStack_54 = 0x552fd411;
          uStack_48 = 0xbe4df872;
          uStack_4c = 0x24748d56;
          uStack_70 = 0;
          uStack_60 = 0x6874;
          ppiStack_5c = (int **)0x0;
          uStack_58 = 0;
          uStack_64._0_2_ = 0x6568;
          uStack_64._2_2_ = 0x6c61;
          uVar6 = (**(code **)(*param_1 + 0x18))(&uStack_64,0);
          *(undefined4 *)(iVar7 + 0x10) = uVar6;
        }
      }
      else if (iVar7 == 0x69a9e014) {
        piStack_30 = &iRam5325d3e8;
        iVar7 = (**(code **)(iRam5325d3e8 + 0x30))();
        uStack_2c = 0x7380ec7b;
        piStack_30 = (int *)0x552fd411;
        uStack_24 = 0xbe4df872;
        uStack_28 = 0x24748d56;
        ppiStack_50 = &piStack_30;
        uStack_4c = 0;
        uStack_40 = 0x72657375;
        piStack_3c = (int *)0x6469;
        piStack_38 = (int *)0x0;
        uStack_34 = 0;
        uVar6 = (**(code **)(*param_1 + 0x18))(&uStack_40,0);
        piStack_38 = &iRam5325d3e8;
        iVar5 = (**(code **)(iRam5325d3e8 + 0x24))(uVar6);
        if (iVar5 == iVar7) {
          piStack_30 = (int *)0x1;
          puVar1 = (undefined4 *)in_ECX[0x45f];
          if (puVar1 == (undefined4 *)in_ECX[0x460]) {
            uStack_7c = func_0x414b5b00(puVar1,&piStack_30);
          }
          else {
            *puVar1 = 1;
            puVar1[1] = 0;
            puVar1[2] = 0;
            puVar1[3] = 0;
            puVar1[4] = 0;
            puVar1[5] = 0;
            uStack_7c = in_ECX[0x45f];
            in_ECX[0x45f] = uStack_7c + 0x18;
          }
          ppiStack_50 = &piStack_30;
          uStack_2c = 0x7380ec7b;
          piStack_30 = (int *)0x552fd411;
          uStack_24 = 0xbe4df872;
          uStack_28 = 0x24748d56;
          uStack_4c = 0;
          uStack_40 = 0x70616577;
          piStack_3c = (int *)0x6e6f;
          piStack_38 = (int *)0x0;
          uStack_34 = 0;
          pcVar2 = (char *)(**(code **)(*param_1 + 0x24))(&uStack_40,0x4217f180);
          uVar3 = func_0x42033bb0(pcVar2);
          if (uVar3 == 0) {
            iVar7 = 0x1505;
          }
          else {
            if (uVar3 < 8) {
              iVar7 = 0x1505;
            }
            else {
              uVar4 = uVar3 & 0xfffffff8;
              iVar7 = 0x1505;
              do {
                iVar7 = (int)pcVar2[7] +
                        ((int)pcVar2[6] +
                        ((int)pcVar2[5] +
                        ((int)pcVar2[4] +
                        ((int)pcVar2[3] +
                        ((int)pcVar2[2] +
                        ((int)pcVar2[1] + ((int)*pcVar2 + iVar7 * 0x21) * 0x21) * 0x21) * 0x21) *
                        0x21) * 0x21) * 0x21) * 0x21;
                pcVar2 = pcVar2 + 8;
                uVar4 = uVar4 - 8;
              } while (uVar4 != 0);
            }
            if ((uVar3 & 7) != 0) {
              uVar4 = 0;
              do {
                iVar7 = (int)pcVar2[uVar4] + iVar7 * 0x21;
                uVar4 = uVar4 + 1;
              } while ((uVar3 & 7) != uVar4);
            }
          }
          *(int *)(uStack_7c + 4) = iVar7;
        }
      }
    }
  }
  func_0x41da7c5c();
  return;
}


