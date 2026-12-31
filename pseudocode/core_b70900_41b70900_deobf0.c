SEED 41b70900 function=FUN_41b70900 size=39

void FUN_41b70900(void)

{
  code *pcVar1;
  byte *in_ECX;
  byte unaff_BL;
  int unaff_EDI;
  
  if (*(int *)in_ECX == 0) {
    *(int *)(unaff_EDI + 0x6a3b08a1) = *(int *)(unaff_EDI + 0x6a3b08a1) + -0x21;
    *in_ECX = *in_ECX | unaff_BL;
    pcVar1 = (code *)swi(3);
    (*pcVar1)(0x6d);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41b70906. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)in_ECX + 0x78c))();
  return;
}


