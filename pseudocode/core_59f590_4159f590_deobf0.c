SEED 4159f590 function=FUN_4159f590 size=914

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_4159f590(uint param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int *unaff_FS_OFFSET;
  int *in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined1 auStack_bc [12];
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int *piStack_a0;
  undefined1 *puStack_9c;
  int *piStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  int iStack_8c;
  int iStack_88;
  uint uStack_84;
  undefined4 auStack_80 [4];
  uint uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  uint uStack_60;
  undefined4 uStack_50;
  uint uStack_4c;
  int *piStack_48;
  undefined1 *puStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  int *piStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)auStack_80;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x415e5010;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  iVar7 = in_ECX + 0x18;
  iStack_88 = 0x4159f5c8;
  uStack_84 = iVar7;
  iVar3 = func_0x41daa472();
  if (iVar3 == 0) {
    iStack_34 = iVar7;
    iStack_2c = in_ECX;
    if (*(int *)(in_ECX + 0x44) != 0x7fffffff) {
      uVar6 = (param_1 >> 0x18 ^
              (param_1 >> 0x10 & 0xff ^
              (param_1 >> 8 & 0xff ^ (param_1 & 0xff ^ 0x811c9dc5) * 0x1000193) * 0x1000193) *
              0x1000193) * 0x1000193 & _DAT_42500870;
      iVar7 = *(int *)(_DAT_42500864 + 4 + uVar6 * 8);
      if (iVar7 != _DAT_4250085c) {
        if (param_1 != *(uint *)(iVar7 + 8)) {
          do {
            if (iVar7 == *(int *)(_DAT_42500864 + uVar6 * 8)) goto LAB_4159f898;
            iVar7 = *(int *)(iVar7 + 4);
          } while (param_1 != *(uint *)(iVar7 + 8));
        }
        if (iVar7 != _DAT_4250085c) {
          iStack_88 = iVar7 + 0xc;
          piStack_40 = (int *)0x0;
          piStack_3c = (int *)0x0;
          uStack_38 = 0;
          uStack_84 = iVar7 + 0x10;
          iStack_8c = (*(int *)(iVar7 + 0x10) - *(int *)(iVar7 + 0xc) >> 2) * -0x33333333;
          aiStack_1c[2] = 1;
          puStack_90 = (undefined4 *)0x4159f6a4;
          func_0x4137c3a0();
          piStack_48 = piStack_3c;
          piVar4 = piStack_40;
          while (piVar4 != piStack_48) {
            aiStack_1c[2] = 2;
            puStack_90 = (undefined4 *)0x4159f707;
            piStack_30 = piVar4;
            cVar2 = func_0x41b56b00();
            if ((cVar2 == '\0') && ((uint)piStack_30[1] < 0xfffffffe)) {
              puStack_90 = (undefined4 *)in_stack_00000030;
              puStack_94 = auStack_80;
              piStack_98 = (int *)0x4159f726;
              func_0x415d7c80();
              if (uStack_70 < 2) {
                puStack_90 = &param_1;
                if (in_stack_0000002c != (int *)0x0) {
                  piStack_24 = (int *)&puStack_94;
                  puStack_9c = (undefined1 *)&puStack_94;
                  aiStack_1c[2] = 3;
                  piStack_98 = (int *)0x0;
                  piStack_a0 = (int *)0x4159f751;
                  puStack_94 = puStack_90;
                  puStack_28 = (undefined1 *)&iStack_8c;
                  func_0x413833b0();
                  if (in_stack_0000002c == (int *)0x0) goto LAB_4159f8fc;
                  aiStack_1c[2] = 4;
                  piStack_a0 = piStack_24;
                  iStack_a4 = 0x4159f770;
                  (**(code **)(*in_stack_0000002c + 8))();
                  if ((piStack_24[1] != 0) && (*piStack_24 != -2)) {
                    uStack_a8 = 0xffffd8f0;
                    uStack_b0 = 0x4159f78d;
                    iStack_ac = piStack_24[1];
                    iStack_a4 = *piStack_24;
                    func_0x41dbd620();
                  }
                }
              }
              else {
                aiStack_1c[2] = 3;
                puStack_90 = (undefined4 *)0x0;
                puStack_94 = &uStack_6c;
                piStack_98 = (int *)0x4159f7ad;
                func_0x41382bd0();
                piVar4 = *(int **)(iStack_2c + 0x54);
                if (piVar4 == (int *)0x0) {
                  iVar7 = 0;
                }
                else {
                  iVar7 = *piVar4;
                }
                puVar5 = *(undefined1 **)(iStack_2c + 0x60);
                iVar3 = *(int *)(iStack_2c + 100);
                if (iVar3 != 0) {
                  puStack_28 = puVar5 + iVar3;
                  do {
                    iVar1 = *(int *)(*(int *)(iVar7 + 4) +
                                    ((uint)puVar5 & *(int *)(iVar7 + 8) - 1U) * 4);
                    if ((*(int *)(iVar1 + 8) == *piStack_30) && (*(char *)(iVar1 + 0x70) == '\0'))
                    goto LAB_4159f7fb;
                    puVar5 = puVar5 + 1;
                    iVar3 = iVar3 + -1;
                  } while (iVar3 != 0);
                  puVar5 = puStack_28;
LAB_4159f7fb:
                  piStack_24 = piVar4;
                }
                if ((puVar5 != (undefined1 *)
                               (*(int *)(iStack_2c + 100) + *(int *)(iStack_2c + 0x60))) &&
                   (piStack_98 = *(int **)(*(int *)(*piVar4 + 4) +
                                          (*(int *)(*piVar4 + 8) - 1U & (uint)puVar5) * 4),
                   piStack_98 != (int *)0x0)) {
                  puStack_28 = auStack_bc;
                  aiStack_1c[2] = 5;
                  puStack_44 = (undefined1 *)&puStack_94;
                  piStack_24 = piStack_98;
                  func_0x4134bad0(&uStack_6c);
                  puStack_28[0x24] = 0;
                  func_0x41b413a0();
                }
                uStack_6c = 0x4206d5e0;
                if (0xf < uStack_4c) {
                  piStack_98 = (int *)(uStack_4c + 1);
                  uVar6 = uStack_60;
                  if (0xfff < piStack_98) {
                    uVar6 = *(uint *)(uStack_60 - 4);
                    if (0x1f < (uStack_60 - 4) - uVar6) goto LAB_4159f908;
                    piStack_98 = (int *)(uStack_4c + 0x24);
                  }
                  piStack_a0 = (int *)0x4159f6b6;
                  puStack_9c = (undefined1 *)uVar6;
                  func_0x41da7be5();
                }
                uStack_50 = 0;
                uStack_4c = 0xf;
                uStack_60 = uStack_60 & 0xffffff00;
                uStack_6c = 0x4205a0e4;
                piStack_98 = (int *)auStack_68;
                puStack_9c = (undefined1 *)0x4159f6db;
                func_0x4200ace5();
              }
              puStack_90 = (undefined4 *)0x4159f6e6;
              func_0x41394770();
            }
            piVar4 = piStack_30 + 5;
          }
          puStack_90 = (undefined4 *)0x4159f898;
          func_0x4132cab0();
        }
      }
LAB_4159f898:
      uStack_84 = iStack_34;
      iStack_88 = 0x4159f8a0;
      func_0x41daa4a4();
      if (in_stack_0000002c != (int *)0x0) {
        uStack_84 = (uint)(in_stack_0000002c != &param_2);
        iStack_88 = 0x4159f8bd;
        (**(code **)(*in_stack_0000002c + 0x10))();
      }
      *unaff_FS_OFFSET = aiStack_1c[0];
      return;
    }
  }
  else {
    aiStack_1c[2] = 0;
    uStack_84 = 5;
    iStack_88 = 0x4159f8de;
    func_0x41da8afc();
  }
  *(undefined4 *)(iStack_2c + 0x44) = 0x7ffffffe;
  aiStack_1c[2] = 0;
  uStack_84 = 6;
  iStack_88 = 0x4159f8f9;
  func_0x41da8afc();
LAB_4159f8fc:
  aiStack_1c[2] = 4;
  piStack_a0 = (int *)0x4159f908;
  func_0x41da8dac();
LAB_4159f908:
  piStack_98 = (int *)0x4159f90d;
  func_0x42028cef();
  piStack_98 = aiStack_1c + 6;
  func_0x41346b50();
  return;
}


