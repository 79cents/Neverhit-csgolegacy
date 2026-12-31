SEED 414a2530 function=FUN_414a2530 size=8267

/* WARNING: Removing unreachable block (ram,0x414a264f) */
/* WARNING: Removing unreachable block (ram,0x414a289d) */
/* WARNING: Removing unreachable block (ram,0x414a288e) */
/* WARNING: Removing unreachable block (ram,0x414a265e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_414a2530(int param_1,undefined1 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  int *unaff_FS_OFFSET;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  float fStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  int aiStack_1c [3];
  
  puStack_20 = (undefined1 *)&uStack_38;
  aiStack_1c[2] = 0xffffffff;
  aiStack_1c[1] = 0x414a52f0;
  aiStack_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)aiStack_1c;
  uVar1 = *(uint *)(*(int *)(_DAT_424f639c + 0x111c) + 0x2cc);
  if (uVar1 < 0x10) {
    iVar5 = uVar1 * 0x4b8;
    if (*(char *)((_DAT_424f639c + iVar5 + 0x13fd) -
                 (uint)(*(char *)(_DAT_424f639c + 0x13fe + iVar5) == '\0')) == '\0')
    goto LAB_414a2cf9;
    uVar1 = *(uint *)(_DAT_424f639c + iVar5 + 0x14ec +
                     (uint)*(byte *)(_DAT_424f639c + 0x14f4 + iVar5) * 4);
    if (_DAT_4205a554 < *(float *)(_DAT_42505204 + 0xdc) ||
        _DAT_4205a554 == *(float *)(_DAT_42505204 + 0xdc)) {
      param_2 = 0;
      if (((uVar1 & 8) == 0) || (_DAT_4250527c < 1)) goto LAB_414a2cfb;
      unaff_EDI = *_DAT_424afd68;
      fStack_2c = (float)_DAT_4250527c;
      cpuid_brand_part1_info(0x80000002);
      cpuid_brand_part2_info(0x80000003);
      uStack_38 = 0x43303f7b;
      iStack_28 = unaff_EDI;
      puStack_20 = (undefined1 *)&uStack_38;
      puVar2 = &uStack_38;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009e0)
      goto LAB_414a2eee;
      goto LAB_414a26e9;
    }
    if ((uVar1 & 8) == 0) goto LAB_414a2cfb;
    if (0 < _DAT_4250527c) {
      iVar5 = *_DAT_424afd68;
      fStack_2c = (float)_DAT_4250527c;
      cpuid_brand_part1_info(0x80000002);
      cpuid_brand_part2_info(0x80000003);
      uStack_38 = 0x43303f7b;
      iStack_28 = iVar5;
      puStack_20 = (undefined1 *)&uStack_38;
      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009e0) {
        puStack_20 = (undefined1 *)&uStack_38;
        func_0x41da7c6a(&DAT_425009e0);
        if (_DAT_425009e0 == -1) {
          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
            _DAT_424f4b04 = 0;
            _DAT_424f4b08 = 0;
            _DAT_424f4b0c = 0;
            func_0x41da7e9b(0x412e8b30);
            func_0x41da7ce4(&DAT_424b1c50);
          }
          aiStack_1c[2] = 0xe;
          _DAT_425009c0 = func_0x41b89800(0x72822e7f,0xaa204824,0);
          func_0x41da7ce4(&DAT_425009e0);
          iVar5 = iStack_28;
        }
      }
      if (*(char *)(_DAT_425009c0 + iVar5) == '\0') {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500944) {
          func_0x41da7c6a(&DAT_42500944);
          if (_DAT_42500944 == -1) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_1c[2] = 0xf;
            _DAT_425009ec = func_0x41b89800(0x72822e7f,0x6d4bee88,0);
            func_0x41da7ce4(&DAT_42500944);
            iVar5 = iStack_28;
          }
        }
        if (*(int *)(_DAT_425009ec + iVar5) == 0) {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500990) {
            func_0x41da7c6a(&DAT_42500990);
            if (_DAT_42500990 == -1) {
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b(0x412e8b30);
                func_0x41da7ce4(&DAT_424b1c50);
              }
              aiStack_1c[2] = 0x10;
              _DAT_425009d0 = func_0x41b89800(0x72822e7f,0x1d454a4,0);
              func_0x41da7ce4(&DAT_42500990);
              iVar5 = iStack_28;
            }
          }
          if (*(char *)(_DAT_425009d0 + iVar5) == '\0') {
            if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
              func_0x41da7c6a(&DAT_424b0408);
              if (_DAT_424b0408 == -1) {
                if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                     _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                  _DAT_424f4b04 = 0;
                  _DAT_424f4b08 = 0;
                  _DAT_424f4b0c = 0;
                  func_0x41da7e9b(0x412e8b30);
                  func_0x41da7ce4(&DAT_424b1c50);
                }
                aiStack_1c[2] = 0x11;
                _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
                func_0x41da7ce4(&DAT_424b0408);
                iVar5 = iStack_28;
              }
            }
            if ((*(byte *)(_DAT_424f6398 + iVar5) & 0x40) == 0) {
              aiStack_1c[2] = 0xffffffff;
              cVar3 = func_0x41b6abd0();
              if (cVar3 == '\0') {
                if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8
                   ) {
                  func_0x41da7c6a(&DAT_424fd7a8);
                  if (_DAT_424fd7a8 == -1) {
                    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                         _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                      _DAT_424f4b04 = 0;
                      _DAT_424f4b08 = 0;
                      _DAT_424f4b0c = 0;
                      func_0x41da7e9b(0x412e8b30);
                      func_0x41da7ce4(&DAT_424b1c50);
                    }
                    aiStack_1c[2] = 0x12;
                    _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
                    func_0x41da7ce4(&DAT_424fd7a8);
                    iVar5 = iStack_28;
                  }
                }
                aiStack_1c[2] = 0xffffffff;
                iVar4 = func_0x413130e0();
                if (((iVar4 != 0) && (cVar3 = func_0x41b71cf0(), cVar3 == '\0')) &&
                   (iStack_30 = func_0x41b68fe0(), iStack_30 != 0)) {
                  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                      _DAT_424b03b4) {
                    func_0x41da7c6a(&DAT_424b03b4);
                    if (_DAT_424b03b4 == -1) {
                      iStack_24 = iVar4;
                      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                           _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1))
                      {
                        _DAT_424f4b04 = 0;
                        _DAT_424f4b08 = 0;
                        _DAT_424f4b0c = 0;
                        func_0x41da7e9b(0x412e8b30);
                        func_0x41da7ce4(&DAT_424b1c50);
                      }
                      aiStack_1c[2] = 0x13;
                      _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
                      func_0x41da7ce4(&DAT_424b03b4);
                      iVar4 = iStack_24;
                      iVar5 = iStack_28;
                    }
                  }
                  if (*(short *)(_DAT_424b0028 + iVar4) == 0x1f) {
                    uStack_34 = 0;
                  }
                  else {
                    uStack_34 = CONCAT31((int3)((uint)iStack_30 >> 8),*(int *)(iStack_30 + 200) == 0
                                        );
                  }
                  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                      _DAT_425009b8) {
                    func_0x41da7c6a(&DAT_425009b8);
                    if (_DAT_425009b8 == -1) {
                      iStack_24 = iVar4;
                      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                           _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1))
                      {
                        _DAT_424f4b04 = 0;
                        _DAT_424f4b08 = 0;
                        _DAT_424f4b0c = 0;
                        func_0x41da7e9b(0x412e8b30);
                        func_0x41da7ce4(&DAT_424b1c50);
                      }
                      aiStack_1c[2] = 0x14;
                      _DAT_42500928 = func_0x41b89800(0xe977eff7,0x9e7e9373,0);
                      func_0x41da7ce4(&DAT_425009b8);
                      iVar4 = iStack_24;
                      iVar5 = iStack_28;
                    }
                  }
                  if ((0 < *(int *)(_DAT_42500928 + iVar4) | (byte)uStack_34) == 1) {
                    fStack_2c = (float)((int)fStack_2c + param_1) * *(float *)(_DAT_4223ca04 + 0x20)
                    ;
                    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                        _DAT_425009b4) {
                      func_0x41da7c6a(&DAT_425009b4);
                      if (_DAT_425009b4 == -1) {
                        iStack_24 = iVar4;
                        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                             _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)
                           ) {
                          _DAT_424f4b04 = 0;
                          _DAT_424f4b08 = 0;
                          _DAT_424f4b0c = 0;
                          func_0x41da7e9b(0x412e8b30);
                          func_0x41da7ce4(&DAT_424b1c50);
                        }
                        aiStack_1c[2] = 0x15;
                        _DAT_425009c8 = func_0x41b89800(0xbc62981a,0xefba85ba,0);
                        func_0x41da7ce4(&DAT_425009b4);
                        iVar4 = iStack_24;
                        iVar5 = iStack_28;
                      }
                    }
                    if (*(float *)(_DAT_425009c8 + iVar5) <= fStack_2c) {
                      iStack_24 = iVar4;
                      if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                          _DAT_4250098c) {
                        func_0x41da7c6a(&DAT_4250098c);
                        if (_DAT_4250098c == -1) {
                          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                               _DAT_424b1c50) &&
                             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                            _DAT_424f4b04 = 0;
                            _DAT_424f4b08 = 0;
                            _DAT_424f4b0c = 0;
                            func_0x41da7e9b(0x412e8b30);
                            func_0x41da7ce4(&DAT_424b1c50);
                          }
                          aiStack_1c[2] = 0x16;
                          _DAT_42500948 = func_0x41b89800(0xe977eff7,0xdf43c07e,0);
                          func_0x41da7ce4(&DAT_4250098c);
                          iVar4 = iStack_24;
                        }
                      }
                      if (*(float *)(_DAT_42500948 + iVar4) <= fStack_2c) {
                        iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
                        if (iVar5 < _DAT_424b03b4) {
                          func_0x41da7c6a(&DAT_424b03b4);
                          iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
                          if (_DAT_424b03b4 == -1) {
                            if ((iVar5 < _DAT_424b1c50) &&
                               (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                              _DAT_424f4b04 = 0;
                              _DAT_424f4b08 = 0;
                              _DAT_424f4b0c = 0;
                              func_0x41da7e9b(0x412e8b30);
                              func_0x41da7ce4(&DAT_424b1c50);
                            }
                            aiStack_1c[2] = 0x17;
                            _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
                            func_0x41da7ce4(&DAT_424b03b4);
                            iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8)
                            ;
                          }
                        }
                        if (*(short *)(_DAT_424b0028 + iStack_24) == 0x40) {
                          if ((iVar5 < _DAT_4250092c) &&
                             (func_0x41da7c6a(&DAT_4250092c), _DAT_4250092c == -1)) {
                            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                 _DAT_424fdd94) &&
                               (func_0x41da7c6a(&DAT_424fdd94), _DAT_424fdd94 == -1)) {
                              _DAT_42500888 = 0;
                              uRam4250088c = 0;
                              uRam42500890 = 0;
                              uRam42500894 = 0;
                              _DAT_4250089c = 0;
                              _DAT_42500898 = 0;
                              func_0x41da7e9b(0x41348a10);
                              func_0x41da7ce4(&DAT_424fdd94);
                            }
                            aiStack_1c[2] = 0x1a;
                            _DAT_42500998 = func_0x41b77ff0(0x4065e83,0x1d1e1e);
                            func_0x41da7ce4(&DAT_4250092c);
                          }
                          if (*(int *)(_DAT_42500998 + iStack_24) != 0xd0) goto LAB_414a2cf9;
                          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                               _DAT_42500930) &&
                             (func_0x41da7c6a(&DAT_42500930), _DAT_42500930 == -1)) {
                            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                 _DAT_424b1c50) &&
                               (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                              _DAT_424f4b04 = 0;
                              _DAT_424f4b08 = 0;
                              _DAT_424f4b0c = 0;
                              func_0x41da7e9b(0x412e8b30);
                              func_0x41da7ce4(&DAT_424b1c50);
                            }
                            aiStack_1c[2] = 0x1b;
                            _DAT_42500978 = func_0x41b89800(0xc28f4f37,0x9fe8c765,0);
                            goto LAB_414a3f3e;
                          }
                          goto LAB_414a2d80;
                        }
                        if ((iVar5 < _DAT_425009d8) &&
                           (func_0x41da7c6a(&DAT_425009d8), _DAT_425009d8 == -1)) {
                          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                               _DAT_424b1c50) &&
                             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                            _DAT_424f4b04 = 0;
                            _DAT_424f4b08 = 0;
                            _DAT_424f4b0c = 0;
                            func_0x41da7e9b(0x412e8b30);
                            func_0x41da7ce4(&DAT_424b1c50);
                          }
                          aiStack_1c[2] = 0x18;
                          _DAT_42500940 = func_0x41b89800(0x72822e7f,0x1b21a495,0);
                          func_0x41da7ce4(&DAT_425009d8);
                        }
                        if (0 < *(int *)(_DAT_42500940 + iStack_28)) {
                          if (*(char *)(iStack_30 + 0xec) == '\0') goto LAB_414a2cf9;
                          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                               _DAT_42500a04) &&
                             (func_0x41da7c6a(&DAT_42500a04), _DAT_42500a04 == -1)) {
                            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                 _DAT_424b1c50) &&
                               (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                              _DAT_424f4b04 = 0;
                              _DAT_424f4b08 = 0;
                              _DAT_424f4b0c = 0;
                              func_0x41da7e9b(0x412e8b30);
                              func_0x41da7ce4(&DAT_424b1c50);
                            }
                            aiStack_1c[2] = 0x19;
                            _DAT_425009a8 = func_0x41b89800(0xc28f4f37,0x97ef4d08,0);
                            goto LAB_414a3feb;
                          }
                          goto LAB_414a2ece;
                        }
                        goto LAB_414a2ee2;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    func_0x412af300();
    puVar2 = (undefined4 *)puStack_20;
LAB_414a2eee:
    puStack_20 = (undefined1 *)puVar2;
    func_0x41da7c6a(&DAT_425009e0);
    if (_DAT_425009e0 == -1) {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
         (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
        _DAT_424f4b04 = 0;
        _DAT_424f4b08 = 0;
        _DAT_424f4b0c = 0;
        func_0x41da7e9b(0x412e8b30);
        func_0x41da7ce4(&DAT_424b1c50);
      }
      aiStack_1c[2] = 0;
      _DAT_425009c0 = func_0x41b89800(0x72822e7f,0xaa204824,0);
      func_0x41da7ce4(&DAT_425009e0);
      unaff_EDI = iStack_28;
    }
LAB_414a26e9:
    if (*(char *)(_DAT_425009c0 + unaff_EDI) == '\0') {
      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500944) &&
         (func_0x41da7c6a(&DAT_42500944), _DAT_42500944 == -1)) {
        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50) &&
           (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
          _DAT_424f4b04 = 0;
          _DAT_424f4b08 = 0;
          _DAT_424f4b0c = 0;
          func_0x41da7e9b(0x412e8b30);
          func_0x41da7ce4(&DAT_424b1c50);
        }
        aiStack_1c[2] = 1;
        _DAT_425009ec = func_0x41b89800(0x72822e7f,0x6d4bee88,0);
        func_0x41da7ce4(&DAT_42500944);
        unaff_EDI = iStack_28;
      }
      if (*(int *)(_DAT_425009ec + unaff_EDI) == 0) {
        if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_42500990) {
          func_0x41da7c6a(&DAT_42500990);
          if (_DAT_42500990 == -1) {
            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
               && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
              _DAT_424f4b04 = 0;
              _DAT_424f4b08 = 0;
              _DAT_424f4b0c = 0;
              func_0x41da7e9b(0x412e8b30);
              func_0x41da7ce4(&DAT_424b1c50);
            }
            aiStack_1c[2] = 2;
            _DAT_425009d0 = func_0x41b89800(0x72822e7f,0x1d454a4,0);
            func_0x41da7ce4(&DAT_42500990);
            unaff_EDI = iStack_28;
          }
        }
        if (*(char *)(_DAT_425009d0 + unaff_EDI) == '\0') {
          if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b0408) {
            func_0x41da7c6a(&DAT_424b0408);
            if (_DAT_424b0408 == -1) {
              if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b1c50)
                 && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                _DAT_424f4b04 = 0;
                _DAT_424f4b08 = 0;
                _DAT_424f4b0c = 0;
                func_0x41da7e9b(0x412e8b30);
                func_0x41da7ce4(&DAT_424b1c50);
              }
              aiStack_1c[2] = 3;
              _DAT_424f6398 = func_0x41b89800(0x801ee124,0x97b54024,0);
              func_0x41da7ce4(&DAT_424b0408);
              unaff_EDI = iStack_28;
            }
          }
          if ((*(byte *)(_DAT_424f6398 + unaff_EDI) & 0x40) == 0) {
            aiStack_1c[2] = 0xffffffff;
            cVar3 = func_0x41b6abd0();
            if (cVar3 == '\0') {
              if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424fd7a8)
              {
                func_0x41da7c6a(&DAT_424fd7a8);
                if (_DAT_424fd7a8 == -1) {
                  if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                       _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                    _DAT_424f4b04 = 0;
                    _DAT_424f4b08 = 0;
                    _DAT_424f4b0c = 0;
                    func_0x41da7e9b(0x412e8b30);
                    func_0x41da7ce4(&DAT_424b1c50);
                  }
                  aiStack_1c[2] = 4;
                  _DAT_424b0020 = func_0x41b89800(0xbc62981a,0xdd6c43f,0);
                  func_0x41da7ce4(&DAT_424fd7a8);
                  unaff_EDI = iStack_28;
                }
              }
              aiStack_1c[2] = 0xffffffff;
              iVar5 = func_0x413130e0();
              if (((iVar5 != 0) && (cVar3 = func_0x41b71cf0(), cVar3 == '\0')) &&
                 (iStack_30 = func_0x41b68fe0(), iStack_30 != 0)) {
                if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_424b03b4
                   ) {
                  func_0x41da7c6a(&DAT_424b03b4);
                  if (_DAT_424b03b4 == -1) {
                    iStack_24 = iVar5;
                    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                         _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                      _DAT_424f4b04 = 0;
                      _DAT_424f4b08 = 0;
                      _DAT_424f4b0c = 0;
                      func_0x41da7e9b(0x412e8b30);
                      func_0x41da7ce4(&DAT_424b1c50);
                    }
                    aiStack_1c[2] = 5;
                    _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
                    func_0x41da7ce4(&DAT_424b03b4);
                    iVar5 = iStack_24;
                    unaff_EDI = iStack_28;
                  }
                }
                if (*(short *)(_DAT_424b0028 + iVar5) == 0x1f) {
                  uStack_34 = 0;
                }
                else {
                  uStack_34 = CONCAT31((int3)((uint)iStack_30 >> 8),*(int *)(iStack_30 + 200) == 0);
                }
                if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) < _DAT_425009b8
                   ) {
                  func_0x41da7c6a(&DAT_425009b8);
                  if (_DAT_425009b8 == -1) {
                    iStack_24 = iVar5;
                    if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                         _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                      _DAT_424f4b04 = 0;
                      _DAT_424f4b08 = 0;
                      _DAT_424f4b0c = 0;
                      func_0x41da7e9b(0x412e8b30);
                      func_0x41da7ce4(&DAT_424b1c50);
                    }
                    aiStack_1c[2] = 6;
                    _DAT_42500928 = func_0x41b89800(0xe977eff7,0x9e7e9373,0);
                    func_0x41da7ce4(&DAT_425009b8);
                    iVar5 = iStack_24;
                    unaff_EDI = iStack_28;
                  }
                }
                if ((0 < *(int *)(_DAT_42500928 + iVar5) | (byte)uStack_34) == 1) {
                  fStack_2c = (float)((int)fStack_2c + param_1) * *(float *)(_DAT_4223ca04 + 0x20);
                  if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                      _DAT_425009b4) {
                    func_0x41da7c6a(&DAT_425009b4);
                    if (_DAT_425009b4 == -1) {
                      iStack_24 = iVar5;
                      if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                           _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1))
                      {
                        _DAT_424f4b04 = 0;
                        _DAT_424f4b08 = 0;
                        _DAT_424f4b0c = 0;
                        func_0x41da7e9b(0x412e8b30);
                        func_0x41da7ce4(&DAT_424b1c50);
                      }
                      aiStack_1c[2] = 7;
                      _DAT_425009c8 = func_0x41b89800(0xbc62981a,0xefba85ba,0);
                      func_0x41da7ce4(&DAT_425009b4);
                      iVar5 = iStack_24;
                      unaff_EDI = iStack_28;
                    }
                  }
                  if (*(float *)(_DAT_425009c8 + unaff_EDI) <= fStack_2c) {
                    iStack_24 = iVar5;
                    if (*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                        _DAT_4250098c) {
                      func_0x41da7c6a(&DAT_4250098c);
                      if (_DAT_4250098c == -1) {
                        if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                             _DAT_424b1c50) && (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)
                           ) {
                          _DAT_424f4b04 = 0;
                          _DAT_424f4b08 = 0;
                          _DAT_424f4b0c = 0;
                          func_0x41da7e9b(0x412e8b30);
                          func_0x41da7ce4(&DAT_424b1c50);
                        }
                        aiStack_1c[2] = 8;
                        _DAT_42500948 = func_0x41b89800(0xe977eff7,0xdf43c07e,0);
                        func_0x41da7ce4(&DAT_4250098c);
                        iVar5 = iStack_24;
                      }
                    }
                    if (*(float *)(_DAT_42500948 + iVar5) <= fStack_2c) {
                      iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
                      if (iVar5 < _DAT_424b03b4) {
                        func_0x41da7c6a(&DAT_424b03b4);
                        iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
                        if (_DAT_424b03b4 == -1) {
                          if ((iVar5 < _DAT_424b1c50) &&
                             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                            _DAT_424f4b04 = 0;
                            _DAT_424f4b08 = 0;
                            _DAT_424f4b0c = 0;
                            func_0x41da7e9b(0x412e8b30);
                            func_0x41da7ce4(&DAT_424b1c50);
                          }
                          aiStack_1c[2] = 9;
                          _DAT_424b0028 = func_0x41b89800(0xa6703ee9,0xe443550a,0);
                          func_0x41da7ce4(&DAT_424b03b4);
                          iVar5 = *(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8);
                        }
                      }
                      if (*(short *)(_DAT_424b0028 + iStack_24) == 0x40) {
                        if ((iVar5 < _DAT_4250092c) &&
                           (func_0x41da7c6a(&DAT_4250092c), _DAT_4250092c == -1)) {
                          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                               _DAT_424fdd94) &&
                             (func_0x41da7c6a(&DAT_424fdd94), _DAT_424fdd94 == -1)) {
                            _DAT_42500888 = 0;
                            uRam4250088c = 0;
                            uRam42500890 = 0;
                            uRam42500894 = 0;
                            _DAT_4250089c = 0;
                            _DAT_42500898 = 0;
                            func_0x41da7e9b(0x41348a10);
                            func_0x41da7ce4(&DAT_424fdd94);
                          }
                          aiStack_1c[2] = 0xc;
                          _DAT_42500998 = func_0x41b77ff0(0x4065e83,0x1d1e1e);
                          func_0x41da7ce4(&DAT_4250092c);
                        }
                        if (*(int *)(_DAT_42500998 + iStack_24) == 0xd0) {
                          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                               _DAT_42500930) &&
                             (func_0x41da7c6a(&DAT_42500930), _DAT_42500930 == -1)) {
                            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                 _DAT_424b1c50) &&
                               (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                              _DAT_424f4b04 = 0;
                              _DAT_424f4b08 = 0;
                              _DAT_424f4b0c = 0;
                              func_0x41da7e9b(0x412e8b30);
                              func_0x41da7ce4(&DAT_424b1c50);
                            }
                            aiStack_1c[2] = 0xd;
                            _DAT_42500978 = func_0x41b89800(0xc28f4f37,0x9fe8c765,0);
LAB_414a3f3e:
                            func_0x41da7ce4(&DAT_42500930);
                          }
LAB_414a2d80:
                          param_2 = *(float *)(_DAT_42500978 + iStack_24) <= fStack_2c &&
                                    fStack_2c != *(float *)(_DAT_42500978 + iStack_24);
                          goto LAB_414a2cfb;
                        }
                      }
                      else {
                        if ((iVar5 < _DAT_425009d8) &&
                           (func_0x41da7c6a(&DAT_425009d8), _DAT_425009d8 == -1)) {
                          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                               _DAT_424b1c50) &&
                             (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                            _DAT_424f4b04 = 0;
                            _DAT_424f4b08 = 0;
                            _DAT_424f4b0c = 0;
                            func_0x41da7e9b(0x412e8b30);
                            func_0x41da7ce4(&DAT_424b1c50);
                          }
                          aiStack_1c[2] = 10;
                          _DAT_42500940 = func_0x41b89800(0x72822e7f,0x1b21a495,0);
                          func_0x41da7ce4(&DAT_425009d8);
                        }
                        if (*(int *)(_DAT_42500940 + iStack_28) < 1) {
LAB_414a2ee2:
                          param_2 = 1;
                          goto LAB_414a2cfb;
                        }
                        if (*(char *)(iStack_30 + 0xec) != '\0') {
                          if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                               _DAT_42500a04) &&
                             (func_0x41da7c6a(&DAT_42500a04), _DAT_42500a04 == -1)) {
                            if ((*(int *)(*(int *)(unaff_FS_OFFSET[0xb] + _DAT_42518540 * 4) + 8) <
                                 _DAT_424b1c50) &&
                               (func_0x41da7c6a(&DAT_424b1c50), _DAT_424b1c50 == -1)) {
                              _DAT_424f4b04 = 0;
                              _DAT_424f4b08 = 0;
                              _DAT_424f4b0c = 0;
                              func_0x41da7e9b(0x412e8b30);
                              func_0x41da7ce4(&DAT_424b1c50);
                            }
                            aiStack_1c[2] = 0xb;
                            _DAT_425009a8 = func_0x41b89800(0xc28f4f37,0x97ef4d08,0);
LAB_414a3feb:
                            func_0x41da7ce4(&DAT_42500a04);
                          }
LAB_414a2ece:
                          param_2 = *(char *)(_DAT_425009a8 + iStack_24) == '\0';
                          goto LAB_414a2cfb;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_414a2cf9:
  param_2 = 0;
LAB_414a2cfb:
  *unaff_FS_OFFSET = aiStack_1c[0];
  return param_2;
}


