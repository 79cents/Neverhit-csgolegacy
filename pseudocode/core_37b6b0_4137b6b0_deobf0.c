SEED 4137b6b0 function=FUN_4137b6b0 size=189

undefined4 * FUN_4137b6b0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)func_0x4138d910();
  if (0xf < (uint)puVar1[5]) {
    puVar1 = (undefined4 *)*puVar1;
  }
  uVar5 = 0x4138de20;
  uVar4 = param_2;
  iVar2 = func_0x41db91f0(param_2,0x15,param_2,puVar1,0x4138de20);
  if (iVar2 == 0) {
    func_0x41dac0c0(param_2,0x4217b65c,0x4217a5f1);
  }
  puVar3 = (undefined4 *)func_0x413919a0(param_2);
  func_0x412b3250();
  *puVar3 = *param_3;
  param_1[1] = param_2;
  iVar2 = func_0x41db91f0(param_2,0x15,uVar4,puVar1,uVar5);
  if (iVar2 == 0) {
    func_0x41dac0c0(param_2,0x4217b65c,0x421790f6);
  }
  func_0x41db90d0(param_2,0xffffffff);
  uVar4 = func_0x41dbd570(param_2,0xffffd8f0);
  *param_1 = uVar4;
  func_0x41db9050(param_2,0xfffffffe);
  return param_1;
}


