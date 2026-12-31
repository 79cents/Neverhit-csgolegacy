SEED 414ab0b0 function=FUN_414ab0b0 size=995

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_414ab0b0(int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *unaff_FS_OFFSET;
  bool bVar4;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&puStack_20;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414ad250;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      cVar1 = '\0';
      puStack_20 = (undefined1 *)&puStack_20;
LAB_414ab170:
      if (cVar1 == '\0') {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c7c) &&
           (func_0x41da7c6a(&DAT_424b1c7c), _DAT_424b1c7c == -1)) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_1c[2] = 0;
          _DAT_424f4a88 = func_0x41b89800(0x801ee124,0x7977b670,0);
          func_0x41da7ce4(&DAT_424b1c7c);
        }
        if (0 < *(int *)(_DAT_424f4a88 + (int)param_1)) {
          aiStack_1c[2] = 0xffffffff;
          cVar1 = func_0x41b70a30(*_DAT_424afd68);
          if (cVar1 == '\0') {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500b7c)
               && (func_0x41da7c6a(&DAT_42500b7c), _DAT_42500b7c == -1)) {
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b(0x412e8b30);
                func_0x41da7ce4(&DAT_424b1c50);
              }
              aiStack_1c[2] = 1;
              _DAT_42500b88 = func_0x41b89800(0x72822e7f,0x56963cf3,0);
              func_0x41da7ce4(&DAT_42500b7c);
            }
            if (*(char *)(_DAT_42500b88 + (int)param_1) == '\0') {
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408)
                 && (func_0x41da7c6a(&DAT_424b0408), _DAT_424b0408 == -1)) {
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b(0x412e8b30);
                  func_0x41da7ce4(&DAT_424b1c50);
                }
                aiStack_1c[2] = 2;
                _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
                func_0x41da7ce4(&DAT_424b0408);
              }
              if ((*(byte *)(_DAT_424f6398 + (int)param_1) & 0x40) == 0) {
                aiStack_1c[2] = 0xffffffff;
                pcVar3 = (char *)func_0x41b70940();
                bVar4 = *pcVar3 != '\b';
                goto LAB_414ab26a;
              }
            }
          }
        }
      }
    }
    else {
      cVar1 = (**(code **)(*param_1 + 0x278))();
      if (cVar1 != '\0') {
        iVar2 = (**(code **)(param_1[2] + 0x28))();
        if ((0 < iVar2) && (iVar2 <= *(int *)(_DAT_4223ca04 + 0x18))) {
          cVar1 = (**(code **)(param_1[2] + 0x24))();
          goto LAB_414ab170;
        }
      }
    }
  }
  bVar4 = false;
LAB_414ab26a:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return bVar4;
}


