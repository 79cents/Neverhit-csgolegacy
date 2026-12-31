SEED 41b71c00 function=FUN_41b71c00 size=49

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x41b71c92) */
/* WARNING: Removing unreachable block (ram,0x41b71c16) */

void FUN_41b71c00(void)

{
  byte bVar1;
  code *pcVar2;
  int *in_ECX;
  char *unaff_ESI;
  
  if (*in_ECX == 0) {
    bVar1 = *unaff_ESI + 7;
    *(char *)(uint)bVar1 = *(char *)(uint)bVar1 + bVar1;
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41b71c06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x714))();
  return;
}


