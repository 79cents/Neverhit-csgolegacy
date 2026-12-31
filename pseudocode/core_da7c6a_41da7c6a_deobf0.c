SEED 41da7c6a function=FUN_41da7c6a size=79

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41da7c6a(int *param_1)

{
  int unaff_FS_OFFSET;
  
  (*_DAT_421b8cc0)(0x4251853c);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_41da7cae:
      (*_DAT_421b8f24)(0x4251853c);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)(*(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _DAT_42518540 * 4) + 8) =
           _DAT_422626ec;
      goto LAB_41da7cae;
    }
    func_0x41da7d35();
  } while( true );
}


