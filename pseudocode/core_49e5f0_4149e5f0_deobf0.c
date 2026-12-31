SEED 4149e5f0 function=FUN_4149e5f0 size=396

void FUN_4149e5f0(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  func_0x4148eb00();
  iVar1 = *(int *)(in_ECX + 0x128);
  if (iVar1 != 0) {
    uVar2 = *(int *)(in_ECX + 0x130) - iVar1;
    func_0x41da7bf3(iVar1,uVar2,(0xfff < uVar2) * '\x10' + '\x10');
    *(undefined4 *)(in_ECX + 0x128) = 0;
    *(undefined4 *)(in_ECX + 300) = 0;
    *(undefined4 *)(in_ECX + 0x130) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x11c);
  if (iVar1 != 0) {
    uVar2 = *(int *)(in_ECX + 0x124) - iVar1;
    func_0x41da7bf3(iVar1,uVar2,(0xfff < uVar2) * '\x10' + '\x10');
    *(undefined4 *)(in_ECX + 0x11c) = 0;
    *(undefined4 *)(in_ECX + 0x120) = 0;
    *(undefined4 *)(in_ECX + 0x124) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x110);
  if (iVar1 != 0) {
    uVar2 = *(int *)(in_ECX + 0x118) - iVar1;
    func_0x41da7bf3(iVar1,uVar2,(0xfff < uVar2) * '\x10' + '\x10');
    *(undefined4 *)(in_ECX + 0x110) = 0;
    *(undefined4 *)(in_ECX + 0x114) = 0;
    *(undefined4 *)(in_ECX + 0x118) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x104);
  if (iVar1 != 0) {
    uVar2 = *(int *)(in_ECX + 0x10c) - iVar1;
    func_0x41da7bf3(iVar1,uVar2,(0xfff < uVar2) * '\x10' + '\x10');
    *(undefined4 *)(in_ECX + 0x104) = 0;
    *(undefined4 *)(in_ECX + 0x108) = 0;
    *(undefined4 *)(in_ECX + 0x10c) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0xf8);
  if (iVar1 != 0) {
    uVar2 = *(int *)(in_ECX + 0x100) - iVar1;
    func_0x41da7bf3(iVar1,uVar2,(0xfff < uVar2) * '\x10' + '\x10');
    *(undefined4 *)(in_ECX + 0xf8) = 0;
    *(undefined4 *)(in_ECX + 0xfc) = 0;
    *(undefined4 *)(in_ECX + 0x100) = 0;
  }
  return;
}


