
================ FUNCTION FUN_10001070 @ 10001070 size=50 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10001070(undefined4 *param_1)

{
  (*DAT_100265f4)(param_1);
  _DAT_424afd88 = *param_1;
  uRam424afd8c = param_1[1];
  uRam424afd90 = param_1[2];
  uRam424afd94 = param_1[3];
  _DAT_424afd98 = *(undefined8 *)(param_1 + 4);
  _DAT_424afda0 = param_1[6];
  return param_1[6];
}



================ FUNCTION FUN_100010b0 @ 100010b0 size=46 ================

void FUN_100010b0(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = std::exception::vftable;
  *(undefined8 *)(in_ECX + 1) = 0;
  __std_exception_copy(param_1 + 4,in_ECX + 1);
  return;
}



================ FUNCTION FUN_100010e0 @ 100010e0 size=14 ================

char * FUN_100010e0(void)

{
  char *pcVar1;
  int in_ECX;
  
  pcVar1 = "Unknown exception";
  if (*(char **)(in_ECX + 4) != (char *)0x0) {
    pcVar1 = *(char **)(in_ECX + 4);
  }
  return pcVar1;
}



================ FUNCTION FUN_100010f0 @ 100010f0 size=49 ================

void FUN_100010f0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = std::exception::vftable;
  __std_exception_destroy(in_ECX + 1);
  if ((param_1 & 1) != 0) {
    FUN_1000ec00();
  }
  return;
}



================ FUNCTION FUN_10001130 @ 10001130 size=24 ================

void FUN_10001130(void)

{
  undefined4 *in_ECX;
  
  *(undefined8 *)(in_ECX + 1) = 0;
  in_ECX[1] = "bad cast";
  *in_ECX = std::bad_cast::vftable;
  return;
}



================ FUNCTION FUN_10001170 @ 10001170 size=27 ================

void FUN_10001170(void)

{
  void *pExceptionObject;
  
  FUN_10001130();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(pExceptionObject,(ThrowInfo *)&DAT_10023868);
}



================ FUNCTION FUN_10001190 @ 10001190 size=52 ================

void FUN_10001190(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = std::exception::vftable;
  *(undefined8 *)(in_ECX + 1) = 0;
  __std_exception_copy(param_1 + 4,in_ECX + 1);
  *in_ECX = std::bad_cast::vftable;
  return;
}



================ FUNCTION FUN_100011d0 @ 100011d0 size=25 ================

void FUN_100011d0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)(in_ECX + 4) + 8))();
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}



================ FUNCTION FUN_100011f0 @ 100011f0 size=11 ================

undefined2 FUN_100011f0(undefined2 param_1)

{
  return param_1;
}



================ FUNCTION FUN_10001200 @ 10001200 size=120 ================

void FUN_10001200(void)

{
  undefined4 *in_ECX;
  __time64_t local_40;
  tm *local_38;
  undefined *local_34;
  short *local_30;
  tm local_2c;
  
  local_40 = _time64((__time64_t *)0x0);
  _localtime64_s(&local_2c,&local_40);
  FUN_10001740();
  local_38 = &local_2c;
  local_34 = &DAT_10010434;
  local_30 = (short *)&DAT_10010434;
  do {
    local_30 = local_30 + 1;
  } while (*local_30 != 0);
  FUN_10001970();
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush
            ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)*in_ECX);
  return;
}



================ FUNCTION FUN_10001280 @ 10001280 size=36 ================

void FUN_10001280(byte param_1)

{
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *in_ECX;
  
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
  ~basic_streambuf<wchar_t,std::char_traits<wchar_t>_>(in_ECX);
  if ((param_1 & 1) != 0) {
    FUN_1000ec00();
  }
  return;
}



================ FUNCTION FUN_100012b0 @ 100012b0 size=946 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100012b0(HMODULE param_1)

{
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  FARPROC pFVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  void *pvVar9;
  char *lpProcName;
  DWORD *pDVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  long local_48 [3];
  void *pvStack_3c;
  undefined8 local_38;
  undefined4 local_30;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *local_2c [7];
  undefined4 local_10;
  undefined4 local_c;
  FARPROC local_8;
  
  DAT_1002627c = param_1;
  hResInfo = FindResourceW(param_1,(LPCWSTR)0x65,L"BINARY");
  if (hResInfo == (HRSRC)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to locate cheat binary!");
  }
  hResData = LoadResource(DAT_1002627c,hResInfo);
  if (hResData == (HGLOBAL)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to load cheat binary!");
  }
  pvVar1 = LockResource(hResData);
  if (pvVar1 == (LPVOID)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to lock cheat binary!");
  }
  DVar2 = SizeofResource(DAT_1002627c,hResInfo);
  if (DVar2 != 0) {
    DAT_10026278 = DVar2;
  }
  uVar12 = 0x40;
  uVar11 = 0x3000;
  pDVar10 = &DAT_10026278;
  uVar8 = 0;
  puVar7 = &DAT_10026274;
  uVar6 = 0xffffffff;
  iVar3 = NtAllocateVirtualMemory(0xffffffff,&DAT_10026274,0,&DAT_10026278,0x3000,0x40);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to allocate cheat base!");
  }
  FUN_10002820(L"neverlose::map");
  puVar7 = (undefined4 *)FUN_100023c0(local_48,uVar6,puVar7,uVar8,pDVar10,uVar11,uVar12);
  FUN_10002c00();
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
            ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)*puVar7,DAT_10026274);
  FUN_100025b0();
  FUN_10002330();
  uVar8 = 0xffffffff;
  uVar6 = 0x10001395;
  pvVar9 = DAT_10026274;
  iVar3 = NtWriteVirtualMemory(0xffffffff,DAT_10026274,pvVar1,DAT_10026278,0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to write cheat image!");
  }
  FUN_10002ef0();
  pHVar4 = GetModuleHandleW(L"serverbrowser.dll");
  while (pHVar4 == (HMODULE)0x0) {
    Sleep(100);
    pHVar4 = GetModuleHandleW(L"serverbrowser.dll");
  }
  FUN_10003310();
  pcVar13 = FUN_1000bc90;
  uVar12 = 0;
  uVar11 = 0x100013e1;
  AddVectoredExceptionHandler(0,FUN_1000bc90);
  FUN_10002820(L"neverlose::set_veh");
  puVar7 = (undefined4 *)FUN_100023c0(local_48,uVar6,uVar8,pvVar9,uVar11,uVar12,pcVar13);
  FUN_10002c00();
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
            ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)*puVar7,FUN_1000bc90);
  FUN_100025b0();
  FUN_10002330();
  FUN_100042f0();
  pHVar4 = GetModuleHandleW(L"ntdll.dll");
  pFVar5 = GetProcAddress(pHVar4,"NtDeviceIoControlFile");
  param_1 = (HMODULE)0x0;
  local_c = 5;
  _DAT_100265f0 = pFVar5 + 5;
  local_10 = 5;
  local_8 = pFVar5;
  iVar3 = NtProtectVirtualMemory(0xffffffff,&local_8,&local_10,0x40,&param_1);
  if (-1 < iVar3) {
    *pFVar5 = (FARPROC)0xe9;
    *(int *)(pFVar5 + 1) = (int)&UNK_1000af3b - (int)pFVar5;
    iVar3 = NtProtectVirtualMemory(0xffffffff,&local_8,&local_c,param_1,&param_1);
    if (-1 < iVar3) {
      NtFlushInstructionCache(0xffffffff,pFVar5,local_c);
    }
  }
  uVar12 = 0;
  puVar7 = &DAT_100265ec;
  uVar11 = 0;
  lpProcName = "GetAdaptersInfo";
  pHVar4 = GetModuleHandleW(L"iphlpapi.dll");
  uVar6 = 0x100014cb;
  GetProcAddress(pHVar4,lpProcName);
  uVar8 = 0x100014d7;
  FUN_10007ca0(uVar11,puVar7,uVar12);
  FUN_10002820(L"neverlose::entry");
  FUN_100023c0(local_2c,uVar6,pHVar4,uVar8,uVar11,puVar7,uVar12);
  iVar3 = NtCreateThreadEx(&param_1,0x1fffff,0,0xffffffff,0x412a0a00,0,1,0,0x40000,0x40000,0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to create thread!\n");
  }
  FUN_10002c00();
  local_30 = 0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  pvStack_3c = (void *)0x0;
  local_38 = 0;
  iVar3 = NtQueryInformationThread(param_1,0,local_48,0x1c,0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to get TIB!\n");
  }
  FUN_10002c00();
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_2c[0],pvStack_3c);
  FUN_100025b0();
  NtResumeThread(param_1,0);
  FUN_10002c00();
  local_30 = 0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  pvStack_3c = (void *)0x0;
  local_38 = 0;
  iVar3 = NtWaitForSingleObject(param_1,0,0);
  if ((iVar3 == 0) && (iVar3 = NtQueryInformationThread(param_1,0,local_48,0x1c,0), -1 < iVar3)) {
    FUN_10002c00();
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_2c[0],FUN_10007df0);
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_2c[0],local_48[0]);
    FUN_100025b0();
  }
  NtClose(param_1);
  FUN_10002330();
  return 0;
}



================ FUNCTION FUN_10001670 @ 10001670 size=205 ================

undefined4 FUN_10001670(HMODULE param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 1) {
    if (param_2 == 0 && param_3 == 0) {
      FUN_10004620();
      if (DAT_10026614 != (HANDLE)0x0) {
        TerminateProcess(DAT_10026614,0);
        WaitForSingleObject(DAT_10026614,2000);
        CloseHandle(DAT_10026614);
        CloseHandle(DAT_10026618);
        DAT_10026614 = (HANDLE)0x0;
        DAT_10026618 = (HANDLE)0x0;
      }
    }
    return 1;
  }
  DisableThreadLibraryCalls(param_1);
  CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10002160,(LPVOID)0x0,0,(LPDWORD)0x0);
  iVar1 = NtCreateThreadEx(&param_2,0x1fffff,0,0xffffffff,FUN_100012b0,param_1,0,0,0,0,0);
  if (iVar1 < 0) {
    return 0;
  }
  NtClose(param_2);
  return 1;
}



================ FUNCTION FUN_10001740 @ 10001740 size=499 ================

basic_ostream<wchar_t,std::char_traits<wchar_t>_> * FUN_10001740(void)

{
  wchar_t wVar1;
  uint uVar2;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *this;
  ushort uVar3;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *in_ECX;
  wchar_t *pwVar4;
  uint uVar5;
  int iVar6;
  wchar_t *in_EDX;
  int iVar7;
  uint unaff_EDI;
  __int64 _Var8;
  int local_34;
  int iStack_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_1000f8a0;
  local_10 = ExceptionList;
  iVar7 = 0;
  pwVar4 = in_EDX;
  do {
    wVar1 = *pwVar4;
    pwVar4 = pwVar4 + 1;
  } while (wVar1 != L'\0');
  uVar5 = (int)pwVar4 - (int)(in_EDX + 1) >> 1;
  iVar6 = *(int *)(*(int *)in_ECX + 4);
  uVar2 = *(uint *)(in_ECX + iVar6 + 0x20);
  iStack_30 = *(int *)(in_ECX + iVar6 + 0x24);
  if ((iStack_30 < 0) ||
     ((iStack_30 < 1 && (((uVar2 == 0 || (iStack_30 < 0)) || ((iStack_30 < 1 && (uVar2 <= uVar5)))))
      ))) {
    iStack_30 = 0;
    local_34 = 0;
  }
  else {
    local_34 = uVar2 - uVar5;
    iStack_30 = iStack_30 - (uint)(uVar2 < uVar5);
  }
  ExceptionList = &local_10;
  if (*(int **)(in_ECX + iVar6 + 0x38) != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(in_ECX + iVar6 + 0x38) + 4))();
  }
  if (*(int *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0xc) == 0) {
    this = *(basic_ostream<wchar_t,std::char_traits<wchar_t>_> **)
            (in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x3c);
    if ((this != (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)0x0) && (this != in_ECX)) {
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush(this);
      if (*(int *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0xc) != 0) goto LAB_1000190c;
    }
    local_8 = 0;
    iVar6 = *(int *)in_ECX;
    if ((*(uint *)(in_ECX + *(int *)(iVar6 + 4) + 0x14) & 0x1c0) != 0x40) {
      for (; (iVar6 = *(int *)in_ECX, -1 < iStack_30 && ((0 < iStack_30 || (local_34 != 0))));
          local_34 = local_34 + -1) {
        uVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc
                          (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                            (in_ECX + *(int *)(iVar6 + 4) + 0x38),
                           *(wchar_t *)(in_ECX + *(int *)(iVar6 + 4) + 0x40));
        if (uVar3 == 0xffff) goto LAB_100018ba;
        iStack_30 = iStack_30 + -1 + (uint)(local_34 != 0);
      }
    }
    _Var8 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputn
                      (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                        (in_ECX + *(int *)(iVar6 + 4) + 0x38),in_EDX,(ulonglong)unaff_EDI << 0x20);
    if (((uint)_Var8 == uVar5) && ((int)((ulonglong)_Var8 >> 0x20) == 0)) {
      for (; (-1 < iStack_30 && ((0 < iStack_30 || (local_34 != 0)))); local_34 = local_34 + -1) {
        uVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc
                          (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                            (in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38),
                           *(wchar_t *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x40));
        if (uVar3 == 0xffff) goto LAB_100018ba;
        iStack_30 = iStack_30 + -1 + (uint)(local_34 != 0);
      }
    }
    else {
LAB_100018ba:
      iVar7 = 4;
    }
    iVar6 = *(int *)(*(int *)in_ECX + 4);
    *(undefined4 *)(in_ECX + iVar6 + 0x20) = 0;
    *(undefined4 *)(in_ECX + iVar6 + 0x24) = 0;
    local_8 = 0xffffffff;
  }
  else {
LAB_1000190c:
    iVar7 = 4;
  }
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             (in_ECX + *(int *)(*(int *)in_ECX + 4)),iVar7,false);
  iVar7 = std::uncaught_exceptions();
  if (iVar7 == 0) {
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::_Osfx(in_ECX);
  }
  if (*(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) + 8))();
  }
  ExceptionList = local_10;
  return in_ECX;
}



================ FUNCTION Catch@100018e3 @ 100018e3 size=26 ================

undefined * Catch_100018e3(void)

{
  int unaff_EBP;
  
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             (*(int *)(**(int **)(unaff_EBP + -0x14) + 4) + (int)*(int **)(unaff_EBP + -0x14)),4,
             true);
  return &DAT_100018fd;
}



================ FUNCTION FUN_10001970 @ 10001970 size=578 ================

basic_ostream<wchar_t,std::char_traits<wchar_t>_> * FUN_10001970(void)

{
  code *pcVar1;
  code *pcVar2;
  time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>_>_> *ptVar3;
  _Lockit *p_Var4;
  undefined1 *puVar5;
  _Locimp *p_Var6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *in_ECX;
  undefined4 *in_EDX;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbVar11;
  undefined1 auStack_5e [6];
  int *local_58;
  undefined1 local_54 [4];
  undefined4 *local_50;
  _Lockit local_4c [4];
  undefined1 local_48;
  undefined2 local_47;
  undefined1 local_45;
  uint local_44;
  int local_40;
  locale *local_3c;
  int local_38;
  time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>_>_> *local_34;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *local_30;
  time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>_>_> *local_2c;
  undefined1 *puStack_24;
  undefined1 *local_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_24 = local_4c + 0x48;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_1000f8b0;
  local_1c = ExceptionList;
  local_20 = auStack_5e + -10;
  ExceptionList = &local_1c;
  local_50 = in_EDX;
  local_30 = in_ECX;
  p_Var4 = local_4c + 0x48;
  puVar5 = auStack_5e + -10;
  if (*(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) != (int *)0x0) {
    ExceptionList = &local_1c;
    (**(code **)(**(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) + 4))();
    p_Var4 = (_Lockit *)puStack_24;
    puVar5 = local_20;
  }
  local_20 = puVar5;
  puStack_24 = p_Var4;
  iVar10 = *(int *)(*(int *)in_ECX + 4);
  if (*(int *)(in_ECX + iVar10 + 0xc) != 0) goto LAB_10001b9d;
  pbVar11 = *(basic_ostream<wchar_t,std::char_traits<wchar_t>_> **)(in_ECX + iVar10 + 0x3c);
  if ((pbVar11 != (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)0x0) && (pbVar11 != in_ECX))
  {
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush(pbVar11);
    iVar10 = *(int *)(*(int *)in_ECX + 4);
    if (*(int *)(in_ECX + iVar10 + 0xc) != 0) goto LAB_10001b9d;
  }
  local_3c = (locale *)std::ios_base::getloc((ios_base *)(in_ECX + iVar10));
  std::_Lockit::_Lockit(local_4c,0);
  pcVar2 = id_exref;
  local_34 = (time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>_>_> *)
             DAT_10026598;
  if (*(int *)id_exref == 0) {
    std::_Lockit::_Lockit((_Lockit *)&local_38,0);
    pcVar1 = _Id_cnt_exref;
    if (*(int *)pcVar2 == 0) {
      *(int *)_Id_cnt_exref = *(int *)_Id_cnt_exref + 1;
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar1;
    }
    std::_Lockit::~_Lockit((_Lockit *)&local_38);
  }
  local_44 = *(uint *)pcVar2;
  iVar10 = *(int *)(local_3c + 4);
  local_38 = local_44 * 4;
  if (local_44 < *(uint *)(iVar10 + 0xc)) {
    local_2c = *(time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>_>_> **)
                (local_38 + *(int *)(iVar10 + 8));
    if (local_2c ==
        (time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>_>_> *)0x0)
    goto LAB_10001a76;
  }
  else {
    local_2c = (time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>_>_> *)
               0x0;
LAB_10001a76:
    if (*(char *)(iVar10 + 0x14) == '\0') {
LAB_10001a96:
      if (local_2c !=
          (time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>_>_> *)0x0)
      goto LAB_10001ade;
    }
    else {
      p_Var6 = std::locale::_Getgloballocale();
      if (local_44 < *(uint *)(p_Var6 + 0xc)) {
        local_2c = *(time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>_>_>
                     **)(local_38 + *(int *)(p_Var6 + 8));
        goto LAB_10001a96;
      }
    }
    local_2c = local_34;
    if (local_34 ==
        (time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>_>_> *)0x0) {
      uVar7 = std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>_>_>::
              _Getcat((facet **)&local_34,local_3c);
      ptVar3 = local_34;
      if (uVar7 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_10001170();
      }
      FUN_1000f660(local_34);
      (**(code **)(*(int *)ptVar3 + 4))();
      local_2c = local_34;
      DAT_10026598 = (int *)local_34;
      in_ECX = local_30;
    }
  }
LAB_10001ade:
  std::_Lockit::~_Lockit(local_4c);
  if ((local_58 != (int *)0x0) &&
     (puVar8 = (undefined4 *)(**(code **)(*local_58 + 8))(), puVar8 != (undefined4 *)0x0)) {
    (**(code **)*puVar8)(1);
  }
  local_14 = 0;
  pbVar11 = in_ECX + *(int *)(*(int *)in_ECX + 4);
  local_44 = *(uint *)(pbVar11 + 0x38);
  local_48 = 0;
  local_40 = (uint)CONCAT12(local_45,local_47) << 8;
  pcVar9 = (char *)std::
                   time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>_>_>::
                   put(local_2c,local_54,local_40,local_44,pbVar11,*(undefined2 *)(pbVar11 + 0x40),
                       *local_50,local_50[1],local_50[2]);
  if (*pcVar9 != '\0') {
    std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
              ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
               (local_30 + *(int *)(*(int *)local_30 + 4)),4,false);
  }
  local_14 = 0xffffffff;
  in_ECX = local_30;
LAB_10001b9d:
  iVar10 = std::uncaught_exceptions();
  if (iVar10 == 0) {
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::_Osfx(in_ECX);
  }
  if (*(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) + 8))();
  }
  ExceptionList = local_1c;
  return in_ECX;
}



================ FUNCTION Catch@10001b73 @ 10001b73 size=29 ================

undefined * Catch_10001b73(void)

{
  int unaff_EBP;
  
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             (*(int *)(**(int **)(unaff_EBP + -0x20) + 4) + (int)*(int **)(unaff_EBP + -0x20)),4,
             true);
  return &DAT_10001b90;
}



================ FUNCTION FUN_10001c10 @ 10001c10 size=545 ================

void FUN_10001c10(void)

{
  uint uVar1;
  HANDLE pvVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  char *lpAddress;
  LPVOID lpAddress_00;
  SIZE_T SVar8;
  int local_18 [3];
  int *local_c;
  int local_8;
  
  puVar4 = (undefined1 *)(in_ECX + 0x68f120);
  local_8 = in_ECX;
  if (((*(char *)(in_ECX + 0x68f120) == 'U') && (*(char *)(in_ECX + 0x68f121) == -0x75)) &&
     (*(char *)(in_ECX + 0x68f122) == -0x14)) {
    VirtualProtect(puVar4,1,0x40,(PDWORD)&local_c);
    *puVar4 = 0xc3;
    VirtualProtect(puVar4,1,(DWORD)local_c,(PDWORD)&local_c);
    SVar8 = 1;
    pvVar2 = GetCurrentProcess();
    FlushInstructionCache(pvVar2,puVar4,SVar8);
  }
  uVar1 = local_8 + 0x17;
  iVar7 = local_8;
  while (uVar1 <= (uint)(*(int *)(*(int *)(local_8 + 0x3c) + 0x50 + local_8) + local_8)) {
    iVar3 = 0;
    do {
      if (*(char *)(iVar3 + iVar7) != (&DAT_100104f4)[iVar3]) goto LAB_10001c97;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x17);
    if (iVar3 == 0x17) {
      if (iVar7 != 0) {
        lpAddress_00 = (LPVOID)(iVar7 + 0x16);
        local_c = (int *)(*(int *)(iVar7 + 0x17) + 5 + (int)lpAddress_00);
        piVar6 = local_c;
        goto joined_r0x10001cc1;
      }
      break;
    }
LAB_10001c97:
    uVar1 = iVar7 + 0x18;
    iVar7 = iVar7 + 1;
  }
LAB_10001d79:
  iVar7 = local_8;
  puVar5 = VirtualAlloc((LPVOID)0x0,0x10,0x3000,0x40);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0x74ff006a;
    *(undefined2 *)(puVar5 + 1) = 0x824;
    *(undefined1 *)((int)puVar5 + 6) = 0xe8;
    *(int *)((int)puVar5 + 7) = (iVar7 - (int)puVar5) + 0x585965;
    iVar3 = 0;
    *(undefined1 *)((int)puVar5 + 0xb) = 0xc3;
    local_18[0] = 0x648de0;
    local_18[1] = 0x58af60;
    local_18[2] = 0x640370;
    do {
      lpAddress = (char *)(iVar7 + local_18[iVar3]);
      if (((*lpAddress == 'U') && (lpAddress[1] == -0x75)) && (lpAddress[2] == -0x14)) {
        VirtualProtect(lpAddress,5,0x40,(PDWORD)&local_c);
        *lpAddress = -0x17;
        *(int *)(lpAddress + 1) = (int)puVar5 + (-5 - (int)lpAddress);
        VirtualProtect(lpAddress,5,(DWORD)local_c,(PDWORD)&local_c);
        SVar8 = 5;
        pvVar2 = GetCurrentProcess();
        FlushInstructionCache(pvVar2,lpAddress,SVar8);
      }
      iVar3 = iVar3 + 1;
      iVar7 = local_8;
    } while (iVar3 < 3);
  }
  return;
joined_r0x10001cc1:
  if (local_c + 0x10 <= piVar6) goto LAB_10001d79;
  if ((*piVar6 == -0x74a4a1a1) && ((short)piVar6[1] == 0x5de5)) {
    if ((piVar6 != (int *)0x0) &&
       (puVar4 = VirtualAlloc((LPVOID)0x0,0x20,0x3000,0x40), puVar4 != (undefined1 *)0x0)) {
      *puVar4 = 0xe8;
      *(undefined4 *)(puVar4 + 5) = 0x874c085;
      *(int *)(puVar4 + 0xd) = (int)piVar6 + (-0x11 - (int)puVar4);
      *(undefined4 *)(puVar4 + 9) = 0xe924c483;
      puVar4[0x11] = 0xe9;
      *(int *)(puVar4 + 0x12) = (int)local_c + (-0x16 - (int)puVar4);
      *(int *)(puVar4 + 1) = (int)&UNK_10001beb - (int)puVar4;
      VirtualProtect(lpAddress_00,5,0x40,(PDWORD)&local_c);
      *(undefined1 **)(iVar7 + 0x17) = puVar4 + (-5 - (int)lpAddress_00);
      VirtualProtect(lpAddress_00,5,(DWORD)local_c,(PDWORD)&local_c);
      SVar8 = 5;
      pvVar2 = GetCurrentProcess();
      FlushInstructionCache(pvVar2,lpAddress_00,SVar8);
    }
    goto LAB_10001d79;
  }
  piVar6 = (int *)((int)piVar6 + 1);
  goto joined_r0x10001cc1;
}



================ FUNCTION FUN_10001e40 @ 10001e40 size=338 ================

undefined4 FUN_10001e40(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  SIZE_T SVar4;
  _MEMORY_BASIC_INFORMATION local_54;
  uint local_38 [2];
  LPCVOID local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 local_1d;
  undefined1 *local_1c;
  void *local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100235c8;
  puStack_10 = &DAT_1000f885;
  local_14 = ExceptionList;
  local_1c = (undefined1 *)(local_38 + -10);
  local_8 = 0;
  local_30 = *(LPCVOID *)(param_1 + 0x24);
  if (DAT_10026600 == (int *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = *DAT_10026600;
  }
  iVar1 = *(int *)(DAT_10026604 + 0x59f19c);
  if ((local_24 != 0) && (iVar1 != 0)) {
    local_38[0] = *(int *)(iVar1 + 0x180) + 1;
    local_38[1] = *(int *)(iVar1 + 0x184) + 1;
    bVar3 = false;
    local_1d = 0;
    for (local_28 = 0; local_28 < 2; local_28 = local_28 + 1) {
      if (bVar3) goto LAB_10001f1b;
      uVar2 = local_38[local_28];
      if ((uVar2 != 0) && (uVar2 < 0x100)) {
        for (local_2c = 0; local_2c < 2; local_2c = local_2c + 1) {
          iVar1 = *(int *)((&DAT_10010538)[local_2c] + uVar2 * 8 + local_24);
          if ((iVar1 != 0) &&
             ((iVar1 == *(int *)(param_1 + 0x18) || (iVar1 == *(int *)(param_1 + 0x18) + -8)))) {
            bVar3 = true;
            local_1d = 1;
            break;
          }
        }
      }
    }
    if (bVar3) {
LAB_10001f1b:
      if (((local_30 < DAT_1002660c) || (DAT_100265fc <= local_30)) &&
         (ExceptionList = &local_14, SVar4 = VirtualQuery(local_30,&local_54,0x1c), SVar4 != 0)) {
        if (local_54.Type == 0x1000000) {
          ExceptionList = local_14;
          return 0;
        }
        DAT_1002660c = local_54.BaseAddress;
        DAT_100265fc = (LPCVOID)(local_54.RegionSize + (int)local_54.BaseAddress);
      }
      ExceptionList = local_14;
      return 1;
    }
  }
  return 0;
}



================ FUNCTION FUN_10001fc0 @ 10001fc0 size=410 ================

void FUN_10001fc0(void)

{
  HMODULE pHVar1;
  HMODULE pHVar2;
  SIZE_T SVar3;
  int iVar4;
  HMODULE pHVar5;
  int local_78 [20];
  _MEMORY_BASIC_INFORMATION local_28;
  HMODULE local_c;
  HMODULE local_8;
  
  pHVar2 = GetModuleHandleA("engine.dll");
  if ((pHVar2 != (HMODULE)0x0) && ((short)pHVar2->unused == 0x5a4d)) {
    local_78[0] = 0x55;
    local_78[1] = 0x8b;
    local_78[2] = 0xec;
    local_78[3] = 0x51;
    local_78[4] = 0x53;
    local_78[5] = 0x56;
    local_78[6] = 0x8b;
    local_78[7] = 0xf1;
    local_78[8] = 0x8b;
    local_78[9] = 0xd;
    local_78[10] = 0x100;
    local_78[0xb] = 0x100;
    pHVar5 = (HMODULE)((int)&pHVar2->unused +
                      *(int *)((int)&pHVar2[0x14].unused + pHVar2[0xf].unused));
    local_78[0xc] = 0x100;
    local_78[0xd] = 0x100;
    local_78[0xe] = 0x57;
    local_78[0xf] = 0x56;
    local_78[0x10] = 0x8b;
    local_78[0x11] = 1;
    local_78[0x12] = 0xff;
    local_78[0x13] = 0x10;
    local_c = pHVar2;
    local_8 = pHVar5;
    if (pHVar2 < pHVar5) {
      while (SVar3 = VirtualQuery(pHVar2,&local_28,0x1c), SVar3 != 0) {
        pHVar2 = (HMODULE)((int)local_28.BaseAddress + local_28.RegionSize);
        if (pHVar5 < pHVar2) {
          pHVar2 = pHVar5;
        }
        if (((local_28.State == 0x1000) && ((local_28.Protect & 0xf0) != 0)) &&
           ((local_28.Protect & 0x100) == 0)) {
          pHVar5 = local_28.BaseAddress;
          if (local_28.BaseAddress < local_c) {
            pHVar5 = local_c;
          }
          for (pHVar1 = pHVar5 + 5; pHVar1 <= pHVar2; pHVar1 = (HMODULE)((int)&pHVar1->unused + 1))
          {
            iVar4 = 0;
            do {
              if ((local_78[iVar4] != 0x100) &&
                 (*(char *)((int)&pHVar5->unused + iVar4) != (char)local_78[iVar4]))
              goto LAB_1000211c;
              if ((local_78[iVar4 + 1] != 0x100) &&
                 (*(char *)((int)&pHVar5->unused + iVar4 + 1) != (char)local_78[iVar4 + 1])) {
                iVar4 = iVar4 + 1;
                break;
              }
              if ((local_78[iVar4 + 2] != 0x100) &&
                 (*(char *)((int)&pHVar5->unused + iVar4 + 2) != (char)local_78[iVar4 + 2])) {
                iVar4 = iVar4 + 2;
                break;
              }
              if ((local_78[iVar4 + 3] != 0x100) &&
                 (*(char *)((int)&pHVar5->unused + iVar4 + 3) != (char)local_78[iVar4 + 3])) {
                iVar4 = iVar4 + 3;
                break;
              }
              if ((local_78[iVar4 + 4] != 0x100) &&
                 (*(char *)((int)&pHVar5[1].unused + iVar4) != (char)local_78[iVar4 + 4])) {
                iVar4 = iVar4 + 4;
                break;
              }
              iVar4 = iVar4 + 5;
            } while (iVar4 < 0x14);
            if (iVar4 == 0x14) {
              if (pHVar5 == (HMODULE)0x0) goto LAB_1000213f;
              goto LAB_1000214b;
            }
LAB_1000211c:
            pHVar1 = pHVar5 + 5;
            pHVar5 = (HMODULE)((int)&pHVar5->unused + 1);
          }
          pHVar5 = local_8;
        }
        pHVar2 = (HMODULE)((int)local_28.BaseAddress + local_28.RegionSize);
        if (pHVar5 <= pHVar2) break;
      }
    }
LAB_1000213f:
    pHVar5 = (HMODULE)(DAT_10026604 + 0xd64b0);
LAB_1000214b:
    DAT_10026600 = *(undefined4 *)((int)&pHVar5[2].unused + 2);
  }
  return;
}



================ FUNCTION FUN_10002160 @ 10002160 size=235 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10002160(void)

{
  HMODULE lpAddress;
  HMODULE pHVar1;
  HANDLE hProcess;
  DWORD in_ECX;
  int iVar2;
  DWORD local_8;
  
  iVar2 = 0;
  local_8 = in_ECX;
  do {
    pHVar1 = GetModuleHandleA("client.dll");
    if (pHVar1 != (HMODULE)0x0) {
      pHVar1 = GetModuleHandleA("engine.dll");
      if (pHVar1 != (HMODULE)0x0) break;
    }
    Sleep(0x32);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 600);
  DAT_10026604 = GetModuleHandleA("engine.dll");
  if (DAT_10026604 != (HMODULE)0x0) {
    FUN_10001fc0();
    pHVar1 = GetModuleHandleA("client.dll");
    if ((pHVar1 != (HMODULE)0x0) && ((short)pHVar1->unused == 0x5a4d)) {
      lpAddress = pHVar1 + 0x7646c;
      _DAT_10026610 = (undefined1 *)((int)&pHVar1[0x7646d].unused + 2);
      DAT_10026608 = lpAddress;
      if ((lpAddress->unused == -0x720e74aa) && ((short)pHVar1[0x7646d].unused == -0x7b2)) {
        VirtualProtect(lpAddress,6,0x40,&local_8);
        pHVar1 = DAT_10026608;
        *(undefined1 *)&DAT_10026608->unused = 0xe9;
        *(int *)((int)&pHVar1->unused + 1) = (int)&UNK_10001f9b - (int)lpAddress;
        *(undefined1 *)((int)&pHVar1[1].unused + 1) = 0x90;
        VirtualProtect(pHVar1,6,local_8,&local_8);
        pHVar1 = DAT_10026608;
        hProcess = GetCurrentProcess();
        FlushInstructionCache(hProcess,pHVar1,6);
      }
    }
  }
  return 0;
}



================ FUNCTION FUN_10002250 @ 10002250 size=6 ================

undefined * FUN_10002250(void)

{
  return &DAT_100265a0;
}



================ FUNCTION FUN_10002260 @ 10002260 size=24 ================

void FUN_10002260(void)

{
  undefined4 *in_ECX;
  
  *(undefined8 *)(in_ECX + 1) = 0;
  in_ECX[1] = "bad array new length";
  *in_ECX = std::bad_array_new_length::vftable;
  return;
}



================ FUNCTION FUN_10002280 @ 10002280 size=28 ================

void FUN_10002280(void)

{
  undefined1 local_10 [12];
  
  FUN_10002260();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_10,(ThrowInfo *)&DAT_100238c0);
}



================ FUNCTION FUN_100022a0 @ 100022a0 size=52 ================

void FUN_100022a0(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = std::exception::vftable;
  *(undefined8 *)(in_ECX + 1) = 0;
  __std_exception_copy(param_1 + 4,in_ECX + 1);
  *in_ECX = std::bad_array_new_length::vftable;
  return;
}



================ FUNCTION FUN_100022e0 @ 100022e0 size=52 ================

void FUN_100022e0(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = std::exception::vftable;
  *(undefined8 *)(in_ECX + 1) = 0;
  __std_exception_copy(param_1 + 4,in_ECX + 1);
  *in_ECX = std::bad_alloc::vftable;
  return;
}



================ FUNCTION FUN_10002320 @ 10002320 size=11 ================

void FUN_10002320(void)

{
                    /* WARNING: Subroutine does not return */
  std::_Xlength_error("string too long");
}



================ FUNCTION FUN_10002330 @ 10002330 size=143 ================

void FUN_10002330(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  
  FUN_10001740();
  FUN_10002940(*(undefined4 *)(in_ECX + 0x14));
  FUN_10001740();
  if (7 < *(uint *)(in_ECX + 0x18)) {
    iVar2 = *(int *)(in_ECX + 4);
    iVar1 = *(uint *)(in_ECX + 0x18) * 2;
    uVar5 = iVar1 + 2;
    iVar4 = iVar2;
    if (0xfff < uVar5) {
      iVar4 = *(int *)(iVar2 + -4);
      uVar5 = iVar1 + 0x25;
      if (0x1f < (iVar2 - iVar4) - 4U) {
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    FUN_1000ec00(iVar4,uVar5);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 7;
  *(undefined2 *)(in_ECX + 4) = 0;
  return;
}



================ FUNCTION FUN_100023c0 @ 100023c0 size=176 ================

/* WARNING: Removing unreachable block (ram,0x10002431) */
/* WARNING: Removing unreachable block (ram,0x10002443) */
/* WARNING: Removing unreachable block (ram,0x10002469) */
/* WARNING: Removing unreachable block (ram,0x10002453) */
/* WARNING: Removing unreachable block (ram,0x10002455) */

undefined4 *
FUN_100023c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  *param_1 = PTR_DAT_10026270;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = param_5;
  *(ulonglong *)(param_1 + 5) = CONCAT44(param_7,param_6);
  FUN_10001740();
  FUN_10002940();
  FUN_10001740();
  return param_1;
}



================ FUNCTION FUN_10002470 @ 10002470 size=84 ================

void FUN_10002470(undefined4 param_1,undefined1 param_2)

{
  uint *puVar1;
  CHAR local_408 [1028];
  
  puVar1 = (uint *)FUN_10002250(local_408,0xffffffff,param_1,0,&param_2);
  __stdio_common_vsprintf(*puVar1 | 1,puVar1[1]);
  MessageBoxA((HWND)0x0,local_408,(LPCSTR)0x0,0x10);
  NtTerminateProcess(0xffffffff,0xc0000001);
  return;
}



================ FUNCTION FUN_100024d0 @ 100024d0 size=215 ================

undefined4 FUN_100024d0(uint param_1,undefined4 param_2)

{
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar1;
  DWORD DVar2;
  int iVar3;
  DWORD local_8;
  
  hResInfo = FindResourceW(DAT_1002627c,(LPCWSTR)(param_1 & 0xffff),L"BINARY");
  if (hResInfo == (HRSRC)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to find %s binary!",param_2);
  }
  hResData = LoadResource(DAT_1002627c,hResInfo);
  if (hResData == (HGLOBAL)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to load %s binary!",param_2);
  }
  pvVar1 = LockResource(hResData);
  if (pvVar1 == (LPVOID)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to lock %s binary!",param_2);
  }
  DVar2 = SizeofResource(DAT_1002627c,hResInfo);
  param_1 = 0;
  local_8 = DVar2;
  iVar3 = NtAllocateVirtualMemory(0xffffffff,&param_1,0,&local_8,0x3000,0x40);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to allocate %s image!",param_2);
  }
  iVar3 = NtWriteVirtualMemory(0xffffffff,param_1,pvVar1,DVar2,0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to write %s image!",param_2);
  }
  return param_1;
}



================ FUNCTION FUN_100025b0 @ 100025b0 size=470 ================

basic_ostream<wchar_t,std::char_traits<wchar_t>_> * FUN_100025b0(void)

{
  uint uVar1;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this;
  bool bVar2;
  ushort uVar3;
  wchar_t wVar4;
  ctype<wchar_t> *this_00;
  undefined4 *puVar5;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbVar6;
  int iVar7;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *in_ECX;
  char in_DL;
  bool bVar8;
  int *local_38;
  int local_34;
  int iStack_30;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_1000f8c0;
  pvStack_10 = ExceptionList;
  bVar2 = false;
  ExceptionList = &pvStack_10;
  if (*(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) != (int *)0x0) {
    ExceptionList = &pvStack_10;
    (**(code **)(**(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) + 4))();
  }
  iVar7 = *(int *)(*(int *)in_ECX + 4);
  if (*(int *)(in_ECX + iVar7 + 0xc) != 0) {
LAB_100027ad:
    iVar7 = *(int *)(*(int *)in_ECX + 4);
    *(undefined4 *)(in_ECX + iVar7 + 0x20) = 0;
    *(undefined4 *)(in_ECX + iVar7 + 0x24) = 0;
    std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
              ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
               (in_ECX + *(int *)(*(int *)in_ECX + 4)),0,false);
    iVar7 = std::uncaught_exceptions();
    if (iVar7 == 0) {
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::_Osfx(in_ECX);
    }
    if (*(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) + 8))();
    }
    ExceptionList = pvStack_10;
    return in_ECX;
  }
  pbVar6 = *(basic_ostream<wchar_t,std::char_traits<wchar_t>_> **)(in_ECX + iVar7 + 0x3c);
  if ((pbVar6 != (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)0x0) && (pbVar6 != in_ECX)) {
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush(pbVar6);
    iVar7 = *(int *)(*(int *)in_ECX + 4);
    if (*(int *)(in_ECX + iVar7 + 0xc) != 0) goto LAB_100027ad;
  }
  std::ios_base::getloc((ios_base *)(in_ECX + iVar7));
  this_00 = (ctype<wchar_t> *)FUN_10002b20();
  if ((local_38 != (int *)0x0) &&
     (puVar5 = (undefined4 *)(**(code **)(*local_38 + 8))(), puVar5 != (undefined4 *)0x0)) {
    (**(code **)*puVar5)(1);
  }
  uVar1 = *(uint *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x20);
  iVar7 = *(int *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x24);
  if ((iVar7 < 1) && ((iVar7 < 0 || (uVar1 < 2)))) {
    iStack_30 = 0;
    local_34 = 0;
  }
  else {
    local_34 = uVar1 - 1;
    iStack_30 = iVar7 + -1 + (uint)(uVar1 != 0);
  }
  local_8 = 0;
  iVar7 = *(int *)in_ECX;
  if ((*(uint *)(in_ECX + *(int *)(iVar7 + 4) + 0x14) & 0x1c0) == 0x40) {
LAB_100026f9:
    this = *(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
            (in_ECX + *(int *)(iVar7 + 4) + 0x38);
    wVar4 = std::ctype<wchar_t>::widen(this_00,in_DL);
    uVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc(this,wVar4);
    if (uVar3 == 0xffff) {
      bVar2 = true;
    }
    for (; ((!bVar2 && (-1 < iStack_30)) && ((0 < iStack_30 || (local_34 != 0))));
        local_34 = local_34 + -1) {
      uVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc
                        (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                          (in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38),
                         *(wchar_t *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x40));
      if (uVar3 == 0xffff) {
        bVar2 = true;
      }
      iStack_30 = iStack_30 + -1 + (uint)(local_34 != 0);
    }
  }
  else {
    while (!bVar2) {
      iVar7 = *(int *)in_ECX;
      if ((iStack_30 < 0) || ((iStack_30 < 1 && (local_34 == 0)))) goto LAB_100026f9;
      uVar3 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc
                        (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                          (in_ECX + *(int *)(iVar7 + 4) + 0x38),
                         *(wchar_t *)(in_ECX + *(int *)(iVar7 + 4) + 0x40));
      if (uVar3 == 0xffff) {
        bVar2 = true;
      }
      bVar8 = local_34 != 0;
      local_34 = local_34 + -1;
      iStack_30 = iStack_30 + -1 + (uint)bVar8;
    }
  }
  local_8 = 0xffffffff;
  pbVar6 = (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)FUN_100027aa();
  return pbVar6;
}



================ FUNCTION Catch@10002786 @ 10002786 size=26 ================

undefined * Catch_10002786(void)

{
  int unaff_EBP;
  
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             (*(int *)(**(int **)(unaff_EBP + -0x20) + 4) + (int)*(int **)(unaff_EBP + -0x20)),4,
             true);
  return &DAT_100027a0;
}



================ FUNCTION FUN_100027aa @ 100027aa size=98 ================

int * FUN_100027aa(void)

{
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *this;
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int unaff_EDI;
  
  this = *(basic_ostream<wchar_t,std::char_traits<wchar_t>_> **)(unaff_EBP + -0x24);
  piVar1 = *(int **)(unaff_EBP + -0x20);
  iVar2 = *(int *)(*piVar1 + 4);
  *(undefined4 *)(iVar2 + 0x20 + (int)piVar1) = 0;
  *(undefined4 *)(iVar2 + 0x24 + (int)piVar1) = 0;
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)(*(int *)(*piVar1 + 4) + (int)piVar1),
             unaff_EDI,false);
  iVar2 = std::uncaught_exceptions();
  if (iVar2 == 0) {
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::_Osfx(this);
  }
  if (*(int **)(this + *(int *)(*(int *)this + 4) + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + *(int *)(*(int *)this + 4) + 0x38) + 8))();
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar1;
}



================ FUNCTION FUN_10002820 @ 10002820 size=277 ================

void FUN_10002820(short *param_1)

{
  short sVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_ECX;
  uint uVar5;
  void *_Dst;
  short *psVar6;
  uint uVar7;
  uint local_8;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  psVar6 = param_1;
  do {
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  uVar7 = (int)psVar6 - (int)(param_1 + 1) >> 1;
  if (0x7ffffffe < uVar7) {
    FUN_10002320();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (uVar7 < 8) {
    in_ECX[4] = uVar7;
    in_ECX[5] = 7;
    memcpy(in_ECX,param_1,uVar7 * 2);
    *(undefined2 *)(uVar7 * 2 + (int)in_ECX) = 0;
    return;
  }
  uVar5 = uVar7 | 7;
  if (uVar5 < 0x7fffffff) goto LAB_100028ca;
  local_8 = 0x7ffffffe;
  uVar3 = 0xfffffffe;
  do {
    if (uVar3 < 0x1000) {
      _Dst = (void *)FUN_1000ec70(uVar3);
      goto LAB_100028ff;
    }
    if (uVar3 + 0x23 <= uVar3) {
LAB_1000292a:
                    /* WARNING: Subroutine does not return */
      FUN_10002280();
    }
    iVar4 = FUN_1000ec70(uVar3 + 0x23);
    if (iVar4 != 0) {
      _Dst = (void *)(iVar4 + 0x23U & 0xffffffe0);
      *(int *)((int)_Dst - 4) = iVar4;
      goto LAB_100028ff;
    }
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)();
LAB_100028ca:
    if (uVar5 < 10) {
      uVar5 = 10;
    }
    if (0x7fffffff < uVar5 + 1) goto LAB_1000292a;
    uVar3 = (uVar5 + 1) * 2;
    local_8 = uVar5;
    if (uVar3 == 0) {
      _Dst = (void *)0x0;
LAB_100028ff:
      in_ECX[4] = uVar7;
      *in_ECX = _Dst;
      in_ECX[5] = local_8;
      memcpy(_Dst,param_1,uVar7 * 2);
      *(undefined2 *)(uVar7 * 2 + (int)_Dst) = 0;
      return;
    }
  } while( true );
}



================ FUNCTION FUN_10002940 @ 10002940 size=421 ================

void FUN_10002940(uint param_1)

{
  uint uVar1;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *this;
  ushort uVar2;
  int iVar3;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *in_ECX;
  wchar_t *in_EDX;
  int iVar4;
  uint unaff_EDI;
  int iVar5;
  __int64 _Var6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_1000f8d0;
  local_10 = ExceptionList;
  iVar5 = 0;
  iVar3 = *(int *)(*(int *)in_ECX + 4);
  uVar1 = *(uint *)(in_ECX + iVar3 + 0x20);
  if ((*(int *)(in_ECX + iVar3 + 0x24) < 0) ||
     (((*(int *)(in_ECX + iVar3 + 0x24) < 1 && (uVar1 == 0)) || (uVar1 <= param_1)))) {
    iVar4 = 0;
  }
  else {
    iVar4 = uVar1 - param_1;
  }
  ExceptionList = &local_10;
  if (*(int **)(in_ECX + iVar3 + 0x38) != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(in_ECX + iVar3 + 0x38) + 4))();
  }
  if ((*(int *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0xc) == 0) &&
     (((this = *(basic_ostream<wchar_t,std::char_traits<wchar_t>_> **)
                (in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x3c),
       this == (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)0x0 || (this == in_ECX)) ||
      (std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush(this),
      *(int *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0xc) == 0)))) {
    local_8 = 0;
    iVar3 = *(int *)in_ECX;
    if ((*(uint *)(in_ECX + *(int *)(iVar3 + 4) + 0x14) & 0x1c0) != 0x40) {
      for (; iVar3 = *(int *)in_ECX, iVar4 != 0; iVar4 = iVar4 + -1) {
        uVar2 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc
                          (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                            (in_ECX + *(int *)(iVar3 + 4) + 0x38),
                           *(wchar_t *)(in_ECX + *(int *)(iVar3 + 4) + 0x40));
        if (uVar2 == 0xffff) {
          iVar5 = 4;
          goto LAB_10002a42;
        }
      }
    }
    _Var6 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputn
                      (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                        (in_ECX + *(int *)(iVar3 + 4) + 0x38),in_EDX,(ulonglong)unaff_EDI << 0x20);
    if (((uint)_Var6 == param_1) && ((int)((ulonglong)_Var6 >> 0x20) == 0)) {
LAB_10002a42:
      do {
        if (iVar4 == 0) goto LAB_10002a78;
        uVar2 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc
                          (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                            (in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38),
                           *(wchar_t *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x40));
        if (uVar2 == 0xffff) break;
        iVar4 = iVar4 + -1;
      } while( true );
    }
    iVar5 = 4;
LAB_10002a78:
    iVar3 = *(int *)(*(int *)in_ECX + 4);
    *(undefined4 *)(in_ECX + iVar3 + 0x20) = 0;
    *(undefined4 *)(in_ECX + iVar3 + 0x24) = 0;
    local_8 = 0xffffffff;
  }
  else {
    iVar5 = 4;
  }
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             (in_ECX + *(int *)(*(int *)in_ECX + 4)),iVar5,false);
  iVar3 = std::uncaught_exceptions();
  if (iVar3 == 0) {
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::_Osfx(in_ECX);
  }
  if (*(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) + 8))();
  }
  ExceptionList = local_10;
  return;
}



================ FUNCTION Catch@10002a96 @ 10002a96 size=26 ================

undefined * Catch_10002a96(void)

{
  int unaff_EBP;
  
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             (*(int *)(**(int **)(unaff_EBP + -0x18) + 4) + (int)*(int **)(unaff_EBP + -0x18)),4,
             true);
  return &DAT_10002ab0;
}



================ FUNCTION FUN_10002b20 @ 10002b20 size=216 ================

facet * FUN_10002b20(void)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  _Locimp *p_Var4;
  uint uVar5;
  facet *pfVar6;
  _Lockit local_14 [4];
  _Lockit local_10 [4];
  locale *local_c;
  facet *local_8;
  
  std::_Lockit::_Lockit(local_14,0);
  pcVar2 = id_exref;
  local_8 = (facet *)DAT_100265a8;
  if (*(int *)id_exref == 0) {
    std::_Lockit::_Lockit(local_10,0);
    pcVar3 = _Id_cnt_exref;
    if (*(int *)pcVar2 == 0) {
      *(int *)_Id_cnt_exref = *(int *)_Id_cnt_exref + 1;
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar3;
    }
    std::_Lockit::~_Lockit(local_10);
  }
  uVar5 = *(uint *)pcVar2;
  iVar1 = *(int *)(local_c + 4);
  if (uVar5 < *(uint *)(iVar1 + 0xc)) {
    pfVar6 = *(facet **)(uVar5 * 4 + *(int *)(iVar1 + 8));
    if (pfVar6 != (facet *)0x0) goto LAB_10002be1;
  }
  else {
    pfVar6 = (facet *)0x0;
  }
  if (*(char *)(iVar1 + 0x14) == '\0') {
LAB_10002ba5:
    if (pfVar6 != (facet *)0x0) goto LAB_10002be1;
  }
  else {
    p_Var4 = std::locale::_Getgloballocale();
    if (uVar5 < *(uint *)(p_Var4 + 0xc)) {
      pfVar6 = *(facet **)(uVar5 * 4 + *(int *)(p_Var4 + 8));
      goto LAB_10002ba5;
    }
  }
  pfVar6 = local_8;
  if (local_8 == (facet *)0x0) {
    uVar5 = std::ctype<wchar_t>::_Getcat(&local_8,local_c);
    pfVar6 = local_8;
    if (uVar5 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_10001170();
    }
    FUN_1000f660(local_8);
    (**(code **)(*(int *)pfVar6 + 4))();
    DAT_100265a8 = (int *)local_8;
    pfVar6 = local_8;
  }
LAB_10002be1:
  std::_Lockit::~_Lockit(local_14);
  return pfVar6;
}



================ FUNCTION FUN_10002c00 @ 10002c00 size=653 ================

basic_ostream<wchar_t,std::char_traits<wchar_t>_> * FUN_10002c00(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *this;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this_00;
  ushort uVar4;
  wchar_t wVar5;
  ctype<wchar_t> *this_01;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *in_ECX;
  char *pcVar6;
  char *in_EDX;
  int iVar7;
  bool bVar8;
  int local_44;
  int iStack_40;
  int local_2c;
  char *local_28;
  uint local_24;
  int local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_1000f8e0;
  local_10 = ExceptionList;
  iVar7 = 0;
  local_20 = 0;
  pcVar6 = in_EDX;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_24 = (int)pcVar6 - (int)(in_EDX + 1);
  local_2c = 0;
  iVar2 = *(int *)(*(int *)in_ECX + 4);
  uVar3 = *(uint *)(in_ECX + iVar2 + 0x20);
  iStack_40 = *(int *)(in_ECX + iVar2 + 0x24);
  if ((iStack_40 < 0) ||
     ((((iStack_40 < 1 && (uVar3 == 0)) || (iStack_40 < 0)) ||
      ((iStack_40 < 1 && (uVar3 <= local_24)))))) {
    iStack_40 = 0;
    local_44 = 0;
  }
  else {
    local_44 = uVar3 - local_24;
    iStack_40 = iStack_40 - (uint)(uVar3 < local_24);
  }
  ExceptionList = &local_10;
  if (*(int **)(in_ECX + iVar2 + 0x38) != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(in_ECX + iVar2 + 0x38) + 4))();
  }
  if ((*(int *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0xc) == 0) &&
     (((this = *(basic_ostream<wchar_t,std::char_traits<wchar_t>_> **)
                (in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x3c),
       this == (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)0x0 || (this == in_ECX)) ||
      (std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::flush(this),
      *(int *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0xc) == 0)))) {
    local_8 = 0;
    std::ios_base::getloc((ios_base *)(in_ECX + *(int *)(*(int *)in_ECX + 4)));
    this_01 = (ctype<wchar_t> *)FUN_10002b20();
    FUN_100011d0();
    if ((*(uint *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x14) & 0x1c0) != 0x40) {
      while( true ) {
        if ((iStack_40 < 0) || ((iStack_40 < 1 && (local_44 == 0)))) goto LAB_10002d4b;
        uVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc
                          (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                            (in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38),
                           *(wchar_t *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x40));
        if (uVar4 == 0xffff) break;
        bVar8 = local_44 != 0;
        local_44 = local_44 + -1;
        iStack_40 = iStack_40 + -1 + (uint)bVar8;
      }
      iVar7 = 4;
      local_20 = 4;
    }
LAB_10002d4b:
    local_28 = in_EDX;
    while (iVar7 == 0) {
      if ((local_2c < 0) || ((local_2c < 1 && (local_24 == 0)))) goto LAB_10002de0;
      this_00 = *(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                 (in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38);
      wVar5 = std::ctype<wchar_t>::widen(this_01,*local_28);
      uVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc(this_00,wVar5);
      if (uVar4 == 0xffff) {
        local_20 = 4;
      }
      bVar8 = local_24 != 0;
      local_24 = local_24 - 1;
      local_2c = local_2c + -1 + (uint)bVar8;
      local_28 = local_28 + 1;
      iVar7 = local_20;
    }
LAB_10002e0f:
    iVar2 = *(int *)(*(int *)in_ECX + 4);
    *(undefined4 *)(in_ECX + iVar2 + 0x20) = 0;
    *(undefined4 *)(in_ECX + iVar2 + 0x24) = 0;
    local_8 = 0xffffffff;
  }
  else {
    iVar7 = 4;
  }
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             (in_ECX + *(int *)(*(int *)in_ECX + 4)),iVar7,false);
  iVar7 = std::uncaught_exceptions();
  if (iVar7 == 0) {
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::_Osfx(in_ECX);
  }
  if (*(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38) + 8))();
  }
  ExceptionList = local_10;
  return in_ECX;
LAB_10002de0:
  if ((iStack_40 < 0) || ((iStack_40 < 1 && (local_44 == 0)))) goto LAB_10002e0f;
  uVar4 = std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sputc
                    (*(basic_streambuf<wchar_t,std::char_traits<wchar_t>_> **)
                      (in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x38),
                     *(wchar_t *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + 0x40));
  if (uVar4 == 0xffff) {
    iVar7 = 4;
    goto LAB_10002e0f;
  }
  bVar8 = local_44 != 0;
  local_44 = local_44 + -1;
  iStack_40 = iStack_40 + -1 + (uint)bVar8;
  goto LAB_10002de0;
}



================ FUNCTION Catch@10002e41 @ 10002e41 size=26 ================

undefined * Catch_10002e41(void)

{
  int unaff_EBP;
  
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::setstate
            ((basic_ios<wchar_t,std::char_traits<wchar_t>_> *)
             (*(int *)(**(int **)(unaff_EBP + -0x14) + 4) + (int)*(int **)(unaff_EBP + -0x14)),4,
             true);
  return &DAT_10002e5b;
}



================ FUNCTION FUN_10002ec0 @ 10002ec0 size=47 ================

int FUN_10002ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_10002250(param_1,param_2,param_3,0,&param_4);
  iVar2 = __stdio_common_vswprintf(*puVar1,puVar1[1]);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  return iVar2;
}



================ FUNCTION FUN_10002ef0 @ 10002ef0 size=1055 ================

void FUN_10002ef0(void)

{
  bool bVar1;
  BOOL BVar2;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar3;
  DWORD nNumberOfBytesToWrite;
  int iVar4;
  DWORD DVar5;
  LSTATUS LVar6;
  wchar_t *pwVar7;
  char *lpOutputString;
  HANDLE pvVar8;
  HMODULE in_ECX;
  WCHAR *pWVar9;
  WCHAR local_a84 [260];
  WCHAR local_87c [260];
  WCHAR local_674 [260];
  WCHAR local_46c [259];
  WCHAR aWStack_266 [261];
  _STARTUPINFOW local_5c;
  LPVOID local_18;
  DWORD local_14;
  DWORD local_10;
  HANDLE local_c;
  HKEY local_8;
  
  if (DAT_10026614 != (HANDLE)0x0) {
    local_8 = (HKEY)0x0;
    BVar2 = GetExitCodeProcess(DAT_10026614,(LPDWORD)&local_8);
    if ((BVar2 != 0) && (local_8 == (HKEY)0x103)) {
      return;
    }
    CloseHandle(DAT_10026614);
    CloseHandle(DAT_10026618);
    DAT_10026614 = (HANDLE)0x0;
    DAT_10026618 = (HANDLE)0x0;
  }
  hResInfo = FindResourceW(in_ECX,(LPCWSTR)0x68,L"BINARY");
  if (hResInfo == (HRSRC)0x0) {
    OutputDebugStringA("[neverlose] Failed to find server resource\n");
    return;
  }
  hResData = LoadResource(in_ECX,hResInfo);
  if (hResData == (HGLOBAL)0x0) {
    OutputDebugStringA("[neverlose] Failed to load server resource\n");
    return;
  }
  pvVar3 = LockResource(hResData);
  local_18 = pvVar3;
  nNumberOfBytesToWrite = SizeofResource(in_ECX,hResInfo);
  if ((pvVar3 == (LPVOID)0x0) || (nNumberOfBytesToWrite == 0)) {
    OutputDebugStringA("[neverlose] Failed to lock server resource\n");
    return;
  }
  iVar4 = SHGetFolderPathW(0,0x1a,0,0,local_46c);
  if (iVar4 < 0) {
    OutputDebugStringA("[neverlose] Failed to get APPDATA path\n");
    return;
  }
  memset(aWStack_266 + 1,0,0x208);
  local_8 = (HKEY)0x0;
  DVar5 = RegOpenKeyExW((HKEY)0x80000002,L"SOFTWARE\\WOW6432Node\\Valve\\cs2",0,0x20019,&local_8);
  if (DVar5 == 0) {
    local_c = (HANDLE)0x208;
    local_10 = DVar5;
    LVar6 = RegQueryValueExW(local_8,L"installpath",(LPDWORD)0x0,&local_10,(LPBYTE)(aWStack_266 + 1)
                             ,(LPDWORD)&local_c);
    RegCloseKey(local_8);
    DVar5 = local_10;
    if ((LVar6 != 0) || (((local_10 != 1 && (local_10 != 2)) || (local_c < (HANDLE)0x2))))
    goto LAB_10003148;
    *(undefined2 *)((int)local_46c + ((uint)local_c & 0xfffffffe) + 0x206) = 0;
    if ((DVar5 == 2) &&
       (DVar5 = ExpandEnvironmentStringsW(aWStack_266 + 1,local_674,0x104), DVar5 - 1 < 0x103)) {
      wcscpy_s(aWStack_266 + 1,0x104,local_674);
    }
    FUN_10002ec0(local_87c,0x104,L"%s\\csgo.exe",aWStack_266 + 1);
    DVar5 = GetFileAttributesW(local_87c);
    if ((DVar5 == 0xffffffff) || ((DVar5 & 0x10) != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_10002ec0(&DAT_10026628,0x104,&DAT_1001d4cc,aWStack_266 + 1);
      CreateDirectoryW((LPCWSTR)&DAT_10026628,(LPSECURITY_ATTRIBUTES)0x0);
      pwVar7 = L"%s\\nl_server.exe";
      pWVar9 = aWStack_266 + 1;
      goto LAB_10003180;
    }
  }
  else {
LAB_10003148:
    bVar1 = false;
  }
  FUN_10002ec0(&DAT_10026628,0x104,L"%s\\neverlose\\",local_46c);
  CreateDirectoryW((LPCWSTR)&DAT_10026628,(LPSECURITY_ATTRIBUTES)0x0);
  pwVar7 = L"%s\\neverlose\\nl_server.exe";
  pWVar9 = local_46c;
LAB_10003180:
  FUN_10002ec0(&DAT_10026830,0x104,pwVar7,pWVar9);
  lpOutputString = "[neverlose] Server binary will be installed into CSGO root dir\n";
  if (!bVar1) {
    lpOutputString = "[neverlose] CSGO not found, server binary falls back to APPDATA\n";
  }
  OutputDebugStringA(lpOutputString);
  local_c = CreateFileW((LPCWSTR)&DAT_10026830,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,
                        (HANDLE)0x0);
  if (local_c == (HANDLE)0xffffffff) {
    OutputDebugStringA("[neverlose] Failed to create server file\n");
    return;
  }
  local_14 = 0;
  BVar2 = WriteFile(local_c,local_18,nNumberOfBytesToWrite,&local_14,(LPOVERLAPPED)0x0);
  CloseHandle(local_c);
  if ((BVar2 == 0) || (local_14 != nNumberOfBytesToWrite)) {
    OutputDebugStringA("[neverlose] Failed to write server binary\n");
    DeleteFileW((LPCWSTR)&DAT_10026830);
    return;
  }
  FUN_10002ec0(local_a84,0x104,L"%s\\neverlose\\nl_cloud",local_46c);
  SetEnvironmentVariableW(L"NL_CLOUD_PATH",local_a84);
  local_5c.cb = 0x44;
  local_5c.hStdError._2_2_ = 0;
  local_5c.wShowWindow = 0;
  local_5c.lpReserved = (LPWSTR)0x0;
  local_5c.lpDesktop = (LPWSTR)0x0;
  local_5c.lpTitle = (LPWSTR)0x0;
  local_5c.dwX = 0;
  local_5c.dwY = 0;
  local_5c.dwXSize = 0;
  local_5c.dwYSize = 0;
  local_5c.dwXCountChars = 0;
  local_5c.dwYCountChars = 0;
  local_5c.dwFillAttribute = 0;
  local_5c._50_8_ = 0;
  local_5c._58_8_ = 0;
  local_5c.dwFlags = 1;
  pvVar8 = (HANDLE)CreateProcessW((LPCWSTR)&DAT_10026830,(LPWSTR)0x0,(LPSECURITY_ATTRIBUTES)0x0,
                                  (LPSECURITY_ATTRIBUTES)0x0,0,0x8000000,(LPVOID)0x0,
                                  (LPCWSTR)&DAT_10026628,&local_5c,
                                  (LPPROCESS_INFORMATION)&DAT_10026614);
  SetEnvironmentVariableW(L"NL_CLOUD_PATH",(LPCWSTR)0x0);
  if (pvVar8 == (HANDLE)0x0) {
    OutputDebugStringA("[neverlose] Failed to start server process\n");
    DAT_10026614 = pvVar8;
    DAT_10026618 = pvVar8;
    return;
  }
  OutputDebugStringA("[neverlose] Embedded server started successfully\n");
  return;
}



================ FUNCTION FUN_10003310 @ 10003310 size=1359 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10003310(void)

{
  undefined1 *puVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined4 *puVar8;
  undefined4 in_stack_ffffffa8;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  undefined4 uVar9;
  undefined4 in_stack_ffffffb8;
  undefined4 uVar10;
  undefined4 in_stack_ffffffbc;
  undefined4 uVar11;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbStack_28;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *local_24 [8];
  
  FUN_10002820(L"neverlose::fix_imports");
  FUN_100023c0(local_24,in_stack_ffffffa8,in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,
               in_stack_ffffffb8,in_stack_ffffffbc);
  puVar8 = &DAT_10019268;
  do {
    pHVar2 = GetModuleHandleW((LPCWSTR)puVar8[1]);
    if (pHVar2 == (HMODULE)0x0) {
      pHVar2 = LoadLibraryW((LPCWSTR)puVar8[1]);
    }
    uVar9 = 0x1000335c;
    pFVar3 = GetProcAddress(pHVar2,(LPCSTR)puVar8[2]);
    LOCK();
    *(FARPROC *)*puVar8 = pFVar3;
    UNLOCK();
    FUN_10002c00();
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_24[0],pFVar3);
    FUN_10002c00();
    FUN_10001740();
    FUN_10002c00();
    uVar10 = 0x100033bb;
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_24[0],(void *)*puVar8);
    FUN_100025b0();
    puVar8 = puVar8 + 3;
  } while (puVar8 != (undefined4 *)&DAT_1001a7a4);
  FUN_10002330();
  FUN_1000b4f0();
  FUN_1000b320();
  FUN_1000b120();
  uVar11 = 0x100033f2;
  FUN_10007e10();
  FUN_10002820(L"neverlose::fix_cvars");
  FUN_100023c0(local_24,in_stack_ffffffa8,in_stack_ffffffac,in_stack_ffffffb0,uVar9,uVar10,uVar11);
  pHVar2 = GetModuleHandleW(L"vstdlib.dll");
  pFVar3 = GetProcAddress(pHVar2,"CreateInterface");
  if (pFVar3 == (FARPROC)0x0) {
    FUN_10002c00();
  }
  else {
    piVar4 = (int *)(*pFVar3)("VEngineCvar007",0);
    puVar8 = &DAT_10017840;
    do {
      pvVar5 = (void *)(**(code **)(*piVar4 + 0x44))(puVar8[1]);
      if (pvVar5 == (void *)0x0) {
        FUN_10002c00();
        FUN_10002c00();
      }
      else {
        *(void **)*puVar8 = pvVar5;
        FUN_10002c00();
        std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                  (pbStack_28,(void *)*puVar8);
        FUN_10002c00();
        FUN_10002c00();
        FUN_100025b0();
        std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(pbStack_28,pvVar5);
      }
      FUN_100025b0();
      puVar8 = puVar8 + 2;
    } while (puVar8 != &DAT_10017d60);
  }
  FUN_10002330();
  FUN_10007f30();
  puVar8 = &DAT_10010540;
  do {
    memset((void *)*puVar8,0x90,puVar8[1]);
    puVar8 = puVar8 + 2;
  } while (puVar8 != &DAT_10014f30);
  uStack_34 = 0;
  puStack_2c = (undefined1 *)0x5;
  puStack_30 = &DAT_41da0ba0;
  pbStack_28 = (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)0x5;
  iVar6 = NtProtectVirtualMemory(0xffffffff,&puStack_30,&pbStack_28,0x40,&uStack_34);
  if (-1 < iVar6) {
    DAT_41da0ba0 = 0xe9;
    _DAT_41da0ba1 = 0xce26784b;
    iVar6 = NtProtectVirtualMemory(0xffffffff,&puStack_30,&puStack_2c,uStack_34,&uStack_34);
    if (-1 < iVar6) {
      NtFlushInstructionCache(0xffffffff,&DAT_41da0ba0,puStack_2c);
    }
  }
  ppuVar7 = (undefined **)&DAT_10014f30;
  do {
    puVar1 = *ppuVar7;
    ppuVar7 = ppuVar7 + 1;
    *puVar1 = 0xeb;
  } while (ppuVar7 != &PTR_s_1star_100150cc);
  uStack_34 = 0;
  puStack_30 = (undefined1 *)0x5;
  puStack_2c = &DAT_41ebb510;
  pbStack_28 = (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)0x5;
  iVar6 = NtProtectVirtualMemory(0xffffffff,&puStack_2c,&pbStack_28,0x40,&uStack_34);
  if (-1 < iVar6) {
    DAT_41ebb510 = 0xe9;
    _DAT_41ebb511 = 0xce14d0ab;
    iVar6 = NtProtectVirtualMemory(0xffffffff,&puStack_2c,&puStack_30,uStack_34,&uStack_34);
    if (-1 < iVar6) {
      NtFlushInstructionCache(0xffffffff,&DAT_41ebb510,puStack_30);
    }
  }
  FUN_10008f70("[0x%p] hijack_requestor installing raw thunk hooks\n",ClientId.UniqueThread);
  DAT_10026ad8 = WinHttpOpen(L"NLR/1.0",0,0,0,0);
  if (DAT_10026ad8 != 0) {
    DAT_10026ad4 = WinHttpConnect(DAT_10026ad8,L"127.0.0.1",0x754f,0);
  }
  FUN_10008f70("[0x%p] raw hSession=0x%p hConnection=0x%p\n",ClientId.UniqueThread,DAT_10026ad8,
               DAT_10026ad4);
  uStack_34 = 0;
  puStack_30 = (undefined1 *)0x5;
  puStack_2c = &DAT_41bc78e0;
  pbStack_28 = (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)0x5;
  iVar6 = NtProtectVirtualMemory(0xffffffff,&puStack_2c,&pbStack_28,0x40,&uStack_34);
  if (-1 < iVar6) {
    DAT_41bc78e0 = 0xe9;
    _DAT_41bc78e1 = 0xce44177b;
    iVar6 = NtProtectVirtualMemory(0xffffffff,&puStack_2c,&puStack_30,uStack_34,&uStack_34);
    if (-1 < iVar6) {
      NtFlushInstructionCache(0xffffffff,&DAT_41bc78e0,puStack_30);
    }
  }
  uStack_34 = 0;
  puStack_30 = (undefined1 *)0x5;
  puStack_2c = &DAT_41bc98e0;
  pbStack_28 = (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)0x5;
  iVar6 = NtProtectVirtualMemory(0xffffffff,&puStack_2c,&pbStack_28,0x40,&uStack_34);
  if (-1 < iVar6) {
    DAT_41bc98e0 = 0xe9;
    _DAT_41bc98e1 = 0xce43f83b;
    iVar6 = NtProtectVirtualMemory(0xffffffff,&puStack_2c,&puStack_30,uStack_34,&uStack_34);
    if (-1 < iVar6) {
      NtFlushInstructionCache(0xffffffff,&DAT_41bc98e0,puStack_30);
    }
  }
  FUN_10008f70("[0x%p] hijack_requestor leaving QueryLuaLibrary unhooked\n",ClientId.UniqueThread);
  FUN_10008f70("[0x%p] hijack_requestor installed raw thunk hooks\n",ClientId.UniqueThread);
  _DAT_42518c44 = GetStdHandle(0xfffffff5);
  _DAT_41c12b3e = 0x90909090;
  _DAT_41c12b42 = 0x9090;
  _DAT_41bf8341 = &PTR_s_1star_100150cc;
  DAT_41b63bb0 = 0xc3;
  DAT_41da128f = 0xeb;
  DAT_4152a163 = 0x84;
  _DAT_41516c35 = 0xfabfb6b9;
  _DAT_41516c39 = 0xb890903b;
  _DAT_41516c3d = 0xf800b786;
  _DAT_41516c41 = 0x9090;
  _DAT_424afcc0 = VirtualAlloc((LPVOID)0x0,0x2000,0x3000,4);
  _DAT_4479ee00 = (int)_DAT_424afcc0 + 0x1000;
  FUN_10007ca0(2,&DAT_100265f4,0);
  return;
}



================ FUNCTION FUN_10003870 @ 10003870 size=82 ================

void FUN_10003870(HWND param_1,UINT param_2,uint param_3,LPARAM param_4)

{
  HANDLE hProcess;
  UINT uExitCode;
  
  if (((param_2 == 0x10) || (param_2 == 2)) ||
     ((param_2 == 0x112 && ((param_3 & 0xfff0) == 0xf060)))) {
    uExitCode = 0;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  CallWindowProcA(DAT_100265b0,param_1,param_2,param_3,param_4);
  return;
}



================ FUNCTION FUN_100038d0 @ 100038d0 size=87 ================

undefined4 FUN_100038d0(HWND param_1,undefined4 *param_2)

{
  DWORD DVar1;
  HWND pHVar2;
  BOOL BVar3;
  DWORD local_8;
  
  local_8 = 0;
  GetWindowThreadProcessId(param_1,&local_8);
  DVar1 = GetCurrentProcessId();
  if (local_8 == DVar1) {
    pHVar2 = GetWindow(param_1,4);
    if (pHVar2 == (HWND)0x0) {
      BVar3 = IsWindowVisible(param_1);
      if (BVar3 != 0) {
        *param_2 = param_1;
        return 0;
      }
    }
  }
  return 1;
}



================ FUNCTION FUN_10003930 @ 10003930 size=211 ================

int FUN_10003930(int param_1,int param_2,int param_3,int param_4)

{
  LPCVOID pvVar1;
  SIZE_T SVar2;
  int iVar3;
  LPCVOID in_ECX;
  LPCVOID in_EDX;
  int iVar4;
  _MEMORY_BASIC_INFORMATION local_30;
  LPCVOID local_14;
  LPCVOID local_10;
  LPCVOID local_c;
  LPCVOID local_8;
  
  iVar4 = 0;
  local_10 = in_EDX;
  local_8 = in_ECX;
  if (in_ECX < in_EDX) {
    while (SVar2 = VirtualQuery(in_ECX,&local_30,0x1c), SVar2 != 0) {
      local_c = (LPCVOID)(local_30.RegionSize + (int)local_30.BaseAddress);
      if (local_10 < (LPCVOID)(local_30.RegionSize + (int)local_30.BaseAddress)) {
        local_c = local_10;
      }
      if (((local_30.State == 0x1000) && ((local_30.Protect & 0xe) != 0)) &&
         ((local_30.Protect & 0x100) == 0)) {
        pvVar1 = local_30.BaseAddress;
        if (local_30.BaseAddress < local_8) {
          pvVar1 = local_8;
        }
        for (; (LPCVOID)((int)pvVar1 + param_2) <= local_c; pvVar1 = (LPCVOID)((int)pvVar1 + 1)) {
          iVar3 = 0;
          if (0 < param_2) {
            do {
              if (*(char *)(iVar3 + (int)pvVar1) != *(char *)(iVar3 + param_1)) goto LAB_100039de;
              iVar3 = iVar3 + 1;
            } while (iVar3 < param_2);
          }
          if (iVar3 == param_2) {
            if (iVar4 < param_4) {
              *(LPCVOID *)(param_3 + iVar4 * 4) = pvVar1;
            }
            iVar4 = iVar4 + 1;
            if (param_4 <= iVar4) {
              return iVar4;
            }
          }
LAB_100039de:
          local_14 = pvVar1;
        }
      }
      in_ECX = (LPCVOID)(local_30.RegionSize + (int)local_30.BaseAddress);
      if (local_10 <= in_ECX) {
        return iVar4;
      }
    }
  }
  return iVar4;
}



================ FUNCTION FUN_10003a10 @ 10003a10 size=456 ================

void FUN_10003a10(LPCVOID param_1)

{
  undefined4 *lpAddress;
  char cVar1;
  uint uVar2;
  bool bVar3;
  SIZE_T SVar4;
  char *in_ECX;
  LPCVOID in_EDX;
  int iVar5;
  uint local_c0 [16];
  uint local_80 [8];
  _MEMORY_BASIC_INFORMATION local_60;
  int local_44;
  uint local_40;
  int local_3c;
  LPCVOID local_38;
  int local_34;
  int local_30;
  DWORD local_2c;
  LPCVOID local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_1d;
  undefined1 *local_1c;
  void *local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100236e0;
  puStack_10 = &DAT_1000f885;
  local_14 = ExceptionList;
  local_1c = (undefined1 *)(local_80 + -0x13);
  cVar1 = *in_ECX;
  for (iVar5 = 0; (cVar1 != '\0' && (iVar5 < 0x12)); iVar5 = iVar5 + 1) {
    *(char *)((int)local_80 + iVar5 + 0x28) = *in_ECX;
    in_ECX = in_ECX + 1;
    cVar1 = *in_ECX;
  }
  *(undefined1 *)((int)local_80 + iVar5 + 0x28) = 0;
  ExceptionList = &local_14;
  local_38 = in_EDX;
  local_3c = FUN_10003930(&local_60.AllocationProtect,iVar5 + 1,local_80,8);
  local_34 = 0;
  do {
    if ((local_3c <= local_34) || (3 < DAT_100265b4)) {
      ExceptionList = local_14;
      return;
    }
    local_24 = (char)local_80[local_34];
    uVar2 = local_80[local_34];
    local_23 = (undefined1)(uVar2 >> 8);
    local_22 = (undefined1)(uVar2 >> 0x10);
    local_21 = (undefined1)(uVar2 >> 0x18);
    local_44 = FUN_10003930(&local_24,4,local_c0,0x10);
    for (iVar5 = 0; local_30 = iVar5, iVar5 < local_44; iVar5 = iVar5 + 1) {
      uVar2 = local_80[iVar5 + -0x10];
      local_40 = uVar2;
      if (((int)local_38 + 0x10U <= uVar2) && ((LPCVOID)(uVar2 + 0x10) < param_1)) {
        local_28 = *(LPCVOID *)(uVar2 + 0xc);
        if (((*(int *)(uVar2 - 4) == 1) &&
            (((local_38 <= *(LPCVOID *)(uVar2 - 0xc) && (*(LPCVOID *)(uVar2 - 0xc) < param_1)) &&
             (local_38 <= local_28)))) && (local_28 < param_1)) {
          bVar3 = true;
          local_1d = 1;
          local_8 = 0xffffffff;
        }
        else {
          bVar3 = false;
          local_1d = 0;
          local_8 = 0xffffffff;
        }
        local_8 = 0xffffffff;
        if (((bVar3) && (SVar4 = VirtualQuery(local_28,&local_60,0x1c), SVar4 != 0)) &&
           ((local_60.State == 0x1000 && (((byte)local_60.Protect & 0xf0) != 0)))) {
          lpAddress = (undefined4 *)(uVar2 + 0xc);
          VirtualProtect(lpAddress,4,4,&local_2c);
          iVar5 = DAT_100265b4;
          (&DAT_100265bc)[DAT_100265b4 * 2] = lpAddress;
          (&DAT_100265c0)[iVar5 * 2] = *lpAddress;
          *lpAddress = &LAB_10003860;
          VirtualProtect(lpAddress,4,local_2c,&local_2c);
          DAT_100265b4 = DAT_100265b4 + 1;
          ExceptionList = local_14;
          return;
        }
      }
    }
    local_34 = local_34 + 1;
  } while( true );
}



================ FUNCTION FUN_10003c00 @ 10003c00 size=1215 ================

undefined4 FUN_10003c00(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 *in_ECX;
  int iVar7;
  undefined4 extraout_ECX;
  int iVar8;
  int local_dc;
  int aiStack_d0 [9];
  int iStack_ac;
  undefined4 *puStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined8 uStack_94;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined1 auStack_60 [92];
  
  cVar2 = FUN_10007720();
  if (cVar2 == '\0') {
    return 0;
  }
  iVar3 = FUN_10007920();
  if (iVar3 == 0) {
    return 0;
  }
  FUN_100064a0();
  if (DAT_1002eef0 < 0x100) {
    local_dc = DAT_1002eef4 + -0x21530000;
    iVar7 = DAT_1002eef0 * 0x84;
    iVar8 = DAT_1002eef0 * 0x21;
    DAT_1002eef0 = DAT_1002eef0 + 1;
    DAT_1002eef4 = DAT_1002eef4 + 1;
    (&DAT_10026af0)[iVar8] = local_dc;
    builtin_strncpy(&DAT_10026af4 + iVar7,"Tool",4);
    (&DAT_10026af8)[iVar7] = 0x73;
    (&DAT_10026af9)[iVar7] = 0;
  }
  else {
    local_dc = 0;
  }
  puVar4 = (undefined4 *)(*(code *)0x41da7b7c)(0x200);
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  memset(puVar4,0,0x200);
  uVar1 = DAT_100260c0;
  puVar4[3] = local_dc;
  puVar4[5] = local_dc;
  *puVar4 = uVar1;
  puVar4[2] = 1;
  puVar4[0x15] = 0x3f800000;
  puVar4[0x16] = 0x3f800000;
  puVar4[0x17] = iVar3;
  puVar5 = (undefined4 *)(*(code *)0x41da7b7c)(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    return 0;
  }
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar4[0x22] = puVar5;
  puVar4[0x23] = puVar5;
  puVar4[0x24] = puVar5 + 8;
  FUN_100063b0();
  cVar2 = FUN_10006640(extraout_ECX);
  if (cVar2 == '\0') {
    return 0;
  }
  FUN_100064a0();
  if (DAT_1002eef0 < 0x100) {
    local_dc = DAT_1002eef4 + -0x21530000;
    iVar8 = DAT_1002eef0 * 0x84;
    iVar3 = DAT_1002eef0 * 0x21;
    DAT_1002eef0 = DAT_1002eef0 + 1;
    DAT_1002eef4 = DAT_1002eef4 + 1;
    (&DAT_10026af0)[iVar3] = local_dc;
    builtin_strncpy(&DAT_10026af4 + iVar8,"Stuf",4);
    (&DAT_10026af8)[iVar8] = 0x66;
    (&DAT_10026af9)[iVar8] = 0;
  }
  else {
    local_dc = 0;
  }
  puVar5 = (undefined4 *)(*(code *)0x41da7b7c)(0x200);
  if (puVar5 != (undefined4 *)0x0) {
    memset(puVar5,0,0x200);
    uVar1 = DAT_100260b4;
    puVar5[3] = local_dc;
    puVar5[5] = local_dc;
    *puVar5 = uVar1;
    puVar5[2] = 1;
    puVar5[0x15] = 0x3f800000;
    puVar5[0x16] = 0x3f800000;
    puVar5[0x17] = puVar4;
    pvVar6 = (void *)(*(code *)0x41da7b7c)(0x40);
    if (pvVar6 != (void *)0x0) {
      memset(pvVar6,0,0x40);
      puVar5[0x22] = pvVar6;
      puVar5[0x23] = pvVar6;
      puVar5[0x24] = (int)pvVar6 + 0x40;
      cVar2 = FUN_10006640();
      if (cVar2 == '\0') {
        puVar5 = (undefined4 *)0x0;
      }
      goto LAB_10003e3e;
    }
  }
  puVar5 = (undefined4 *)0x0;
LAB_10003e3e:
  if (puVar5 != (undefined4 *)0x0) {
    FUN_100064a0();
    memset(auStack_60,0,0x50);
    if (DAT_1002eef0 < 0x100) {
      iStack_70 = DAT_1002eef4 + -0x21530000;
      iVar8 = DAT_1002eef0 * 0x84;
      iVar3 = DAT_1002eef0 * 0x21;
      DAT_1002eef0 = DAT_1002eef0 + 1;
      DAT_1002eef4 = DAT_1002eef4 + 1;
      (&DAT_10026af0)[iVar3] = iStack_70;
      builtin_strncpy(&DAT_10026af4 + iVar8,"Lock",4);
      builtin_strncpy(&DAT_10026af8 + iVar8," Men",4);
      builtin_strncpy(&DAT_10026afc + iVar8,"u La",4);
      builtin_strncpy((char *)(iVar8 + 0x10026b00),"yout",4);
      (&DAT_10026b04)[iVar8] = 0;
    }
    else {
      iStack_70 = 0;
    }
    iVar8 = DAT_100260a4;
    uStack_68 = 0;
    iVar3 = DAT_1002eef4 + 1;
    iStack_64 = DAT_1002eef4 + -0x21530000;
    DAT_1002eef4 = iVar3;
    puStack_6c = puVar5;
    if ((DAT_100260a4 == 0) || (pvVar6 = (void *)(*(code *)0x41da7b7c)(0xf0), pvVar6 == (void *)0x0)
       ) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      memset(pvVar6,0,0xf0);
      puVar4 = (undefined4 *)FUN_100065f0(iVar8,pvVar6,&iStack_70,0x60);
      if (puVar4 == (undefined4 *)0x0) {
        (*(code *)0x41da7be5)(pvVar6);
      }
      else {
        *puVar4 = DAT_100260b0;
      }
    }
    FUN_100064a0();
    aiStack_d0[0] = 0;
    aiStack_d0[1] = 0;
    aiStack_d0[2] = 0;
    aiStack_d0[3] = 0;
    aiStack_d0[4] = 0;
    aiStack_d0[5] = 0;
    FUN_100063b0();
    uStack_9c = 0;
    uStack_94 = 0;
    uStack_8c = 0;
    uStack_84 = 0;
    uStack_7c = 0;
    uStack_74 = 0;
    if (DAT_1002eef0 < 0x100) {
      iStack_ac = DAT_1002eef4 + -0x21530000;
      iVar8 = DAT_1002eef0 * 0x84;
      iVar3 = DAT_1002eef0 * 0x21;
      DAT_1002eef0 = DAT_1002eef0 + 1;
      DAT_1002eef4 = DAT_1002eef4 + 1;
      (&DAT_10026af0)[iVar3] = iStack_ac;
      *(undefined8 *)(&DAT_10026af4 + iVar8) = 0x786554206f676f4c;
      (&DAT_10026afc)[iVar8] = 0x74;
      (&DAT_10026afd)[iVar8] = 0;
    }
    else {
      iStack_ac = 0;
    }
    piStack_a4 = aiStack_d0;
    uStack_a0 = 0x200;
    puStack_a8 = puVar5;
    pvVar6 = (void *)(*(code *)0x41da7b7c)(0x140);
    puVar5 = (undefined4 *)0x0;
    if (pvVar6 != (void *)0x0) {
      memset(pvVar6,0,0x140);
      puVar5 = (undefined4 *)FUN_100065f0(0x41abf920,pvVar6,&iStack_ac,0x3c);
      if (puVar5 == (undefined4 *)0x0) {
        (*(code *)0x41da7be5)(pvVar6);
      }
    }
    if ((0xf < (uint)aiStack_d0[5]) && (aiStack_d0[0] != 0)) {
      (*(code *)0x41da7be5)(aiStack_d0[0]);
    }
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0x420e9ae4;
    }
    *in_ECX = puVar5;
    if ((puVar4 != (undefined4 *)0x0) && (puVar5 != (undefined4 *)0x0)) {
      DAT_1002ef08 = 0;
      DAT_10026ab0 = puVar4;
      DAT_10026acc = puVar4;
      if (DAT_1002ef10 != '\0') {
        *(undefined4 *)(DAT_1002ef0c + 0x68) = 0;
      }
      return 1;
    }
  }
  return 0;
}



================ FUNCTION FUN_100040c0 @ 100040c0 size=549 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100040c0(void)

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  char *pcVar4;
  size_t _Size;
  HMODULE pHVar5;
  int *piVar6;
  int *piVar7;
  code *pcVar8;
  uint uVar9;
  bool bVar10;
  int local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 local_20;
  uint local_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  HWND local_c;
  char local_6;
  char local_5;
  
  pcVar8 = WaitForSingleObject_exref;
  local_c = (HWND)0x0;
  while ((DAT_10026a40 == (HANDLE)0x0 || (DVar2 = WaitForSingleObject(DAT_10026a40,0), DVar2 != 0)))
  {
    do {
      cVar1 = FUN_10003c00();
      if (cVar1 != '\0') goto LAB_1000410b;
    } while (DAT_10026a40 == (HANDLE)0x0);
    DVar2 = WaitForSingleObject(DAT_10026a40,0x32);
    if (DVar2 == 0) {
      return 0;
    }
  }
LAB_1000410b:
  if (local_c != (HWND)0x0) {
    local_6 = '\0';
    local_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    local_34 = 0;
    local_5 = '\0';
    while ((DAT_10026a40 == (HANDLE)0x0 || (iVar3 = (*pcVar8)(DAT_10026a40,100), iVar3 != 0))) {
      local_20 = 0;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      cVar1 = FUN_10007b70();
      if (cVar1 != '\0') {
        if (local_5 != '\0') {
          piVar6 = &local_44;
          uVar9 = 0xd;
          piVar7 = &local_30;
          do {
            if (*piVar6 != *piVar7) goto LAB_100041a3;
            piVar6 = piVar6 + 1;
            piVar7 = piVar7 + 1;
            bVar10 = 3 < uVar9;
            uVar9 = uVar9 - 4;
          } while (bVar10);
          if ((char)*piVar6 == (char)*piVar7) goto LAB_10004216;
        }
LAB_100041a3:
        pcVar4 = (char *)&local_30;
        local_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        uStack_10 = 0;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        _Size = (int)pcVar4 - ((int)&local_30 + 1);
        if (0x10 < _Size) {
          _Size = 0x10;
        }
        memcpy(&local_1c,&local_30,_Size);
        _DAT_4160555e = local_1c ^ 0xd7e76ff9;
        local_5 = '\x01';
        _DAT_41605558 = uStack_18 ^ 0xba5a7287;
        _DAT_41605576 = uStack_14 ^ 0x2d725d76;
        _DAT_41605570 = uStack_10 ^ 0x4066ccae;
        local_44 = local_30;
        uStack_40 = uStack_2c;
        uStack_3c = uStack_28;
        uStack_38 = uStack_24;
        local_34 = local_20;
      }
LAB_10004216:
      if (local_6 == '\0') {
        LOCK();
        if (DAT_10026a44 == 0) {
          DAT_10026a44 = 0;
        }
        UNLOCK();
        if (DAT_10026a44 != 0) {
          if (DAT_100265b8 == (HWND)0x0) {
            local_c = (HWND)0x0;
            EnumWindows(FUN_100038d0,(LPARAM)&local_c);
            if (local_c != (HWND)0x0) {
              DAT_100265b8 = local_c;
              DAT_100265b0 = SetWindowLongA(local_c,-4,0x10003870);
            }
          }
          if (DAT_100265ac == '\0') {
            pHVar5 = GetModuleHandleA("engine.dll");
            if ((pHVar5 != (HMODULE)0x0) && ((short)pHVar5->unused == 0x5a4d)) {
              iVar3 = (int)&pHVar5->unused +
                      *(int *)((int)&pHVar5[0x14].unused + pHVar5[0xf].unused);
              FUN_10003a10(iVar3);
              FUN_10003a10(iVar3);
              DAT_100265ac = 0 < DAT_100265b4;
            }
            pcVar8 = WaitForSingleObject_exref;
          }
          local_6 = '\x01';
        }
      }
    }
  }
  return 0;
}



================ FUNCTION FUN_100042f0 @ 100042f0 size=814 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100042f0(void)

{
  HMODULE pHVar1;
  FARPROC pFVar2;
  int iVar3;
  void *pvVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 **ppuVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 uVar12;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *local_30 [7];
  void *local_14;
  undefined1 *local_10;
  FARPROC local_c;
  undefined4 local_8;
  
  pcVar5 = GetModuleHandleA_exref;
  _DAT_1002ef79 = 0;
  DAT_1002ef7b = 1;
  do {
    pHVar1 = GetModuleHandleA("ws2_32.dll");
    Sleep(0);
  } while (pHVar1 == (HMODULE)0x0);
  pFVar2 = GetProcAddress(pHVar1,"getaddrinfo");
  local_8 = 0;
  local_10 = (undefined1 *)0x5;
  _DAT_100265e0 = pFVar2 + 5;
  local_14 = (void *)0x5;
  local_c = pFVar2;
  iVar3 = NtProtectVirtualMemory(0xffffffff,&local_c,&local_14,0x40,&local_8);
  if (-1 < iVar3) {
    *pFVar2 = (FARPROC)0xe9;
    *(int *)(pFVar2 + 1) = (int)&UNK_10004a0b - (int)pFVar2;
    iVar3 = NtProtectVirtualMemory(0xffffffff,&local_c,&local_10,local_8,&local_8);
    if (-1 < iVar3) {
      NtFlushInstructionCache(0xffffffff,pFVar2,local_10);
    }
  }
  pHVar1 = GetModuleHandleW(L"ntdll.dll");
  GetProcAddress(pHVar1,"NtTerminateProcess");
  FUN_10007ca0(0,&DAT_100265e4,0);
  FUN_10007ca0(0,&DAT_100265e8,0);
  local_8 = 0;
  local_c = (FARPROC)0x5;
  local_10 = &DAT_415e9086;
  local_14 = (void *)0x5;
  iVar3 = NtProtectVirtualMemory(0xffffffff,&local_10,&local_14,0x40,&local_8);
  if (-1 < iVar3) {
    DAT_415e9086 = 0xe9;
    _DAT_415e9087 = 0xcea1ba05;
    iVar3 = NtProtectVirtualMemory(0xffffffff,&local_10,&local_c,local_8,&local_8);
    if (-1 < iVar3) {
      NtFlushInstructionCache(0xffffffff,&DAT_415e9086,local_c);
    }
  }
  local_8 = 0;
  local_c = (FARPROC)0x5;
  ppuVar9 = &local_10;
  local_10 = &DAT_41609c80;
  uVar8 = 0xffffffff;
  local_14 = (void *)0x5;
  uVar7 = 0x10004489;
  iVar3 = NtProtectVirtualMemory(0xffffffff,ppuVar9,&local_14,0x40,&local_8);
  if (-1 < iVar3) {
    DAT_41609c80 = 0xe9;
    _DAT_41609c81 = 0xce9fae0b;
    ppuVar9 = &local_10;
    uVar8 = 0xffffffff;
    uVar7 = 0x100044b3;
    iVar3 = NtProtectVirtualMemory(0xffffffff,ppuVar9,&local_c,local_8,&local_8);
    if (-1 < iVar3) {
      ppuVar9 = (undefined1 **)0x100044c7;
      NtFlushInstructionCache(0xffffffff,&DAT_41609c80,local_c);
    }
  }
  FUN_10004ab0();
  FUN_10004d80();
  pHVar1 = GetModuleHandleW(L"client.dll");
  if (pHVar1 != (HMODULE)0x0) {
    pFVar2 = GetProcAddress(pHVar1,"CreateInterface");
    if (pFVar2 != (FARPROC)0x0) {
      uVar12 = 0;
      pcVar11 = "VClient018";
      uVar10 = 0x10004501;
      pvVar4 = (void *)(*pFVar2)("VClient018",0);
      local_14 = pvVar4;
      if (pvVar4 != (void *)0x0) {
        FUN_10002820(L"neverlose::fix_vclient");
        FUN_100023c0(local_30,uVar7,uVar8,ppuVar9,uVar10,pcVar11,uVar12);
        FUN_10002c00();
        std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_30[0],pvVar4);
        FUN_100025b0();
        pvVar4 = local_14;
        iVar3 = 0;
        puVar6 = &DAT_100151b8;
        do {
          if (*(int *)*puVar6 == 0) {
            *(int *)*puVar6 = (int)pvVar4;
            FUN_10002c00();
            std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                      (local_30[0],(void *)*puVar6);
            FUN_100025b0();
            iVar3 = iVar3 + 1;
          }
          puVar6 = puVar6 + 3;
        } while (puVar6 != &DAT_10017840);
        FUN_10002c00();
        std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_30[0],iVar3);
        FUN_10002c00();
        FUN_10002330();
        pcVar5 = GetModuleHandleA_exref;
      }
    }
  }
  iVar3 = (*pcVar5)("client.dll");
  if (iVar3 != 0) {
    FUN_10001c10();
  }
  DAT_10026a40 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  if (DAT_10026a40 != (HANDLE)0x0) {
    DAT_10026a3c = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_100061e0,DAT_10026a40,0,
                                (LPDWORD)0x0);
    DAT_10026a38 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_100040c0,(LPVOID)0x0,0,(LPDWORD)0x0
                               );
  }
  return;
}



================ FUNCTION FUN_10004620 @ 10004620 size=932 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10004620(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  BOOL BVar4;
  HANDLE pvVar5;
  DWORD nCount;
  int iVar6;
  undefined4 *puVar7;
  undefined8 *lpAddress;
  SIZE_T SVar8;
  ulonglong local_14;
  DWORD local_c;
  DWORD local_8;
  
  if (DAT_10026a40 != (HANDLE)0x0) {
    SetEvent(DAT_10026a40);
  }
  local_14 = 0;
  if (DAT_10026a38 != (HANDLE)0x0) {
    local_14 = ZEXT48(DAT_10026a38);
  }
  nCount = (DWORD)(DAT_10026a38 != (HANDLE)0x0);
  if (DAT_10026a3c != (HANDLE)0x0) {
    *(HANDLE *)((int)&local_14 + nCount * 4) = DAT_10026a3c;
    nCount = nCount + 1;
  }
  if (nCount != 0) {
    WaitForMultipleObjects(nCount,(HANDLE *)&local_14,1,5000);
  }
  if (DAT_10026a38 != (HANDLE)0x0) {
    CloseHandle(DAT_10026a38);
  }
  if (DAT_10026a3c != (HANDLE)0x0) {
    CloseHandle(DAT_10026a3c);
  }
  DAT_10026a38 = (HANDLE)0x0;
  DAT_10026a3c = (HANDLE)0x0;
  if (DAT_10026a5c != '\0') {
    DAT_10026ab8 = 0;
    DAT_10026aba = 0;
    if (DAT_10026a84 != 0) {
      *(undefined4 *)(DAT_10026a84 + 0x130) = 0;
    }
    if (DAT_10026a74 != '\0') {
      *DAT_10026a64 = 0;
    }
    Sleep(0x14);
    if (DAT_10026a88 != '\0') {
      local_8 = 0;
      BVar4 = VirtualProtect(DAT_10026a54,0x14,0x40,&local_8);
      uVar3 = uRam10026a95;
      uVar2 = uRam10026a91;
      uVar1 = uRam10026a8d;
      puVar7 = DAT_10026a54;
      if (BVar4 != 0) {
        *DAT_10026a54 = _DAT_10026a89;
        puVar7[1] = uVar1;
        puVar7[2] = uVar2;
        puVar7[3] = uVar3;
        DAT_10026a54[4] = DAT_10026a99;
        local_c = 0;
        VirtualProtect(DAT_10026a54,0x14,local_8,&local_c);
        puVar7 = DAT_10026a54;
        pvVar5 = GetCurrentProcess();
        FlushInstructionCache(pvVar5,puVar7,0x14);
      }
      DAT_10026a88 = '\0';
    }
    FUN_10005eb0();
    DAT_10026ab9 = 0;
    DAT_10026abb = 0;
  }
  puVar7 = DAT_100260a8;
  DAT_10026acc = 0;
  DAT_10026ab0 = 0;
  if (DAT_1002eefc != '\0') {
    VirtualProtect(DAT_100260a8,5,0x40,&local_8);
    *puVar7 = DAT_1002eefd;
    *(undefined1 *)(puVar7 + 1) = DAT_1002ef01;
    VirtualProtect(puVar7,5,local_8,&local_8);
    SVar8 = 5;
    pvVar5 = GetCurrentProcess();
    FlushInstructionCache(pvVar5,puVar7,SVar8);
    DAT_1002eefc = '\0';
  }
  puVar7 = DAT_100260ac;
  if (DAT_1002ef10 != '\0') {
    VirtualProtect(DAT_100260ac,8,0x40,&local_8);
    uVar1 = DAT_1002ef15;
    *puVar7 = DAT_1002ef11;
    puVar7[1] = uVar1;
    VirtualProtect(puVar7,8,local_8,&local_8);
    SVar8 = 8;
    pvVar5 = GetCurrentProcess();
    FlushInstructionCache(pvVar5,puVar7,SVar8);
    DAT_1002ef10 = '\0';
  }
  lpAddress = DAT_100260d0;
  if (DAT_1002ef30 != '\0') {
    VirtualProtect(DAT_100260d0,0xc,0x40,&local_8);
    *lpAddress = DAT_1002ef31;
    *(undefined4 *)(lpAddress + 1) = DAT_1002ef39;
    VirtualProtect(lpAddress,0xc,local_8,&local_8);
    SVar8 = 0xc;
    pvVar5 = GetCurrentProcess();
    FlushInstructionCache(pvVar5,lpAddress,SVar8);
    DAT_1002ef30 = '\0';
  }
  puVar7 = DAT_100260d4;
  if (DAT_1002ef54 != '\0') {
    VirtualProtect(DAT_100260d4,0x14,0x40,&local_8);
    uVar3 = uRam1002ef61;
    uVar2 = uRam1002ef5d;
    uVar1 = uRam1002ef59;
    *puVar7 = _DAT_1002ef55;
    puVar7[1] = uVar1;
    puVar7[2] = uVar2;
    puVar7[3] = uVar3;
    puVar7[4] = DAT_1002ef65;
    VirtualProtect(puVar7,0x14,local_8,&local_8);
    SVar8 = 0x14;
    pvVar5 = GetCurrentProcess();
    FlushInstructionCache(pvVar5,puVar7,SVar8);
    DAT_1002ef54 = '\0';
  }
  if ((DAT_1002ef78 != '\0') && (DAT_1002ef04 != 0)) {
    *(undefined4 *)(DAT_1002ef04 + 0x88) = DAT_1002ef6c;
    *(undefined4 *)(DAT_1002ef04 + 0x8c) = DAT_1002ef70;
    *(undefined4 *)(DAT_1002ef04 + 0x90) = DAT_1002ef74;
    DAT_1002ef78 = '\0';
  }
  Sleep(0x3c);
  if ((DAT_100265b8 != (HWND)0x0) && (DAT_100265b0 != 0)) {
    SetWindowLongA(DAT_100265b8,-4,DAT_100265b0);
    DAT_100265b8 = (HWND)0x0;
    DAT_100265b0 = 0;
  }
  iVar6 = 0;
  if (0 < DAT_100265b4) {
    do {
      VirtualProtect((LPVOID)(&DAT_100265bc)[iVar6 * 2],4,4,&local_c);
      *(undefined4 *)(&DAT_100265bc)[iVar6 * 2] = (&DAT_100265c0)[iVar6 * 2];
      VirtualProtect((LPVOID)(&DAT_100265bc)[iVar6 * 2],4,local_c,&local_c);
      iVar6 = iVar6 + 1;
    } while (iVar6 < DAT_100265b4);
  }
  DAT_100265b4 = 0;
  DAT_100265ac = 0;
  if (DAT_10026a40 != (HANDLE)0x0) {
    CloseHandle(DAT_10026a40);
  }
  DAT_10026a40 = (HANDLE)0x0;
  return;
}



================ FUNCTION FUN_100049d0 @ 100049d0 size=55 ================

void FUN_100049d0(PVOID param_1,undefined4 *param_2,undefined4 *param_3)

{
  PVOID pvVar1;
  PVOID local_8;
  
  local_8 = (PVOID)0x0;
  pvVar1 = RtlPcToFileHeader(param_1,&local_8);
  if (pvVar1 == (PVOID)0x412a0000) {
    *param_2 = "127.0.0.1";
    *param_3 = "30030";
  }
  return;
}



================ FUNCTION FUN_10004a10 @ 10004a10 size=31 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10004a10(undefined1 param_1,undefined1 param_2)

{
  undefined4 unaff_retaddr;
  
  FUN_100049d0(unaff_retaddr,&param_1,&param_2);
                    /* WARNING: Could not recover jumptable at 0x10004a29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_100265e0)();
  return;
}



================ FUNCTION FUN_10004a30 @ 10004a30 size=65 ================

undefined4 FUN_10004a30(int param_1,undefined4 param_2)

{
  PVOID pvVar1;
  undefined4 uVar2;
  PVOID unaff_retaddr;
  PVOID local_8;
  
  local_8 = (PVOID)0x0;
  if (param_1 == -1) {
    pvVar1 = RtlPcToFileHeader(unaff_retaddr,&local_8);
    if (pvVar1 == (PVOID)0x412a0000) {
      return 0;
    }
  }
  uVar2 = (*DAT_100265e4)(param_1,param_2);
  return uVar2;
}



================ FUNCTION guard_check_icall @ 10004a80 size=3 ================

/* guard_check_icall */

void __cdecl guard_check_icall(void)

{
  return;
}



================ FUNCTION FUN_10004ab0 @ 10004ab0 size=711 ================

uint FUN_10004ab0(void)

{
  char *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  LPVOID pvVar4;
  BOOL BVar5;
  HANDLE pvVar6;
  undefined **ppuVar7;
  int *piVar8;
  undefined **ppuVar9;
  uint uVar10;
  char *lpBaseAddress;
  SIZE_T dwSize;
  char *local_7c [3];
  undefined1 local_70;
  undefined3 uStack_6f;
  undefined4 uStack_6c;
  char *apcStack_68 [8];
  uint local_48 [3];
  LPVOID local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  DWORD local_14;
  
  ppuVar9 = (undefined **)&DAT_100150d8;
  do {
    ppuVar7 = ppuVar9 + 3;
    piVar8 = (int *)*ppuVar9;
    puVar3 = ppuVar9[2];
    while (puVar2 = puVar3 + -4, (undefined *)0x3 < puVar3) {
      if ((undefined *)*piVar8 != *ppuVar7) goto LAB_10004af6;
      piVar8 = piVar8 + 1;
      ppuVar7 = ppuVar7 + 1;
      puVar3 = puVar2;
    }
    if (puVar2 != (undefined *)0xfffffffc) {
LAB_10004af6:
      if (((char)*piVar8 != *(char *)ppuVar7) ||
         ((puVar2 != (undefined *)0xfffffffd &&
          ((*(char *)((int)piVar8 + 1) != *(char *)((int)ppuVar7 + 1) ||
           ((puVar2 != (undefined *)0xfffffffe &&
            ((*(char *)((int)piVar8 + 2) != *(char *)((int)ppuVar7 + 2) ||
             ((puVar2 != (undefined *)0xffffffff &&
              (*(char *)((int)piVar8 + 3) != *(char *)((int)ppuVar7 + 3)))))))))))))
      goto LAB_10004d6c;
    }
    ppuVar9 = ppuVar9 + 8;
  } while (ppuVar9 != &PTR_s_Powered_by_10015138);
  pvVar4 = VirtualAlloc((LPVOID)0x0,0x4000,0x3000,0x40);
  ppuVar7 = (undefined **)0x0;
  if (pvVar4 != (LPVOID)0x0) {
    local_48[1] = (int)pvVar4 + 0x1800;
    local_48[2] = (int)pvVar4 + 0x2000;
    local_48[0] = (int)pvVar4 + 0x1000;
    uVar10 = 0;
    apcStack_68[0] = "https://nlcrack.cc";
    apcStack_68[1] = "https://nlcrack.cc";
    apcStack_68[2] = "https://nlcrack.cc";
    do {
      pcVar1 = (char *)local_48[uVar10];
      memset(pcVar1,0,0x700);
      strncpy_s(pcVar1,0x700,apcStack_68[uVar10],0xffffffff);
      uVar10 = uVar10 + 1;
    } while (uVar10 < 3);
    local_18 = 0;
    while( true ) {
      local_1c = local_48[local_18];
      pcVar1 = apcStack_68[local_18 - 5];
      local_3c = (LPVOID)(local_18 * 0x20);
      local_14 = 0;
      local_20 = local_1c >> 8;
      local_2c = ((&DAT_100150dc)[local_18 * 8] - (int)pcVar1) - 0x1a;
      local_24 = local_1c >> 0x10;
      local_28 = local_1c >> 0x18;
      local_30 = local_2c >> 8;
      local_38 = local_2c >> 0x18;
      local_34 = local_2c >> 0x10;
      BVar5 = VirtualProtect(pcVar1,0x1a,0x40,&local_14);
      ppuVar7 = (undefined **)0x0;
      if (BVar5 == 0) break;
      pcVar1[0] = 'j';
      pcVar1[1] = '\x05';
      pcVar1[2] = 'j';
      pcVar1[3] = '\0';
      pcVar1[4] = 'j';
      pcVar1[5] = '\0';
      pcVar1[6] = 'h';
      pcVar1[7] = (char)local_1c;
      pcVar1[8] = (char)local_20;
      pcVar1[9] = (char)local_24;
      pcVar1[10] = (char)local_28;
      pcVar1[0xb] = 'j';
      pcVar1[0xc] = '\0';
      pcVar1[0xd] = 'j';
      pcVar1[0xe] = '\0';
      pcVar1[0xf] = -1;
      pcVar1[0x10] = '\x15';
      pcVar1[0x11] = -0x28;
      pcVar1[0x12] = -0x71;
      pcVar1[0x13] = '\x1b';
      pcVar1[0x14] = 'B';
      pcVar1[0x15] = -0x17;
      pcVar1[0x16] = (char)local_2c;
      pcVar1[0x17] = (char)local_30;
      pcVar1[0x18] = (char)local_34;
      pcVar1[0x19] = (char)local_38;
      VirtualProtect(pcVar1,0x1a,local_14,&local_14);
      dwSize = 0x1a;
      lpBaseAddress = pcVar1;
      pvVar6 = GetCurrentProcess();
      FlushInstructionCache(pvVar6,lpBaseAddress,dwSize);
      apcStack_68[0] = (char *)0x0;
      apcStack_68[1] = (char *)0x0;
      apcStack_68[2] = (char *)0x0;
      uVar10 = *(uint *)((int)&DAT_100150e0 + (int)local_3c);
      local_3c = *(LPVOID *)((int)&DAT_100150d8 + (int)local_3c);
      _local_70 = CONCAT31((int3)(pcVar1 + (-5 - (int)local_3c)),0xe9);
      uStack_6c = (uint)(pcVar1 + (-5 - (int)local_3c)) >> 0x18;
      if (5 < uVar10) {
        memset((void *)((int)&uStack_6c + 1),0x90,uVar10 - 5);
      }
      pvVar4 = local_3c;
      local_14 = 0;
      BVar5 = VirtualProtect(local_3c,uVar10,0x40,&local_14);
      ppuVar7 = (undefined **)0x0;
      if (BVar5 == 0) break;
      memcpy(pvVar4,&local_70,uVar10);
      VirtualProtect(pvVar4,uVar10,local_14,&local_14);
      pvVar6 = GetCurrentProcess();
      FlushInstructionCache(pvVar6,pvVar4,uVar10);
      local_18 = local_18 + 1;
      if (2 < local_18) {
        return CONCAT31((int3)(local_18 >> 8),1);
      }
    }
  }
LAB_10004d6c:
  return (uint)ppuVar7 & 0xffffff00;
}



================ FUNCTION FUN_10004d80 @ 10004d80 size=505 ================

undefined4 FUN_10004d80(void)

{
  char *_Dst;
  undefined2 *puVar1;
  undefined **ppuVar2;
  LPVOID pvVar3;
  int iVar4;
  HANDLE pvVar5;
  BOOL BVar6;
  uint uVar7;
  code *pcVar8;
  undefined2 *lpBaseAddress;
  undefined4 *lpAddress;
  SIZE_T SVar9;
  uint local_3c [2];
  char *local_34;
  char *local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  DWORD local_c;
  undefined1 local_5;
  
  ppuVar2 = (undefined **)&DAT_10015140;
  do {
    if (*(undefined **)*ppuVar2 != ppuVar2[1]) {
      return 0;
    }
    if ((char)*(int *)((int)*ppuVar2 + 4) != *(char *)(ppuVar2 + 2)) {
      return 0;
    }
    ppuVar2 = ppuVar2 + 5;
  } while (ppuVar2 != &PTR_s_https___nlcrack_cc_10015168);
  pvVar3 = VirtualAlloc((LPVOID)0x0,0x3000,0x3000,0x40);
  if (pvVar3 != (LPVOID)0x0) {
    local_3c[0] = (int)pvVar3 + 0x1000;
    uVar7 = 0;
    local_3c[1] = (int)pvVar3 + 0x1400;
    local_34 = "Powered by";
    local_30 = "1star";
    do {
      _Dst = (char *)local_3c[uVar7];
      memset(_Dst,0,0x300);
      strncpy_s(_Dst,0x300,(char *)local_3c[uVar7 + 2],0xffffffff);
      uVar7 = uVar7 + 1;
    } while (uVar7 < 2);
    uVar7 = 0;
    pcVar8 = VirtualProtect_exref;
    while( true ) {
      local_18 = local_3c[uVar7];
      puVar1 = (undefined2 *)local_3c[uVar7 - 2];
      local_2c = uVar7 * 0x14;
      local_c = 0;
      local_5 = (&DAT_10015150)[local_2c];
      local_1c = ((&DAT_1001514c)[uVar7 * 5] - (int)puVar1) - 0xd;
      local_10 = local_18 >> 8;
      local_14 = local_18 >> 0x10;
      local_18 = local_18 >> 0x18;
      local_20 = local_1c >> 8;
      local_28 = local_1c >> 0x18;
      local_24 = local_1c >> 0x10;
      iVar4 = (*pcVar8)(puVar1,0xd,0x40,&local_c);
      if (iVar4 == 0) break;
      *puVar1 = 0x44c7;
      *(undefined1 *)(puVar1 + 1) = 0x24;
      *(undefined1 *)((int)puVar1 + 3) = local_5;
      *(char *)(puVar1 + 2) = (char)local_3c[uVar7];
      *(char *)((int)puVar1 + 5) = (char)local_10;
      *(char *)(puVar1 + 3) = (char)local_14;
      *(char *)((int)puVar1 + 7) = (char)local_18;
      *(undefined1 *)(puVar1 + 4) = 0xe9;
      *(char *)((int)puVar1 + 9) = (char)local_1c;
      *(char *)(puVar1 + 5) = (char)local_20;
      *(char *)((int)puVar1 + 0xb) = (char)local_24;
      *(char *)(puVar1 + 6) = (char)local_28;
      (*pcVar8)(puVar1,0xd,local_c,&local_c);
      SVar9 = 0xd;
      lpBaseAddress = puVar1;
      pvVar5 = GetCurrentProcess();
      FlushInstructionCache(pvVar5,lpBaseAddress,SVar9);
      pcVar8 = VirtualProtect_exref;
      lpAddress = *(undefined4 **)((int)&DAT_10015140 + local_2c);
      iVar4 = (int)puVar1 + (-5 - (int)lpAddress);
      local_34 = (char *)CONCAT31((int3)iVar4,0xe8);
      local_30._0_1_ = (undefined1)((uint)iVar4 >> 0x18);
      local_c = 0;
      BVar6 = VirtualProtect(lpAddress,5,0x40,&local_c);
      if (BVar6 == 0) {
        return 0;
      }
      *lpAddress = local_34;
      *(undefined1 *)(lpAddress + 1) = local_30._0_1_;
      VirtualProtect(lpAddress,5,local_c,&local_c);
      SVar9 = 5;
      pvVar5 = GetCurrentProcess();
      FlushInstructionCache(pvVar5,lpAddress,SVar9);
      uVar7 = uVar7 + 1;
      if (1 < uVar7) {
        return 1;
      }
    }
  }
  return 0;
}



================ FUNCTION FUN_10004f80 @ 10004f80 size=99 ================

undefined4 FUN_10004f80(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX == (undefined4 *)0x0) {
    return 0;
  }
  return *in_ECX;
}



================ FUNCTION FUN_10004ff0 @ 10004ff0 size=106 ================

void FUN_10004ff0(void)

{
  int in_ECX;
  
  if (in_ECX == 0) {
    return;
  }
  return;
}



================ FUNCTION FUN_10005070 @ 10005070 size=393 ================

int FUN_10005070(void)

{
  char cVar1;
  byte bVar2;
  SIZE_T SVar3;
  int iVar4;
  LPCVOID pvVar5;
  char cVar6;
  char *in_ECX;
  uint uVar7;
  uint uVar8;
  byte local_a4 [128];
  _MEMORY_BASIC_INFORMATION local_24;
  LPCVOID local_8;
  
  memset(local_a4,0,0x40);
  memset(local_a4 + 0x40,0,0x40);
  uVar8 = 0;
  if (*in_ECX != '\0') {
    do {
      if (0x3f < (int)uVar8) break;
      cVar6 = *in_ECX;
      if (cVar6 == ' ') {
        in_ECX = in_ECX + 1;
      }
      else {
        cVar1 = in_ECX[1];
        if (cVar6 == '?') {
          local_a4[uVar8] = 0;
          local_a4[uVar8 + 0x40] = 0;
          uVar8 = uVar8 + 1;
          in_ECX = in_ECX + (cVar1 == '?') + 1;
        }
        else {
          if (cVar1 == '\0') break;
          if (9 < (byte)(cVar6 - 0x30U)) {
            if ((byte)(cVar6 + 0xbfU) < 6) {
              cVar6 = cVar6 + -0x37;
            }
            else if ((byte)(cVar6 + 0x9fU) < 6) {
              cVar6 = cVar6 + -0x57;
            }
            else {
              cVar6 = '\0';
            }
          }
          bVar2 = cVar1 - 0x30;
          if (9 < bVar2) {
            if ((byte)(cVar1 + 0xbfU) < 6) {
              bVar2 = cVar1 - 0x37;
            }
            else if ((byte)(cVar1 + 0x9fU) < 6) {
              bVar2 = cVar1 + 0xa9;
            }
            else {
              bVar2 = 0;
            }
          }
          local_a4[uVar8 + 0x40] = 1;
          local_a4[uVar8] = cVar6 << 4 | bVar2;
          uVar8 = uVar8 + 1;
          in_ECX = in_ECX + 2;
        }
      }
    } while (*in_ECX != '\0');
    if (0 < (int)uVar8) {
      local_24.Type = 0;
      local_24.State = 0;
      local_24.Protect = 0;
      local_24.BaseAddress = (PVOID)0x0;
      local_24.AllocationBase = (PVOID)0x0;
      local_24.AllocationProtect = 0;
      local_24.RegionSize = 0;
      local_8 = (LPCVOID)0x41000000;
      while (SVar3 = VirtualQuery(local_8,&local_24,0x1c), SVar3 != 0) {
        if ((((local_24.State == 0x1000) && ((local_24._16_8_ & 0xf000000000) != 0)) &&
            ((local_24._16_8_ & 0x10000000000) == 0)) && (uVar8 <= local_24.RegionSize)) {
          uVar7 = 0;
          do {
            iVar4 = 0;
            while ((local_a4[iVar4 + 0x40] == 0 ||
                   (*(byte *)((int)local_24.BaseAddress + iVar4 + uVar7) == local_a4[iVar4]))) {
              iVar4 = iVar4 + 1;
              if ((int)uVar8 <= iVar4) {
                return (int)local_24.BaseAddress + uVar7;
              }
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 <= local_24.RegionSize - uVar8);
        }
        pvVar5 = (LPCVOID)((int)local_24.BaseAddress + local_24.RegionSize);
        if (pvVar5 <= local_8) {
          return 0;
        }
        local_8 = pvVar5;
        if ((LPCVOID)0x42ffffff < pvVar5) {
          return 0;
        }
      }
    }
  }
  return 0;
}



================ FUNCTION FUN_10005200 @ 10005200 size=93 ================

void FUN_10005200(void)

{
  int iVar1;
  void *local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10023710;
  puStack_10 = &DAT_1000f885;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  iVar1 = FUN_10004f80();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0xf8) = 0;
  }
  ExceptionList = local_14;
  return;
}



================ FUNCTION FUN_10005270 @ 10005270 size=107 ================

int FUN_10005270(void)

{
  uint3 uVar1;
  int in_ECX;
  
  uVar1 = (uint3)((uint)ExceptionList >> 8);
  if (in_ECX == 0) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,*(char *)(in_ECX + 0xbc) != '\0');
}



================ FUNCTION FUN_100052f0 @ 100052f0 size=184 ================

void FUN_100052f0(void)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float in_XMM0_Da;
  float fVar4;
  void *local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10023730;
  puStack_10 = &DAT_1000f885;
  local_14 = ExceptionList;
  if (DAT_10026a9d == '\0') {
    DAT_10026aa0 = 0.0;
    DAT_10026aa4 = 100000.0;
    DAT_10026aa8 = 0;
    DAT_10026aac = 0x47c35000;
    DAT_10026a9d = '\x01';
  }
  ExceptionList = &local_14;
  iVar1 = FUN_10004f80();
  iVar3 = iVar1 + 0x1528;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  if (iVar3 != 0) {
    fVar4 = DAT_10026aa0;
    if ((DAT_10026aa0 <= in_XMM0_Da) && (fVar4 = DAT_10026aa4, in_XMM0_Da <= DAT_10026aa4)) {
      fVar4 = in_XMM0_Da;
    }
    pfVar2 = (float *)(iVar1 + 0x1bbc);
    if (iVar1 == 0) {
      pfVar2 = (float *)&DAT_00000694;
    }
    *pfVar2 = fVar4;
  }
  ExceptionList = local_14;
  return;
}



================ FUNCTION FUN_100053c0 @ 100053c0 size=558 ================

undefined4 FUN_100053c0(void)

{
  undefined4 *puVar1;
  BOOL BVar2;
  HANDLE hProcess;
  int *lpAddress;
  SIZE_T dwSize;
  CHAR local_d4 [192];
  DWORD local_14;
  DWORD local_10 [3];
  
  lpAddress = DAT_10026a50;
  if (DAT_10026a74 != '\0') {
    return 1;
  }
  if (DAT_10026a9d == '\0') {
    DAT_10026aa0 = 0;
    DAT_10026aa4 = 0x47c35000;
    DAT_10026aa8 = 0;
    DAT_10026aac = 0x47c35000;
    DAT_10026a9d = '\x01';
  }
  local_10[2] = 0xc25f0ff3;
  local_10[1] = 0xd100ff3;
  if ((*DAT_10026a50 != -0x3da0f00d) || (DAT_10026a50[1] != 0xd100ff3)) {
    wsprintfA(local_d4,"[nl-resize] height hook memcmp FAILED at %08X (bytes already modified?)\n",
              DAT_10026a50);
    OutputDebugStringA(local_d4);
    return 0;
  }
  DAT_10026a75 = *(undefined8 *)DAT_10026a50;
  DAT_10026a7d = DAT_10026a50[2];
  puVar1 = VirtualAlloc((LPVOID)0x0,0x80,0x3000,0x40);
  if (puVar1 != (undefined4 *)0x0) {
    DAT_10026a6c = puVar1 + 0x1a;
    DAT_10026a64 = puVar1 + 0x18;
    DAT_10026a68 = puVar1 + 0x19;
    DAT_10026a70 = puVar1 + 0x1b;
    DAT_10026a60 = puVar1;
    *(undefined1 *)DAT_10026a64 = 0;
    *DAT_10026a68 = 0;
    *DAT_10026a6c = DAT_10026aa8;
    *DAT_10026a70 = DAT_10026aac;
    *puVar1 = 0xc25f0ff3;
    *(undefined2 *)(puVar1 + 1) = 0x3d80;
    *(undefined4 **)((int)puVar1 + 6) = DAT_10026a64;
    *(undefined4 *)((int)puVar1 + 10) = 0xf3087400;
    *(undefined2 *)((int)puVar1 + 0xe) = 0x100f;
    *(undefined1 *)(puVar1 + 4) = 5;
    *(undefined4 **)((int)puVar1 + 0x11) = DAT_10026a68;
    *(undefined4 *)((int)puVar1 + 0x15) = 0x55f0ff3;
    *(undefined4 **)((int)puVar1 + 0x19) = DAT_10026a6c;
    *(undefined4 *)((int)puVar1 + 0x1d) = 0x55d0ff3;
    *(undefined4 **)((int)puVar1 + 0x21) = DAT_10026a70;
    *(undefined2 *)((int)puVar1 + 0x25) = 0x3d80;
    *(undefined4 **)((int)puVar1 + 0x27) = DAT_10026a64;
    *(undefined4 *)((int)puVar1 + 0x2b) = 0xf3087400;
    *(undefined2 *)((int)puVar1 + 0x2f) = 0x110f;
    *(undefined1 *)((int)puVar1 + 0x31) = 5;
    *(undefined4 *)((int)puVar1 + 0x32) = DAT_10026a4c;
    *(undefined4 *)((int)puVar1 + 0x36) = 0xd100ff3;
    *(undefined4 *)((int)puVar1 + 0x3a) = DAT_10026a4c;
    *(undefined1 *)((int)puVar1 + 0x3e) = 0xe9;
    *(int *)((int)puVar1 + 0x3f) = (int)lpAddress + (-0x37 - (int)DAT_10026a60);
    local_10[0] = 0;
    BVar2 = VirtualProtect(lpAddress,0xc,0x40,local_10);
    if (BVar2 != 0) {
      *(undefined1 *)lpAddress = 0xe9;
      *(int *)((int)lpAddress + 1) = (int)DAT_10026a60 + (-5 - (int)lpAddress);
      *(undefined4 *)((int)lpAddress + 5) = 0x90909090;
      *(undefined2 *)((int)lpAddress + 9) = 0x9090;
      *(undefined1 *)((int)lpAddress + 0xb) = 0x90;
      local_14 = 0;
      VirtualProtect(lpAddress,0xc,local_10[0],&local_14);
      dwSize = 0xc;
      hProcess = GetCurrentProcess();
      FlushInstructionCache(hProcess,lpAddress,dwSize);
      DAT_10026a74 = '\x01';
      OutputDebugStringA("[nl-resize] height hook installed OK\n");
      return 1;
    }
  }
  return 0;
}



================ FUNCTION FUN_100055f0 @ 100055f0 size=1044 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100055f0(void)

{
  int *piVar1;
  BOOL BVar2;
  HANDLE hProcess;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  CHAR local_100 [192];
  int local_40 [7];
  undefined4 *local_24;
  DWORD local_20;
  undefined4 *local_1c;
  byte local_18 [20];
  
  if (DAT_10026a88 != '\0') {
    return 1;
  }
  pbVar4 = local_18;
  local_18[0] = 0xf3;
  local_18[1] = 0xf;
  local_18[2] = 0x11;
  local_18[3] = 0x4e;
  local_18[4] = 0x60;
  local_18[5] = 0xf3;
  local_18[6] = 0xf;
  local_18[7] = 0x11;
  uVar5 = 0x10;
  local_18[8] = 0x46;
  local_18[9] = 100;
  local_18[10] = 0xf3;
  local_18[0xb] = 0xf;
  local_18[0xc] = 0x11;
  local_18[0xd] = 0x56;
  local_18[0xe] = 0x68;
  local_18[0xf] = 0xf3;
  local_18[0x10] = 0xf;
  local_18[0x11] = 0x11;
  local_18[0x12] = 0x5e;
  local_18[0x13] = 0x6c;
  pbVar3 = DAT_10026a54;
  do {
    if (*(int *)pbVar3 != *(int *)pbVar4) {
      bVar7 = *pbVar3 < *pbVar4;
      if ((((*pbVar3 == *pbVar4) && (bVar7 = pbVar3[1] < pbVar4[1], pbVar3[1] == pbVar4[1])) &&
          (bVar7 = pbVar3[2] < pbVar4[2], pbVar3[2] == pbVar4[2])) &&
         (bVar7 = pbVar3[3] < pbVar4[3], pbVar3[3] == pbVar4[3])) {
        uVar5 = 0;
      }
      else {
        uVar5 = -(uint)bVar7 | 1;
      }
      goto LAB_1000567c;
    }
    pbVar3 = pbVar3 + 4;
    pbVar4 = pbVar4 + 4;
    bVar7 = 3 < uVar5;
    uVar5 = uVar5 - 4;
  } while (bVar7);
  uVar5 = 0;
LAB_1000567c:
  if (uVar5 == 0) {
    _DAT_10026a89 = *(undefined4 *)DAT_10026a54;
    uRam10026a8d = *(undefined4 *)(DAT_10026a54 + 4);
    uRam10026a91 = *(undefined4 *)(DAT_10026a54 + 8);
    uRam10026a95 = *(undefined4 *)(DAT_10026a54 + 0xc);
    DAT_10026a99 = *(undefined4 *)(DAT_10026a54 + 0x10);
    local_1c = VirtualAlloc((LPVOID)0x0,0x200,0x3000,0x40);
    if (local_1c != (undefined4 *)0x0) {
      DAT_10026a84 = local_1c;
      local_1c[0x40] = 0;
      local_1c[0x41] = 0;
      local_1c[0x42] = 0;
      local_1c[0x43] = 0x42c80000;
      local_1c[0x44] = 0x3f800000;
      local_1c[0x4d] = 0x43480000;
      *(undefined1 *)(local_1c + 0x45) = 0;
      local_1c[0x46] = 0;
      local_1c[0x47] = 0;
      local_1c[0x48] = 0;
      local_1c[0x49] = 0;
      local_1c[0x4a] = 0;
      local_1c[0x4b] = 0;
      local_1c[0x4c] = FUN_10005a10;
      *local_1c = 0x4e110ff3;
      local_1c[1] = 0x110ff360;
      local_1c[2] = 0xff36446;
      local_1c[3] = 0xf3685611;
      local_1c[4] = 0x6c5e110f;
      local_1c[5] = 0xd15c0ff3;
      local_1c[6] = 0xd85c0ff3;
      *(undefined2 *)(local_1c + 7) = 0xa150;
      local_24 = local_1c + 0x4b;
      local_40[5] = 0;
      local_40[0] = 0x26;
      local_40[1] = 0x43;
      local_40[2] = 0x50;
      *(undefined4 *)((int)local_1c + 0x1e) = DAT_10026a48;
      local_40[3] = 0x5d;
      local_40[4] = 0x9b;
      *(undefined4 *)((int)local_1c + 0x22) = 0x840fc085;
      *(undefined4 *)((int)local_1c + 0x2a) = 0x80100ff3;
      *(undefined4 *)((int)local_1c + 0x2e) = 0x1bbc;
      *(undefined4 *)((int)local_1c + 0x32) = 0xd05c0ff3;
      *(undefined4 *)((int)local_1c + 0x36) = 0xd2590ff3;
      *(undefined2 *)((int)local_1c + 0x3a) = 0x2f0f;
      *(undefined1 *)(local_1c + 0xf) = 0x15;
      *(undefined4 **)((int)local_1c + 0x3d) = local_1c + 0x43;
      *(undefined2 *)((int)local_1c + 0x41) = 0x870f;
      *(undefined2 *)((int)local_1c + 0x47) = 0x2f0f;
      *(undefined1 *)((int)local_1c + 0x49) = 0x1d;
      *(undefined4 **)((int)local_1c + 0x4a) = local_1c + 0x4d;
      *(undefined2 *)((int)local_1c + 0x4e) = 0x820f;
      *(undefined2 *)(local_1c + 0x15) = 0x2f0f;
      *(undefined1 *)((int)local_1c + 0x56) = 0xd;
      *(undefined4 **)((int)local_1c + 0x57) = local_1c + 0x44;
      *(undefined2 *)((int)local_1c + 0x5b) = 0x860f;
      *(undefined4 *)((int)local_1c + 0x61) = 0xa360468b;
      *(undefined4 **)((int)local_1c + 0x65) = local_1c + 0x40;
      *(undefined4 *)((int)local_1c + 0x69) = 0xa364468b;
      *(undefined4 **)((int)local_1c + 0x6d) = local_1c + 0x41;
      *(undefined4 *)((int)local_1c + 0x71) = 0xa368468b;
      *(undefined4 **)((int)local_1c + 0x75) = local_1c + 0x4a;
      *(undefined4 *)((int)local_1c + 0x79) = 0xa36c468b;
      *(undefined4 **)((int)local_1c + 0x7d) = local_24;
      *(undefined2 *)((int)local_1c + 0x81) = 0x3589;
      *(undefined4 **)((int)local_1c + 0x83) = local_1c + 0x42;
      *(undefined1 *)((int)local_1c + 0x87) = 0xa1;
      local_1c[0x22] = local_1c + 0x4c;
      local_1c[0x23] = 0x274c085;
      local_1c[0x24] = 0x3d80d0ff;
      local_1c[0x25] = local_1c + 0x45;
      *(undefined2 *)(local_1c + 0x26) = 0xf00;
      *(undefined1 *)((int)local_1c + 0x9a) = 0x84;
      *(undefined1 *)((int)local_1c + 0x9f) = 0xa1;
      local_1c[0x28] = local_1c + 0x46;
      local_1c[0x29] = 0xa1604689;
      local_1c[0x2a] = local_1c + 0x47;
      local_1c[0x2b] = 0xa1644689;
      local_1c[0x2c] = local_1c + 0x48;
      local_1c[0x2d] = 0xa1684689;
      local_1c[0x2e] = local_1c + 0x49;
      local_1c[0x2f] = 0x586c4689;
      *(undefined1 *)(local_1c + 0x30) = 0xe9;
      iVar6 = 0;
      *(int *)((int)local_1c + 0xc1) = (DAT_10026a58 - (int)DAT_10026a84) + -0xc5;
      do {
        piVar1 = local_40 + iVar6;
        iVar6 = iVar6 + 1;
        *(int *)((int)local_1c + *piVar1) = 0xbb - *piVar1;
      } while (iVar6 < 5);
      local_20 = 0;
      BVar2 = VirtualProtect(DAT_10026a54,0x14,0x40,&local_20);
      pbVar4 = DAT_10026a54;
      if (BVar2 != 0) {
        *DAT_10026a54 = 0xe9;
        *(int *)(pbVar4 + 1) = (int)DAT_10026a84 + (-5 - (int)DAT_10026a54);
        pbVar4[5] = 0x90;
        pbVar4[6] = 0x90;
        pbVar4[7] = 0x90;
        pbVar4[8] = 0x90;
        pbVar4[9] = 0x90;
        pbVar4[10] = 0x90;
        pbVar4[0xb] = 0x90;
        pbVar4[0xc] = 0x90;
        pbVar4[0xd] = 0x90;
        pbVar4[0xe] = 0x90;
        pbVar4[0xf] = 0x90;
        pbVar4[0x10] = 0x90;
        pbVar4[0x11] = 0x90;
        pbVar4[0x12] = 0x90;
        pbVar4[0x13] = 0x90;
        local_40[6] = 0;
        VirtualProtect(DAT_10026a54,0x14,local_20,(PDWORD)(local_40 + 6));
        pbVar4 = DAT_10026a54;
        hProcess = GetCurrentProcess();
        FlushInstructionCache(hProcess,pbVar4,0x14);
        DAT_10026a88 = '\x01';
        OutputDebugStringA("[nl-resize] poscap hook installed OK\n");
        return 1;
      }
    }
  }
  else {
    wsprintfA(local_100,"[nl-resize] poscap hook memcmp FAILED at %08X (bytes already modified?)\n",
              DAT_10026a54);
    OutputDebugStringA(local_100);
  }
  return 0;
}



================ FUNCTION FUN_10005a10 @ 10005a10 size=1183 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10005a10(void)

{
  bool bVar1;
  char cVar2;
  SHORT SVar3;
  int iVar4;
  int iVar5;
  float in_XMM0_Da;
  float fVar6;
  float fVar7;
  float local_1c;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_10026ab8 == '\0') {
    return;
  }
  cVar2 = FUN_10005270();
  if (cVar2 != '\0') {
    if (DAT_10026abb == '\0') {
      if (DAT_10026a84 == 0) {
        in_XMM0_Da = 0.0;
      }
      else {
        FUN_10004ff0();
      }
      fVar6 = 0.0;
      if (DAT_10026a84 != 0) {
        fVar6 = in_XMM0_Da;
        FUN_10004ff0();
      }
      if (in_XMM0_Da <= fVar6) {
        iVar4 = FUN_10004f80();
        iVar5 = iVar4 + 0x1528;
        if (iVar4 == 0) {
          iVar5 = 0;
        }
        if (iVar5 == 0) {
          in_XMM0_Da = 0.0;
        }
        else {
          FUN_10004ff0();
        }
      }
      else {
        in_XMM0_Da = in_XMM0_Da - fVar6;
      }
      if (DAT_10026a84 == 0) {
        fVar6 = 0.0;
      }
      else {
        fVar6 = in_XMM0_Da;
        FUN_10004ff0();
      }
      local_c = fVar6;
      fVar7 = 0.0;
      if (DAT_10026a84 != 0) {
        FUN_10004ff0();
        fVar7 = local_c;
      }
      if (fVar6 <= fVar7) {
        FUN_10004ff0();
      }
      else {
        local_c = fVar6 - fVar7;
      }
      if (1.0 < in_XMM0_Da) {
        FUN_100052f0();
      }
      if (1.0 < local_c) {
        if (DAT_10026a9d == '\0') {
          DAT_10026aa0 = 0;
          DAT_10026aa4 = 0x47c35000;
          DAT_10026aa8 = 0.0;
          DAT_10026aac = 100000.0;
          DAT_10026a9d = '\x01';
        }
        if (DAT_10026a74 != '\0') {
          *DAT_10026a68 = local_c;
          *DAT_10026a64 = 1;
        }
      }
    }
    _DAT_10026aba = 0x100;
    DAT_10026ab9 = 0;
    return;
  }
  _DAT_10026aba = _DAT_10026aba & 0xff;
  iVar5 = FUN_10004f80();
  if (iVar5 == 0) {
    local_1c = 0.0;
  }
  else {
    FUN_10004ff0();
    local_1c = in_XMM0_Da;
  }
  iVar5 = FUN_10004f80();
  if (iVar5 == 0) {
    local_10 = 0.0;
  }
  else {
    FUN_10004ff0();
    local_10 = in_XMM0_Da;
  }
  if (DAT_10026a84 == 0) {
    in_XMM0_Da = 0.0;
  }
  else {
    FUN_10004ff0();
  }
  if (DAT_10026a84 == 0) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = in_XMM0_Da;
    FUN_10004ff0();
  }
  if (DAT_10026a84 == 0) {
    local_8 = 0.0;
    fVar7 = fVar6;
  }
  else {
    local_8 = fVar6;
    FUN_10004ff0();
    fVar7 = local_8;
  }
  if (DAT_10026a84 == 0) {
    fVar7 = 0.0;
  }
  else {
    FUN_10004ff0();
  }
  if (local_8 <= fVar7) {
    iVar4 = FUN_10004f80();
    iVar5 = iVar4 + 0x1528;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    if (iVar5 == 0) {
      local_8 = 0.0;
      goto LAB_10005ccb;
    }
    FUN_10004ff0();
    local_8 = fVar7;
  }
  else {
    local_8 = local_8 - fVar7;
LAB_10005ccb:
  }
  local_c = 0.0;
  if (DAT_10026a84 == 0) {
    local_c = 0.0;
  }
  else {
    FUN_10004ff0();
  }
  fVar7 = 0.0;
  if (DAT_10026a84 != 0) {
    FUN_10004ff0();
  }
  if (local_c <= fVar7) {
    FUN_10004ff0();
  }
  else {
    fVar7 = local_c - fVar7;
  }
  local_8 = local_8 + in_XMM0_Da;
  fVar7 = fVar7 + fVar6;
  SVar3 = GetAsyncKeyState(1);
  if ((((local_1c < local_8 - DAT_10026ab4) || (local_8 < local_1c)) ||
      (local_10 < fVar7 - DAT_10026ab4)) || (fVar7 < local_10)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (SVar3 < 0) {
    if ((DAT_10026ab9 != '\0') || (!bVar1)) {
      cVar2 = DAT_10026aba;
      goto LAB_10005ded;
    }
    DAT_10026ac4 = local_8 - local_1c;
    DAT_10026ac8 = fVar7 - local_10;
    cVar2 = '\x01';
    _DAT_10026abc = in_XMM0_Da;
    _DAT_10026ac0 = fVar6;
  }
  else {
    cVar2 = '\0';
  }
  _DAT_10026aba = CONCAT11(DAT_10026abb,cVar2);
LAB_10005ded:
  DAT_10026ab9 = (byte)((ushort)SVar3 >> 0xf);
  if (cVar2 != '\0') {
    FUN_10005200();
    fVar6 = (DAT_10026ac8 + local_10) - _DAT_10026ac0;
    local_1c = DAT_10026aa8;
    if ((DAT_10026aa8 <= fVar6) && (local_1c = DAT_10026aac, fVar6 <= DAT_10026aac)) {
      local_1c = fVar6;
    }
    FUN_100052f0();
    if (DAT_10026a9d == '\0') {
      DAT_10026aa0 = 0;
      DAT_10026aa4 = 0x47c35000;
      DAT_10026aa8 = 0.0;
      DAT_10026aac = 100000.0;
      DAT_10026a9d = '\x01';
    }
    if (DAT_10026a74 != '\0') {
      *DAT_10026a68 = local_1c;
      *DAT_10026a64 = 1;
    }
  }
  return;
}



================ FUNCTION FUN_10005eb0 @ 10005eb0 size=138 ================

void FUN_10005eb0(void)

{
  undefined8 *lpBaseAddress;
  BOOL BVar1;
  HANDLE hProcess;
  DWORD local_c;
  DWORD local_8;
  
  if (DAT_10026a74 != '\0') {
    local_8 = 0;
    BVar1 = VirtualProtect(DAT_10026a50,0xc,0x40,&local_8);
    if (BVar1 != 0) {
      *DAT_10026a50 = DAT_10026a75;
      *(undefined4 *)(DAT_10026a50 + 1) = DAT_10026a7d;
      local_c = 0;
      VirtualProtect(DAT_10026a50,0xc,local_8,&local_c);
      lpBaseAddress = DAT_10026a50;
      hProcess = GetCurrentProcess();
      FlushInstructionCache(hProcess,lpBaseAddress,0xc);
    }
    DAT_10026a74 = '\0';
  }
  return;
}



================ FUNCTION FUN_10005f40 @ 10005f40 size=660 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10005f40(float param_1,float param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 in_XMM1_Da;
  undefined4 in_XMM2_Da;
  undefined4 in_XMM3_Da;
  CHAR local_d8 [192];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  local_c = DAT_10026acc;
  if (DAT_10026a5c != '\0') {
LAB_10006042:
    if (DAT_10026a9d == '\0') {
      DAT_10026a9d = '\x01';
    }
    DAT_10026aac = param_1;
    DAT_10026ab4 = param_2;
    DAT_10026aa0 = in_XMM1_Da;
    DAT_10026aa4 = in_XMM2_Da;
    DAT_10026aa8 = in_XMM3_Da;
    DAT_10026ab0 = local_c;
    cVar1 = FUN_100053c0();
    if (cVar1 == '\0') {
      OutputDebugStringA("[nl-resize] enable FAILED at height hook\n");
      return 0;
    }
    if (DAT_10026a74 != '\0') {
      *DAT_10026a6c = DAT_10026aa8;
      param_2 = DAT_10026aac;
      *DAT_10026a70 = DAT_10026aac;
    }
    cVar1 = FUN_100055f0();
    if (cVar1 == '\0') {
      OutputDebugStringA("[nl-resize] enable FAILED at poscap hook\n");
      FUN_10005eb0();
      return 0;
    }
    if (DAT_10026a84 == 0) {
      param_2 = 0.0;
    }
    else {
      FUN_10004ff0();
    }
    local_8 = param_2;
    if (DAT_10026a84 == 0) {
      param_2 = 0.0;
    }
    else {
      FUN_10004ff0();
    }
    if (local_8 <= param_2) {
      param_2 = local_8;
      iVar3 = FUN_10004f80();
      iVar2 = iVar3 + 0x1528;
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      if (iVar2 == 0) {
        param_2 = 0.0;
      }
      else {
        FUN_10004ff0();
      }
    }
    else {
      param_2 = local_8 - param_2;
    }
    if (1.0 < param_2) {
      FUN_100052f0();
    }
    _DAT_10026ab9 = 0;
    DAT_10026abb = 0;
    DAT_10026ab8 = 1;
    _DAT_10026abc = 0;
    _DAT_10026ac0 = 0;
    DAT_10026ac4 = 0;
    DAT_10026ac8 = 0;
    if (DAT_10026a84 != 0) {
      *(code **)(DAT_10026a84 + 0x130) = FUN_10005a10;
    }
    OutputDebugStringA("[nl-resize] resize ENABLED OK\n");
    return 1;
  }
  local_18 = in_XMM1_Da;
  local_14 = in_XMM2_Da;
  local_10 = in_XMM3_Da;
  local_8 = (float)FUN_10005070();
  iVar2 = FUN_10005070();
  iVar3 = FUN_10005070();
  wsprintfA(local_d8,"[nl-resize] scan ctx=%08X h=%08X pos=%08X",local_8,iVar2,iVar3);
  OutputDebugStringA(local_d8);
  if (((local_8 == 0.0) || (iVar2 == 0)) || (iVar3 == 0)) {
    OutputDebugStringA("[nl-resize] resolve FAILED (pattern not found)\n");
  }
  else {
    DAT_10026a48 = FUN_10004f80();
    DAT_10026a50 = iVar2;
    DAT_10026a4c = FUN_10004f80();
    DAT_10026a58 = iVar3 + 0x14;
    if (((DAT_10026a48 == 0) || (DAT_10026a50 == 0)) || (DAT_10026a4c == 0)) {
      DAT_10026a5c = '\0';
    }
    else {
      DAT_10026a5c = '\x01';
    }
    DAT_10026a54 = iVar3;
    if (DAT_10026a5c != '\0') {
      in_XMM3_Da = local_10;
      in_XMM1_Da = local_18;
      in_XMM2_Da = local_14;
      goto LAB_10006042;
    }
  }
  OutputDebugStringA("[nl-resize] enable FAILED at resolve\n");
  return 0;
}



================ FUNCTION FUN_100061e0 @ 100061e0 size=164 ================

undefined4 FUN_100061e0(HANDLE param_1)

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  CHAR local_84 [128];
  
  iVar3 = 1;
  while ((param_1 == (HANDLE)0x0 || (DVar2 = WaitForSingleObject(param_1,0), DVar2 != 0))) {
    cVar1 = FUN_10005f40(0x461c3c00,0x41a00000);
    if (cVar1 != '\0') {
      wsprintfA(local_84,"[nl-resize] enabled on attempt %d\n",iVar3);
      OutputDebugStringA(local_84);
      return 0;
    }
    if (param_1 == (HANDLE)0x0) {
      Sleep(0x32);
      iVar3 = iVar3 + 1;
    }
    else {
      DVar2 = WaitForSingleObject(param_1,0x32);
      if (DVar2 == 0) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    }
  }
  return 0;
}



================ FUNCTION FUN_10006290 @ 10006290 size=278 ================

void FUN_10006290(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  ushort uVar6;
  char *in_ECX;
  uint uVar7;
  uint in_EDX;
  char local_a8 [160];
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  
  if (DAT_10026adc != (code *)0x0) {
    cVar1 = "0123456789ABCDEF"[in_EDX & 0xf];
    cVar2 = "0123456789ABCDEF"[in_EDX >> 8 & 0xf];
    local_5 = "0123456789ABCDEF"[in_EDX >> 0xc & 0xf];
    uVar6 = CONCAT11("0123456789ABCDEF"[in_EDX >> 4 & 0xf],local_5);
    uVar7 = (uint)uVar6;
    local_8 = "0123456789ABCDEF"[in_EDX >> 0x10 & 0xf];
    local_7 = "0123456789ABCDEF"[in_EDX >> 0x14 & 0xf];
    local_6 = "0123456789ABCDEF"[in_EDX >> 0x18 & 0xf];
    cVar3 = "0123456789ABCDEF"[in_EDX >> 0x1c];
    iVar5 = 0;
    if (*in_ECX != '\0') {
      do {
        if (0x8b < iVar5) break;
        cVar4 = *in_ECX;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar4);
        in_ECX = in_ECX + 1;
        local_a8[iVar5] = cVar4;
        iVar5 = iVar5 + 1;
      } while (*in_ECX != '\0');
      uVar6 = (ushort)CONCAT31((int3)(uVar7 >> 8),local_5);
    }
    (local_a8 + iVar5)[0] = '0';
    (local_a8 + iVar5)[1] = 'x';
    local_a8[iVar5 + 2] = cVar3;
    local_a8[iVar5 + 3] = local_6;
    local_a8[iVar5 + 4] = local_7;
    local_a8[iVar5 + 5] = local_8;
    local_a8[iVar5 + 6] = (char)uVar6;
    local_a8[iVar5 + 7] = cVar2;
    local_a8[iVar5 + 8] = (char)(uVar6 >> 8);
    local_a8[iVar5 + 9] = cVar1;
    local_a8[iVar5 + 10] = '\0';
    (*DAT_10026adc)(local_a8);
  }
  return;
}



================ FUNCTION FUN_100063b0 @ 100063b0 size=160 ================

void FUN_100063b0(void)

{
  char cVar1;
  uint _Size;
  void *_Dst;
  undefined4 *in_ECX;
  char *in_EDX;
  char *pcVar2;
  size_t _Size_00;
  
  pcVar2 = in_EDX;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Size_00 = (int)pcVar2 - (int)(in_EDX + 1);
  if (_Size_00 < 0x10) {
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    memcpy(in_ECX,in_EDX,_Size_00);
    in_ECX[4] = _Size_00;
    in_ECX[5] = 0xf;
    return;
  }
  if (0x78 < _Size_00) {
    _Size_00 = 0x78;
  }
  _Size = _Size_00 + 4 & 0xfffffffc;
  _Dst = (void *)(*(code *)0x41da7b7c)(_Size);
  if (_Dst == (void *)0x0) {
    in_ECX[4] = 0;
    in_ECX[5] = 0xf;
    *(undefined1 *)in_ECX = 0;
    return;
  }
  memset(_Dst,0,_Size);
  memcpy(_Dst,in_EDX,_Size_00);
  *in_ECX = _Dst;
  in_ECX[4] = _Size_00;
  in_ECX[5] = _Size_00;
  return;
}



================ FUNCTION FUN_10006450 @ 10006450 size=78 ================

undefined4 FUN_10006450(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_1002eef0) {
    do {
      if ((&DAT_10026af0)[iVar1 * 0x21] == param_2) {
        FUN_100063b0();
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_1002eef0);
  }
  return 0;
}



================ FUNCTION FUN_100064a0 @ 100064a0 size=333 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100064a0(void)

{
  undefined4 *puVar1;
  HANDLE hProcess;
  int *lpAddress;
  SIZE_T dwSize;
  DWORD local_8;
  
  lpAddress = DAT_100260a8;
  if (DAT_1002ef79 == '\0') {
    if (DAT_1002eefc != '\0') {
      return 1;
    }
    if ((((char)*DAT_100260a8 != -0x17) && (*DAT_100260a8 == -0x3176a9a9)) &&
       ((char)DAT_100260a8[1] == 'Q')) {
      DAT_1002eefd = *DAT_100260a8;
      DAT_1002ef01 = (char)DAT_100260a8[1];
      puVar1 = VirtualAlloc((LPVOID)0x0,0x80,0x3000,0x40);
      if (puVar1 != (undefined4 *)0x0) {
        _DAT_1002eef8 = puVar1;
        *puVar1 = 0x24448b51;
        puVar1[1] = 0x24548b0c;
        puVar1[2] = 0xb8525008;
        puVar1[3] = FUN_10006450;
        puVar1[4] = 0xc483d0ff;
        puVar1[5] = 0xc0855908;
        puVar1[6] = 0x448b0774;
        puVar1[7] = 0x10c20424;
        puVar1[8] = 0x89565700;
        *(undefined2 *)(puVar1 + 9) = 0x51ce;
        *(undefined1 *)((int)puVar1 + 0x26) = 0xe9;
        *(char **)((int)puVar1 + 0x27) = (char *)((int)lpAddress + (-0x26 - (int)puVar1));
        FUN_10006290();
        FUN_10006290();
        VirtualProtect(lpAddress,5,0x40,&local_8);
        *(char *)lpAddress = -0x17;
        *(int *)((int)lpAddress + 1) = (int)puVar1 + (-5 - (int)lpAddress);
        VirtualProtect(lpAddress,5,local_8,&local_8);
        dwSize = 5;
        hProcess = GetCurrentProcess();
        FlushInstructionCache(hProcess,lpAddress,dwSize);
        DAT_1002eefc = 1;
        if (DAT_10026adc == (code *)0x0) {
          DAT_1002eefc = 1;
          return 1;
        }
        (*DAT_10026adc)("[resolver] patched & live");
        return 1;
      }
    }
  }
  else if (DAT_10026adc != (code *)0x0) {
    (*DAT_10026adc)("[resolver] DISABLED (debug)");
  }
  return 0;
}



================ FUNCTION FUN_100065f0 @ 100065f0 size=36 ================

/* WARNING: Unable to track spacebase fully for stack */

void FUN_100065f0(code *param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uStack_10;
  
  puVar2 = (undefined4 *)((int)register0x00000010 + -param_4 + -0xc);
  for (uVar1 = param_4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)((int)&uStack_10 + -param_4) = 0x1000660c;
  (*param_1)();
  return;
}



================ FUNCTION FUN_10006620 @ 10006620 size=23 ================

void FUN_10006620(undefined4 param_1,undefined4 param_2)

{
  (*DAT_100260a0)(param_2);
  return;
}



================ FUNCTION FUN_10006640 @ 10006640 size=179 ================

undefined4 FUN_10006640(void)

{
  int iVar1;
  void *_Dst;
  int in_ECX;
  void *_Src;
  undefined4 in_EDX;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  
  pvVar2 = *(void **)(in_ECX + 0x8c);
  _Src = *(void **)(in_ECX + 0x88);
  uVar3 = (uint)((int)pvVar2 - (int)_Src) >> 2;
  if (pvVar2 < *(void **)(in_ECX + 0x90)) {
    iVar4 = uVar3 << 2;
  }
  else {
    iVar1 = uVar3 * 4 + 0x20;
    _Dst = (void *)(*(code *)0x41da7b7c)(iVar1);
    if (_Dst == (void *)0x0) {
      return 0;
    }
    memset(_Dst,0,uVar3 * 4 + 0x20);
    if (uVar3 != 0) {
      memcpy(_Dst,_Src,uVar3 * 4);
    }
    iVar4 = uVar3 * 4;
    *(int *)(in_ECX + 0x90) = iVar1 + (int)_Dst;
    *(void **)(in_ECX + 0x88) = _Dst;
    pvVar2 = (void *)(iVar4 + (int)_Dst);
    _Src = _Dst;
  }
  *(undefined4 *)(iVar4 + (int)_Src) = in_EDX;
  *(uint *)(in_ECX + 0x8c) = (int)pvVar2 + 4U;
  return CONCAT31((int3)((int)pvVar2 + 4U >> 8),1);
}



================ FUNCTION FUN_10006700 @ 10006700 size=431 ================

int * FUN_10006700(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  CHAR local_8c [2];
  CHAR aCStack_8a [110];
  undefined1 *local_1c;
  void *local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10023740;
  puStack_10 = &DAT_1000f885;
  local_14 = ExceptionList;
  local_1c = local_8c + -0xc;
  local_8 = 0;
  piVar1 = (int *)*DAT_100260d8;
  if (piVar1 + -0x4000 < (int *)0x7ffe0001) {
    iVar2 = *piVar1;
    if (iVar2 + 0xbe000000U < 0x100000) {
      if (iVar2 != DAT_100260b8) {
        DAT_100260b8 = iVar2;
      }
      uVar3 = piVar1[0x23];
      if (((0xffff < (uint)piVar1[0x22]) && ((uint)piVar1[0x22] <= uVar3)) && (uVar3 < 0x7fff0001))
      {
        DAT_1002ef04 = piVar1;
        return piVar1;
      }
      DAT_1002ef80 = DAT_1002ef80 + 1;
      if (DAT_1002ef80 % 0x19 != 1) {
        DAT_1002ef04 = (int *)0x0;
        return (int *)0x0;
      }
      ExceptionList = &local_14;
      local_1c = local_8c + -0xc;
      wsprintfA(local_8c,"[find_sidebar] cont=%08X vt=%08X begin=%08X end=%08X invalid-vec",piVar1,
                iVar2,piVar1[0x22],uVar3);
    }
    else {
      DAT_10026aec = DAT_10026aec + 1;
      if (DAT_10026aec % 0x19 != 1) {
        DAT_1002ef04 = (int *)0x0;
        return (int *)0x0;
      }
      ExceptionList = &local_14;
      local_1c = local_8c + -0xc;
      wsprintfA(local_8c,"[find_sidebar] cont=%08X vt=%08X not-menu-vtable",piVar1,iVar2);
    }
  }
  else {
    DAT_10026ae0 = DAT_10026ae0 + 1;
    if (DAT_10026ae0 % 0x19 != 1) {
      DAT_1002ef04 = (int *)0x0;
      return (int *)0x0;
    }
    ExceptionList = &local_14;
    wsprintfA(local_8c,"[find_sidebar] SIDEBAR_CONTAINER_PTR=%08X -> cont=%08X invalid",DAT_100260d8
              ,piVar1);
  }
  if (DAT_10026adc != (code *)0x0) {
    (*DAT_10026adc)(local_8c);
  }
  DAT_1002ef04 = (int *)0x0;
  ExceptionList = local_14;
  return (int *)0x0;
}



================ FUNCTION FUN_100068c0 @ 100068c0 size=468 ================

void FUN_100068c0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  HANDLE hProcess;
  int *lpAddress;
  SIZE_T dwSize;
  DWORD local_c [2];
  
  lpAddress = DAT_100260ac;
  if (DAT_1002ef7a == '\0') {
    if (DAT_1002ef10 != '\0') {
      DAT_1002ef0c[0x1a] = DAT_1002ef08;
      return;
    }
    local_c[1] = 0x5590ff3;
    if ((*DAT_100260ac == 0x5590ff3) && (DAT_1002ef04 != 0)) {
      DAT_1002ef15 = DAT_100260ac[1];
      DAT_1002ef11 = *DAT_100260ac;
      puVar3 = VirtualAlloc((LPVOID)0x0,0x80,0x3000,0x40);
      puVar4 = DAT_100260c8;
      if (puVar3 != (undefined4 *)0x0) {
        DAT_1002ef0c = puVar3;
        puVar3[0x18] = DAT_1002ef04;
        puVar3[0x19] = *puVar4;
        uVar2 = DAT_1002ef08;
        puVar3[2] = 0x158b0077;
        puVar3[0x1a] = uVar2;
        *puVar3 = 0x468b5250;
        puVar3[1] = 0xc73b4008;
        puVar4 = DAT_1002ef0c + 0x18;
        puVar3[10] = 0x585a0075;
        puVar3[3] = puVar4;
        *(undefined2 *)(puVar3 + 4) = 0x928b;
        *(undefined4 *)((int)puVar3 + 0x12) = 0x88;
        *(undefined4 *)((int)puVar3 + 0x16) = 0x8b82148b;
        *(undefined4 *)((int)puVar3 + 0x1a) = 0xe2810c52;
        *(undefined4 *)((int)puVar3 + 0x1e) = 0xffff0000;
        *(undefined2 *)((int)puVar3 + 0x22) = 0xfa81;
        puVar3[9] = 0xdead0000;
        puVar3[0xb] = 0x5590ff3;
        puVar4 = DAT_1002ef0c + 0x1a;
        *(undefined1 *)(puVar3 + 0xd) = 0xe9;
        puVar3[0xc] = puVar4;
        iVar1 = -0x31 - (int)DAT_1002ef0c;
        *(undefined1 *)((int)puVar3 + 9) = 0x2f;
        *(undefined1 **)((int)puVar3 + 0x35) = (undefined1 *)((int)lpAddress + iVar1);
        *(undefined1 *)((int)puVar3 + 0x29) = 0xf;
        *(undefined4 *)((int)puVar3 + 0x39) = 0xff3585a;
        *(undefined2 *)((int)puVar3 + 0x3d) = 0x559;
        puVar4 = DAT_1002ef0c + 0x19;
        *(undefined1 *)((int)puVar3 + 0x43) = 0xe9;
        *(undefined4 **)((int)puVar3 + 0x3f) = puVar4;
        puVar3[0x11] = (undefined1 *)((int)lpAddress + (-0x40 - (int)DAT_1002ef0c));
        VirtualProtect(lpAddress,8,0x40,local_c);
        *(undefined1 *)lpAddress = 0xe9;
        puVar4 = DAT_1002ef0c;
        *(undefined2 *)((int)lpAddress + 5) = 0x9090;
        *(undefined1 *)((int)lpAddress + 7) = 0x90;
        *(int *)((int)lpAddress + 1) = (int)puVar4 + (-5 - (int)lpAddress);
        VirtualProtect(lpAddress,8,local_c[0],local_c);
        dwSize = 8;
        hProcess = GetCurrentProcess();
        FlushInstructionCache(hProcess,lpAddress,dwSize);
        DAT_1002ef10 = '\x01';
        FUN_10006290();
      }
    }
  }
  else if (DAT_10026adc != (code *)0x0) {
    (*DAT_10026adc)("[spacing] DISABLED (debug)");
    return;
  }
  return;
}



================ FUNCTION FUN_10006aa0 @ 10006aa0 size=932 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10006aa0(void)

{
  int iVar1;
  HANDLE hProcess;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  int local_3c [6];
  int local_24 [5];
  undefined4 *local_10;
  DWORD local_c;
  undefined4 *local_8;
  
  if (DAT_1002ef54 == '\0') {
    piVar3 = local_24;
    local_24[0] = 0x4e110ff3;
    local_24[1] = 0x110ff360;
    uVar4 = 0x10;
    local_24[2] = 0xff36446;
    local_24[3] = 0xf3685611;
    local_24[4] = 0x6c5e110f;
    piVar2 = DAT_100260d4;
    do {
      if (*piVar2 != *piVar3) {
        return;
      }
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
      bVar6 = 3 < uVar4;
      uVar4 = uVar4 - 4;
    } while (bVar6);
    _DAT_1002ef55 = *DAT_100260d4;
    iRam1002ef59 = DAT_100260d4[1];
    iRam1002ef5d = DAT_100260d4[2];
    iRam1002ef61 = DAT_100260d4[3];
    DAT_1002ef65 = DAT_100260d4[4];
    local_8 = VirtualAlloc((LPVOID)0x0,0x200,0x3000,0x40);
    if (local_8 != (undefined4 *)0x0) {
      DAT_1002ef50 = local_8;
      local_8[0x40] = 0;
      local_8[0x41] = 0;
      local_8[0x42] = 0;
      local_8[0x43] = 0x42c80000;
      local_8[0x44] = 0x3f800000;
      local_8[0x4d] = 0x43480000;
      *(undefined1 *)(local_8 + 0x45) = 0;
      local_8[0x46] = 0;
      local_8[0x47] = 0;
      local_8[0x48] = 0;
      local_8[0x49] = 0;
      local_8[0x4a] = 0;
      local_8[0x4b] = 0;
      local_8[0x4c] = 0;
      *local_8 = 0x4e110ff3;
      local_8[1] = 0x110ff360;
      local_8[2] = 0xff36446;
      local_8[3] = 0xf3685611;
      local_8[4] = 0x6c5e110f;
      local_8[5] = 0xd15c0ff3;
      local_8[6] = 0xd85c0ff3;
      *(undefined2 *)(local_8 + 7) = 0xa150;
      local_10 = local_8 + 0x4b;
      local_3c[0] = 0x26;
      local_3c[1] = 0x43;
      local_3c[2] = 0x50;
      *(undefined4 *)((int)local_8 + 0x1e) = DAT_100260c4;
      local_3c[3] = 0x5d;
      local_3c[4] = 0x9b;
      *(undefined4 **)((int)local_8 + 0x3d) = local_8 + 0x43;
      *(undefined4 *)((int)local_8 + 0x22) = 0x840fc085;
      *(undefined4 *)((int)local_8 + 0x2a) = 0x80100ff3;
      *(undefined4 *)((int)local_8 + 0x2e) = 0x1bbc;
      *(undefined4 *)((int)local_8 + 0x32) = 0xd05c0ff3;
      *(undefined4 *)((int)local_8 + 0x36) = 0xd2590ff3;
      *(undefined2 *)((int)local_8 + 0x3a) = 0x2f0f;
      *(undefined1 *)(local_8 + 0xf) = 0x15;
      *(undefined4 **)((int)local_8 + 0x65) = local_8 + 0x40;
      *(undefined4 **)((int)local_8 + 0x6d) = local_8 + 0x41;
      *(undefined4 **)((int)local_8 + 0x83) = local_8 + 0x42;
      local_8[0x22] = local_8 + 0x4c;
      *(undefined2 *)((int)local_8 + 0x41) = 0x870f;
      *(undefined2 *)((int)local_8 + 0x47) = 0x2f0f;
      *(undefined1 *)((int)local_8 + 0x49) = 0x1d;
      *(undefined4 **)((int)local_8 + 0x4a) = local_8 + 0x4d;
      *(undefined2 *)((int)local_8 + 0x4e) = 0x820f;
      *(undefined2 *)(local_8 + 0x15) = 0x2f0f;
      *(undefined1 *)((int)local_8 + 0x56) = 0xd;
      *(undefined4 **)((int)local_8 + 0x57) = local_8 + 0x44;
      *(undefined2 *)((int)local_8 + 0x5b) = 0x860f;
      *(undefined4 *)((int)local_8 + 0x61) = 0xa360468b;
      *(undefined4 *)((int)local_8 + 0x69) = 0xa364468b;
      *(undefined4 *)((int)local_8 + 0x71) = 0xa368468b;
      *(undefined4 **)((int)local_8 + 0x75) = local_8 + 0x4a;
      *(undefined4 *)((int)local_8 + 0x79) = 0xa36c468b;
      *(undefined4 **)((int)local_8 + 0x7d) = local_8 + 0x4b;
      *(undefined2 *)((int)local_8 + 0x81) = 0x3589;
      *(undefined1 *)((int)local_8 + 0x87) = 0xa1;
      local_8[0x23] = 0x274c085;
      local_8[0x24] = 0x3d80d0ff;
      local_8[0x25] = local_8 + 0x45;
      *(undefined2 *)(local_8 + 0x26) = 0xf00;
      *(undefined1 *)((int)local_8 + 0x9a) = 0x84;
      *(undefined1 *)((int)local_8 + 0x9f) = 0xa1;
      local_8[0x29] = 0xa1604689;
      local_8[0x28] = local_8 + 0x46;
      local_8[0x2a] = local_8 + 0x47;
      local_8[0x2c] = local_8 + 0x48;
      local_8[0x2e] = local_8 + 0x49;
      iVar1 = DAT_100260bc;
      local_8[0x2b] = 0xa1644689;
      local_8[0x2d] = 0xa1684689;
      local_8[0x2f] = 0x586c4689;
      *(undefined1 *)(local_8 + 0x30) = 0xe9;
      iVar5 = 0;
      *(int *)((int)local_8 + 0xc1) = (iVar1 - (int)DAT_1002ef50) + -0xc5;
      do {
        piVar3 = local_3c + iVar5;
        iVar5 = iVar5 + 1;
        *(int *)((int)local_8 + *piVar3) = 0xbb - *piVar3;
      } while (iVar5 < 5);
      VirtualProtect(DAT_100260d4,0x14,0x40,&local_c);
      piVar3 = DAT_100260d4;
      *(undefined1 *)DAT_100260d4 = 0xe9;
      *(int *)((int)piVar3 + 1) = (int)DAT_1002ef50 + (-5 - (int)piVar3);
      *(undefined4 *)((int)piVar3 + 5) = 0x90909090;
      *(undefined4 *)((int)piVar3 + 9) = 0x90909090;
      *(undefined4 *)((int)piVar3 + 0xd) = 0x90909090;
      *(undefined2 *)((int)piVar3 + 0x11) = 0x9090;
      *(undefined1 *)((int)piVar3 + 0x13) = 0x90;
      VirtualProtect(piVar3,0x14,local_c,&local_c);
      piVar3 = DAT_100260d4;
      hProcess = GetCurrentProcess();
      FlushInstructionCache(hProcess,piVar3,0x14);
      DAT_1002ef54 = '\x01';
      FUN_10006290();
    }
  }
  return;
}



================ FUNCTION FUN_10006e50 @ 10006e50 size=194 ================

int FUN_10006e50(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  char *in_ECX;
  int in_EDX;
  int iVar5;
  
  iVar5 = 0;
  cVar2 = *in_ECX;
  while ((cVar2 != '\0' && (iVar5 < 0x40))) {
    cVar2 = *in_ECX;
    if (cVar2 == ' ') {
      iVar3 = 1;
    }
    else if (cVar2 == '?') {
      *(undefined1 *)(iVar5 + param_1) = 0;
      *(undefined1 *)(iVar5 + in_EDX) = 0;
      iVar5 = iVar5 + 1;
      iVar3 = (in_ECX[1] == '?') + 1;
    }
    else {
      if (9 < (byte)(cVar2 - 0x30U)) {
        if ((byte)(cVar2 + 0xbfU) < 6) {
          cVar2 = cVar2 + -0x37;
        }
        else if ((byte)(cVar2 + 0x9fU) < 6) {
          cVar2 = cVar2 + -0x57;
        }
        else {
          cVar2 = '\0';
        }
      }
      cVar1 = in_ECX[1];
      bVar4 = cVar1 - 0x30;
      if (9 < bVar4) {
        if ((byte)(cVar1 + 0xbfU) < 6) {
          bVar4 = cVar1 - 0x37;
        }
        else if ((byte)(cVar1 + 0x9fU) < 6) {
          bVar4 = cVar1 + 0xa9;
        }
        else {
          bVar4 = 0;
        }
      }
      *(byte *)(iVar5 + in_EDX) = cVar2 << 4 | bVar4;
      *(undefined1 *)(iVar5 + param_1) = 1;
      iVar5 = iVar5 + 1;
      iVar3 = 2;
    }
    in_ECX = in_ECX + iVar3;
    cVar2 = *in_ECX;
  }
  return iVar5;
}



================ FUNCTION FUN_10006f20 @ 10006f20 size=212 ================

int FUN_10006f20(int param_1)

{
  uint uVar1;
  LPCVOID lpAddress;
  SIZE_T SVar2;
  int iVar3;
  int in_EDX;
  uint uVar4;
  int iVar5;
  char local_a8 [64];
  char local_68 [64];
  _MEMORY_BASIC_INFORMATION local_28;
  uint local_c;
  int local_8;
  
  local_8 = in_EDX;
  uVar1 = FUN_10006e50(local_68);
  if (uVar1 == 0) {
    return 0;
  }
  lpAddress = (LPCVOID)0x41000000;
  iVar5 = 0;
  do {
    SVar2 = VirtualQuery(lpAddress,&local_28,0x1c);
    if (SVar2 == 0) {
      return iVar5;
    }
    if ((((local_28.State == 0x1000) && ((local_28.Protect & 0xf0) != 0)) &&
        ((local_28.Protect & 0x100) == 0)) && (uVar1 <= local_28.RegionSize)) {
      uVar4 = 0;
      local_c = local_28.RegionSize - uVar1;
      do {
        iVar3 = 0;
        if (0 < (int)uVar1) {
          do {
            if ((local_68[iVar3] != '\0') &&
               (*(char *)((int)local_28.BaseAddress + iVar3 + uVar4) != local_a8[iVar3]))
            goto LAB_10006fd4;
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)uVar1);
        }
        if (iVar5 < param_1) {
          *(uint *)(local_8 + iVar5 * 4) = (int)local_28.BaseAddress + uVar4;
        }
        iVar5 = iVar5 + 1;
        if (param_1 <= iVar5) {
          return iVar5;
        }
LAB_10006fd4:
        uVar4 = uVar4 + 1;
      } while (uVar4 <= local_28.RegionSize - uVar1);
    }
    lpAddress = (LPCVOID)((int)local_28.BaseAddress + local_28.RegionSize);
    if ((LPCVOID)0x42ffffff < lpAddress) {
      return iVar5;
    }
  } while( true );
}



================ FUNCTION FUN_10007000 @ 10007000 size=208 ================

uint FUN_10007000(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  if (0x1ffffff < in_ECX + 0xbf000000U) {
    return 0;
  }
  uVar5 = 0;
  for (iVar4 = 0; iVar4 < 0x600; iVar4 = iVar4 + 1) {
    cVar2 = *(char *)(iVar4 + in_ECX);
    iVar1 = iVar4 + in_ECX;
    if (((((cVar2 == -0x7f) && (*(char *)(iVar1 + 1) == -0x3f)) ||
         ((cVar2 == -0x73 && ((*(byte *)(iVar1 + 1) & 199) == 0x86)))) ||
        ((cVar2 == -0x39 && ((*(byte *)(iVar1 + 1) & 199) == 0x86)))) &&
       ((uVar3 = *(uint *)(iVar4 + 2 + in_ECX), uVar3 < 0x100000 && (uVar5 < uVar3)))) {
      uVar5 = uVar3;
    }
  }
  return uVar5;
}



================ FUNCTION FUN_10007100 @ 10007100 size=1544 ================

undefined4 * FUN_10007100(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  LPCVOID lpAddress;
  SIZE_T SVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_304;
  int aiStack_204 [64];
  char local_104 [64];
  char local_c4 [32];
  int local_a4 [8];
  _MEMORY_BASIC_INFORMATION local_84;
  int local_68;
  int local_64;
  uint local_60;
  int local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10023760;
  puStack_10 = &DAT_1000f885;
  local_14 = ExceptionList;
  local_1c = (undefined1 *)((int)register0x00000010 + -0x310);
  ExceptionList = &local_14;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  local_20 = 0;
  iVar1 = FUN_10006f20(1);
  if ((-(uint)(iVar1 != 0) & local_20) != 0) {
    uVar2 = FUN_10004f80();
    *param_1 = uVar2;
  }
  local_20 = 0;
  iVar1 = FUN_10006f20(1);
  uVar8 = -(uint)(iVar1 != 0) & local_20;
  if (uVar8 != 0) {
    uVar2 = FUN_10004f80();
    param_1[1] = uVar2;
    uVar3 = FUN_10006e50(local_c4,extraout_ECX);
    if ((uVar3 != 0) && (uVar3 < 0x41)) {
      uVar9 = 0;
      local_24 = 0x40 - uVar3;
      do {
        iVar7 = 0;
        iVar1 = uVar9 + uVar8;
        if ((int)uVar3 < 1) goto LAB_1000725b;
        while ((local_c4[iVar7] == '\0' || (*(char *)(iVar7 + iVar1) == local_104[iVar7]))) {
          iVar7 = iVar7 + 1;
          if ((int)uVar3 <= iVar7) goto LAB_1000725b;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 <= 0x40 - uVar3);
    }
    iVar1 = 0;
LAB_1000725b:
    if (iVar1 != 0) {
      param_1[2] = iVar1 + 8;
      uVar2 = FUN_10004f80();
      param_1[3] = uVar2;
    }
  }
  local_20 = 0;
  iVar1 = FUN_10006f20(1);
  uVar8 = -(uint)(iVar1 != 0) & local_20;
  if (uVar8 != 0) {
    param_1[4] = uVar8;
    uVar2 = FUN_10004f80();
    param_1[5] = uVar2;
  }
  local_20 = 0;
  iVar1 = FUN_10006f20(1);
  local_20 = -(uint)(iVar1 != 0) & local_20;
  if (local_20 != 0) {
    param_1[6] = local_20;
  }
  local_20 = 0;
  iVar1 = FUN_10006f20(1);
  uVar8 = -(uint)(iVar1 != 0) & local_20;
  if (uVar8 != 0) {
    param_1[7] = uVar8;
  }
  local_24 = FUN_10006f20(8);
  local_28 = -1;
  local_20 = 0;
  if (0 < (int)local_24) {
    do {
      iVar1 = 0;
      lpAddress = (LPCVOID)0x41000000;
      do {
        SVar4 = VirtualQuery(lpAddress,&local_84,0x1c);
        if (SVar4 == 0) break;
        if ((((local_84.State == 0x1000) && ((local_84.Protect & 0xf0) != 0)) &&
            ((local_84.Protect & 0x100) == 0)) && (4 < local_84.RegionSize)) {
          uVar8 = 0;
          iVar7 = iVar1;
          do {
            iVar1 = iVar7;
            if ((*(char *)(uVar8 + (int)local_84.BaseAddress) == -0x18) &&
               (iVar1 = iVar7 + 1,
               (int)local_84.BaseAddress +
               *(int *)(uVar8 + 1 + (int)local_84.BaseAddress) + uVar8 + 5 != local_a4[local_20])) {
              iVar1 = iVar7;
            }
            uVar8 = uVar8 + 1;
            iVar7 = iVar1;
          } while (uVar8 <= local_84.RegionSize - 5);
        }
        lpAddress = (LPCVOID)(local_84.RegionSize + (int)local_84.BaseAddress);
      } while (lpAddress < (LPCVOID)0x43000000);
      if ((int)local_28 < iVar1) {
        local_28 = iVar1;
        param_1[8] = local_a4[local_20];
      }
      local_20 = local_20 + 1;
    } while ((int)local_20 < (int)local_24);
  }
  local_8 = 0;
  if (param_1[1] != 0) {
    FUN_10004f80();
    local_20 = FUN_10004f80();
    local_28 = FUN_10004f80();
    local_2c = 0;
    uVar3 = 0xffffffff;
    local_3c = 0xffffffff;
    for (uVar8 = local_20;
        ((local_40 = uVar8, uVar8 != 0 && (uVar8 + 4 <= local_28)) && (uVar8 - local_20 < 0x400));
        uVar8 = uVar8 + 4) {
      iVar1 = FUN_10004f80();
      if (iVar1 != 0) {
        iVar7 = FUN_10004f80();
        if (iVar7 + 0xbf000000U < 0x2000001) {
          FUN_10004f80();
          uVar9 = FUN_10007000();
          if ((uVar9 != 0) && (uVar9 < uVar3)) {
            local_3c = uVar9;
            local_2c = iVar1;
            uVar3 = uVar9;
          }
        }
      }
    }
    if (local_2c != 0) {
      uVar2 = FUN_10004f80();
      param_1[9] = uVar2;
      uVar2 = FUN_10004f80();
      param_1[10] = uVar2;
      param_1[0xb] = uVar3;
      FUN_10004f80();
      FUN_10004f80();
      uVar2 = FUN_10004f80();
      param_1[0xc] = uVar2;
      FUN_10004f80();
      FUN_10004f80();
      uVar2 = FUN_10004f80();
      param_1[0xd] = uVar2;
    }
    iVar1 = 0;
    local_48 = 0;
    local_38 = local_20;
    uVar8 = local_20;
    while (((uVar8 != 0 && (uVar8 + 4 <= local_28)) && (uVar8 - local_20 < 0x400))) {
      local_38 = uVar8;
      iVar7 = FUN_10004f80();
      if (iVar7 != 0) {
        iVar5 = FUN_10004f80();
        local_5c = iVar5;
        local_60 = FUN_10004f80();
        local_34 = iVar5;
        iVar7 = iVar5;
        while (((local_34 = iVar5, iVar5 != 0 && (iVar5 + 4U <= local_60)) &&
               ((uint)(iVar5 - iVar7) < 0x400))) {
          iVar5 = FUN_10004f80();
          if (iVar5 != 0) {
            local_24 = FUN_10004f80();
            local_58 = FUN_10004f80();
            for (uVar8 = local_24;
                ((local_54 = uVar8, uVar8 != 0 && (uVar8 + 4 <= local_58)) &&
                (uVar8 - local_24 < 0x400)); uVar8 = uVar8 + 4) {
              iVar7 = FUN_10004f80();
              if (iVar7 != 0) {
                local_30 = FUN_10004f80();
                local_50 = FUN_10004f80();
                for (iVar7 = local_30;
                    ((local_4c = iVar7, iVar7 != 0 && (iVar7 + 4U <= local_50)) &&
                    ((uint)(iVar7 - local_30) < 0x400)); iVar7 = iVar7 + 4) {
                  iVar5 = FUN_10004f80();
                  if ((iVar5 != 0) && (iVar5 = FUN_10004f80(), iVar5 + 0xbf000000U < 0x2000001)) {
                    for (iVar6 = 0;
                        (local_44 = iVar6, iVar6 < iVar1 && ((&uStack_304)[iVar6] != iVar5));
                        iVar6 = iVar6 + 1) {
                    }
                    if ((iVar6 == iVar1) && (iVar1 < 0x40)) {
                      (&uStack_304)[iVar1] = iVar5;
                      aiStack_204[iVar1] = 0;
                      iVar1 = iVar1 + 1;
                      local_48 = iVar1;
                    }
                    if (iVar6 < 0x40) {
                      aiStack_204[iVar6] = aiStack_204[iVar6] + 1;
                    }
                  }
                }
              }
            }
            iVar7 = local_5c;
          }
          iVar5 = local_34 + 4;
          local_34 = iVar5;
        }
        uVar8 = local_38;
      }
      uVar8 = uVar8 + 4;
      local_38 = uVar8;
    }
    iVar7 = -1;
    local_64 = 0xffffffff;
    for (local_68 = 0; local_68 < iVar1; local_68 = local_68 + 1) {
      if ((iVar7 < 0) || (aiStack_204[iVar7] < aiStack_204[local_68])) {
        local_64 = local_68;
        iVar7 = local_68;
      }
    }
    if (-1 < iVar7) {
      param_1[0xe] = (&uStack_304)[iVar7];
    }
  }
  ExceptionList = local_14;
  return param_1;
}



================ FUNCTION FUN_10007720 @ 10007720 size=510 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10007720(void)

{
  DWORD DVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_68 [60];
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  
  if (DAT_10026ae4 == '\0') {
    if (DAT_1002ef7c != '\0') {
      DVar1 = GetTickCount();
      if (DVar1 - _DAT_10026ae8 < 100) {
        return 0;
      }
    }
    DAT_1002ef7c = '\x01';
    piVar2 = (int *)FUN_10007100(local_68);
    DAT_100260d8 = (undefined1 *)piVar2[1];
    DAT_100260c4 = *piVar2;
    DAT_100260ac = (undefined1 *)piVar2[2];
    local_2c = piVar2[0xe];
    DAT_100260b4 = piVar2[0xd];
    DAT_100260c8 = (undefined1 *)piVar2[3];
    DAT_100260c0 = piVar2[0xc];
    if (DAT_100260c4 == 0) {
      DAT_100260c4 = 0x4252194c;
    }
    if (DAT_100260d8 == (undefined1 *)0x0) {
      DAT_100260d8 = &DAT_424f639c;
    }
    if (DAT_100260ac == (undefined1 *)0x0) {
      DAT_100260ac = &DAT_4160b884;
    }
    if (DAT_100260c8 == (undefined1 *)0x0) {
      DAT_100260c8 = &DAT_4206ce24;
    }
    DAT_100260d0 = (undefined1 *)piVar2[4];
    if ((undefined1 *)piVar2[4] == (undefined1 *)0x0) {
      DAT_100260d0 = &DAT_4160d17b;
    }
    DAT_100260d4 = (undefined1 *)piVar2[6];
    if ((undefined1 *)piVar2[6] == (undefined1 *)0x0) {
      DAT_100260d4 = &DAT_41c51b9d;
    }
    DAT_100260a8 = (undefined1 *)piVar2[7];
    if ((undefined1 *)piVar2[7] == (undefined1 *)0x0) {
      DAT_100260a8 = &DAT_41b969a0;
    }
    DAT_100260a4 = piVar2[8];
    if (piVar2[8] == 0) {
      DAT_100260a4 = 0x412e9ed0;
    }
    DAT_100260a0 = piVar2[10];
    if (piVar2[10] == 0) {
      DAT_100260a0 = 0x412e7a80;
    }
    DAT_1002609c = piVar2[0xb];
    if (piVar2[0xb] == 0) {
      DAT_1002609c = 0x2000;
    }
    DAT_100260cc = piVar2[9];
    if (piVar2[9] == 0) {
      DAT_100260cc = 0x42063124;
    }
    if (DAT_100260c0 == 0) {
      DAT_100260c0 = 0x4205fc44;
    }
    if (DAT_100260b4 == 0) {
      DAT_100260b4 = 0x420620f4;
    }
    local_28 = 0x4206b564;
    DAT_100260b0 = local_2c;
    if (local_2c == 0) {
      DAT_100260b0 = 0x4206b564;
    }
    DAT_100260bc = DAT_100260d4 + 0x14;
    local_24 = DAT_1002609c;
    local_20 = DAT_100260a0;
    local_1c = DAT_100260a4;
    local_18 = DAT_100260cc;
    local_14 = DAT_100260a8;
    local_10 = DAT_100260d4;
    local_c = DAT_100260d0;
    local_8 = DAT_100260d8;
    iVar3 = FUN_10004f80();
    if (iVar3 != 0) {
      DAT_100260b8 = FUN_10004f80();
    }
    DAT_10026ae4 = '\x01';
  }
  return 1;
}



================ FUNCTION FUN_10007920 @ 10007920 size=590 ================

undefined4 * FUN_10007920(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  void *_Dst;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  size_t _Size;
  
  if (DAT_10026adc != (code *)0x0) {
    (*DAT_10026adc)("[add_category] enter");
  }
  cVar2 = FUN_10007720();
  if (cVar2 == '\0') {
    if (DAT_10026adc == (code *)0x0) {
      return (undefined4 *)0x0;
    }
    (*DAT_10026adc)("[add_category] resolve FAILED - aborting");
    return (undefined4 *)0x0;
  }
  iVar3 = FUN_10006700();
  FUN_10006290();
  if (iVar3 == 0) {
    return (undefined4 *)0x0;
  }
  if (DAT_10026adc != (code *)0x0) {
    (*DAT_10026adc)("[add_category] install_resolver...");
  }
  cVar2 = FUN_100064a0();
  if (cVar2 == '\0') {
    if (DAT_10026adc == (code *)0x0) goto LAB_100079bd;
    (*DAT_10026adc)("[add_category] resolver install FAILED (continuing)");
  }
  if (DAT_10026adc != (code *)0x0) {
    (*DAT_10026adc)("[add_category] resolver ok; register_label...");
  }
LAB_100079bd:
  if (DAT_1002eef0 < 0x100) {
    iVar7 = DAT_1002eef0 * 0x84;
    iVar8 = DAT_1002eef4 + -0x21530000;
    iVar1 = DAT_1002eef0 * 0x21;
    DAT_1002eef0 = DAT_1002eef0 + 1;
    DAT_1002eef4 = DAT_1002eef4 + 1;
    (&DAT_10026af0)[iVar1] = iVar8;
    builtin_strncpy(&DAT_10026af4 + iVar7,"Pers",4);
    builtin_strncpy(&DAT_10026af8 + iVar7,"onal",4);
    (&DAT_10026afc)[iVar7] = 0;
  }
  else {
    iVar8 = 0;
  }
  if (DAT_10026adc != (code *)0x0) {
    (*DAT_10026adc)("[add_category] create_category...");
  }
  _Size = DAT_1002609c + 0x1000;
  if (_Size < 0x2000) {
    _Size = 0x2000;
  }
  _Dst = (void *)(*(code *)0x41da7b7c)(_Size);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,_Size);
    puVar4 = (undefined4 *)FUN_10006620(_Dst,0);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = DAT_100260cc;
      puVar4[2] = 1;
      puVar4[3] = iVar8;
      puVar4[5] = iVar8;
      puVar4[0x15] = 0x3f800000;
      puVar4[0x17] = iVar3;
      puVar5 = (undefined4 *)(*(code *)0x41da7b7c)(0x20);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar4[0x22] = puVar5;
        puVar4[0x23] = puVar5;
        puVar4[0x24] = puVar5 + 8;
        FUN_10006290();
        if (DAT_1002ef78 == '\0') {
          DAT_1002ef6c = *(undefined4 *)(iVar3 + 0x88);
          DAT_1002ef70 = *(undefined4 *)(iVar3 + 0x8c);
          DAT_1002ef74 = *(undefined4 *)(iVar3 + 0x90);
          DAT_1002ef78 = '\x01';
        }
        uVar6 = extraout_ECX;
        if (DAT_10026adc != (code *)0x0) {
          (*DAT_10026adc)("[add_category] vector_insert...");
          uVar6 = extraout_ECX_00;
        }
        cVar2 = FUN_10006640(uVar6);
        if (cVar2 == '\0') {
          return (undefined4 *)0x0;
        }
        if (DAT_10026adc != (code *)0x0) {
          (*DAT_10026adc)("[add_category] apply_spacing...");
        }
        FUN_100068c0();
        if (DAT_1002ef7b == '\0') {
          FUN_10006aa0();
        }
        if (DAT_10026adc != (code *)0x0) {
          (*DAT_10026adc)("[add_category] done");
        }
        return puVar4;
      }
    }
  }
  FUN_10006290();
  return (undefined4 *)0x0;
}



================ FUNCTION FUN_10007b70 @ 10007b70 size=283 ================

undefined4 FUN_10007b70(void)

{
  undefined8 uVar1;
  int in_ECX;
  undefined1 *in_EDX;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  uint local_30;
  undefined4 *local_28;
  size_t local_24;
  char local_1d;
  undefined1 *local_1c;
  void *local_14;
  undefined *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10023770;
  puStack_10 = &DAT_1000f885;
  local_14 = ExceptionList;
  local_1c = (undefined1 *)((int)register0x00000010 + -0x54);
  if ((in_EDX != (undefined1 *)0x0) && (ExceptionList = &local_14, *in_EDX = 0, in_ECX != 0)) {
    local_8 = 0;
    local_48 = *(undefined4 **)(in_ECX + 0xbc);
    uStack_44 = *(undefined4 *)(in_ECX + 0xc0);
    uStack_40 = *(undefined4 *)(in_ECX + 0xc4);
    uStack_3c = *(undefined4 *)(in_ECX + 200);
    uVar1 = *(undefined8 *)(in_ECX + 0xcc);
    local_38._0_4_ = (uint)uVar1;
    local_38._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
    if ((uint)local_38 <= local_38._4_4_) {
      local_1d = local_38._4_4_ < 0x10;
      local_28 = &local_48;
      if (0xf < local_38._4_4_) {
        local_28 = local_48;
      }
      if (local_28 != (undefined4 *)0x0) {
        local_30 = (uint)local_38;
        local_24 = (uint)local_38;
        if (0x10 < (uint)local_38) {
          local_24 = 0x10;
        }
        if (local_24 != 0) {
          local_38 = uVar1;
          memcpy(in_EDX,local_28,local_24);
        }
        in_EDX[local_24] = 0;
        if (((*(uint *)(in_ECX + 0xcc) == (uint)local_38) &&
            (*(uint *)(in_ECX + 0xd0) == local_38._4_4_)) &&
           ((local_1d != '\0' || (*(undefined4 **)(in_ECX + 0xbc) == local_48)))) {
          ExceptionList = local_14;
          return 1;
        }
        *in_EDX = 0;
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}



================ FUNCTION FUN_10007ca0 @ 10007ca0 size=324 ================

void FUN_10007ca0(size_t param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined1 *in_ECX;
  int in_EDX;
  size_t _Size;
  code *pcVar3;
  char *_Src;
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_c;
  void *local_8;
  
  pcVar3 = NtProtectVirtualMemory_exref;
  local_10 = 0;
  local_18 = param_1 + 5;
  local_c = local_18;
  iVar2 = NtProtectVirtualMemory(0xffffffff,local_14,&local_18,0x40,&local_10);
  if (-1 < iVar2) {
    if (param_2 != (undefined4 *)0x0) {
      _Size = local_c - param_3;
      local_8 = (void *)0x0;
      local_1c = _Size + 5;
      iVar2 = NtAllocateVirtualMemory(0xffffffff,&local_8,0,&local_1c,0x3000,0x40);
      if (iVar2 < 0) {
        return;
      }
      _Src = in_ECX + param_3;
      memcpy(local_8,_Src,_Size);
      cVar1 = *_Src;
      if (cVar1 == '\x0f') {
        if ((byte)(_Src[1] + 0x80U) < 0x10) {
          *(char **)((int)local_8 + 2) = _Src + (*(int *)(_Src + 2) - (int)local_8);
        }
      }
      else if ((cVar1 == -0x18) || (cVar1 == -0x17)) {
        *(char **)((int)local_8 + 1) = _Src + (*(int *)(_Src + 1) - (int)local_8);
      }
      *(undefined1 *)(_Size + (int)local_8) = 0xe9;
      *(undefined1 **)(_Size + 1 + (int)local_8) = in_ECX + ((local_c - _Size) - (int)local_8) + -5;
      pcVar3 = NtProtectVirtualMemory_exref;
      *param_2 = local_8;
    }
    *(int *)(in_ECX + 1) = (in_EDX - (int)in_ECX) + -5;
    *in_ECX = 0xe9;
    if (param_1 != 0) {
      memset(in_ECX + 5,0x90,param_1);
    }
    iVar2 = (*pcVar3)(0xffffffff,local_14,&local_c,local_10,&local_10);
    if (-1 < iVar2) {
      NtFlushInstructionCache(0xffffffff,in_ECX,local_c);
    }
  }
  return;
}



================ FUNCTION FUN_10007df0 @ 10007df0 size=26 ================

void FUN_10007df0(int param_1)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffff9ff | 0x800;
  return;
}



================ FUNCTION FUN_10007e10 @ 10007e10 size=224 ================

void FUN_10007e10(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  undefined4 *puVar3;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *local_20 [7];
  
  FUN_10002820(L"neverlose::fix_interfaces");
  FUN_100023c0(local_20);
  puVar3 = &DAT_100151b8;
  do {
    hModule = GetModuleHandleW((LPCWSTR)puVar3[1]);
    if (hModule == (HMODULE)0x0) {
      hModule = LoadLibraryW((LPCWSTR)puVar3[1]);
    }
    pFVar1 = GetProcAddress(hModule,"CreateInterface");
    if ((pFVar1 != (FARPROC)0x0) && (iVar2 = (*pFVar1)(puVar3[2],0), iVar2 != 0)) {
      *(int *)*puVar3 = iVar2;
      FUN_10002c00();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                (local_20[0],(void *)*puVar3);
    }
    FUN_10002c00();
    FUN_10002c00();
    FUN_10002c00();
    FUN_10001740();
    FUN_100025b0();
    puVar3 = puVar3 + 3;
  } while (puVar3 != &DAT_10017840);
  FUN_10002330();
  return;
}



================ FUNCTION FUN_10007ef0 @ 10007ef0 size=54 ================

void FUN_10007ef0(undefined4 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = __acrt_iob_func(1);
  puVar2 = (undefined4 *)FUN_10002250(uVar1,param_1,0,&param_2);
  __stdio_common_vfprintf(*puVar2,puVar2[1]);
  return;
}



================ FUNCTION FUN_10007f30 @ 10007f30 size=963 ================

void FUN_10007f30(void)

{
  code *pcVar1;
  FILE *pFVar2;
  HMODULE pHVar3;
  HANDLE pvVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 in_stack_ffffffa8;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  undefined8 *puVar9;
  undefined4 in_stack_ffffffbc;
  undefined4 uVar10;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined1 local_24 [4];
  int iStack_20;
  undefined4 uStack_10;
  uint uStack_c;
  
  FUN_10002820(L"neverlose::fix_signatures");
  FUN_100023c0(local_24,in_stack_ffffffa8,in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,
               in_stack_ffffffb8,in_stack_ffffffbc);
  FUN_10007ef0("    [fix_sig] scanning %zu signatures...\n",0xf7);
  pFVar2 = (FILE *)__acrt_iob_func(1);
  fflush(pFVar2);
  uVar7 = 0;
  do {
    pHVar3 = GetModuleHandleW((LPCWSTR)(&PTR_u_client_dll_10017d64)[uVar7 * 4]);
    uVar8 = uVar7;
    if (pHVar3 == (HMODULE)0x0) goto LAB_100081f3;
    uVar10 = 0xc;
    puVar9 = &uStack_30;
    uStack_28 = 0;
    uStack_30 = 0;
    pvVar4 = GetCurrentProcess();
    K32GetModuleInformation(pvVar4,pHVar3,puVar9,uVar10);
    uVar8 = (&DAT_10017d6c)[uVar7 * 4];
    iVar5 = FUN_10008300((&PTR_DAT_10017d68)[uVar7 * 4],uVar8 & 0xffffff);
    if (iVar5 == 0) {
      FUN_10007ef0("    [fix_sig] [%zu] FATAL: pattern not found for 0x%08lX in %ls\n",uVar7,
                   (&DAT_10017d60)[uVar7 * 4],(&PTR_u_client_dll_10017d64)[uVar7 * 4]);
      pFVar2 = (FILE *)__acrt_iob_func(1);
      fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
      FUN_10002470("Signature not found for 0x%08lX in %ls",(&DAT_10017d60)[uVar7 * 4],
                   (&PTR_u_client_dll_10017d64)[uVar7 * 4]);
    }
    *(uint *)(&DAT_10017d60)[uVar7 * 4] = (uVar8 >> 0x18) + iVar5;
    FUN_10002c00();
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
              (pbStack_34,(void *)(&DAT_10017d60)[uVar7 * 4]);
    FUN_10002c00();
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
              (pbStack_34,*(void **)(&DAT_10017d60)[uVar7 * 4]);
    FUN_100025b0();
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0xf7);
  FUN_10007ef0("    [fix_sig] scanning %zu derefed signatures...\n",0x49);
  pFVar2 = (FILE *)__acrt_iob_func(1);
  fflush(pFVar2);
  uVar7 = 0;
  do {
    uVar8 = uVar7;
    pHVar3 = GetModuleHandleW((LPCWSTR)(&PTR_u_client_dll_10018cd4)[uVar8 * 4]);
    if (pHVar3 == (HMODULE)0x0) {
      FUN_10007ef0("    [fix_sig] [deref %zu] FATAL: 0x%08lX - %ls not loaded!\n",uVar8,
                   (&DAT_10018cd0)[uVar8 * 4],(&PTR_u_client_dll_10018cd4)[uVar8 * 4]);
      pFVar2 = (FILE *)__acrt_iob_func(1);
      fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
      FUN_10002470("%ls is not loaded! (deref sig 0x%08lX)",(&PTR_u_client_dll_10018cd4)[uVar8 * 4],
                   (&DAT_10018cd0)[uVar8 * 4]);
    }
    uVar10 = 0xc;
    puVar9 = &uStack_30;
    uStack_28 = 0;
    uStack_30 = 0;
    pvVar4 = GetCurrentProcess();
    K32GetModuleInformation(pvVar4,pHVar3,puVar9,uVar10);
    uVar7 = (uint)(&DAT_10018cdc)[uVar8 * 4] >> 0x18;
    iVar5 = FUN_10008300((&PTR_DAT_10018cd8)[uVar8 * 4],(&DAT_10018cdc)[uVar8 * 4] & 0xffffff);
    if (iVar5 == 0) {
      FUN_10007ef0("    [fix_sig] [deref %zu] FATAL: pattern not found for 0x%08lX in %ls\n",uVar8,
                   (&DAT_10018cd0)[uVar8 * 4],(&PTR_u_client_dll_10018cd4)[uVar8 * 4]);
      pFVar2 = (FILE *)__acrt_iob_func(1);
      fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
      FUN_10002470("Deref signature not found for 0x%08lX in %ls",(&DAT_10018cd0)[uVar8 * 4],
                   (&PTR_u_client_dll_10018cd4)[uVar8 * 4]);
    }
    *(undefined4 *)(&DAT_10018cd0)[uVar8 * 4] = *(undefined4 *)(iVar5 + uVar7);
    FUN_10002c00();
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
              (pbStack_34,(void *)(&DAT_10018cd0)[uVar8 * 4]);
    FUN_10002c00();
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
              (pbStack_34,*(void **)(&DAT_10018cd0)[uVar8 * 4]);
    FUN_100025b0();
    uVar7 = uVar8 + 1;
  } while (uVar7 < 0x49);
  FUN_10007ef0("    [fix_sig] done\n");
  pFVar2 = (FILE *)__acrt_iob_func(1);
  fflush(pFVar2);
  FUN_10001740();
  FUN_10002940(uStack_10);
  FUN_10001740();
  if (7 < uStack_c) {
    uVar6 = uStack_c * 2 + 2;
    iVar5 = iStack_20;
    if (0xfff < uVar6) {
      iVar5 = *(int *)(iStack_20 + -4);
      uVar6 = uStack_c * 2 + 0x25;
      if (0x1f < (iStack_20 - iVar5) - 4U) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)();
LAB_100081f3:
        FUN_10007ef0("    [fix_sig] [%zu] FATAL: 0x%08lX - %ls not loaded!\n",uVar7,
                     (&DAT_10017d60)[uVar8 * 4],(&PTR_u_client_dll_10017d64)[uVar8 * 4]);
        pFVar2 = (FILE *)__acrt_iob_func(1);
        fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
        FUN_10002470("%ls is not loaded! (sig 0x%08lX)",(&PTR_u_client_dll_10017d64)[uVar8 * 4],
                     (&DAT_10017d60)[uVar8 * 4]);
      }
    }
    FUN_1000ec00(iVar5,uVar6);
  }
  return;
}



================ FUNCTION FUN_10008300 @ 10008300 size=193 ================

uint FUN_10008300(int param_1,int param_2)

{
  uint uVar1;
  uint in_ECX;
  uint uVar2;
  int in_EDX;
  int iVar3;
  byte local_10c [256];
  int local_c;
  int local_8;
  
  local_c = param_2;
  uVar2 = param_2 - 1;
  for (uVar1 = uVar2; (uVar1 != 0 && (*(char *)(uVar1 + param_1) != -0x34)); uVar1 = uVar1 - 1) {
  }
  iVar3 = uVar2 - uVar1;
  if (uVar2 == uVar1) {
    iVar3 = 1;
  }
  local_8 = in_EDX;
  memset(local_10c,iVar3,0x100);
  for (uVar1 = uVar2 - iVar3; uVar1 < uVar2; uVar1 = uVar1 + 1) {
    local_10c[*(byte *)(uVar1 + param_1)] = (char)uVar2 - (char)uVar1;
  }
  iVar3 = in_ECX - uVar2;
  do {
    uVar1 = uVar2;
    if ((uint)(iVar3 + local_8) < in_ECX) {
      return 0;
    }
    for (; (*(char *)(uVar1 + param_1) == -0x34 ||
           (*(char *)(uVar1 + in_ECX) == *(char *)(uVar1 + param_1))); uVar1 = uVar1 - 1) {
      if (uVar1 == 0) {
        return in_ECX;
      }
    }
    in_ECX = in_ECX + local_10c[*(byte *)((in_ECX - 1) + local_c)];
  } while( true );
}



================ FUNCTION FUN_100083f0 @ 100083f0 size=35 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100083f0(int param_1,int *param_2)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  HMODULE pHVar4;
  HANDLE pvVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  piVar2 = param_2;
  uVar7 = 0;
  switch(param_1) {
  case 1:
    if (DAT_10026624 == '\0') {
      FUN_1000d690();
      pvVar5 = GetCurrentThread();
      FUN_1000db70(pvVar5);
      DAT_10026624 = '\x01';
    }
    piVar2 = param_2;
    param_1 = *param_2;
    puVar6 = (undefined1 *)param_2[2];
    if ((puVar6 == (undefined1 *)0x415a9820) && (param_2[3] == 0)) {
      return 1;
    }
    if ((puVar6 == (undefined1 *)0x415dce40) && (param_2[3] == 0)) {
      DAT_1002626c = puVar6;
      param_2[2] = (int)&LAB_100083d0;
      param_2[3] = 0;
    }
    else {
      pHVar4 = GetModuleHandleW(L"engine.dll");
      if (((HMODULE)*piVar2 == pHVar4 + 0x3c11c) && (piVar2[1] == (int)(pHVar4 + 0x3c11c) >> 0x1f))
      {
        return 1;
      }
    }
    iVar3 = FUN_1000cf50(&param_1,piVar2[2],piVar2[4],0,0);
    if (iVar3 != 0) {
      return 0;
    }
    if (((undefined1 *)piVar2[2] == &LAB_100083d0) && (piVar2[3] == 0)) {
      _DAT_10026ad0 = *(undefined4 *)piVar2[4];
      return 1;
    }
    break;
  case 2:
    if (DAT_10026624 == '\0') {
      return 0;
    }
    FUN_1000d6f0();
    DAT_10026624 = 0;
    return 1;
  case 3:
    FUN_1000d690();
    pvVar5 = GetCurrentThread();
    FUN_1000db70(pvVar5);
    pcVar1 = _DAT_42500c48;
    for (pcVar8 = _DAT_42500c44; pcVar8 != pcVar1; pcVar8 = pcVar8 + 0x10) {
      if (*pcVar8 != '\0') {
        if (*(int *)(pcVar8 + 8) != 0) {
          puVar6 = *(undefined1 **)(pcVar8 + 0xc);
          if (puVar6 == DAT_1002626c) {
            puVar6 = &LAB_100083d0;
LAB_10008578:
            _DAT_10026ad0 = *(int *)(pcVar8 + 8);
          }
          else if (puVar6 == &LAB_100083d0) goto LAB_10008578;
          FUN_1000d3a0(pcVar8 + 8,puVar6);
          *pcVar8 = '\0';
        }
      }
    }
    FUN_1000d6f0();
    break;
  default:
    goto LAB_10008599;
  case 6:
    iVar3 = FUN_10008300(param_2[2],param_2[4]);
    piVar2[5] = iVar3;
    piVar2[6] = iVar3 >> 0x1f;
    return 1;
  }
  uVar7 = 1;
LAB_10008599:
  return uVar7;
}



================ FUNCTION FUN_100088e0 @ 100088e0 size=56 ================

int FUN_100088e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)FUN_10002250(param_1,param_2,param_3,0,&param_4);
  iVar2 = __stdio_common_vsprintf(*puVar1 | 2,puVar1[1]);
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  return iVar2;
}



================ FUNCTION FUN_10008920 @ 10008920 size=5 ================

undefined4 FUN_10008920(void)

{
  return 0;
}



================ FUNCTION FUN_10008930 @ 10008930 size=169 ================

int * FUN_10008930(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  undefined4 *in_EDX;
  uint uVar4;
  uint uVar5;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar1 = *param_1;
  uVar9 = __allmul(param_1[1],0,*in_EDX,0);
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar10 = __allmul(uVar1,0,in_EDX[1],0);
  uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
  __allmul(uVar1,0,*in_EDX,0);
  uVar6 = extraout_EDX + (uint)uVar10;
  uVar6 = (uint)CARRY4(extraout_EDX,(uint)uVar10) + (uint)CARRY4(uVar6,(uint)uVar9) +
          (uint)(0x7fffffff < uVar6 + (uint)uVar9);
  uVar9 = __allmul(param_1[1],0,in_EDX[1],0);
  uVar7 = uVar6 + (uint)uVar9;
  uVar8 = uVar7 + uVar5;
  iVar2 = in_EDX[2];
  iVar3 = param_1[2];
  *in_ECX = uVar8 + uVar4;
  in_ECX[1] = (int)((ulonglong)uVar9 >> 0x20) + (uint)CARRY4(uVar6,(uint)uVar9) +
              (uint)CARRY4(uVar7,uVar5) + (uint)CARRY4(uVar8,uVar4);
  in_ECX[2] = iVar3 + 0x40 + iVar2;
  return in_ECX;
}



================ FUNCTION FUN_100089e0 @ 100089e0 size=172 ================

void FUN_100089e0(uint param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int in_EDX;
  uint uVar5;
  
  if ((param_6 <= param_2) && ((param_6 < param_2 || (param_5 < param_1)))) {
    while( true ) {
      uVar2 = (param_4 - param_6) - (uint)(param_3 < param_5);
      if ((uVar2 < param_8) || ((uVar2 <= param_8 && (param_3 - param_5 < param_7)))) break;
      uVar5 = param_5 + param_7;
      uVar2 = param_6 + param_8 + (uint)CARRY4(param_5,param_7);
      if ((param_2 <= uVar2) && ((param_2 < uVar2 || (param_1 <= uVar5)))) {
        uVar4 = ((param_6 - param_2) - (uint)(param_5 < param_1)) + param_8 +
                (uint)CARRY4(param_5 - param_1,param_7);
        uVar3 = (param_2 - param_6) - (uint)(param_1 < param_5);
        if (uVar3 < uVar4) {
          return;
        }
        if ((uVar3 <= uVar4) && (param_1 - param_5 <= (param_5 - param_1) + param_7)) {
          return;
        }
      }
      pcVar1 = (char *)(in_ECX + -1 + in_EDX);
      *pcVar1 = *pcVar1 + -1;
      param_5 = uVar5;
      param_6 = uVar2;
      if (param_2 <= uVar2) {
        if (param_2 < uVar2) {
          return;
        }
        if (param_1 <= uVar5) {
          return;
        }
      }
    }
  }
  return;
}



================ FUNCTION FUN_10008a90 @ 10008a90 size=860 ================

/* WARNING: Removing unreachable block (ram,0x10008c33) */

void FUN_10008a90(int *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,int param_7,undefined4 param_8,undefined4 param_9,uint param_10,
                 uint param_11,int param_12)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int *in_EDX;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iStack00000034;
  uint local_40;
  uint local_28;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  uVar8 = param_10 - param_2;
  uVar2 = (param_11 - param_3) - (uint)(param_10 < param_2);
  local_10 = param_10 - param_6;
  local_c = (param_11 - param_7) - (uint)(param_10 < param_6);
  uVar3 = -param_12;
  local_28 = 1 << (uVar3 & 0x1f);
  local_1c = 0;
  if (0x1f < uVar3) {
    local_1c = local_28;
  }
  local_28 = local_28 ^ local_1c;
  if (0x3f < uVar3) {
    local_1c = local_28;
  }
  uVar3 = -param_12;
  local_18 = (local_1c - 1) + (uint)(local_28 != 0);
  uVar5 = local_28 - 1 & param_10;
  uVar6 = local_18 & param_11;
  uVar7 = (uint)(CONCAT44(param_11,param_10) >> (ulonglong)uVar3);
  if (uVar7 < 1000000000) {
    if (uVar7 < 100000000) {
      if (uVar7 < 10000000) {
        if (uVar7 < 1000000) {
          if (uVar7 < 100000) {
            if (uVar7 < 10000) {
              if (uVar7 < 1000) {
                if (uVar7 < 100) {
                  if (uVar7 < 10) {
                    local_14 = 1;
                    iVar9 = 1;
                  }
                  else {
                    local_14 = 10;
                    iVar9 = 2;
                  }
                }
                else {
                  local_14 = 100;
                  iVar9 = 3;
                }
              }
              else {
                local_14 = 1000;
                iVar9 = 4;
              }
            }
            else {
              local_14 = 10000;
              iVar9 = 5;
            }
          }
          else {
            local_14 = 100000;
            iVar9 = 6;
          }
        }
        else {
          local_14 = 1000000;
          iVar9 = 7;
        }
      }
      else {
        local_14 = 10000000;
        iVar9 = 8;
      }
    }
    else {
      local_14 = 100000000;
      iVar9 = 9;
    }
  }
  else {
    local_14 = 1000000000;
    iVar9 = 10;
  }
  do {
    uVar4 = uVar7 / local_14;
    uVar7 = uVar7 % local_14;
    iVar9 = iVar9 + -1;
    iStack00000034 = *in_EDX;
    *(char *)(in_ECX + iStack00000034) = (char)uVar4 + '0';
    iStack00000034 = iStack00000034 + 1;
    *in_EDX = iStack00000034;
    uVar11 = ((ulonglong)uVar7 << (ulonglong)uVar3) + CONCAT44(uVar6,uVar5);
    if (uVar11 <= CONCAT44(uVar2,uVar8)) {
      uVar12 = (ulonglong)local_14 << (ulonglong)uVar3;
      *param_1 = *param_1 + iVar9;
      param_5 = (uint)(uVar12 >> 0x20);
      local_1c = param_5;
      param_4 = (uint)uVar12;
      local_28 = param_4;
      _param_4 = uVar12;
      goto LAB_10008dc9;
    }
    local_14 = local_14 / 10;
  } while (0 < iVar9);
  _param_4 = uVar11;
  cVar1 = __aullshr();
  local_18 = ((uVar6 + (uVar6 << 2 | uVar5 >> 0x1e) + (uint)CARRY4(uVar5,uVar5 * 4)) * 2 |
             uVar5 * 5 >> 0x1f) & local_18;
  uVar3 = uVar5 * 10 & local_28 - 1;
  *(char *)(iStack00000034 + in_ECX) = cVar1 + '0';
  local_14 = 1;
  *in_EDX = iStack00000034 + 1;
  uVar2 = (uVar2 + (uVar2 * 4 | uVar8 >> 0x1e) + (uint)CARRY4(uVar8,uVar8 * 4)) * 2 |
          uVar8 * 5 >> 0x1f;
  uVar8 = uVar8 * 10;
  local_c = (local_c + (local_c * 4 | local_10 >> 0x1e) + (uint)CARRY4(local_10,local_10 * 4)) * 2 |
            local_10 * 5 >> 0x1f;
  local_10 = local_10 * 10;
  if ((uVar2 <= local_18) && ((uVar2 < local_18 || (uVar8 < uVar3)))) {
    iStack00000034 = iStack00000034 + 1;
    do {
      do {
        local_40 = local_28 - 1;
        uVar5 = uVar3 >> 0x1e;
        bVar10 = CARRY4(uVar3,uVar3 * 4);
        uVar6 = uVar3 * 5;
        cVar1 = __aullshr();
        uVar3 = uVar3 * 10 & local_40;
        local_14 = local_14 + 1;
        *(char *)(iStack00000034 + in_ECX) = cVar1 + '0';
        iStack00000034 = iStack00000034 + 1;
        local_18 = ((local_18 + (local_18 << 2 | uVar5) + (uint)bVar10) * 2 | uVar6 >> 0x1f) &
                   local_1c - (local_28 == 0);
        uVar2 = (uVar2 + (uVar2 << 2 | uVar8 >> 0x1e) + (uint)CARRY4(uVar8,uVar8 * 4)) * 2 |
                uVar8 * 5 >> 0x1f;
        uVar8 = uVar8 * 10;
        local_c = (local_c + (local_c << 2 | local_10 >> 0x1e) + (uint)CARRY4(local_10,local_10 * 4)
                  ) * 2 | local_10 * 5 >> 0x1f;
        local_10 = local_10 * 10;
      } while (uVar2 < local_18);
    } while ((uVar2 <= local_18) && (uVar8 < uVar3));
    *in_EDX = iStack00000034;
  }
  uVar11 = CONCAT44(local_18,uVar3);
  *param_1 = *param_1 - local_14;
LAB_10008dc9:
  FUN_100089e0(local_10,local_c,uVar8,uVar2,uVar11,local_28,local_1c);
  return;
}



================ FUNCTION FUN_10008df0 @ 10008df0 size=376 ================

undefined1 * FUN_10008df0(size_t param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  undefined2 *in_ECX;
  size_t in_EDX;
  uint uVar5;
  undefined1 *puVar6;
  
  iVar3 = in_EDX + param_1;
  if (((int)in_EDX <= iVar3) && (iVar3 < 0x10)) {
    memset((void *)(in_EDX + (int)in_ECX),0x30,param_1);
    *(undefined2 *)(iVar3 + (int)in_ECX) = 0x302e;
    return (undefined1 *)((int)in_ECX + iVar3 + 2);
  }
  if (iVar3 < 1) {
    if (-4 < iVar3) {
      memmove((void *)((int)in_ECX + (2 - iVar3)),in_ECX,in_EDX);
      *in_ECX = 0x2e30;
      memset(in_ECX + 1,0x30,-iVar3);
      return (undefined1 *)((int)in_ECX + (in_EDX - iVar3) + 2);
    }
  }
  else if (iVar3 < 0x10) {
    puVar6 = (undefined1 *)(iVar3 + (int)in_ECX);
    memmove(puVar6 + 1,puVar6,in_EDX - iVar3);
    *puVar6 = 0x2e;
    return (undefined1 *)(in_EDX + 1 + (int)in_ECX);
  }
  puVar6 = (undefined1 *)((int)in_ECX + 1);
  if (in_EDX != 1) {
    memmove(in_ECX + 1,puVar6,in_EDX - 1);
    *(undefined1 *)((int)in_ECX + 1) = 0x2e;
    puVar6 = (undefined1 *)(in_EDX + 1 + (int)in_ECX);
  }
  uVar1 = iVar3 - 1;
  *puVar6 = 0x65;
  pcVar2 = puVar6 + 3;
  uVar5 = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
  puVar6[1] = ((int)uVar1 < 0) * '\x02' + '+';
  if (uVar5 < 10) {
    puVar6[2] = 0x30;
    *pcVar2 = (char)uVar5 + '0';
    return puVar6 + 4;
  }
  if (uVar5 < 100) {
    cVar4 = (char)(uVar5 / 10);
    puVar6[2] = cVar4 + '0';
    *pcVar2 = (char)uVar5 + cVar4 * -10 + '0';
    return puVar6 + 4;
  }
  puVar6[2] = (char)(uVar5 / 100) + '0';
  cVar4 = (char)((uVar5 % 100) / 10);
  puVar6[4] = (char)(uVar5 % 100) + cVar4 * -10 + '0';
  *pcVar2 = cVar4 + '0';
  return puVar6 + 5;
}



================ FUNCTION FUN_10008f70 @ 10008f70 size=233 ================

void FUN_10008f70(undefined4 param_1,undefined1 param_2)

{
  DWORD DVar1;
  HANDLE hFile;
  undefined4 *puVar2;
  undefined1 local_90c [2048];
  CHAR local_10c [260];
  DWORD local_8;
  
  memset(local_10c,0,0x104);
  DVar1 = GetTempPathA(0x104,local_10c);
  if (DVar1 != 0) {
    strcat_s(local_10c,0x104,"nl_requestor_debug.log");
    hFile = CreateFileA(local_10c,4,1,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      memset(local_90c,0,0x800);
      puVar2 = (undefined4 *)FUN_10002250(local_90c,0x800,param_1,0,&param_2);
      DVar1 = __stdio_common_vsprintf_s(*puVar2,puVar2[1]);
      if ((int)DVar1 < 0) {
        DVar1 = 0xffffffff;
      }
      if (0 < (int)DVar1) {
        local_8 = 0;
        WriteFile(hFile,local_90c,DVar1,&local_8,(LPOVERLAPPED)0x0);
      }
      CloseHandle(hFile);
    }
  }
  return;
}



================ FUNCTION FUN_10009060 @ 10009060 size=185 ================

void FUN_10009060(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_20 [5];
  uint local_c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar2 = (undefined4 *)FUN_1000ec70(0x2b0);
  *param_1 = puVar2;
  param_1[4] = 0x2ac;
  param_1[5] = 0x2af;
  puVar3 = &DAT_10021ae8;
  puVar6 = puVar2;
  for (iVar4 = 0xab; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined1 *)(puVar2 + 0xab) = 0;
  puVar3 = (undefined4 *)FUN_10009400(local_20);
  if (0xf < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_10007ef0("Spoofed serial %s\n",puVar3);
  if (0xf < local_c) {
    uVar5 = local_c + 1;
    iVar4 = local_20[0];
    if (0xfff < uVar5) {
      iVar4 = *(int *)(local_20[0] + -4);
      uVar5 = local_c + 0x24;
      if (0x1f < (local_20[0] - iVar4) - 4U) {
        pcVar1 = (code *)swi(0x29);
        (*pcVar1)();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    FUN_1000ec00(iVar4,uVar5);
  }
  return;
}



================ FUNCTION FUN_10009120 @ 10009120 size=728 ================

/* WARNING: Type propagation algorithm not settling */

void FUN_10009120(undefined4 *param_1,LPCSTR param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  LPWSTR lpWideCharStr;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 unaff_retaddr;
  
  uVar4 = param_5;
  uVar3 = param_4;
  FUN_10007ef0("[0x%p] 0x%p MakeRequest(%.*s, 0x%X, 0x%X) spoofed\n",ClientId.UniqueThread);
  FUN_10008f70("[0x%p] 0x%p raw MakeRequest(%.*s, 0x%X, 0x%X)\n",ClientId.UniqueThread,unaff_retaddr
               ,param_3,param_2,uVar3,uVar4);
  puVar10 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  param_5 = (undefined4 *)MultiByteToWideChar(0xfde9,0,param_2,param_3,(LPWSTR)0x0,0);
  param_4 = (int)param_5 * 2;
  lpWideCharStr = malloc(param_4 + 2);
  if (lpWideCharStr != (LPWSTR)0x0) {
    MultiByteToWideChar(0xfde9,0,param_2,param_3,lpWideCharStr,(int)param_5);
    uVar3 = DAT_10026ad4;
    *(undefined2 *)(param_4 + (int)lpWideCharStr) = 0;
    iVar5 = WinHttpOpenRequest(uVar3,&DAT_10021e10,lpWideCharStr,0,0,0,0);
    param_4 = iVar5;
    free(lpWideCharStr);
    if (((iVar5 != 0) && (iVar6 = WinHttpSendRequest(iVar5,0,0,0,0,0,0), iVar6 != 0)) &&
       (iVar6 = WinHttpReceiveResponse(iVar5,0), iVar6 != 0)) {
      param_1 = (undefined4 *)0x0;
      do {
        param_5 = (undefined4 *)0x0;
        iVar6 = WinHttpQueryDataAvailable(iVar5,&param_5);
        if ((iVar6 == 0) || (param_5 == (undefined4 *)0x0)) break;
        puVar2 = (undefined1 *)puVar10[4];
        puVar1 = puVar2 + (int)param_5;
        if (puVar2 < puVar1) {
          uVar9 = (int)puVar1 - (int)puVar2;
          if ((uint)(puVar10[5] - (int)puVar2) < uVar9) {
            FUN_1000a610(uVar9,param_5,uVar9,0);
          }
          else {
            puVar10[4] = puVar1;
            puVar7 = puVar10;
            if (0xf < (uint)puVar10[5]) {
              puVar7 = (undefined4 *)*puVar10;
            }
            memset((undefined1 *)((int)puVar7 + (int)puVar2),0,uVar9);
            ((undefined1 *)((int)puVar7 + (int)puVar2))[uVar9] = 0;
          }
          iVar5 = param_4;
        }
        else {
          puVar10[4] = puVar1;
          puVar7 = puVar10;
          if (0xf < (uint)puVar10[5]) {
            puVar7 = (undefined4 *)*puVar10;
          }
          *(undefined1 *)((int)puVar7 + (int)puVar1) = 0;
        }
        puVar7 = puVar10;
        if (0xf < (uint)puVar10[5]) {
          puVar7 = (undefined4 *)*puVar10;
        }
        iVar6 = WinHttpReadData(iVar5,(undefined1 *)((int)puVar7 + (int)puVar2),param_5,&param_1);
        if (iVar6 == 0) {
          puVar1 = (undefined1 *)puVar10[4];
          if (puVar1 < puVar2) {
            uVar9 = (int)puVar2 - (int)puVar1;
            if ((uint)(puVar10[5] - (int)puVar1) < uVar9) {
              FUN_1000a610(uVar9,param_5,uVar9,0);
            }
            else {
              puVar10[4] = puVar2;
              puVar7 = puVar10;
              if (0xf < (uint)puVar10[5]) {
                puVar7 = (undefined4 *)*puVar10;
              }
              memset((undefined1 *)((int)puVar7 + (int)puVar1),0,uVar9);
              ((undefined1 *)((int)puVar7 + (int)puVar1))[uVar9] = 0;
            }
          }
          else {
            puVar10[4] = puVar2;
            puVar7 = puVar10;
            if (0xf < (uint)puVar10[5]) {
              puVar7 = (undefined4 *)*puVar10;
            }
            *(undefined1 *)((int)puVar7 + (int)puVar2) = 0;
          }
          break;
        }
        if (param_1 < param_5) {
          puVar1 = (undefined1 *)puVar10[4];
          puVar2 = puVar2 + (int)param_1;
          if (puVar1 < puVar2) {
            uVar9 = (int)puVar2 - (int)puVar1;
            if ((uint)(puVar10[5] - (int)puVar1) < uVar9) {
              FUN_1000a610(uVar9,param_5,uVar9,0);
            }
            else {
              puVar10[4] = puVar2;
              puVar7 = puVar10;
              if (0xf < (uint)puVar10[5]) {
                puVar7 = (undefined4 *)*puVar10;
              }
              memset((undefined1 *)((int)puVar7 + (int)puVar1),0,uVar9);
              ((undefined1 *)((int)puVar7 + (int)puVar1))[uVar9] = 0;
            }
            iVar5 = param_4;
          }
          else {
            puVar10[4] = puVar2;
            puVar7 = puVar10;
            if (0xf < (uint)puVar10[5]) {
              puVar7 = (undefined4 *)*puVar10;
            }
            *(undefined1 *)((int)puVar7 + (int)puVar2) = 0;
          }
        }
      } while (param_5 != (undefined4 *)0x0);
    }
    WinHttpCloseHandle(param_4);
  }
  uVar9 = puVar10[4];
  uVar8 = 0x60;
  if (uVar9 < 0x60) {
    uVar8 = uVar9;
  }
  if (0xf < (uint)puVar10[5]) {
    puVar10 = (undefined4 *)*puVar10;
  }
  FUN_10008f70("[0x%p] raw MakeRequest returned %zu bytes: %.*s\n",ClientId.UniqueThread,uVar9,uVar8
               ,puVar10);
  return;
}



================ FUNCTION FUN_10009400 @ 10009400 size=475 ================

undefined4 * FUN_10009400(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 local_274 [64];
  lconv *local_234;
  char local_230;
  char local_22f;
  undefined1 local_22e [512];
  undefined1 local_2e;
  void *local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  piVar4 = (int *)FUN_1000ec70(0x14);
  piVar1 = piVar4 + 1;
  *piVar1 = 1;
  piVar4[2] = 1;
  *piVar4 = (int)std::
                 _Ref_count_obj2<nlohmann::json_abi_v3_11_3::detail::output_string_adapter<char,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_>_>
                 ::vftable;
  piVar4[3] = (int)nlohmann::json_abi_v3_11_3::detail::
                   output_string_adapter<char,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_>
                   ::vftable;
  piVar4[4] = (int)param_1;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  memset(local_274,0,0x40);
  local_234 = localeconv();
  if (local_234->thousands_sep == (char *)0x0) {
    local_230 = '\0';
  }
  else {
    local_230 = *local_234->thousands_sep;
  }
  if (local_234->decimal_point == (char *)0x0) {
    local_22f = '\0';
  }
  else {
    local_22f = *local_234->decimal_point;
  }
  memset(local_22e,0,0x200);
  local_2e = 0x20;
  local_1c = 0;
  local_2c = (void *)0x0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  local_18 = 0;
  pvVar5 = (void *)FUN_1000ec70(0x210);
  local_1c = 0x200;
  local_18 = 0x20f;
  local_2c = pvVar5;
  memset(pvVar5,0x20,0x200);
  *(undefined1 *)((int)pvVar5 + 0x200) = 0;
  local_14 = 0;
  LOCK();
  iVar3 = piVar4[1] + -1;
  piVar4[1] = iVar3;
  UNLOCK();
  if (iVar3 == 0) {
    (**(code **)*piVar4)();
    LOCK();
    iVar3 = piVar4[2] + -1;
    piVar4[2] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  FUN_10009720(local_8,0,0,0,0);
  if (0xf < local_18) {
    uVar7 = local_18 + 1;
    pvVar5 = local_2c;
    if (0xfff < uVar7) {
      pvVar5 = *(void **)((int)local_2c + -4);
      uVar7 = local_18 + 0x24;
      if (0x1f < (uint)((int)local_2c + (-4 - (int)pvVar5))) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)();
        pcVar2 = (code *)swi(3);
        puVar6 = (undefined4 *)(*pcVar2)();
        return puVar6;
      }
    }
    FUN_1000ec00(pvVar5,uVar7);
  }
  local_1c = 0;
  local_18 = 0xf;
  local_2c = (void *)((uint)local_2c & 0xffffff00);
  if (piVar4 != (int *)0x0) {
    LOCK();
    iVar3 = piVar4[1] + -1;
    piVar4[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)*piVar4)();
      LOCK();
      piVar1 = piVar4 + 2;
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*piVar4 + 4))();
      }
    }
  }
  return param_1;
}



================ FUNCTION FUN_100095e0 @ 100095e0 size=308 ================

void FUN_100095e0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  size_t _Size;
  void *pvVar1;
  void *_Src;
  code *pcVar2;
  uint _Size_00;
  int iVar3;
  uint uVar4;
  undefined4 *in_ECX;
  uint uVar5;
  void *pvVar6;
  void *_Dst;
  
  _Size = in_ECX[4];
  if (_Size == 0x7fffffff) {
    FUN_10002320();
LAB_1000970f:
                    /* WARNING: Subroutine does not return */
    FUN_10002280();
  }
  pvVar1 = (void *)in_ECX[5];
  uVar5 = _Size + 1 | 0xf;
  if ((uVar5 < 0x80000000) && (pvVar1 <= (void *)(0x7fffffff - ((uint)pvVar1 >> 1)))) {
    uVar4 = ((uint)pvVar1 >> 1) + (int)pvVar1;
    if (uVar5 < uVar4) {
      uVar5 = uVar4;
    }
    uVar4 = uVar5 + 1;
    if (uVar4 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      if (0xfff < uVar4) {
        _Size_00 = uVar5 + 0x24;
        if (_Size_00 <= uVar4) goto LAB_1000970f;
        goto LAB_1000961d;
      }
      _Dst = (void *)FUN_1000ec70(uVar4);
    }
LAB_1000967f:
    in_ECX[4] = _Size + 1;
    in_ECX[5] = uVar5;
    _Size_00 = _Size;
    if (pvVar1 < (void *)0x10) goto LAB_100096e5;
    _Src = (void *)*in_ECX;
    memcpy(_Dst,_Src,_Size);
    *(undefined1 *)((int)_Dst + _Size) = param_3;
    *(undefined1 *)((int)_Dst + _Size + 1) = 0;
    uVar5 = (int)pvVar1 + 1;
    pvVar6 = _Src;
    if (uVar5 < 0x1000) {
LAB_100096c7:
      FUN_1000ec00(pvVar6,uVar5);
      *in_ECX = _Dst;
      return;
    }
    pvVar6 = *(void **)((int)_Src + -4);
    uVar5 = (int)pvVar1 + 0x24;
    if ((uint)((int)_Src + (-4 - (int)pvVar6)) < 0x20) goto LAB_100096c7;
  }
  else {
    uVar5 = 0x7fffffff;
    _Size_00 = 0x80000023;
LAB_1000961d:
    iVar3 = FUN_1000ec70();
    _Dst = pvVar1;
    if (iVar3 != 0) {
      _Dst = (void *)(iVar3 + 0x23U & 0xffffffe0);
      *(int *)((int)_Dst - 4) = iVar3;
      goto LAB_1000967f;
    }
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
LAB_100096e5:
  memcpy(_Dst,in_ECX,_Size_00);
  *(undefined1 *)((int)_Dst + _Size) = param_3;
  *(undefined1 *)((int)_Dst + _Size + 1) = 0;
  *in_ECX = _Dst;
  return;
}



================ FUNCTION FUN_10009720 @ 10009720 size=2779 ================

void FUN_10009720(undefined1 *param_1,char param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  longlong lVar2;
  int *piVar3;
  short sVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint uVar9;
  uint uVar10;
  undefined4 extraout_ECX_04;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  bool bVar14;
  double dVar15;
  undefined8 local_40;
  undefined4 uStack_3c;
  undefined1 *local_20;
  uint local_14;
  
  switch(*param_1) {
  case 1:
    break;
  case 2:
    puVar5 = *(undefined4 **)*in_ECX;
    if (**(int **)(param_1 + 8) == (*(int **)(param_1 + 8))[1]) {
      (*(code *)puVar5[1])(&DAT_10021f54,2);
      return;
    }
    if (param_2 == '\0') {
      (*(code *)*puVar5)();
      iVar8 = (*(int **)(param_1 + 8))[1];
      iVar13 = **(int **)(param_1 + 8);
      if (iVar13 != iVar8 + -0x10) {
        do {
          FUN_10009720(iVar13,0,0,param_4,param_5);
          (*(code *)**(undefined4 **)*in_ECX)(0x2c);
          iVar13 = iVar13 + 0x10;
          iVar8 = *(int *)(*(int *)(param_1 + 8) + 4);
        } while (iVar13 != iVar8 + -0x10);
      }
      FUN_10009720(iVar8 + -0x10,0,0,param_4,param_5);
      (*(code *)**(undefined4 **)*in_ECX)(0x5d);
      return;
    }
    (*(code *)puVar5[1])(&DAT_10021f58,2);
    if ((uint)in_ECX[0x98] < (uint)(param_4 + param_5)) {
      puVar5 = in_ECX + 0x94;
      uVar10 = in_ECX[0x98] * 2;
      uVar9 = in_ECX[0x98];
      if (uVar9 < uVar10) {
        uVar10 = uVar10 - uVar9;
        if (in_ECX[0x99] - uVar9 < uVar10) {
          FUN_1000a610(uVar10,uStack_3c,uVar10,0x20);
        }
        else {
          in_ECX[0x98] = in_ECX[0x98] * 2;
          if (0xf < (uint)in_ECX[0x99]) {
            puVar5 = (undefined4 *)*puVar5;
          }
          memset((void *)(uVar9 + (int)puVar5),0x20,uVar10);
          *(undefined1 *)((int)(uVar9 + (int)puVar5) + uVar10) = 0;
        }
      }
      else {
        in_ECX[0x98] = uVar10;
        if (0xf < (uint)in_ECX[0x99]) {
          puVar5 = (undefined4 *)*puVar5;
        }
        *(undefined1 *)((int)puVar5 + uVar10) = 0;
      }
    }
    iVar8 = **(int **)(param_1 + 8);
    if (iVar8 != (*(int **)(param_1 + 8))[1] + -0x10) {
      do {
        puVar5 = in_ECX + 0x94;
        if (0xf < (uint)in_ECX[0x99]) {
          puVar5 = (undefined4 *)*puVar5;
        }
        (**(code **)(*(int *)*in_ECX + 4))(puVar5,param_4 + param_5);
        FUN_10009720(iVar8,1,0,param_4,param_5 + param_4);
        (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021f4c,2);
        iVar8 = iVar8 + 0x10;
      } while (iVar8 != *(int *)(*(int *)(param_1 + 8) + 4) + -0x10);
    }
    puVar5 = in_ECX + 0x94;
    if (0xf < (uint)in_ECX[0x99]) {
      puVar5 = (undefined4 *)*puVar5;
    }
    (**(code **)(*(int *)*in_ECX + 4))(puVar5,param_4 + param_5);
    FUN_10009720(*(int *)(*(int *)(param_1 + 8) + 4) + -0x10,1,0,param_4,param_4 + param_5);
    (*(code *)**(undefined4 **)*in_ECX)(10);
    piVar6 = in_ECX + 0x94;
    if (0xf < (uint)in_ECX[0x99]) {
      piVar6 = (int *)*piVar6;
    }
    (**(code **)(*(int *)*in_ECX + 4))(piVar6,param_5);
    (*(code *)**(undefined4 **)*in_ECX)(0x5d);
    return;
  case 3:
    (*(code *)**(undefined4 **)*in_ECX)();
    FUN_1000a810(*(undefined4 *)(param_1 + 8),extraout_ECX_03);
    (*(code *)**(undefined4 **)*in_ECX)(0x22);
    return;
  case 4:
    if (param_1[8] == '\0') {
      (**(code **)(*(int *)*in_ECX + 4))("false",5);
      return;
    }
    (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021ac8,4);
    return;
  case 5:
    local_14 = *(uint *)(param_1 + 8);
    uVar9 = *(uint *)(param_1 + 0xc);
    if (local_14 == 0 && uVar9 == 0) {
      (*(code *)**(undefined4 **)*in_ECX)();
      return;
    }
    if (((int)uVar9 < 1) && ((int)uVar9 < 0)) {
      bVar14 = local_14 != 0;
      local_14 = -local_14;
      *(undefined1 *)(in_ECX + 2) = 0x2d;
      uVar9 = -(uVar9 + bVar14);
      iVar8 = FUN_1000ab30(local_14,uVar9);
      iVar8 = iVar8 + 1;
    }
    else {
      iVar8 = FUN_1000ab30(local_14,uVar9);
    }
    local_20 = (undefined1 *)((int)in_ECX + iVar8 + 8);
    if ((uVar9 != 0) || (99 < local_14)) {
      do {
        do {
          lVar2 = (ulonglong)uVar9 * 0xe147ae15 + ((ulonglong)local_14 * 0xe147ae15 >> 0x20);
          uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
          uVar10 = (int)((ulonglong)local_14 * 0x47ae147a >> 0x20) +
                   (uint)CARRY4((uint)((ulonglong)local_14 * 0x47ae147a),(uint)lVar2);
          lVar2 = (ulonglong)uVar9 * 0x47ae147a +
                  (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
          uVar9 = (uVar9 - (int)((ulonglong)lVar2 >> 0x20)) - (uint)(local_14 < (uint)lVar2);
          lVar2 = lVar2 + CONCAT44(uVar9 >> 1,local_14 - (uint)lVar2 >> 1 | uVar9 * -0x80000000);
          uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
          uVar10 = (uint)lVar2 >> 6 | uVar9 * 0x4000000;
          uVar9 = uVar9 >> 6;
          iVar13 = local_14 + uVar10 * -100;
          local_20[-1] = (&DAT_10021fc1)[iVar13 * 2];
          local_20 = local_20 + -2;
          *local_20 = (&DAT_10021fc0)[iVar13 * 2];
          local_14 = uVar10;
        } while (uVar9 != 0);
      } while (99 < uVar10);
    }
    if (local_14 < 10) {
      local_20[-1] = (char)local_14 + '0';
      (**(code **)(*(int *)*in_ECX + 4))(in_ECX + 2,iVar8);
      return;
    }
    local_20[-1] = (&DAT_10021fc1)[local_14 * 2];
    local_20[-2] = (&DAT_10021fc0)[local_14 * 2];
    (**(code **)(*(int *)*in_ECX + 4))(in_ECX + 2,iVar8);
    return;
  case 6:
    FUN_1000a4d0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    return;
  case 7:
    dVar15 = *(double *)(param_1 + 8);
    sVar4 = dclass(dVar15);
    if (sVar4 < 1) {
      puVar5 = in_ECX + 2;
      iVar8 = dsign(dVar15);
      if (iVar8 != 0) {
        dVar15 = -dVar15;
        puVar5 = (undefined4 *)((int)in_ECX + 9);
        *(undefined1 *)(in_ECX + 2) = 0x2d;
      }
      if (dVar15 == 0.0) {
        *(undefined2 *)puVar5 = 0x2e30;
        *(undefined1 *)((int)puVar5 + 2) = 0x30;
        (**(code **)(*(int *)*in_ECX + 4))(in_ECX + 2,(int)puVar5 + (3 - (int)(in_ECX + 2)));
        return;
      }
      FUN_1000ac60();
      iVar8 = FUN_10008df0(0,extraout_ECX_04);
      (**(code **)(*(int *)*in_ECX + 4))(in_ECX + 2,iVar8 - (int)(in_ECX + 2));
      return;
    }
  case 0:
    (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021f7c,4);
    return;
  case 8:
    if (param_2 != '\0') {
      (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021f44,2);
      uVar9 = param_5 + param_4;
      if ((uint)in_ECX[0x98] < uVar9) {
        uVar10 = in_ECX[0x98];
        puVar5 = in_ECX + 0x94;
        uVar11 = in_ECX[0x98] * 2;
        if (uVar10 < uVar11) {
          uVar11 = uVar11 - uVar10;
          if (in_ECX[0x99] - uVar10 < uVar11) {
            FUN_1000a610(uVar11,uStack_3c,uVar11,0x20);
          }
          else {
            in_ECX[0x98] = in_ECX[0x98] * 2;
            if (0xf < (uint)in_ECX[0x99]) {
              puVar5 = (undefined4 *)*puVar5;
            }
            memset((void *)(uVar10 + (int)puVar5),0x20,uVar11);
            *(undefined1 *)((int)(uVar10 + (int)puVar5) + uVar11) = 0;
          }
        }
        else {
          in_ECX[0x98] = uVar11;
          if (0xf < (uint)in_ECX[0x99]) {
            puVar5 = (undefined4 *)*puVar5;
          }
          *(undefined1 *)((int)puVar5 + uVar11) = 0;
        }
      }
      puVar5 = in_ECX + 0x94;
      if (0xf < (uint)in_ECX[0x99]) {
        puVar5 = (undefined4 *)in_ECX[0x94];
      }
      (**(code **)(*(int *)*in_ECX + 4))(puVar5,uVar9);
      (**(code **)(*(int *)*in_ECX + 4))("\"bytes\": [",10);
      puVar5 = *(undefined4 **)(param_1 + 8);
      puVar12 = (undefined1 *)*puVar5;
      if (puVar12 != (undefined1 *)puVar5[1]) {
        if (puVar12 != (undefined1 *)puVar5[1] + -1) {
          do {
            FUN_1000a390(*puVar12);
            (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021f68,2);
            puVar12 = puVar12 + 1;
            puVar5 = *(undefined4 **)(param_1 + 8);
          } while (puVar12 != (undefined1 *)(puVar5[1] + -1));
        }
        FUN_1000a390(*(undefined1 *)(puVar5[1] + -1));
      }
      (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021f6c,3);
      piVar6 = in_ECX + 0x94;
      piVar7 = piVar6;
      if (0xf < (uint)in_ECX[0x99]) {
        piVar7 = (int *)*piVar6;
      }
      (**(code **)(*(int *)*in_ECX + 4))(piVar7,uVar9);
      (**(code **)(*(int *)*in_ECX + 4))("\"subtype\": ",0xb);
      iVar8 = *(int *)(param_1 + 8);
      if (*(char *)(iVar8 + 0x18) == '\0') {
        (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021f7c,4);
      }
      else {
        FUN_1000a4d0(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
      }
      (*(code *)**(undefined4 **)*in_ECX)(10);
      if (0xf < (uint)in_ECX[0x99]) {
        piVar6 = (int *)*piVar6;
      }
      (**(code **)(*(int *)*in_ECX + 4))(piVar6,param_5);
      (*(code *)**(undefined4 **)*in_ECX)(0x7d);
      return;
    }
    (**(code **)(*(int *)*in_ECX + 4))("{\"bytes\":[",10);
    puVar5 = *(undefined4 **)(param_1 + 8);
    puVar12 = (undefined1 *)*puVar5;
    if (puVar12 != (undefined1 *)puVar5[1]) {
      if (puVar12 != (undefined1 *)puVar5[1] + -1) {
        do {
          FUN_1000a390(*puVar12);
          (*(code *)**(undefined4 **)*in_ECX)(0x2c);
          puVar12 = puVar12 + 1;
          puVar5 = *(undefined4 **)(param_1 + 8);
        } while (puVar12 != (undefined1 *)(puVar5[1] + -1));
      }
      FUN_1000a390(*(undefined1 *)(puVar5[1] + -1));
    }
    (**(code **)(*(int *)*in_ECX + 4))("],\"subtype\":",0xc);
    iVar8 = *(int *)(param_1 + 8);
    if (*(char *)(iVar8 + 0x18) == '\0') {
      (**(code **)(*(int *)*in_ECX + 4))("null}",5);
      return;
    }
    FUN_1000a4d0(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
    (*(code *)**(undefined4 **)*in_ECX)(0x7d);
    return;
  case 9:
    (**(code **)(*(int *)*in_ECX + 4))("<discarded>",0xb);
    return;
  default:
    return;
  }
  puVar5 = *(undefined4 **)*in_ECX;
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0) {
    (*(code *)puVar5[1])(&DAT_10021f40,2);
    return;
  }
  if (param_2 == '\0') {
    (*(code *)*puVar5)();
    local_20 = (undefined1 *)0x0;
    piVar6 = *(int **)**(undefined4 **)(param_1 + 8);
    if ((*(undefined4 **)(param_1 + 8))[1] != 1) {
      do {
        (*(code *)**(undefined4 **)*in_ECX)(0x22);
        FUN_1000a810(piVar6 + 4,extraout_ECX_01);
        (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021f50,2);
        FUN_10009720(piVar6 + 10,0,0,param_4,param_5);
        (*(code *)**(undefined4 **)*in_ECX)(0x2c);
        piVar7 = (int *)piVar6[2];
        local_20 = (undefined1 *)((int)local_20 + 1);
        if (*(char *)((int)piVar7 + 0xd) == '\0') {
          cVar1 = *(char *)(*piVar7 + 0xd);
          piVar6 = piVar7;
          while (cVar1 == '\0') {
            piVar6 = (int *)*piVar6;
            cVar1 = *(char *)(*piVar6 + 0xd);
          }
        }
        else {
          cVar1 = *(char *)(piVar6[1] + 0xd);
          piVar3 = (int *)piVar6[1];
          piVar7 = piVar6;
          while ((piVar6 = piVar3, cVar1 == '\0' && (piVar7 == (int *)piVar6[2]))) {
            cVar1 = *(char *)(piVar6[1] + 0xd);
            piVar3 = (int *)piVar6[1];
            piVar7 = piVar6;
          }
        }
      } while (local_20 < *(int *)(*(int *)(param_1 + 8) + 4) - 1U);
    }
    (*(code *)**(undefined4 **)*in_ECX)(0x22);
    FUN_1000a810(piVar6 + 4,extraout_ECX_02);
    (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021f50,2);
    FUN_10009720(piVar6 + 10,0,0,param_4,param_5);
    (*(code *)**(undefined4 **)*in_ECX)(0x7d);
    return;
  }
  (*(code *)puVar5[1])(&DAT_10021f44,2);
  if ((uint)in_ECX[0x98] < (uint)(param_4 + param_5)) {
    puVar5 = in_ECX + 0x94;
    uVar10 = in_ECX[0x98] * 2;
    uVar9 = in_ECX[0x98];
    if (uVar9 < uVar10) {
      uVar10 = uVar10 - uVar9;
      if (in_ECX[0x99] - uVar9 < uVar10) {
        FUN_1000a610(uVar10,uStack_3c,uVar10,0x20);
      }
      else {
        in_ECX[0x98] = in_ECX[0x98] * 2;
        if (0xf < (uint)in_ECX[0x99]) {
          puVar5 = (undefined4 *)*puVar5;
        }
        memset((void *)(uVar9 + (int)puVar5),0x20,uVar10);
        *(undefined1 *)((int)(uVar9 + (int)puVar5) + uVar10) = 0;
      }
    }
    else {
      in_ECX[0x98] = uVar10;
      if (0xf < (uint)in_ECX[0x99]) {
        puVar5 = (undefined4 *)*puVar5;
      }
      *(undefined1 *)((int)puVar5 + uVar10) = 0;
    }
  }
  local_20 = (undefined1 *)0x0;
  piVar6 = *(int **)**(undefined4 **)(param_1 + 8);
  if ((*(undefined4 **)(param_1 + 8))[1] != 1) {
    do {
      puVar5 = in_ECX + 0x94;
      if (0xf < (uint)in_ECX[0x99]) {
        puVar5 = (undefined4 *)*puVar5;
      }
      (**(code **)(*(int *)*in_ECX + 4))(puVar5,param_4 + param_5);
      (*(code *)**(undefined4 **)*in_ECX)(0x22);
      FUN_1000a810(piVar6 + 4,extraout_ECX);
      (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021f48,3);
      FUN_10009720(piVar6 + 10,1,0,param_4,param_5 + param_4);
      (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021f4c,2);
      piVar7 = (int *)piVar6[2];
      local_20 = (undefined1 *)((int)local_20 + 1);
      if (*(char *)((int)piVar7 + 0xd) == '\0') {
        cVar1 = *(char *)(*piVar7 + 0xd);
        piVar6 = piVar7;
        while (cVar1 == '\0') {
          piVar6 = (int *)*piVar6;
          cVar1 = *(char *)(*piVar6 + 0xd);
        }
      }
      else {
        cVar1 = *(char *)(piVar6[1] + 0xd);
        piVar3 = (int *)piVar6[1];
        piVar7 = piVar6;
        while ((piVar6 = piVar3, cVar1 == '\0' && (piVar7 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0xd);
          piVar3 = (int *)piVar6[1];
          piVar7 = piVar6;
        }
      }
    } while (local_20 < *(int *)(*(int *)(param_1 + 8) + 4) - 1U);
  }
  puVar5 = in_ECX + 0x94;
  if (0xf < (uint)in_ECX[0x99]) {
    puVar5 = (undefined4 *)*puVar5;
  }
  (**(code **)(*(int *)*in_ECX + 4))(puVar5,param_4 + param_5);
  (*(code *)**(undefined4 **)*in_ECX)(0x22);
  FUN_1000a810(piVar6 + 4,extraout_ECX_00);
  (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021f48,3);
  FUN_10009720(piVar6 + 10,1,0,param_4,param_5 + param_4);
  (*(code *)**(undefined4 **)*in_ECX)(10);
  piVar6 = in_ECX + 0x94;
  if (0xf < (uint)in_ECX[0x99]) {
    piVar6 = (int *)*piVar6;
  }
  (**(code **)(*(int *)*in_ECX + 4))(piVar6,param_5);
  (*(code *)**(undefined4 **)*in_ECX)(0x7d);
  return;
}



================ FUNCTION FUN_1000a230 @ 1000a230 size=339 ================

void FUN_1000a230(uint param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  void *pvVar1;
  void *_Src;
  code *pcVar2;
  undefined1 *_Size;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *in_ECX;
  uint uVar5;
  undefined1 *_Dst;
  void *pvVar6;
  void *_Dst_00;
  undefined1 *_Size_00;
  undefined1 *local_8;
  
  _Size_00 = (undefined1 *)in_ECX[4];
  if (0x7fffffffU - (int)_Size_00 < param_1) {
    FUN_10002320();
LAB_1000a37e:
                    /* WARNING: Subroutine does not return */
    FUN_10002280();
  }
  pvVar1 = (void *)in_ECX[5];
  _Dst = (undefined1 *)((uint)(_Size_00 + param_1) | 0xf);
  if ((_Dst < (undefined1 *)0x80000000) && (pvVar1 <= (void *)(0x7fffffff - ((uint)pvVar1 >> 1)))) {
    puVar4 = (undefined1 *)(((uint)pvVar1 >> 1) + (int)pvVar1);
    if (_Dst < puVar4) {
      _Dst = puVar4;
    }
    puVar4 = _Dst + 1;
    if (puVar4 == (undefined1 *)0x0) {
      _Dst_00 = (void *)0x0;
    }
    else {
      if ((undefined1 *)0xfff < puVar4) {
        _Size = _Dst + 0x24;
        if (_Size <= puVar4) goto LAB_1000a37e;
        goto LAB_1000a274;
      }
      _Dst_00 = (void *)FUN_1000ec70(puVar4);
    }
LAB_1000a2d6:
    in_ECX[4] = _Size_00 + param_1;
    in_ECX[5] = _Dst;
    _Dst = (undefined1 *)((int)_Dst_00 + (int)_Size_00);
    local_8 = _Dst + param_4;
    _Size = _Size_00;
    if (pvVar1 < (void *)0x10) goto LAB_1000a350;
    _Src = (void *)*in_ECX;
    memcpy(_Dst_00,_Src,(size_t)_Size_00);
    memcpy(_Dst,param_3,param_4);
    uVar5 = (int)pvVar1 + 1;
    *local_8 = 0;
    pvVar6 = _Src;
    if (uVar5 < 0x1000) {
LAB_1000a332:
      FUN_1000ec00(pvVar6,uVar5);
      *in_ECX = _Dst_00;
      return;
    }
    pvVar6 = *(void **)((int)_Src + -4);
    uVar5 = (int)pvVar1 + 0x24;
    _Dst = (undefined1 *)((int)_Src - (int)pvVar6);
    _Size = _Size_00;
    if (_Dst + -4 < (undefined1 *)0x20) goto LAB_1000a332;
  }
  else {
    _Dst = (undefined1 *)0x7fffffff;
    _Size = (undefined1 *)0x80000023;
LAB_1000a274:
    iVar3 = FUN_1000ec70();
    _Dst_00 = pvVar1;
    local_8 = _Size_00;
    if (iVar3 != 0) {
      _Dst_00 = (void *)(iVar3 + 0x23U & 0xffffffe0);
      *(int *)((int)_Dst_00 - 4) = iVar3;
      goto LAB_1000a2d6;
    }
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
LAB_1000a350:
  memcpy(_Dst_00,in_ECX,(size_t)_Size);
  memcpy(_Dst,param_3,param_4);
  *local_8 = 0;
  *in_ECX = _Dst_00;
  return;
}



================ FUNCTION FUN_1000a390 @ 1000a390 size=315 ================

void FUN_1000a390(byte param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *local_8;
  
  if (param_1 == 0) {
    (*(code *)**(undefined4 **)*in_ECX)(0x30);
    return;
  }
  uVar2 = (uint)param_1;
  uVar7 = 0;
  iVar3 = FUN_1000ab30(uVar2,0);
  local_8 = (undefined1 *)((int)in_ECX + iVar3 + 8);
  if (99 < uVar2) {
    uVar5 = uVar2;
    do {
      do {
        lVar1 = (ulonglong)uVar7 * 0xe147ae15 + ((ulonglong)uVar5 * 0xe147ae15 >> 0x20);
        uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar2 = (int)((ulonglong)uVar5 * 0x47ae147a >> 0x20) +
                (uint)CARRY4((uint)((ulonglong)uVar5 * 0x47ae147a),(uint)lVar1);
        lVar1 = (ulonglong)uVar7 * 0x47ae147a +
                (ulonglong)CONCAT14(CARRY4(uVar4,uVar2),uVar4 + uVar2);
        uVar7 = (uVar7 - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(uVar5 < (uint)lVar1);
        lVar1 = lVar1 + CONCAT44(uVar7 >> 1,uVar5 - (uint)lVar1 >> 1 | uVar7 * -0x80000000);
        uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar2 = (uint)lVar1 >> 6 | uVar7 * 0x4000000;
        uVar7 = uVar7 >> 6;
        iVar6 = uVar5 + uVar2 * -100;
        local_8[-1] = (&DAT_10022089)[iVar6 * 2];
        local_8 = local_8 + -2;
        *local_8 = (&DAT_10022088)[iVar6 * 2];
        uVar5 = uVar2;
      } while (uVar7 != 0);
    } while (99 < uVar2);
  }
  if (uVar2 < 10) {
    local_8[-1] = (char)uVar2 + '0';
  }
  else {
    local_8[-1] = (&DAT_10022089)[uVar2 * 2];
    local_8[-2] = (&DAT_10022088)[uVar2 * 2];
  }
  (**(code **)(*(int *)*in_ECX + 4))(in_ECX + 2,iVar3);
  return;
}



================ FUNCTION FUN_1000a4d0 @ 1000a4d0 size=315 ================

void FUN_1000a4d0(uint param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 *in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *local_8;
  
  if (param_1 == 0 && param_2 == 0) {
    (*(code *)**(undefined4 **)*in_ECX)(0x30);
    return;
  }
  iVar2 = FUN_1000ab30(param_1,param_2);
  local_8 = (undefined1 *)((int)in_ECX + iVar2 + 8);
  if ((param_2 != 0) || (99 < param_1)) {
    uVar5 = param_1;
    do {
      do {
        lVar1 = (ulonglong)param_2 * 0xe147ae15 + ((ulonglong)uVar5 * 0xe147ae15 >> 0x20);
        uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar3 = (int)((ulonglong)uVar5 * 0x47ae147a >> 0x20) +
                (uint)CARRY4((uint)((ulonglong)uVar5 * 0x47ae147a),(uint)lVar1);
        lVar1 = (ulonglong)param_2 * 0x47ae147a +
                (ulonglong)CONCAT14(CARRY4(uVar4,uVar3),uVar4 + uVar3);
        uVar3 = (param_2 - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(uVar5 < (uint)lVar1);
        lVar1 = lVar1 + CONCAT44(uVar3 >> 1,uVar5 - (uint)lVar1 >> 1 | uVar3 * -0x80000000);
        param_2 = (uint)((ulonglong)lVar1 >> 0x20);
        param_1 = (uint)lVar1 >> 6 | param_2 * 0x4000000;
        param_2 = param_2 >> 6;
        iVar6 = uVar5 + param_1 * -100;
        local_8[-1] = (&DAT_10022151)[iVar6 * 2];
        local_8 = local_8 + -2;
        *local_8 = (&DAT_10022150)[iVar6 * 2];
        uVar5 = param_1;
      } while (param_2 != 0);
    } while (99 < param_1);
  }
  if (param_1 < 10) {
    local_8[-1] = (char)param_1 + '0';
  }
  else {
    local_8[-1] = (&DAT_10022151)[param_1 * 2];
    local_8[-2] = (&DAT_10022150)[param_1 * 2];
  }
  (**(code **)(*(int *)*in_ECX + 4))(in_ECX + 2,iVar2);
  return;
}



================ FUNCTION FUN_1000a610 @ 1000a610 size=346 ================

void FUN_1000a610(uint param_1,undefined4 param_2,size_t param_3,int param_4)

{
  void *pvVar1;
  void *_Src;
  code *pcVar2;
  undefined1 *_Size;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *in_ECX;
  uint uVar5;
  undefined1 *_Dst;
  void *pvVar6;
  void *_Dst_00;
  undefined1 *_Size_00;
  undefined1 *local_8;
  
  _Size_00 = (undefined1 *)in_ECX[4];
  if (0x7fffffffU - (int)_Size_00 < param_1) {
    FUN_10002320();
LAB_1000a765:
                    /* WARNING: Subroutine does not return */
    FUN_10002280();
  }
  pvVar1 = (void *)in_ECX[5];
  _Dst = (undefined1 *)((uint)(_Size_00 + param_1) | 0xf);
  if ((_Dst < (undefined1 *)0x80000000) && (pvVar1 <= (void *)(0x7fffffff - ((uint)pvVar1 >> 1)))) {
    puVar4 = (undefined1 *)(((uint)pvVar1 >> 1) + (int)pvVar1);
    if (_Dst < puVar4) {
      _Dst = puVar4;
    }
    puVar4 = _Dst + 1;
    if (puVar4 == (undefined1 *)0x0) {
      _Dst_00 = (void *)0x0;
    }
    else {
      if ((undefined1 *)0xfff < puVar4) {
        _Size = _Dst + 0x24;
        if (_Size <= puVar4) goto LAB_1000a765;
        goto LAB_1000a654;
      }
      _Dst_00 = (void *)FUN_1000ec70(puVar4);
    }
LAB_1000a6b6:
    in_ECX[4] = _Size_00 + param_1;
    param_4 = (int)(char)param_4;
    in_ECX[5] = _Dst;
    _Dst = (undefined1 *)((int)_Dst_00 + (int)_Size_00);
    local_8 = _Dst + param_3;
    _Size = _Size_00;
    if (pvVar1 < (void *)0x10) goto LAB_1000a737;
    _Src = (void *)*in_ECX;
    memcpy(_Dst_00,_Src,(size_t)_Size_00);
    memset(_Dst,param_4,param_3);
    uVar5 = (int)pvVar1 + 1;
    *local_8 = 0;
    pvVar6 = _Src;
    if (uVar5 < 0x1000) {
LAB_1000a719:
      FUN_1000ec00(pvVar6,uVar5);
      *in_ECX = _Dst_00;
      return;
    }
    pvVar6 = *(void **)((int)_Src + -4);
    uVar5 = (int)pvVar1 + 0x24;
    _Dst = (undefined1 *)((int)_Src - (int)pvVar6);
    _Size = _Size_00;
    if (_Dst + -4 < (undefined1 *)0x20) goto LAB_1000a719;
  }
  else {
    _Dst = (undefined1 *)0x7fffffff;
    _Size = (undefined1 *)0x80000023;
LAB_1000a654:
    iVar3 = FUN_1000ec70();
    _Dst_00 = pvVar1;
    local_8 = _Size_00;
    if (iVar3 != 0) {
      _Dst_00 = (void *)(iVar3 + 0x23U & 0xffffffe0);
      *(int *)((int)_Dst_00 - 4) = iVar3;
      goto LAB_1000a6b6;
    }
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
LAB_1000a737:
  memcpy(_Dst_00,in_ECX,(size_t)_Size);
  memset(_Dst,param_4,param_3);
  *local_8 = 0;
  *in_ECX = _Dst_00;
  return;
}



================ FUNCTION FUN_1000a770 @ 1000a770 size=83 ================

void FUN_1000a770(void *param_1,uint param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  iVar1 = puVar2[4];
  if ((uint)(puVar2[5] - iVar1) < param_2) {
    FUN_1000a230(param_2,param_1,param_1,param_2);
    return;
  }
  puVar2[4] = iVar1 + param_2;
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  memmove((void *)((int)puVar2 + iVar1),param_1,param_2);
  *(undefined1 *)((int)puVar2 + iVar1 + param_2) = 0;
  return;
}



================ FUNCTION FUN_1000a7d0 @ 1000a7d0 size=59 ================

void FUN_1000a7d0(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  uVar1 = puVar2[4];
  if ((uint)puVar2[5] <= uVar1) {
    FUN_100095e0(puVar2,param_1,param_1);
    return;
  }
  puVar2[4] = uVar1 + 1;
  if (0xf < (uint)puVar2[5]) {
    puVar2 = (undefined4 *)*puVar2;
  }
  *(undefined1 *)((int)puVar2 + uVar1) = (undefined1)param_1;
  *(undefined1 *)((int)puVar2 + uVar1 + 1) = 0;
  return;
}



================ FUNCTION FUN_1000a810 @ 1000a810 size=535 ================

void FUN_1000a810(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint local_14;
  int local_10;
  byte local_5;
  
  iVar4 = 0;
  iVar6 = 0;
  uVar5 = 0;
  local_14 = 0;
  local_5 = 0;
  local_10 = 0;
  if (param_1[4] != 0) {
    do {
      puVar3 = param_1;
      if (0xf < (uint)param_1[5]) {
        puVar3 = (undefined4 *)*param_1;
      }
      uVar2 = (uint)*(byte *)((int)puVar3 + uVar5);
      if (local_5 == 0) {
        local_14 = 0xffU >> ((&DAT_10022730)[uVar2] & 0x1f) & uVar2;
      }
      else {
        local_14 = uVar2 & 0x3f | local_14 << 6;
      }
      local_5 = (&DAT_10022830)[(uint)local_5 * 0x10 + (uint)(byte)(&DAT_10022730)[uVar2]];
      if (local_5 == 0) {
        switch(local_14) {
        case 8:
          *(undefined2 *)((int)in_ECX + iVar6 + 0x4e) = 0x625c;
          iVar4 = 2;
          break;
        case 9:
          *(undefined2 *)((int)in_ECX + iVar6 + 0x4e) = 0x745c;
          iVar4 = 2;
          break;
        case 10:
          *(undefined2 *)((int)in_ECX + iVar6 + 0x4e) = 0x6e5c;
          iVar4 = 2;
          break;
        default:
          if (local_14 < 0x20) {
            FUN_100088e0((int)in_ECX + iVar6 + 0x4e,7,"\\u%04x",local_14 & 0xffff);
            iVar4 = 6;
          }
          else {
            puVar3 = param_1;
            if (0xf < (uint)param_1[5]) {
              puVar3 = (undefined4 *)*param_1;
            }
            *(undefined1 *)((int)in_ECX + iVar6 + 0x4e) = *(undefined1 *)((int)puVar3 + uVar5);
            iVar4 = 1;
          }
          break;
        case 0xc:
          *(undefined2 *)((int)in_ECX + iVar6 + 0x4e) = 0x665c;
          iVar4 = 2;
          break;
        case 0xd:
          *(undefined2 *)((int)in_ECX + iVar6 + 0x4e) = 0x725c;
          iVar4 = 2;
          break;
        case 0x22:
          *(undefined2 *)((int)in_ECX + iVar6 + 0x4e) = 0x225c;
          iVar4 = 2;
          break;
        case 0x5c:
          *(undefined2 *)((int)in_ECX + iVar6 + 0x4e) = 0x5c5c;
          iVar4 = 2;
        }
        iVar4 = iVar6 + iVar4;
        if (0x200U - iVar4 < 0xd) {
          (**(code **)(*(int *)*in_ECX + 4))((int)in_ECX + 0x4e,iVar4);
          iVar4 = 0;
        }
        local_10 = 0;
        iVar6 = iVar4;
      }
      else if (local_5 == 1) {
        iVar1 = in_ECX[0x9a];
        if (iVar1 == 0) goto LAB_1000aa89;
        if ((iVar1 == 1) || (iVar1 == 2)) {
          uVar2 = uVar5 - 1;
          if (local_10 == 0) {
            uVar2 = uVar5;
          }
          if (in_ECX[0x9a] == 1) {
            iVar6 = iVar4 + 3;
            *(undefined2 *)((int)in_ECX + iVar4 + 0x4e) = 0xbfef;
            *(undefined1 *)((int)in_ECX + iVar4 + 0x50) = 0xbd;
            iVar4 = iVar6;
            if (0x200U - iVar6 < 0xd) {
              (**(code **)(*(int *)*in_ECX + 4))((int)in_ECX + 0x4e,iVar6);
              iVar4 = 0;
            }
          }
          local_10 = 0;
          local_5 = 0;
          uVar5 = uVar2;
          iVar6 = iVar4;
        }
      }
      else {
        puVar3 = param_1;
        if (0xf < (uint)param_1[5]) {
          puVar3 = (undefined4 *)*param_1;
        }
        *(undefined1 *)((int)in_ECX + iVar6 + 0x4e) = *(undefined1 *)((int)puVar3 + uVar5);
        local_10 = local_10 + 1;
        iVar6 = iVar6 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[4]);
    if (local_5 == 0) {
      if (iVar6 != 0) {
        (**(code **)(*(int *)*in_ECX + 4))((int)in_ECX + 0x4e,iVar6);
      }
    }
    else {
      iVar6 = in_ECX[0x9a];
      if (iVar6 == 0) {
LAB_1000aa89:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (iVar6 == 1) {
        (**(code **)(*(int *)*in_ECX + 4))((int)in_ECX + 0x4e,iVar4);
        (**(code **)(*(int *)*in_ECX + 4))(&DAT_10021fbc,3);
        return;
      }
      if (iVar6 == 2) {
        (**(code **)(*(int *)*in_ECX + 4))((int)in_ECX + 0x4e,iVar4);
        return;
      }
    }
  }
  return;
}



================ FUNCTION FUN_1000ab10 @ 1000ab10 size=12 ================

void FUN_1000ab10(void)

{
  int *in_ECX;
  
  if (in_ECX != (int *)0x0) {
    (**(code **)(*in_ECX + 8))(1);
  }
  return;
}



================ FUNCTION FUN_1000ab20 @ 1000ab20 size=12 ================

void FUN_1000ab20(void)

{
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 0xc) + 8))(0);
  return;
}



================ FUNCTION FUN_1000ab30 @ 1000ab30 size=244 ================

int FUN_1000ab30(uint param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int local_c;
  uint local_8;
  
  local_c = 1;
  local_8 = param_2;
  if (param_2 != 0) goto LAB_1000ab84;
  if (param_1 < 10) {
    return 1;
  }
  do {
    local_8 = param_2;
    if (param_2 == 0) {
      if (param_1 < 100) {
        return local_c + 1;
      }
      if (param_1 < 1000) {
        return local_c + 2;
      }
      if (param_1 < 10000) {
        return local_c + 3;
      }
    }
LAB_1000ab84:
    do {
      lVar1 = (ulonglong)local_8 * 0x3886594b + ((ulonglong)param_1 * 0x3886594b >> 0x20);
      uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar3 = (int)((ulonglong)param_1 * 0x346dc5d6 >> 0x20) +
              (uint)CARRY4((uint)((ulonglong)param_1 * 0x346dc5d6),(uint)lVar1);
      lVar1 = (ulonglong)local_8 * 0x346dc5d6 +
              (ulonglong)CONCAT14(CARRY4(uVar2,uVar3),uVar2 + uVar3);
      param_2 = (uint)((ulonglong)lVar1 >> 0x20);
      param_1 = (uint)lVar1 >> 0xb | param_2 * 0x200000;
      local_c = local_c + 4;
      param_2 = param_2 >> 0xb;
      local_8 = param_2;
    } while (param_2 != 0);
    if (param_1 < 10) {
      return local_c;
    }
  } while( true );
}



================ FUNCTION FUN_1000ac30 @ 1000ac30 size=36 ================

void FUN_1000ac30(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = std::
            _Ref_count_obj2<nlohmann::json_abi_v3_11_3::detail::output_string_adapter<char,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_>_>
            ::vftable;
  if ((param_1 & 1) != 0) {
    FUN_1000ec00();
  }
  return;
}



================ FUNCTION FUN_1000ac60 @ 1000ac60 size=599 ================

void FUN_1000ac60(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong in_XMM3_Qa;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint local_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint uStack_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  
  uStack_1c = (uint)(in_XMM3_Qa >> 0x20);
  uVar3 = uStack_1c >> 0x14;
  uVar5 = uStack_1c & 0xfffff;
  local_20 = (uint)in_XMM3_Qa;
  uVar6 = local_20;
  if (uVar3 == 0) {
    local_18 = -0x432;
  }
  else {
    uVar5 = uVar5 | 0x100000;
    local_18 = uVar3 - 0x433;
  }
  if ((local_20 == 0 && (in_XMM3_Qa & 0xfffff00000000) == 0) && (1 < uVar3)) {
    local_c = local_18 + -2;
    uStack_1c = uVar5 << 1 | local_20 >> 0x1f;
    iVar4 = local_20 << 2;
    local_14 = uVar5 << 2 | local_20 >> 0x1e;
  }
  else {
    uStack_1c = uVar5 << 1 | local_20 >> 0x1f;
    iVar4 = local_20 * 2;
    local_c = local_18 + -1;
    local_14 = uStack_1c;
  }
  local_10 = local_18 + -1;
  uVar3 = local_20 * 2 | 1;
  local_14 = (local_14 - 1) + (uint)(iVar4 != 0);
  do {
    do {
      uStack_1c = uStack_1c << 1 | uVar3 >> 0x1f;
      local_10 = local_10 + -1;
      uVar3 = uVar3 * 2;
    } while (0 < (int)uStack_1c);
  } while (-1 < (int)uStack_1c);
  local_c = local_c - local_10;
  local_c = __allshl();
  iVar4 = local_18;
  do {
    do {
      uVar5 = uVar5 << 1 | uVar6 >> 0x1f;
      iVar4 = iVar4 + -1;
      uVar6 = uVar6 * 2;
    } while (0 < (int)uVar5);
  } while (-1 < (int)uVar5);
  iVar1 = (-0x3d - local_10) * 0x13441;
  iVar1 = ((int)(iVar1 + (iVar1 >> 0x1f & 0x3ffffU)) >> 0x12) + (0 < -0x3d - local_10) + 0x133;
  iVar2 = ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3) * 0x10;
  local_28 = *(undefined4 *)(&UNK_10022218 + iVar2);
  local_24 = *(undefined4 *)(&UNK_1002221c + iVar2);
  iVar1 = *(int *)(&UNK_10022224 + iVar2);
  _local_20 = CONCAT44(uStack_1c,*(undefined4 *)(&UNK_10022220 + iVar2));
  FUN_10008930(&local_28);
  FUN_10008930(&local_28);
  FUN_10008930(&local_28);
  *param_1 = -iVar1;
  FUN_10008a90(param_1,local_50 + 1,iStack_4c + (uint)(0xfffffffe < local_50),uStack_48,uStack_64,
               local_70,uStack_6c,uStack_68,uStack_64,uVar6 - 1,(uVar5 - 1) + (uint)(uVar6 != 0),
               iVar4,uStack_44);
  return;
}



================ FUNCTION FUN_1000aec0 @ 1000aec0 size=30 ================

void FUN_1000aec0(byte param_1)

{
  if ((param_1 & 1) != 0) {
    FUN_1000ec00();
  }
  return;
}



================ FUNCTION FUN_1000aee0 @ 1000aee0 size=91 ================

undefined4 FUN_1000aee0(undefined4 *param_1)

{
  PVOID pvVar1;
  PVOID local_8;
  
  local_8 = (PVOID)0x0;
  pvVar1 = RtlPcToFileHeader((PVOID)*param_1,&local_8);
  if ((pvVar1 == (PVOID)0x412a0000) && ((param_1[6] == 0x2d1400 || (param_1[6] == 0x7c088)))) {
    memcpy((void *)param_1[9],&DAT_100260e0,param_1[10]);
    return 1;
  }
  return 0;
}



================ FUNCTION FUN_1000af40 @ 1000af40 size=33 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000af40(void)

{
  int iVar1;
  undefined1 local_res0;
  
  iVar1 = FUN_1000aee0(&local_res0);
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000af5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_100265f0)();
    return;
  }
  return;
}



================ FUNCTION FUN_1000af70 @ 1000af70 size=398 ================

undefined4 FUN_1000af70(void *param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  void *_Dst;
  PVOID pvVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  PVOID unaff_retaddr;
  
  _Dst = param_1;
  param_1 = (PVOID)0x0;
  pvVar4 = RtlPcToFileHeader(unaff_retaddr,&param_1);
  if (pvVar4 != (PVOID)0x412a0000) {
    uVar7 = (*DAT_100265ec)(_Dst,param_2);
    return uVar7;
  }
  if (*param_2 < 0x11b8) {
    *param_2 = 0x11b8;
    return 0x6f;
  }
  memset(_Dst,0,0x11b8);
  uVar8 = 0;
  do {
    iVar5 = uVar8 * 0x288;
    if (uVar8 == 6) {
      iVar9 = 0;
    }
    else {
      iVar9 = (int)_Dst + iVar5 + 0x288;
    }
    piVar2 = (int *)((int)_Dst + iVar5);
    *(undefined8 *)(iVar5 + 0x1b0 + (int)_Dst) = 0x2e3836312e323931;
    *piVar2 = iVar9;
    builtin_strncpy((char *)(iVar5 + 0x10c + (int)_Dst),"Intel(R) Etherne",0x10);
    uVar1 = uVar8 + 1;
    piVar2[1] = 0;
    *(undefined8 *)(iVar5 + 0x11c + (int)_Dst) = 0x63656e6e6f432074;
    piVar2[0x67] = uVar1;
    builtin_strncpy((char *)(iVar5 + 0x124 + (int)_Dst),"tion",4);
    *(undefined1 *)(iVar5 + 0x128 + (int)_Dst) = 0;
    *(undefined4 *)(iVar5 + 0x1b8 + (int)_Dst) = 0x312e30;
    *(undefined8 *)(iVar5 + 0x1c0 + (int)_Dst) = 0x2e3535322e353532;
    *(undefined4 *)(iVar5 + 0x1c8 + (int)_Dst) = 0x2e353532;
    *(undefined2 *)(iVar5 + 0x1cc + (int)_Dst) = 0x30;
    piVar2[0x68] = 6;
    pcVar6 = (char *)(iVar5 + 8 + (int)_Dst);
    piVar2[0x69] = 0;
    piVar2[0x89] = 0;
    piVar2[100] = 6;
    pcVar10 = (&PTR_DAT_1001a7a8)[uVar8 * 3];
    do {
      cVar3 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      *pcVar6 = cVar3;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
    iVar5 = (&DAT_1001a7ac)[uVar8 * 3];
    piVar2[0x66] = (&DAT_1001a7b0)[uVar8 * 3];
    piVar2[0x65] = iVar5;
    uVar8 = uVar1;
  } while (uVar1 < 7);
  return 0;
}



================ FUNCTION FUN_1000b100 @ 1000b100 size=26 ================

void FUN_1000b100(int param_1)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffff3ff | 0x200;
  return;
}



================ FUNCTION FUN_1000b120 @ 1000b120 size=510 ================

void FUN_1000b120(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 in_stack_ffffffa8;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  undefined4 in_stack_ffffffbc;
  int iStack_30;
  int iStack_2c;
  void *local_28;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *local_24;
  int iStack_20;
  undefined4 uStack_10;
  uint uStack_c;
  
  FUN_10002820(L"neverlose::spoof_cpuid");
  FUN_100023c0(&local_24,in_stack_ffffffa8,in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,
               in_stack_ffffffb8,in_stack_ffffffbc);
  pvVar3 = (void *)FUN_100024d0(0x66,"cpuid emulator");
  local_28 = pvVar3;
  FUN_10002c00();
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_24,pvVar3);
  FUN_100025b0();
  iStack_2c = 0x440;
  iStack_30 = 0;
  iVar4 = NtAllocateVirtualMemory(0xffffffff,&iStack_30,0,&iStack_2c,0x3000,0x40);
  puVar8 = &DAT_1001abf8;
  iVar5 = 0;
  if (-1 < iVar4) {
    iVar5 = iStack_30;
  }
  iStack_2c = iVar5 + 0xc;
  iVar4 = 0;
  iStack_30 = iVar5;
  do {
    puVar7 = (undefined4 *)(iStack_30 + iVar4 * 0x10);
    *puVar7 = 0xe8;
    puVar7[1] = 0x25ff00;
    puVar7[2] = 0;
    puVar7[3] = 0;
    *(int *)((int)puVar7 + 1) = (int)pvVar3 + (-5 - (int)puVar7);
    *(undefined4 **)((int)puVar7 + 7) = puVar7 + 3;
    iVar5 = FUN_10007ca0(puVar8[1],iStack_2c + iVar4 * 0x10,2);
    if (iVar5 < 0) {
      FUN_10002c00();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_24,(void *)*puVar8);
      FUN_10002c00();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_24,FUN_10007df0);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_24,iVar5);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_24,FUN_1000b100);
    }
    else {
      FUN_10002c00();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_24,(void *)*puVar8);
    }
    FUN_100025b0();
    puVar8 = puVar8 + 2;
    iVar4 = iVar4 + 1;
    pvVar3 = local_28;
  } while (puVar8 != &DAT_1001ae18);
  puVar8 = &DAT_1001a800;
  do {
    puVar1 = (undefined2 *)*puVar8;
    puVar8 = puVar8 + 1;
    *puVar1 = 0x58cc;
  } while (puVar8 != (undefined4 *)&DAT_1001abe4);
  FUN_10001740();
  FUN_10002940(uStack_10);
  FUN_10001740();
  if (7 < uStack_c) {
    uVar6 = uStack_c * 2 + 2;
    iVar5 = iStack_20;
    if (0xfff < uVar6) {
      iVar5 = *(int *)(iStack_20 + -4);
      uVar6 = uStack_c * 2 + 0x25;
      if (0x1f < (iStack_20 - iVar5) - 4U) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    FUN_1000ec00(iVar5,uVar6);
  }
  return;
}



================ FUNCTION FUN_1000b320 @ 1000b320 size=461 ================

void FUN_1000b320(void)

{
  int *piVar1;
  byte bVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  undefined4 in_stack_ffffffbc;
  undefined4 in_stack_ffffffc0;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *local_2c [7];
  void *local_10;
  int local_c;
  int local_8;
  
  FUN_10002820(L"neverlose::spoof_kusd");
  FUN_100023c0(local_2c,in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8,
               in_stack_ffffffbc,in_stack_ffffffc0);
  pvVar3 = (void *)FUN_100024d0(0x67,"KUSER_SHARED_DATA");
  local_10 = pvVar3;
  FUN_10002c00();
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_2c[0],pvVar3);
  FUN_100025b0();
  local_c = 0x1c2;
  local_8 = 0;
  iVar4 = NtAllocateVirtualMemory(0xffffffff,&local_8,0,&local_c,0x3000,0x40);
  if (((iVar4 < 0) || (local_8 == 0)) || (local_c == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to allocate KUSER_SHARED_DATA spoof arena!");
  }
  piVar6 = &DAT_1001ae18;
  local_c = 0;
  do {
    iVar4 = local_c * 0x32;
    local_c = local_c + 1;
    puVar5 = (undefined4 *)(iVar4 + local_8);
    bVar2 = *(byte *)(piVar6 + 1);
    *puVar5 = 0xcc81;
    puVar5[1] = 0x820f7ffe;
    puVar5[2] = 0x18;
    puVar5[3] = &UNK_1000cc81;
    piVar1 = (int *)((int)puVar5 + 0x2e);
    puVar5[4] = 0x870f7ffe;
    puVar5[5] = 0xc;
    puVar5[6] = 0xcc81;
    puVar5[7] = 0xcc817ffe;
    puVar5[8] = 0;
    puVar5[9] = 0x25ff;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    *(undefined2 *)(puVar5 + 0xc) = 0;
    puVar5[8] = pvVar3;
    *(byte *)((int)puVar5 + 1) = bVar2 | 0xf8;
    *(byte *)((int)puVar5 + 0xd) = bVar2 | 0xf8;
    *(int **)((int)puVar5 + 0x26) = piVar1;
    *(byte *)((int)puVar5 + 0x1f) = bVar2 | 0xc0;
    *(byte *)((int)puVar5 + 0x19) = bVar2 | 0xe8;
    iVar4 = FUN_10007ca0(piVar6[2],piVar1,0);
    if (*piVar6 == 0x431cd6b3) {
      *(int *)(*piVar1 + 3) = 0x42922e56 - *piVar1;
    }
    if (iVar4 < 0) {
      FUN_10002c00();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                (local_2c[0],(void *)*piVar6);
      FUN_10002c00();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_2c[0],FUN_10007df0);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_2c[0],iVar4);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_2c[0],FUN_1000b100);
    }
    else {
      FUN_10002c00();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                (local_2c[0],(void *)*piVar6);
    }
    FUN_100025b0();
    piVar6 = piVar6 + 3;
    pvVar3 = local_10;
  } while (piVar6 != (int *)&DAT_1001ae84);
  FUN_10002330();
  return;
}



================ FUNCTION FUN_1000b4f0 @ 1000b4f0 size=401 ================

void FUN_1000b4f0(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  undefined4 in_stack_ffffffbc;
  undefined4 in_stack_ffffffc0;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *local_30 [7];
  int local_14 [3];
  void *local_8;
  
  FUN_10002820(L"neverlose::spoof_peb");
  FUN_100023c0(local_30,in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,in_stack_ffffffb8,
               in_stack_ffffffbc,in_stack_ffffffc0);
  local_8 = (void *)0x0;
  local_14[1] = 0x1000;
  iVar2 = NtAllocateVirtualMemory(0xffffffff,&local_8,0,local_14 + 1,0x3000,4);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10002470("Failed to allocate fake PEB!");
  }
  *(undefined1 *)((int)local_8 + 0xa8) = 0x20;
  FUN_10002c00();
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_30[0],local_8);
  FUN_100025b0();
  local_14[0] = 0x3d30;
  iVar4 = 0;
  local_14[2] = 0;
  iVar2 = NtAllocateVirtualMemory(0xffffffff,local_14 + 2,0,local_14,0x3000,0x40);
  puVar5 = &DAT_1001aec8;
  local_14[0] = 0;
  if (-1 < iVar2) {
    local_14[0] = local_14[2];
  }
  do {
    bVar1 = *(byte *)(puVar5 + 1);
    pbVar3 = (byte *)(iVar4 * 0x10 + local_14[0]);
    iVar4 = iVar4 + 1;
    pbVar3[0] = 0;
    pbVar3[1] = 0;
    pbVar3[2] = 0;
    pbVar3[3] = 0;
    pbVar3[4] = 0;
    pbVar3[5] = 0xff;
    pbVar3[6] = 0x25;
    pbVar3[7] = 0;
    pbVar3[8] = 0;
    pbVar3[9] = 0;
    pbVar3[10] = 0;
    pbVar3[0xb] = 0;
    pbVar3[0xc] = 0;
    pbVar3[0xd] = 0;
    pbVar3[0xe] = 0;
    pbVar3[0xf] = 0;
    *(void **)(pbVar3 + 1) = local_8;
    *pbVar3 = bVar1 | 0xb8;
    *(byte **)(pbVar3 + 7) = pbVar3 + 0xc;
    iVar2 = FUN_10007ca0((*(char *)(puVar5 + 1) != '\0') + '\x01',pbVar3 + 0xc,
                         (*(char *)(puVar5 + 1) != '\0') + '\x06');
    if (iVar2 < 0) {
      FUN_10002c00();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                (local_30[0],(void *)*puVar5);
      FUN_10002c00();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_30[0],FUN_10007df0);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_30[0],iVar2);
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(local_30[0],FUN_1000b100);
    }
    else {
      FUN_10002c00();
      std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                (local_30[0],(void *)*puVar5);
    }
    FUN_100025b0();
    puVar5 = puVar5 + 2;
  } while (puVar5 != &DAT_1001cd60);
  FUN_10002330();
  return;
}



================ FUNCTION FUN_1000b690 @ 1000b690 size=1325 ================

void FUN_1000b690(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xb0);
  if (uVar1 < 0x80000000) {
    switch(uVar1) {
    case 0:
      *(undefined4 *)(in_ECX + 0xb0) = 0x10;
      *(undefined4 *)(in_ECX + 0xa4) = 0x68747541;
      *(undefined4 *)(in_ECX + 0xac) = 0x444d4163;
      *(undefined4 *)(in_ECX + 0xa8) = 0x69746e65;
      return;
    case 1:
      *(undefined4 *)(in_ECX + 0xb0) = 0xa60f12;
      *(undefined4 *)(in_ECX + 0xa4) = 0x100800;
      *(undefined4 *)(in_ECX + 0xac) = 0x7ed8320b;
      *(undefined4 *)(in_ECX + 0xa8) = 0x178bfbff;
      return;
    case 5:
      *(undefined4 *)(in_ECX + 0xb0) = 0x40;
      *(undefined4 *)(in_ECX + 0xa4) = 0x40;
      *(undefined4 *)(in_ECX + 0xac) = 3;
      *(undefined4 *)(in_ECX + 0xa8) = 0x11;
      return;
    case 6:
      *(undefined4 *)(in_ECX + 0xb0) = 4;
      *(undefined4 *)(in_ECX + 0xa4) = 0;
      *(undefined4 *)(in_ECX + 0xac) = 1;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      return;
    case 7:
      if (*(int *)(in_ECX + 0xac) == 0) {
        *(undefined4 *)(in_ECX + 0xa4) = 0xf1bf97a9;
        *(undefined4 *)(in_ECX + 0xac) = 0x405fce;
        *(undefined4 *)(in_ECX + 0xa8) = 0x10000010;
        *(undefined4 *)(in_ECX + 0xb0) = 1;
        return;
      }
      if (*(int *)(in_ECX + 0xac) == 1) {
        *(undefined4 *)(in_ECX + 0xb0) = 0x14;
        *(undefined4 *)(in_ECX + 0xa4) = 0;
        *(undefined4 *)(in_ECX + 0xac) = 0;
        *(undefined4 *)(in_ECX + 0xa8) = 0;
        return;
      }
    case 2:
    case 3:
    case 4:
    case 8:
    case 9:
    case 10:
    case 0xc:
    case 0xe:
switchD_1000b6b0_caseD_2:
      *(undefined4 *)(in_ECX + 0xb0) = 0;
      *(undefined4 *)(in_ECX + 0xa4) = 0;
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      return;
    case 0xb:
      *(undefined4 *)(in_ECX + 0xa8) = 6;
      break;
    case 0xd:
      *(undefined4 *)(in_ECX + 0xb0) = 0x2e7;
      *(undefined4 *)(in_ECX + 0xa4) = 0x980;
      *(undefined4 *)(in_ECX + 0xac) = 0x988;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      return;
    case 0xf:
      *(undefined4 *)(in_ECX + 0xb0) = 0;
      *(undefined4 *)(in_ECX + 0xa4) = 0xff;
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 2;
      return;
    case 0x10:
      *(undefined4 *)(in_ECX + 0xb0) = 0;
      *(undefined4 *)(in_ECX + 0xa4) = 2;
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      return;
    default:
      goto switchD_1000b6b0_default;
    }
  }
  else {
    switch(uVar1) {
    case 0x80000000:
      *(undefined4 *)(in_ECX + 0xb0) = 0x80000028;
      *(undefined4 *)(in_ECX + 0xa4) = 0x68747541;
      *(undefined4 *)(in_ECX + 0xac) = 0x444d4163;
      *(undefined4 *)(in_ECX + 0xa8) = 0x69746e65;
      return;
    case 0x80000001:
      *(undefined4 *)(in_ECX + 0xb0) = 0xa60f12;
      *(undefined4 *)(in_ECX + 0xa4) = 0;
      *(undefined4 *)(in_ECX + 0xac) = 0x75c237ff;
      *(undefined4 *)(in_ECX + 0xa8) = 0x2fd3fbff;
      return;
    case 0x80000002:
      *(undefined4 *)(in_ECX + 0xb0) = 0x20444d41;
      *(undefined4 *)(in_ECX + 0xa4) = 0x657a7952;
      *(undefined4 *)(in_ECX + 0xac) = 0x2037206e;
      *(undefined4 *)(in_ECX + 0xa8) = 0x30303737;
      return;
    case 0x80000003:
      *(undefined4 *)(in_ECX + 0xb0) = 0x2d382058;
      *(undefined4 *)(in_ECX + 0xa4) = 0x65726f43;
      *(undefined4 *)(in_ECX + 0xac) = 0x6f725020;
      *(undefined4 *)(in_ECX + 0xa8) = 0x73736563;
      return;
    case 0x80000004:
      *(undefined4 *)(in_ECX + 0xb0) = 0x2020726f;
      *(undefined4 *)(in_ECX + 0xa4) = 0x20202020;
      *(undefined4 *)(in_ECX + 0xac) = 0x20202020;
      *(undefined4 *)(in_ECX + 0xa8) = 0x202020;
      return;
    case 0x80000005:
      *(undefined4 *)(in_ECX + 0xb0) = 0xff48ff40;
      *(undefined4 *)(in_ECX + 0xa4) = 0xff48ff40;
      *(undefined4 *)(in_ECX + 0xac) = 0x20080140;
      *(undefined4 *)(in_ECX + 0xa8) = 0x20080140;
      return;
    case 0x80000006:
      *(undefined4 *)(in_ECX + 0xb0) = 0x5c002200;
      *(undefined4 *)(in_ECX + 0xa4) = 0x6c004200;
      *(undefined4 *)(in_ECX + 0xac) = 0x4006140;
      *(undefined4 *)(in_ECX + 0xa8) = 0x1009140;
      return;
    case 0x80000007:
      *(undefined4 *)(in_ECX + 0xb0) = 0;
      *(undefined4 *)(in_ECX + 0xa4) = 0x3b;
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 0x6799;
      return;
    case 0x80000008:
      *(undefined4 *)(in_ECX + 0xb0) = 0x3030;
      *(undefined4 *)(in_ECX + 0xa4) = 0x791ef257;
      *(undefined4 *)(in_ECX + 0xac) = 0x400f;
      *(undefined4 *)(in_ECX + 0xa8) = 0x10000;
      return;
    case 0x80000009:
    case 0x8000000b:
    case 0x8000000c:
    case 0x8000000d:
    case 0x8000000e:
    case 0x8000000f:
    case 0x80000010:
    case 0x80000011:
    case 0x80000012:
    case 0x80000013:
    case 0x80000014:
    case 0x80000015:
    case 0x80000016:
    case 0x80000017:
    case 0x80000018:
    case 0x8000001c:
    case 0x80000023:
    case 0x80000024:
    case 0x80000025:
    case 0x80000027:
    case 0x80000028:
      goto switchD_1000b6b0_caseD_2;
    case 0x8000000a:
      *(undefined4 *)(in_ECX + 0xa4) = 0x8000;
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 0x1ebfbcff;
      *(undefined4 *)(in_ECX + 0xb0) = 1;
      return;
    case 0x80000019:
      *(undefined4 *)(in_ECX + 0xb0) = 0xf048f040;
      *(undefined4 *)(in_ECX + 0xa4) = 0xf0400000;
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      return;
    case 0x8000001a:
      *(undefined4 *)(in_ECX + 0xb0) = 6;
      *(undefined4 *)(in_ECX + 0xa4) = 0;
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      return;
    case 0x8000001b:
      *(undefined4 *)(in_ECX + 0xb0) = 0xbff;
      *(undefined4 *)(in_ECX + 0xa4) = 0;
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      return;
    case 0x8000001d:
      *(undefined4 *)(in_ECX + 0xb0) = 0x4121;
      *(undefined4 *)(in_ECX + 0xa4) = 0x1c0003f;
      *(undefined4 *)(in_ECX + 0xac) = 0x3f;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      return;
    case 0x8000001e:
      *(undefined4 *)(in_ECX + 0xb0) = 0xc;
      *(undefined4 *)(in_ECX + 0xa4) = 0x106;
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      return;
    case 0x8000001f:
      *(undefined4 *)(in_ECX + 0xa4) = 0xb3;
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      *(undefined4 *)(in_ECX + 0xb0) = 1;
      return;
    case 0x80000020:
      *(undefined4 *)(in_ECX + 0xb0) = 0;
      *(undefined4 *)(in_ECX + 0xa4) = 0x1e;
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      return;
    case 0x80000021:
      *(undefined4 *)(in_ECX + 0xb0) = 0x62fcf;
      *(undefined4 *)(in_ECX + 0xa4) = 0x15c;
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      return;
    case 0x80000022:
      *(undefined4 *)(in_ECX + 0xb0) = 7;
      *(undefined4 *)(in_ECX + 0xa4) = 0x84106;
      *(undefined4 *)(in_ECX + 0xac) = 3;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
      return;
    case 0x80000026:
      *(undefined4 *)(in_ECX + 0xa8) = 0xc;
      break;
    default:
      goto switchD_1000b6b0_default;
    }
  }
  *(undefined4 *)(in_ECX + 0xac) = 0x100;
  *(undefined4 *)(in_ECX + 0xa4) = 2;
  *(undefined4 *)(in_ECX + 0xb0) = 1;
switchD_1000b6b0_default:
  return;
}



================ FUNCTION FUN_1000bc90 @ 1000bc90 size=107 ================

int FUN_1000bc90(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_1 != (int *)0x0) && (piVar1 = (int *)*param_1, piVar1 != (int *)0x0)) {
    iVar2 = param_1[1];
    if (piVar1[3] == 0) {
      return (*piVar1 != -0x3ffffffb) - 1;
    }
    if (*piVar1 == -0x7ffffffd) {
      piVar3 = &DAT_1001cd60;
      do {
        if (*piVar3 == piVar1[3]) {
          FUN_1000b690();
          *(int *)(iVar2 + 0xb8) = *(int *)(iVar2 + 0xb8) + 2;
          return -1;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != (int *)&DAT_1001d144);
    }
  }
  return 0;
}



================ FUNCTION FUN_1000bd00 @ 1000bd00 size=40 ================

int FUN_1000bd00(uint param_1)

{
  int local_8;
  
  if (param_1 < 0x80000000) {
    local_8 = param_1 + 0x7ff80000;
  }
  else {
    local_8 = -0x80000;
  }
  return local_8;
}



================ FUNCTION FUN_1000bd30 @ 1000bd30 size=40 ================

int FUN_1000bd30(uint param_1)

{
  int local_8;
  
  if (param_1 < 0x7ff80001) {
    local_8 = 0x80000;
  }
  else {
    local_8 = param_1 + 0x80080000;
  }
  return local_8;
}



================ FUNCTION FUN_1000bd60 @ 1000bd60 size=76 ================

byte FUN_1000bd60(int param_1,uint param_2)

{
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return 0;
    }
    if ((*(byte *)(param_1 + local_8 + 0x38) & 7) == param_2) break;
    local_8 = local_8 + 1;
  }
  return *(byte *)(param_1 + local_8 + 0x38) >> 3;
}



================ FUNCTION FUN_1000bdb0 @ 1000bdb0 size=75 ================

uint FUN_1000bdb0(int param_1,byte param_2)

{
  uint in_EAX;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return in_EAX & 0xffffff00;
    }
    if (*(byte *)(param_1 + local_8 + 0x38) >> 3 == param_2) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return (uint)(*(byte *)(param_1 + local_8 + 0x38) & 7);
}



================ FUNCTION FUN_1000be00 @ 1000be00 size=211 ================

LPVOID FUN_1000be00(LPCVOID param_1,int param_2)

{
  SIZE_T SVar1;
  LPVOID pvVar2;
  _MEMORY_BASIC_INFORMATION local_28;
  undefined4 local_c;
  LPCVOID local_8;
  
  local_8 = (LPCVOID)FUN_1000bfb0(param_2 + -0x10000);
  while( true ) {
    while( true ) {
      if (local_8 <= param_1) {
        return (LPVOID)0x0;
      }
      if ((local_8 < DAT_10026000) || (DAT_10026004 < local_8)) break;
      local_8 = (LPCVOID)((int)local_8 + 0xf8000000);
    }
    memset(&local_28,0,0x1c);
    SVar1 = VirtualQuery(local_8,&local_28,0x1c);
    if (SVar1 == 0) break;
    if ((local_28.State == 0x10000) && (0xffff < local_28.RegionSize)) {
      pvVar2 = VirtualAlloc(local_8,0x10000,0x3000,0x40);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      local_8 = (LPCVOID)((int)local_8 - 0x10000);
      local_c = 0;
    }
    else {
      local_8 = (LPCVOID)FUN_1000bfb0((int)local_28.AllocationBase + -0x10000);
    }
  }
  return (LPVOID)0x0;
}



================ FUNCTION FUN_1000bee0 @ 1000bee0 size=203 ================

LPVOID FUN_1000bee0(undefined4 param_1,LPCVOID param_2)

{
  SIZE_T SVar1;
  LPVOID pvVar2;
  _MEMORY_BASIC_INFORMATION local_28;
  undefined4 local_c;
  LPCVOID local_8;
  
  local_8 = (LPCVOID)FUN_1000bfe0(param_1);
  while( true ) {
    while( true ) {
      if (param_2 <= local_8) {
        return (LPVOID)0x0;
      }
      if ((local_8 < DAT_10026000) || (DAT_10026004 < local_8)) break;
      local_8 = (LPCVOID)((int)local_8 + 0x8000000);
    }
    memset(&local_28,0,0x1c);
    SVar1 = VirtualQuery(local_8,&local_28,0x1c);
    if (SVar1 == 0) break;
    if ((local_28.State == 0x10000) && (0xffff < local_28.RegionSize)) {
      pvVar2 = VirtualAlloc(local_8,0x10000,0x3000,0x40);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      local_8 = (LPCVOID)((int)local_8 + 0x10000);
      local_c = 0;
    }
    else {
      local_8 = (LPCVOID)FUN_1000bfe0((int)local_28.BaseAddress + local_28.RegionSize);
    }
  }
  return (LPVOID)0x0;
}



================ FUNCTION FUN_1000bfb0 @ 1000bfb0 size=33 ================

uint FUN_1000bfb0(uint param_1)

{
  if ((param_1 & 0xffff) != 0) {
    param_1 = param_1 - (param_1 & 0xffff);
  }
  return param_1;
}



================ FUNCTION FUN_1000bfe0 @ 1000bfe0 size=46 ================

uint FUN_1000bfe0(uint param_1)

{
  if ((param_1 & 0xffff) != 0) {
    param_1 = param_1 + (0x10000 - (param_1 & 0xffff));
  }
  return param_1;
}



================ FUNCTION FUN_1000c010 @ 1000c010 size=512 ================

void * FUN_1000c010(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_1c;
  void *local_18;
  void *local_14;
  int local_10;
  undefined4 *local_c;
  void *local_8;
  
  FUN_1000c3d0(param_1,&local_14,&local_18);
  local_8 = (void *)0x0;
  if ((DAT_10026524 == (undefined4 *)0x0) && (DAT_10026520 != (undefined4 *)0x0)) {
    DAT_10026524 = DAT_10026520;
  }
  if ((((DAT_10026524 == (undefined4 *)0x0) || (DAT_10026524[2] == 0)) ||
      ((void *)DAT_10026524[2] < local_14)) || (local_18 < (void *)DAT_10026524[2])) {
    for (DAT_10026524 = DAT_10026520; DAT_10026524 != (undefined4 *)0x0;
        DAT_10026524 = (undefined4 *)DAT_10026524[1]) {
      if (((DAT_10026524 != (undefined4 *)0x0) && (DAT_10026524[2] != 0)) &&
         ((local_14 <= (void *)DAT_10026524[2] && ((void *)DAT_10026524[2] <= local_18))))
      goto LAB_1000c07e;
    }
    iVar2 = param_1 - (param_1 & 0xffff);
    local_c = (undefined4 *)0x0;
    local_c = (undefined4 *)FUN_1000be00(local_14,iVar2);
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)FUN_1000bee0(iVar2,local_18);
    }
    if (local_c == (undefined4 *)0x0) {
      return (void *)0x0;
    }
    DAT_10026524 = local_c;
    *local_c = 0x52727464;
    DAT_10026524[2] = 0;
    DAT_10026524[1] = DAT_10026520;
    puVar1 = DAT_10026524;
    DAT_10026520 = DAT_10026524;
    local_1c = (undefined4 *)0x0;
    for (local_10 = 0x38c; 1 < local_10; local_10 = local_10 + -1) {
      puVar1[local_10 * 0x12 + 0x22] = local_1c;
      local_1c = puVar1 + local_10 * 0x12 + 0x12;
    }
    DAT_10026524[2] = local_1c;
  }
LAB_1000c07e:
  local_8 = (void *)DAT_10026524[2];
  if ((local_8 < local_14) || (local_18 < local_8)) {
    local_8 = (void *)0x0;
  }
  else {
    DAT_10026524[2] = *(undefined4 *)((int)local_8 + 0x40);
    memset(local_8,0xcc,0x48);
  }
  return local_8;
}



================ FUNCTION FUN_1000c210 @ 1000c210 size=429 ================

undefined4 FUN_1000c210(char *param_1)

{
  undefined4 uVar1;
  
  if (((((*param_1 == -0x15) || (*param_1 == -0x17)) || (*param_1 == -0x20)) ||
      ((*param_1 == -0x3e || (*param_1 == -0x3d)))) || (*param_1 == -0x34)) {
    uVar1 = 1;
  }
  else if ((*param_1 == -0xd) && (param_1[1] == -0x3d)) {
    uVar1 = 1;
  }
  else if ((*param_1 == -1) && (param_1[1] == '%')) {
    uVar1 = 1;
  }
  else if (((((*param_1 == '&') || (*param_1 == '.')) || (*param_1 == '6')) ||
           (((*param_1 == '>' || (*param_1 == 'd')) || (*param_1 == 'e')))) &&
          ((param_1[1] == -1 && (param_1[2] == '%')))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



================ FUNCTION FUN_1000c3d0 @ 1000c3d0 size=143 ================

void FUN_1000c3d0(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = FUN_1000bd30(param_1);
  local_10 = FUN_1000bd00(param_1);
  if (*param_1 == -0x17) {
    pcVar1 = param_1 + *(int *)(param_1 + 1) + 5;
    if (pcVar1 < param_1) {
      local_10 = FUN_1000bd00(pcVar1);
    }
    else {
      local_c = FUN_1000bd30(pcVar1);
    }
  }
  *param_2 = local_c;
  *param_3 = local_10;
  return;
}



================ FUNCTION FUN_1000c460 @ 1000c460 size=56 ================

void FUN_1000c460(void *param_1)

{
  memset(param_1,0,0x48);
  *(undefined4 *)((int)param_1 + 0x40) = *(undefined4 *)(((uint)param_1 & 0xffff0000) + 8);
  *(void **)(((uint)param_1 & 0xffff0000) + 8) = param_1;
  return;
}



================ FUNCTION FUN_1000c4a0 @ 1000c4a0 size=106 ================

void FUN_1000c4a0(void)

{
  int iVar1;
  undefined4 *local_c;
  LPVOID local_8;
  
  local_c = &DAT_10026520;
  local_8 = DAT_10026520;
  while (local_8 != (LPVOID)0x0) {
    iVar1 = FUN_1000ccb0(local_8);
    if (iVar1 == 0) {
      local_c = (undefined4 *)((int)local_8 + 4);
    }
    else {
      *local_c = *(undefined4 *)((int)local_8 + 4);
      VirtualFree(local_8,0,0x8000);
      DAT_10026524 = 0;
    }
    local_8 = (LPVOID)*local_c;
  }
  return;
}



================ FUNCTION FUN_1000c510 @ 1000c510 size=33 ================

undefined1 * FUN_1000c510(undefined1 *param_1,undefined1 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    *param_1 = 0xcc;
  }
  return param_1;
}



================ FUNCTION FUN_1000c540 @ 1000c540 size=55 ================

undefined1 * FUN_1000c540(undefined1 *param_1,int param_2)

{
  *param_1 = 0xe9;
  *(int *)(param_1 + 1) = param_2 - (int)(param_1 + 5);
  return param_1 + 5;
}



================ FUNCTION FUN_1000c580 @ 1000c580 size=1497 ================

undefined4 FUN_1000c580(char *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == -0x70) {
    uVar1 = 1;
  }
  else if ((*param_1 == 'f') && (param_1[1] == -0x70)) {
    uVar1 = 2;
  }
  else if ((*param_1 == '\x0f') && ((param_1[1] == '\x1f' && (param_1[2] == '\0')))) {
    uVar1 = 3;
  }
  else if ((*param_1 == '\x0f') &&
          (((param_1[1] == '\x1f' && (param_1[2] == '@')) && (param_1[3] == '\0')))) {
    uVar1 = 4;
  }
  else if (((*param_1 == '\x0f') && (param_1[1] == '\x1f')) &&
          ((param_1[2] == 'D' && ((param_1[3] == '\0' && (param_1[4] == '\0')))))) {
    uVar1 = 5;
  }
  else if ((*param_1 == 'f') &&
          ((((param_1[1] == '\x0f' && (param_1[2] == '\x1f')) && (param_1[3] == 'D')) &&
           ((param_1[4] == '\0' && (param_1[5] == '\0')))))) {
    uVar1 = 6;
  }
  else if ((((*param_1 == '\x0f') && ((param_1[1] == '\x1f' && (param_1[2] == -0x80)))) &&
           (param_1[3] == '\0')) &&
          (((param_1[4] == '\0' && (param_1[5] == '\0')) && (param_1[6] == '\0')))) {
    uVar1 = 7;
  }
  else if ((((*param_1 == '\x0f') && (param_1[1] == '\x1f')) &&
           ((param_1[2] == -0x7c && ((param_1[3] == '\0' && (param_1[4] == '\0')))))) &&
          ((param_1[5] == '\0' && ((param_1[6] == '\0' && (param_1[7] == '\0')))))) {
    uVar1 = 8;
  }
  else if ((((*param_1 == 'f') &&
            (((param_1[1] == '\x0f' && (param_1[2] == '\x1f')) && (param_1[3] == -0x7c)))) &&
           (((param_1[4] == '\0' && (param_1[5] == '\0')) && (param_1[6] == '\0')))) &&
          ((param_1[7] == '\0' && (param_1[8] == '\0')))) {
    uVar1 = 9;
  }
  else if ((((*param_1 == 'f') &&
            (((((param_1[1] == 'f' && (param_1[2] == '\x0f')) && (param_1[3] == '\x1f')) &&
              ((param_1[4] == -0x7c && (param_1[5] == '\0')))) && (param_1[6] == '\0')))) &&
           ((param_1[7] == '\0' && (param_1[8] == '\0')))) && (param_1[9] == '\0')) {
    uVar1 = 10;
  }
  else if ((((((*param_1 == 'f') && (param_1[1] == 'f')) && (param_1[2] == 'f')) &&
            (((param_1[3] == '\x0f' && (param_1[4] == '\x1f')) &&
             ((param_1[5] == -0x7c && ((param_1[6] == '\0' && (param_1[7] == '\0')))))))) &&
           (param_1[8] == '\0')) && ((param_1[9] == '\0' && (param_1[10] == '\0')))) {
    uVar1 = 0xb;
  }
  else if (*param_1 == -0x34) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



================ FUNCTION FUN_1000cb60 @ 1000cb60 size=261 ================

uint FUN_1000cb60(LPCVOID param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uStack_5c;
  _MEMORY_BASIC_INFORMATION local_4c;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_10026040 ^ 0x10023780;
  uStack_5c = DAT_10026040 ^ (int)register0x00000010 - 4U;
  local_1c = (undefined1 *)&uStack_5c;
  ExceptionList = &local_14;
  VirtualQuery(param_1,&local_4c,0x1c);
  if (*(short *)local_4c.AllocationBase == 0x5a4d) {
    piVar1 = (int *)((int)local_4c.AllocationBase + *(int *)((int)local_4c.AllocationBase + 0x3c));
    if (*piVar1 == 0x4550) {
      uVar2 = 0;
      if ((param_2 < (uint)((int)local_4c.AllocationBase + piVar1[0x36])) ||
         (uVar2 = (int)local_4c.AllocationBase + piVar1[0x37] + piVar1[0x36], uVar2 <= param_2)) {
        uVar2 = uVar2 & 0xffffff00;
      }
      else {
        uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
    else {
      uVar2 = (uint)piVar1 & 0xffffff00;
    }
  }
  else {
    uVar2 = (uint)local_4c.AllocationBase & 0xffffff00;
  }
  ExceptionList = local_14;
  return uVar2;
}



================ FUNCTION FUN_1000ccb0 @ 1000ccb0 size=136 ================

undefined4 FUN_1000ccb0(int *param_1)

{
  undefined4 uVar1;
  uint local_8;
  
  if (*param_1 == 0x52727464) {
    for (local_8 = 0; local_8 < 0x38d; local_8 = local_8 + 1) {
      if ((param_1[local_8 * 0x12 + 0x22] != 0) &&
         (((int *)param_1[local_8 * 0x12 + 0x22] < param_1 ||
          (param_1 + 0x4000 <= (int *)param_1[local_8 * 0x12 + 0x22])))) {
        return 0;
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



================ FUNCTION FUN_1000cd40 @ 1000cd40 size=87 ================

void FUN_1000cd40(void)

{
  DWORD local_10;
  HANDLE local_c;
  LPVOID local_8;
  
  local_c = GetCurrentProcess();
  for (local_8 = DAT_10026520; local_8 != (LPVOID)0x0; local_8 = *(LPVOID *)((int)local_8 + 4)) {
    VirtualProtect(local_8,0x10000,0x20,&local_10);
    FlushInstructionCache(local_c,local_8,0x10000);
  }
  return;
}



================ FUNCTION FUN_1000cda0 @ 1000cda0 size=345 ================

char * FUN_1000cda0(char *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)0x0;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    if ((*param_1 == -1) && (param_1[1] == '%')) {
      puVar1 = *(undefined4 **)(param_1 + 2);
      cVar3 = FUN_1000cb60(param_1,puVar1);
      if (cVar3 != '\0') {
        param_1 = (char *)*puVar1;
      }
    }
    if (*param_1 == -0x15) {
      param_1 = param_1 + param_1[1] + 2;
      if ((*param_1 == -1) && (param_1[1] == '%')) {
        piVar2 = *(int **)(param_1 + 2);
        cVar3 = FUN_1000cb60(param_1,piVar2);
        if (cVar3 != '\0') {
          param_1 = (char *)*piVar2;
        }
      }
      else if (*param_1 == -0x17) {
        param_1 = param_1 + *(int *)(param_1 + 1) + 5;
      }
    }
  }
  return param_1;
}



================ FUNCTION FUN_1000cf00 @ 1000cf00 size=72 ================

DWORD FUN_1000cf00(void)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_c;
  LPVOID local_8;
  
  local_8 = DAT_10026520;
  while( true ) {
    if (local_8 == (LPVOID)0x0) {
      return 0;
    }
    BVar1 = VirtualProtect(local_8,0x10000,0x40,&local_c);
    if (BVar1 == 0) break;
    local_8 = *(LPVOID *)((int)local_8 + 4);
  }
  DVar2 = GetLastError();
  return DVar2;
}



================ FUNCTION FUN_1000cf50 @ 1000cf50 size=1049 ================

DWORD FUN_1000cf50(int *param_1,int param_2,uint *param_3,int *param_4,int *param_5)

{
  code *pcVar1;
  DWORD DVar2;
  void *pvVar3;
  int iVar4;
  BOOL BVar5;
  DWORD local_3c;
  int local_38;
  void *local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  void *local_20;
  DWORD local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  uint local_c;
  uint local_8;
  
  local_1c = 0;
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (param_2 == 0) {
    return 0x57;
  }
  DVar2 = GetCurrentThreadId();
  if (DAT_10026530 != DVar2) {
    return 0x10dd;
  }
  if (DAT_10026534 != 0) {
    return DAT_10026534;
  }
  if (param_1 == (int *)0x0) {
    return 6;
  }
  if (*param_1 == 0) {
    DAT_10026534 = 6;
    DAT_10026538 = param_1;
    return 6;
  }
  local_10 = (void *)*param_1;
  local_8 = 0;
  local_14 = (undefined4 *)0x0;
  local_10 = (void *)FUN_1000d380(local_10,0);
  pvVar3 = (void *)FUN_1000d380(param_2,0);
  if (pvVar3 == local_10) {
joined_r0x1000d253:
    if (DAT_10026528 != 0) goto LAB_1000d090;
  }
  else {
    if (param_4 != (int *)0x0) {
      *param_4 = (int)local_10;
    }
    if (param_5 != (int *)0x0) {
      *param_5 = (int)pvVar3;
    }
    local_14 = (undefined4 *)FUN_1000ec70(0x18);
    if (local_14 == (undefined4 *)0x0) {
      local_1c = 8;
    }
    else {
      local_8 = FUN_1000c010(local_10);
      if (local_8 == 0) {
        local_1c = 8;
      }
      else {
        if (param_3 != (uint *)0x0) {
          *param_3 = local_8;
        }
        memset((void *)(local_8 + 0x38),0,8);
        local_20 = local_10;
        local_c = local_8;
        local_2c = local_8 + 0x1e;
        local_18 = 0;
        local_28 = 5;
        local_24 = 0;
        while (local_18 < local_28) {
          local_34 = local_20;
          local_30 = 0;
          local_20 = (void *)FUN_1000e810(local_c,&local_2c,local_20,0,&local_30);
          local_c = (int)local_20 + local_c + (local_30 - (int)local_34);
          local_18 = (int)local_20 - (int)local_10;
          *(byte *)(local_8 + local_24 + 0x38) =
               *(byte *)(local_8 + local_24 + 0x38) & 0xf8 | (byte)local_18 & 7;
          *(byte *)(local_8 + local_24 + 0x38) =
               *(byte *)(local_8 + local_24 + 0x38) & 7 | ((char)local_c - (char)local_8) * '\b';
          local_24 = local_24 + 1;
          if ((7 < local_24) || (iVar4 = FUN_1000c210(local_34), iVar4 != 0)) break;
        }
        while ((local_18 < local_28 && (local_38 = FUN_1000c580(local_20), local_38 != 0))) {
          local_20 = (void *)((int)local_20 + local_38);
          local_18 = (int)local_20 - (int)local_10;
        }
        if ((local_18 < local_28) || (8 < local_24)) {
          local_1c = 9;
          goto joined_r0x1000d253;
        }
        if (local_2c < local_c) {
          pcVar1 = (code *)swi(3);
          DVar2 = (*pcVar1)();
          return DVar2;
        }
        *(char *)(local_8 + 0x1e) = (char)local_c - (char)local_8;
        *(byte *)(local_8 + 0x36) = (byte)local_18;
        memcpy((void *)(local_8 + 0x20),local_10,local_18);
        if (0x1e - local_28 < local_18) {
          local_1c = 6;
        }
        else {
          *(uint *)(local_8 + 0x40) = (int)local_10 + local_18;
          *(void **)(local_8 + 0x44) = pvVar3;
          local_c = *(byte *)(local_8 + 0x1e) + local_8;
          local_c = FUN_1000c540(local_c,*(undefined4 *)(local_8 + 0x40));
          local_c = FUN_1000c510(local_c,local_2c);
          local_3c = 0;
          BVar5 = VirtualProtect(local_10,local_18,0x40,&local_3c);
          if (BVar5 != 0) {
            local_14[1] = 0;
            local_14[2] = param_1;
            local_14[4] = local_8;
            local_14[3] = local_10;
            local_14[5] = local_3c;
            *local_14 = DAT_10026540;
            DAT_10026540 = local_14;
            return 0;
          }
          local_1c = GetLastError();
        }
      }
    }
  }
  DAT_10026534 = local_1c;
LAB_1000d090:
  if (local_8 != 0) {
    FUN_1000c460(local_8);
    local_8 = 0;
    if (param_3 != (uint *)0x0) {
      *param_3 = 0;
    }
  }
  if (local_14 != (undefined4 *)0x0) {
    FUN_1000ec00(local_14,0x18);
  }
  DAT_10026538 = param_1;
  return local_1c;
}



================ FUNCTION FUN_1000d380 @ 1000d380 size=23 ================

void FUN_1000d380(undefined4 param_1,undefined4 param_2)

{
  FUN_1000cda0(param_1,param_2);
  return;
}



================ FUNCTION FUN_1000d3a0 @ 1000d3a0 size=465 ================

DWORD FUN_1000d3a0(int *param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  BOOL BVar3;
  DWORD local_1c;
  LPVOID local_18;
  int local_14;
  uint local_10;
  DWORD local_c;
  undefined4 *local_8;
  
  local_c = 0;
  DVar1 = GetCurrentThreadId();
  if (DAT_10026530 != DVar1) {
    return 0x10dd;
  }
  if (DAT_10026534 != 0) {
    return DAT_10026534;
  }
  if (param_2 == 0) {
    return 0x57;
  }
  if (param_1 == (int *)0x0) {
    return 6;
  }
  if (*param_1 == 0) {
    DAT_10026534 = 6;
    DAT_10026538 = param_1;
    return 6;
  }
  local_8 = (undefined4 *)FUN_1000ec70(0x18);
  if (local_8 == (undefined4 *)0x0) {
    local_c = 8;
  }
  else {
    local_14 = FUN_1000d380(*param_1,0);
    iVar2 = FUN_1000d380(param_2,0);
    local_10 = (uint)*(byte *)(local_14 + 0x36);
    local_18 = (LPVOID)(*(int *)(local_14 + 0x40) - local_10);
    if (((local_10 == 0) || (0x1e < local_10)) || (*(int *)(local_14 + 0x44) != iVar2)) {
      local_c = 9;
      if (DAT_10026528 != 0) goto LAB_1000d44a;
    }
    else {
      local_1c = 0;
      BVar3 = VirtualProtect(local_18,local_10,0x40,&local_1c);
      if (BVar3 != 0) {
        local_8[1] = 1;
        local_8[2] = param_1;
        local_8[4] = local_14;
        local_8[3] = local_18;
        local_8[5] = local_1c;
        *local_8 = DAT_10026540;
        DAT_10026540 = local_8;
        return 0;
      }
      local_c = GetLastError();
    }
  }
  DAT_10026534 = local_c;
LAB_1000d44a:
  if (local_8 != (undefined4 *)0x0) {
    FUN_1000ec00(local_8,0x18);
  }
  DAT_10026538 = param_1;
  return local_c;
}



================ FUNCTION FUN_1000d580 @ 1000d580 size=265 ================

undefined4 FUN_1000d580(void)

{
  DWORD DVar1;
  undefined4 uVar2;
  DWORD local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  DVar1 = GetCurrentThreadId();
  if (DAT_10026530 == DVar1) {
    local_8 = DAT_10026540;
    while (local_8 != (undefined4 *)0x0) {
      VirtualProtect((LPVOID)local_8[3],(uint)*(byte *)(local_8[4] + 0x36),local_8[5],&local_20);
      if ((local_8[1] == 0) && (local_8[4] != 0)) {
        FUN_1000c460(local_8[4]);
        local_8[4] = 0;
      }
      local_14 = (undefined4 *)*local_8;
      local_10 = local_8;
      FUN_1000ec00(local_8,0x18);
      local_8 = local_14;
    }
    DAT_10026540 = (undefined4 *)0x0;
    FUN_1000cd40();
    local_c = DAT_1002653c;
    while (local_c != (undefined4 *)0x0) {
      ResumeThread((HANDLE)local_c[1]);
      local_1c = (undefined4 *)*local_c;
      local_18 = local_c;
      FUN_1000ec00(local_c,8);
      local_c = local_1c;
    }
    DAT_1002653c = (undefined4 *)0x0;
    DAT_10026530 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x10dd;
  }
  return uVar2;
}



================ FUNCTION FUN_1000d690 @ 1000d690 size=96 ================

undefined4 FUN_1000d690(void)

{
  undefined4 uVar1;
  DWORD DVar2;
  DWORD DVar3;
  
  if (DAT_10026530 == 0) {
    DVar2 = GetCurrentThreadId();
    DVar3 = 0;
    LOCK();
    if (DAT_10026530 == 0) {
      DAT_10026530 = DVar2;
    }
    else {
      DVar3 = DAT_10026530;
    }
    UNLOCK();
    if (DVar3 == 0) {
      DAT_10026540 = 0;
      DAT_1002653c = 0;
      DAT_10026538 = 0;
      uVar1 = FUN_1000cf00();
      DAT_10026534 = uVar1;
    }
    else {
      uVar1 = 0x10dd;
    }
  }
  else {
    uVar1 = 0x10dd;
  }
  return uVar1;
}



================ FUNCTION FUN_1000d6f0 @ 1000d6f0 size=12 ================

void FUN_1000d6f0(void)

{
  FUN_1000d700(0);
  return;
}



================ FUNCTION FUN_1000d700 @ 1000d700 size=1128 ================

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1000d700(undefined4 *param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  DWORD local_2fc;
  undefined4 *local_2f8;
  undefined4 *local_2f4;
  undefined4 *local_2f0;
  undefined4 *local_2ec;
  HANDLE local_2e8;
  int local_2e4;
  undefined4 local_2e0;
  undefined4 *local_2dc;
  undefined4 *local_2d8;
  CONTEXT local_2d4;
  DWORD local_8;
  
  local_8 = DAT_10026040 ^ (uint)&(&local_2d4)[1].Dr0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_10026538;
  }
  DVar1 = GetCurrentThreadId();
  if (DAT_10026530 == DVar1) {
    if (DAT_10026534 == 0) {
      local_2e4 = 0;
      for (local_2d8 = DAT_10026540; local_2d8 != (undefined4 *)0x0;
          local_2d8 = (undefined4 *)*local_2d8) {
        if (local_2d8[1] == 0) {
          local_2e0 = FUN_1000c540(local_2d8[3],*(undefined4 *)(local_2d8[4] + 0x44));
          local_2e0 = FUN_1000c510(local_2e0,*(undefined4 *)(local_2d8[4] + 0x40));
          *(undefined4 *)local_2d8[2] = local_2d8[4];
        }
        else {
          memcpy((void *)local_2d8[3],(void *)(local_2d8[4] + 0x20),
                 (uint)*(byte *)(local_2d8[4] + 0x36));
          *(undefined4 *)local_2d8[2] = local_2d8[3];
        }
      }
      for (local_2dc = DAT_1002653c; local_2dc != (undefined4 *)0x0;
          local_2dc = (undefined4 *)*local_2dc) {
        local_2d4.ContextFlags = 0x10001;
        BVar2 = GetThreadContext((HANDLE)local_2dc[1],&local_2d4);
        if (BVar2 != 0) {
          for (local_2d8 = DAT_10026540; local_2d8 != (undefined4 *)0x0;
              local_2d8 = (undefined4 *)*local_2d8) {
            if (local_2d8[1] == 0) {
              if (((uint)local_2d8[3] <= local_2d4.Eip) &&
                 (local_2d4.Eip < (uint)*(byte *)(local_2d8[4] + 0x36) + local_2d8[3])) {
                iVar4 = FUN_1000bd60(local_2d8[4],local_2d4.Eip - local_2d8[3] & 0xff);
                local_2d4.Eip = iVar4 + local_2d8[4];
                SetThreadContext((HANDLE)local_2dc[1],&local_2d4);
              }
            }
            else if (((uint)local_2d8[4] <= local_2d4.Eip) && (local_2d4.Eip < local_2d8[4] + 4)) {
              uVar3 = FUN_1000bdb0(local_2d8[4],local_2d4.Eip - local_2d8[4]);
              local_2d4.Eip = (uVar3 & 0xff) + local_2d8[3];
              SetThreadContext((HANDLE)local_2dc[1],&local_2d4);
            }
          }
        }
      }
      local_2e8 = GetCurrentProcess();
      local_2d8 = DAT_10026540;
      while (local_2d8 != (undefined4 *)0x0) {
        VirtualProtect((LPVOID)local_2d8[3],(uint)*(byte *)(local_2d8[4] + 0x36),local_2d8[5],
                       &local_2fc);
        FlushInstructionCache(local_2e8,(LPCVOID)local_2d8[3],(uint)*(byte *)(local_2d8[4] + 0x36));
        if ((local_2d8[1] != 0) && (local_2d8[4] != 0)) {
          FUN_1000c460(local_2d8[4]);
          local_2d8[4] = 0;
          local_2e4 = 1;
        }
        local_2f0 = (undefined4 *)*local_2d8;
        local_2ec = local_2d8;
        FUN_1000ec00(local_2d8,0x18);
        local_2d8 = local_2f0;
      }
      DAT_10026540 = (undefined4 *)0x0;
      if ((local_2e4 != 0) && (DAT_1002652c == 0)) {
        FUN_1000c4a0();
      }
      FUN_1000cd40();
      local_2dc = DAT_1002653c;
      while (local_2dc != (undefined4 *)0x0) {
        ResumeThread((HANDLE)local_2dc[1]);
        local_2f8 = (undefined4 *)*local_2dc;
        local_2f4 = local_2dc;
        FUN_1000ec00(local_2dc,8);
        local_2dc = local_2f8;
      }
      DAT_1002653c = (undefined4 *)0x0;
      DAT_10026530 = 0;
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = DAT_10026538;
      }
      iVar4 = DAT_10026534;
    }
    else {
      FUN_1000d580();
      iVar4 = DAT_10026534;
    }
  }
  else {
    iVar4 = 0x10dd;
  }
  return iVar4;
}



================ FUNCTION FUN_1000db70 @ 1000db70 size=193 ================

DWORD FUN_1000db70(HANDLE param_1)

{
  HANDLE pvVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  DWORD local_c;
  
  if (DAT_10026534 == 0) {
    pvVar1 = GetCurrentThread();
    if (param_1 == pvVar1) {
      local_c = 0;
    }
    else {
      puVar2 = (undefined4 *)FUN_1000ec70(8);
      if (puVar2 == (undefined4 *)0x0) {
        local_c = 8;
      }
      else {
        DVar3 = SuspendThread(param_1);
        if (DVar3 != 0xffffffff) {
          puVar2[1] = param_1;
          *puVar2 = DAT_1002653c;
          DAT_1002653c = puVar2;
          return 0;
        }
        local_c = GetLastError();
      }
      if (puVar2 != (undefined4 *)0x0) {
        FUN_1000ec00(puVar2,8);
      }
      DAT_10026534 = local_c;
      DAT_10026538 = 0;
    }
  }
  else {
    local_c = DAT_10026534;
  }
  return local_c;
}



================ FUNCTION FUN_1000dc40 @ 1000dc40 size=445 ================

int FUN_1000dc40(uint *param_1,void *param_2,void *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_20;
  uint local_c;
  
  uVar4 = *param_1 >> 0x10 & 0xf;
  uVar2 = *param_1 >> 0x1c;
  local_2c = *param_1 >> 8 & 0xf;
  local_20 = *param_1 >> 0xc & 0xf;
  if ((uVar2 & 2) == 0) {
    if (*in_ECX != 0) {
      local_2c = local_20;
    }
    local_30 = local_2c;
  }
  else {
    if (in_ECX[1] == 0) {
      local_20 = local_2c;
    }
    local_30 = local_20;
  }
  local_c = local_30;
  uVar5 = *param_1 >> 0x14 & 0xf;
  local_34 = local_30 - uVar5;
  if (uVar4 != 0) {
    bVar1 = *(byte *)((int)param_3 + uVar4);
    local_c = ((byte)(&DAT_10031010)[bVar1] & 0xf) + local_30;
    if (((&DAT_10031010)[bVar1] & 0x10) != 0) {
      if ((*(byte *)((int)param_3 + uVar4 + 1) & 7) == 5) {
        if ((bVar1 & 0xc0) == 0) {
          local_c = local_c + 4;
        }
        else if ((bVar1 & 0xc0) == 0x40) {
          local_c = local_c + 1;
        }
        else if ((bVar1 & 0xc0) == 0x80) {
          local_c = local_c + 4;
        }
      }
      local_34 = local_c - uVar5;
    }
  }
  memcpy(param_2,param_3,local_c);
  if (uVar5 != 0) {
    uVar3 = FUN_1000e5d0(param_2,param_3,local_c,uVar5,local_34);
    *(undefined4 *)in_ECX[7] = uVar3;
  }
  if ((uVar2 & 4) != 0) {
    *(int *)in_ECX[8] = -*(int *)in_ECX[8];
  }
  if ((uVar2 & 1) != 0) {
    *(undefined4 *)in_ECX[7] = 0xffffffff;
  }
  return (int)param_3 + local_c;
}



================ FUNCTION FUN_1000de00 @ 1000de00 size=97 ================

void FUN_1000de00(undefined4 param_1,undefined1 *param_2,undefined1 *param_3)

{
  *param_2 = *param_3;
  param_1 = &DAT_10030000 + (uint)(byte)param_3[1] * 8;
  (*(code *)(&PTR_FUN_10030004)[(uint)(byte)param_3[1] * 2])(param_1,param_2 + 1,param_3 + 1);
  return;
}



================ FUNCTION FUN_1000de70 @ 1000de70 size=51 ================

void FUN_1000de70(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x18) = *param_3;
  FUN_1000de00(0,param_2,param_3);
  return;
}



================ FUNCTION FUN_1000deb0 @ 1000deb0 size=276 ================

byte * FUN_1000deb0(undefined4 param_1,undefined1 *param_2,byte *param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = (int)(char)param_3[1];
  **(int **)(in_ECX + 0x1c) = (int)(param_3 + iVar1 + 2);
  if (*param_3 == 0xeb) {
    *param_2 = 0xe9;
    *(int *)(param_2 + 1) = iVar1 - (int)(param_2 + (3 - (int)param_3));
    **(undefined4 **)(in_ECX + 0x20) = 3;
  }
  else {
    *param_2 = 0xf;
    param_2[1] = *param_3 & 0xf | 0x80;
    *(int *)(param_2 + 2) = iVar1 - (int)(param_2 + (4 - (int)param_3));
    **(undefined4 **)(in_ECX + 0x20) = 4;
  }
  return param_3 + 2;
}



================ FUNCTION FUN_1000dfd0 @ 1000dfd0 size=19 ================

int FUN_1000dfd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  return param_3 + 1;
}



================ FUNCTION FUN_1000dff0 @ 1000dff0 size=97 ================

void FUN_1000dff0(undefined4 param_1,undefined1 *param_2,undefined1 *param_3)

{
  *param_2 = *param_3;
  param_1 = &DAT_10030808 + (uint)(byte)param_3[1] * 8;
  (*(code *)(&PTR_FUN_1003080c)[(uint)(byte)param_3[1] * 2])(param_1,param_2 + 1,param_3 + 1);
  return;
}



================ FUNCTION FUN_1000e060 @ 1000e060 size=83 ================

void FUN_1000e060(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *local_8;
  
  if ((*(byte *)(param_3 + 1) & 0x38) == 0x30) {
    local_8 = &DAT_10031128;
  }
  else {
    local_8 = &DAT_10031120;
  }
  (**(code **)(local_8 + 4))(local_8,param_2,param_3);
  return;
}



================ FUNCTION FUN_1000e0c0 @ 1000e0c0 size=77 ================

void FUN_1000e0c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined *local_c;
  
  if ((in_ECX[4] == 0) && (*in_ECX == 0)) {
    local_c = &DAT_10031110;
  }
  else {
    local_c = &DAT_10031118;
  }
  (**(code **)(local_c + 4))(local_c,param_2,param_3);
  return;
}



================ FUNCTION FUN_1000e110 @ 1000e110 size=69 ================

void FUN_1000e110(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined *local_8;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    local_8 = &DAT_10031138;
  }
  else {
    local_8 = &DAT_10031130;
  }
  (**(code **)(local_8 + 4))(local_8,param_2,param_3);
  return;
}



================ FUNCTION FUN_1000e160 @ 1000e160 size=42 ================

void FUN_1000e160(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = 1;
  FUN_1000de00(param_1,param_2,param_3);
  return;
}



================ FUNCTION FUN_1000e190 @ 1000e190 size=43 ================

void FUN_1000e190(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 1;
  FUN_1000de00(param_1,param_2,param_3);
  return;
}



================ FUNCTION FUN_1000e1c0 @ 1000e1c0 size=43 ================

void FUN_1000e1c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 1;
  FUN_1000de00(param_1,param_2,param_3);
  return;
}



================ FUNCTION FUN_1000e1f0 @ 1000e1f0 size=43 ================

void FUN_1000e1f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = 1;
  FUN_1000de00(param_1,param_2,param_3);
  return;
}



================ FUNCTION FUN_1000e220 @ 1000e220 size=79 ================

void FUN_1000e220(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((*(byte *)(param_3 + 1) & 0x38) == 0) {
    FUN_1000dc40(&DAT_10031140,param_2,param_3);
  }
  else {
    FUN_1000dc40(&DAT_10031148,param_2,param_3);
  }
  return;
}



================ FUNCTION FUN_1000e270 @ 1000e270 size=79 ================

void FUN_1000e270(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((*(byte *)(param_3 + 1) & 0x38) == 0) {
    FUN_1000dc40(&DAT_10031150,param_2,param_3);
  }
  else {
    FUN_1000dc40(&DAT_10031158,param_2,param_3);
  }
  return;
}



================ FUNCTION FUN_1000e2c0 @ 1000e2c0 size=227 ================

undefined4 FUN_1000e2c0(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar3 = FUN_1000dc40(&DAT_10031160,param_2,param_3);
  bVar1 = *(byte *)(param_3 + 1);
  if ((bVar1 == 0x15) || (bVar1 == 0x25)) {
    if ((*(char *)(in_ECX + 0x18) == '\0') || (*(char *)(in_ECX + 0x18) == '.')) {
      puVar2 = *(undefined4 **)(param_3 + 2);
      if ((DAT_10032008 == 0) || ((DAT_10032000 <= puVar2 && (puVar2 < DAT_10032004)))) {
        **(undefined4 **)(in_ECX + 0x1c) = *puVar2;
      }
      else {
        **(undefined4 **)(in_ECX + 0x1c) = 0xffffffff;
      }
    }
    else {
      **(undefined4 **)(in_ECX + 0x1c) = 0xffffffff;
    }
  }
  else if (((bVar1 & 0x30) == 0x10) || ((bVar1 & 0x30) == 0x20)) {
    **(undefined4 **)(in_ECX + 0x1c) = 0xffffffff;
  }
  return uVar3;
}



================ FUNCTION FUN_1000e3b0 @ 1000e3b0 size=158 ================

void FUN_1000e3b0(undefined4 param_1,undefined1 *param_2,undefined1 *param_3)

{
  if ((param_3[1] & 0xc0) == 0xc0) {
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    FUN_1000e740(1,param_2 + 2,param_3 + 2);
  }
  else {
    FUN_1000dc40(&DAT_10031188,param_2,param_3);
  }
  return;
}



================ FUNCTION FUN_1000e450 @ 1000e450 size=201 ================

void FUN_1000e450(undefined4 param_1,undefined1 *param_2,undefined1 *param_3)

{
  if ((param_3[1] & 0xc0) == 0xc0) {
    *param_2 = *param_3;
    param_2[1] = param_3[1];
    param_2[2] = param_3[2];
    FUN_1000e740(param_3[1] & 0x1f,param_2 + 3,param_3 + 3);
  }
  else {
    FUN_1000dc40(&DAT_10031180,param_2,param_3);
  }
  return;
}



================ FUNCTION FUN_1000e520 @ 1000e520 size=165 ================

undefined4 * FUN_1000e520(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  undefined4 *local_10;
  undefined4 *local_c;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[3] = 0;
  if (param_1 == (undefined4 *)0x0) {
    local_c = in_ECX + 10;
  }
  else {
    local_c = param_1;
  }
  in_ECX[7] = local_c;
  if (param_2 == (undefined4 *)0x0) {
    local_10 = in_ECX + 9;
  }
  else {
    local_10 = param_2;
  }
  in_ECX[8] = local_10;
  *(undefined4 *)in_ECX[7] = 0;
  *(undefined4 *)in_ECX[8] = 0;
  return in_ECX;
}



================ FUNCTION FUN_1000e5d0 @ 1000e5d0 size=265 ================

int FUN_1000e5d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int local_10;
  short local_8;
  
  piVar1 = (int *)(param_1 + param_4);
  if (param_5 == 1) {
    local_10 = (int)(char)*piVar1;
  }
  else if (param_5 == 2) {
    local_10 = (int)(short)*piVar1;
  }
  else if (param_5 == 4) {
    local_10 = *piVar1;
  }
  else {
    local_10 = 0;
  }
  iVar2 = local_10 - (param_1 - param_2);
  if (param_5 == 1) {
    local_8._0_1_ = (char)iVar2;
    *(char *)piVar1 = (char)local_8;
    if ((iVar2 < -0x80) || (0x7f < iVar2)) {
      **(undefined4 **)(in_ECX + 0x20) = 3;
    }
  }
  else if (param_5 == 2) {
    local_8 = (short)iVar2;
    *(short *)piVar1 = local_8;
    if ((iVar2 < -0x8000) || (0x7fff < iVar2)) {
      **(undefined4 **)(in_ECX + 0x20) = 2;
    }
  }
  else if ((param_5 == 4) && ((*piVar1 = iVar2, iVar2 < -0x80000000 || (0x7fffffff < iVar2)))) {
    **(undefined4 **)(in_ECX + 0x20) = 0;
  }
  return param_2 + param_3 + local_10;
}



================ FUNCTION FUN_1000e6e0 @ 1000e6e0 size=96 ================

undefined4 FUN_1000e6e0(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = in_ECX + 0x2c;
  }
  if (param_2 == (byte *)0x0) {
    SetLastError(0xd);
    uVar1 = 0;
  }
  else {
    uVar1 = (*(code *)(&PTR_FUN_10030004)[(uint)*param_2 * 2])
                      (&DAT_10030000 + (uint)*param_2 * 8,param_1,param_2);
  }
  return uVar1;
}



================ FUNCTION FUN_1000e740 @ 1000e740 size=198 ================

void FUN_1000e740(char param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined4 *in_ECX;
  undefined *local_8;
  
  in_ECX[3] = 1;
  if (param_1 == '\x01') {
    local_8 = &DAT_10030808 + (uint)*param_3 * 8;
  }
  else if (param_1 == '\x02') {
    local_8 = &DAT_10031168;
  }
  else if (param_1 == '\x03') {
    local_8 = &DAT_10031170;
  }
  else {
    local_8 = &DAT_10031178;
  }
  bVar1 = param_3[-1] & 3;
  if (bVar1 == 1) {
    *in_ECX = 1;
  }
  else if (bVar1 == 2) {
    in_ECX[5] = 1;
  }
  else if (bVar1 == 3) {
    in_ECX[4] = 1;
  }
  (**(code **)(local_8 + 4))(local_8,param_2,param_3);
  return;
}



================ FUNCTION FUN_1000e810 @ 1000e810 size=64 ================

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1000e810(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_1000e520(param_4,param_5);
  FUN_1000e6e0(param_1,param_3);
  return;
}



================ FUNCTION FUN_1000e850 @ 1000e850 size=68 ================

int FUN_1000e850(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  param_1 = *(int *)(param_1 + 0x3c) + param_1;
  iVar2 = *(ushort *)(param_1 + 0x14) + 0x18 + param_1;
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 6) * 0x28;
  while( true ) {
    if (iVar2 == iVar1) {
      return 0;
    }
    if ((*(uint *)(iVar2 + 0xc) <= param_2) &&
       (param_2 < *(int *)(iVar2 + 8) + *(uint *)(iVar2 + 0xc))) break;
    iVar2 = iVar2 + 0x28;
  }
  return iVar2;
}



================ FUNCTION FUN_1000e8a0 @ 1000e8a0 size=60 ================

undefined4 FUN_1000e8a0(void)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = ___scrt_is_ucrt_dll_in_use();
  if (iVar1 != 0) {
    pvVar2 = (void *)0x0;
    LOCK();
    if (DAT_10026548 == (void *)0x0) {
      DAT_10026548 = StackBase;
    }
    else {
      pvVar2 = DAT_10026548;
    }
    UNLOCK();
    while (pvVar2 != (void *)0x0) {
      if (StackBase == pvVar2) {
        return 1;
      }
      pvVar2 = (void *)0x0;
      LOCK();
      if (DAT_10026548 == (void *)0x0) {
        DAT_10026548 = StackBase;
      }
      else {
        pvVar2 = DAT_10026548;
      }
      UNLOCK();
    }
  }
  return 0;
}



================ FUNCTION FUN_1000e8e0 @ 1000e8e0 size=46 ================

undefined4 FUN_1000e8e0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ___scrt_is_ucrt_dll_in_use();
  if (iVar1 != 0) {
    FUN_1000f140();
    return 1;
  }
  uVar2 = FUN_1000f470();
  iVar1 = configure_narrow_argv(uVar2);
  if (iVar1 == 0) {
    initialize_narrow_environment();
    return 1;
  }
  return 0;
}



================ FUNCTION FUN_1000e910 @ 1000e910 size=125 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000e910(void)

{
  int iVar1;
  
  if (DAT_1002654d == '\0') {
    iVar1 = ___scrt_is_ucrt_dll_in_use();
    if (iVar1 == 0) {
      DAT_10026550 = 0xffffffff;
      _DAT_10026554 = 0xffffffff;
      _DAT_10026558 = 0xffffffff;
      _DAT_1002655c = 0xffffffff;
      _DAT_10026560 = 0xffffffff;
      _DAT_10026564 = 0xffffffff;
    }
    else {
      iVar1 = initialize_onexit_table(&DAT_10026550);
      if (iVar1 != 0) {
        return 0;
      }
      iVar1 = initialize_onexit_table(&DAT_1002655c);
      if (iVar1 != 0) {
        return 0;
      }
    }
    DAT_1002654d = '\x01';
  }
  return 1;
}



================ FUNCTION FUN_1000e990 @ 1000e990 size=29 ================

undefined1 FUN_1000e990(void)

{
  char cVar1;
  
  cVar1 = FUN_1000f750();
  if (cVar1 != '\0') {
    cVar1 = FUN_1000f750();
    if (cVar1 != '\0') {
      return 1;
    }
    FUN_1000f750();
  }
  return 0;
}



================ FUNCTION FUN_1000e9b0 @ 1000e9b0 size=13 ================

undefined1 FUN_1000e9b0(void)

{
  FUN_1000f750();
  FUN_1000f750();
  return 1;
}



================ FUNCTION FUN_1000e9c0 @ 1000e9c0 size=53 ================

void FUN_1000e9c0(undefined4 param_1,int param_2,undefined4 param_3,code *param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = ___scrt_is_ucrt_dll_in_use();
  if ((iVar1 == 0) && (param_2 == 1)) {
    guard_check_icall(param_1,0,param_3);
    (*param_4)();
  }
  seh_filter_dll(param_5,param_6);
  return;
}



================ FUNCTION FUN_1000ea00 @ 1000ea00 size=43 ================

void FUN_1000ea00(void)

{
  int iVar1;
  
  iVar1 = ___scrt_is_ucrt_dll_in_use();
  if (iVar1 != 0) {
    execute_onexit_table(&DAT_10026550);
    return;
  }
  iVar1 = FUN_1000f760();
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    _cexit();
    return;
  }
  return;
}



================ FUNCTION FUN_1000ea30 @ 1000ea30 size=15 ================

void FUN_1000ea30(void)

{
  FUN_1000f750(0);
  FUN_1000f750();
  return;
}



================ FUNCTION FUN_1000ea40 @ 1000ea40 size=57 ================

undefined1 FUN_1000ea40(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    DAT_1002654c = 1;
  }
  FUN_1000f140();
  cVar1 = FUN_1000f750();
  if (cVar1 != '\0') {
    cVar1 = FUN_1000f750();
    if (cVar1 != '\0') {
      return 1;
    }
    FUN_1000f750(0);
  }
  return 0;
}



================ FUNCTION FUN_1000ea80 @ 1000ea80 size=189 ================

undefined4 FUN_1000ea80(int param_1)

{
  int iVar1;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_10026040 ^ 0x100237a0;
  ExceptionList = &local_14;
  local_8 = 0;
  iVar1 = FUN_1000e850(0x10000000,param_1 + -0x10000000);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x24) < 0)) {
    ExceptionList = local_14;
    return 0;
  }
  ExceptionList = local_14;
  return 1;
}



================ FUNCTION ___scrt_release_startup_lock @ 1000eb60 size=29 ================

/* Library Function - Single Match
    ___scrt_release_startup_lock
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int ___scrt_release_startup_lock(char param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = ___scrt_is_ucrt_dll_in_use();
  iVar1 = DAT_10026548;
  if ((iVar2 != 0) && (param_1 == '\0')) {
    LOCK();
    DAT_10026548 = 0;
    UNLOCK();
    iVar2 = iVar1;
  }
  return iVar2;
}



================ FUNCTION FUN_1000eb80 @ 1000eb80 size=41 ================

undefined1 FUN_1000eb80(undefined4 param_1,char param_2)

{
  if ((DAT_1002654c == '\0') || (param_2 == '\0')) {
    FUN_1000f750(param_1);
    FUN_1000f750(param_1);
  }
  return 1;
}



================ FUNCTION FUN_1000ebb0 @ 1000ebb0 size=76 ================

int FUN_1000ebb0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10026550 == -1) {
    iVar1 = crt_atexit();
    iVar2 = 0;
    if (iVar1 == 0) {
      iVar2 = param_1;
    }
    return (iVar2 != 0) - 1;
  }
  iVar1 = register_onexit_function(&DAT_10026550,param_1);
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = param_1;
  }
  return (iVar2 != 0) - 1;
}



================ FUNCTION FUN_1000ec00 @ 1000ec00 size=16 ================

void FUN_1000ec00(void *param_1)

{
  free(param_1);
  return;
}



================ FUNCTION `scalar_deleting_destructor' @ 1000ec10 size=36 ================

/* Library Function - Single Match
    protected: virtual void * __thiscall MemMapBase::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall MemMapBase::_scalar_deleting_destructor_(MemMapBase *this,uint param_1)

{
  *(undefined ***)this = type_info::vftable;
  if ((param_1 & 1) != 0) {
    FUN_1000ec00(this,0xc);
  }
  return this;
}



================ FUNCTION __except_handler4 @ 1000ec40 size=47 ================

/* Library Function - Single Match
    __except_handler4
   
   Library: Visual Studio 2019 Release */

void __except_handler4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000f770(*param_1);
  *param_1 = uVar1;
  except_handler4_common(&DAT_10026040,__security_check_cookie,param_1,param_2,param_3,param_4);
  return;
}



================ FUNCTION FUN_1000ec70 @ 1000ec70 size=64 ================

void FUN_1000ec70(size_t param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = malloc(param_1);
  while( true ) {
    if (pvVar1 != (void *)0x0) {
      return;
    }
    iVar2 = _callnewh(param_1);
    if (iVar2 == 0) break;
    pvVar1 = malloc(param_1);
  }
  if (param_1 != 0xffffffff) {
    FUN_1000f4c0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_10002280();
}



================ FUNCTION free @ 1000ecc0 size=5 ================

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x1000f6fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}



================ FUNCTION FUN_1000ecd0 @ 1000ecd0 size=92 ================

uint FUN_1000ecd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  switch(param_2) {
  case 0:
    uVar1 = FUN_1000ee90(param_3 != 0);
    return uVar1;
  case 1:
    uVar1 = FUN_1000ed40(param_1,param_3);
    return uVar1;
  case 2:
    uVar1 = FUN_1000e990();
    return uVar1 & 0xff;
  case 3:
    uVar1 = FUN_1000e9b0();
    return uVar1 & 0xff;
  default:
    return 1;
  }
}



================ FUNCTION FUN_1000ed40 @ 1000ed40 size=315 ================

undefined4 FUN_1000ed40(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_10026040 ^ 0x100237c0;
  ExceptionList = &local_14;
  cVar3 = FUN_1000ea40(0,DAT_10026040 ^ (int)register0x00000010 - 4U);
  if (cVar3 != '\0') {
    FUN_1000e8a0();
    bVar2 = true;
    local_8 = 0;
    if (DAT_10026544 != 0) {
      FUN_1000f490(7);
      pcVar1 = (code *)swi(3);
      uVar6 = (*pcVar1)();
      return uVar6;
    }
    DAT_10026544 = 1;
    cVar3 = FUN_1000e910();
    if (cVar3 != '\0') {
      FUN_1000f5f0();
      FUN_1000f590();
      FUN_1000f5c0();
      iVar4 = initterm_e(&DAT_100102e8,&DAT_100102ec);
      if (iVar4 == 0) {
        cVar3 = FUN_1000e8e0();
        if (cVar3 != '\0') {
          initterm(&DAT_100102d0,&DAT_100102e4);
          DAT_10026544 = 2;
          bVar2 = false;
        }
      }
    }
    local_8 = 0xfffffffe;
    FUN_1000ee62();
    if (!bVar2) {
      piVar5 = (int *)FUN_1000f5e0();
      if (*piVar5 != 0) {
        cVar3 = FUN_1000ea80(piVar5);
        if (cVar3 != '\0') {
          pcVar1 = (code *)*piVar5;
          guard_check_icall(param_1,2,param_2);
          (*pcVar1)();
        }
      }
      DAT_10026568 = DAT_10026568 + 1;
      ExceptionList = local_14;
      return 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}



================ FUNCTION FUN_1000ee62 @ 1000ee62 size=12 ================

void FUN_1000ee62(void)

{
  int unaff_EBP;
  
  ___scrt_release_startup_lock(*(undefined4 *)(unaff_EBP + -0x1d));
  return;
}



================ FUNCTION FUN_1000ee90 @ 1000ee90 size=218 ================

uint FUN_1000ee90(undefined4 param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_10026040 ^ 0x100237e0;
  if (DAT_10026568 < 1) {
    return 0;
  }
  DAT_10026568 = DAT_10026568 + -1;
  local_8 = 0;
  ExceptionList = &local_14;
  FUN_1000e8a0(DAT_10026040 ^ (int)register0x00000010 - 4U);
  local_8 = 1;
  if (DAT_10026544 == 2) {
    FUN_1000ea00();
    FUN_1000f5a0();
    FUN_1000f620();
    DAT_10026544 = 0;
    local_8 = 0;
    FUN_1000ef65();
    cVar2 = FUN_1000eb80(param_1,0);
    local_8 = 0xfffffffe;
    FUN_1000ef74();
    ExceptionList = local_14;
    return (uint)(cVar2 != '\0');
  }
  FUN_1000f490(7);
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}



================ FUNCTION FUN_1000ef65 @ 1000ef65 size=12 ================

void FUN_1000ef65(void)

{
  int unaff_EBP;
  
  ___scrt_release_startup_lock(*(undefined4 *)(unaff_EBP + -0x20));
  return;
}



================ FUNCTION FUN_1000ef74 @ 1000ef74 size=6 ================

void FUN_1000ef74(void)

{
  FUN_1000ea30();
  return;
}



================ FUNCTION FUN_1000ef90 @ 1000ef90 size=283 ================

int FUN_1000ef90(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_10026040 ^ 0x10023808;
  if ((param_2 == 0) && (DAT_10026568 < 1)) {
    return 0;
  }
  local_8 = 0;
  ExceptionList = &local_14;
  if ((param_2 == 1) || (param_2 == 2)) {
    iVar1 = FUN_1000f0d0(param_1,param_2,param_3);
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return 0;
    }
    iVar1 = FUN_1000ecd0(param_1,param_2,param_3);
    if (iVar1 == 0) {
      ExceptionList = local_14;
      return 0;
    }
  }
  iVar1 = FUN_10001670(param_1,param_2,param_3);
  if ((param_2 == 1) && (iVar1 == 0)) {
    FUN_10001670(param_1,0,param_3);
    FUN_1000ecd0(param_1,0,param_3);
    FUN_1000f0d0(param_1,0,param_3);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000ecd0(param_1,param_2,param_3);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_1000f0d0(param_1,param_2,param_3);
    }
  }
  ExceptionList = local_14;
  return iVar1;
}



================ FUNCTION FUN_1000f0d0 @ 1000f0d0 size=46 ================

/* WARNING: Removing unreachable block (ram,0x1000f0e6) */

undefined4 FUN_1000f0d0(void)

{
  return 1;
}



================ FUNCTION entry @ 1000f100 size=35 ================

void entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 1) {
    FUN_1000f4e0();
  }
  FUN_1000ef90(param_1,param_2,param_3);
  return;
}



================ FUNCTION __security_check_cookie @ 1000f130 size=14 ================

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == DAT_10026040) {
    return;
  }
  FUN_1000f650();
  return;
}



================ FUNCTION FUN_1000f140 @ 1000f140 size=811 ================

/* WARNING: Removing unreachable block (ram,0x1000f2a6) */
/* WARNING: Removing unreachable block (ram,0x1000f277) */
/* WARNING: Removing unreachable block (ram,0x1000f232) */
/* WARNING: Removing unreachable block (ram,0x1000f1b1) */
/* WARNING: Removing unreachable block (ram,0x1000f172) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000f140(void)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  BOOL BVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint in_XCR0;
  uint local_20;
  uint local_1c;
  uint local_10;
  
  DAT_10026088 = DAT_10026088 | 1;
  DAT_1002656c = 0;
  BVar7 = IsProcessorFeaturePresent(10);
  if (BVar7 == 0) {
    return 0;
  }
  piVar1 = (int *)cpuid_basic_info(0);
  puVar2 = (uint *)cpuid_Version_info(1);
  if (((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) &&
     (((((uVar8 = *puVar2 & 0xfff3ff0, uVar8 == 0x106c0 || (uVar8 == 0x20660)) || (uVar8 == 0x20670)
        ) || ((uVar8 == 0x30650 || (uVar8 == 0x30660)))) || (uVar8 == 0x30670)))) {
    DAT_10026570 = DAT_10026570 | 1;
  }
  uVar10 = 0;
  local_1c = 0;
  local_10 = 0;
  local_20 = 0;
  uVar8 = 0;
  if (6 < *piVar1) {
    piVar3 = (int *)cpuid_Extended_Feature_Enumeration_info(7);
    uVar10 = piVar3[1];
    local_1c = piVar3[2];
    if ((uVar10 & 0x200) != 0) {
      DAT_10026570 = DAT_10026570 | 2;
    }
    if (0 < *piVar3) {
      iVar4 = cpuid_Extended_Feature_Enumeration_info(7);
      local_10 = *(uint *)(iVar4 + 8);
    }
    uVar8 = local_10;
    if (0x23 < *piVar1) {
      iVar4 = cpuid(0x24);
      local_20 = *(uint *)(iVar4 + 4);
    }
  }
  if ((puVar2[3] & 0x100000) == 0) {
    DAT_10026088 = DAT_10026088 | 2;
    DAT_10026090 = DAT_10026090 & 0xfffffffe;
    DAT_1002656c = 1;
    return 0;
  }
  uVar9 = DAT_10026090 & 0xffffffee;
  if ((puVar2[3] & 0x18000000) != 0x18000000) {
    DAT_10026088 = DAT_10026088 | 6;
    DAT_10026090 = uVar9;
    DAT_1002656c = 2;
    return 0;
  }
  uVar5 = xinuse(0);
  in_XCR0 = in_XCR0 & (uint)uVar5;
  if ((in_XCR0 & 6) != 6) {
    DAT_10026088 = DAT_10026088 | 6;
    DAT_10026090 = uVar9;
    DAT_1002656c = 2;
    return 0;
  }
  DAT_1002656c = 3;
  uVar6 = DAT_10026088 | 0xe;
  if ((uVar10 & 0x20) != 0) {
    DAT_1002656c = 5;
    uVar9 = DAT_10026088 | 0x2e;
    uVar6 = DAT_10026090 & 0xffffffec;
    if ((uVar10 & 0xd0030000) != 0xd0030000) goto LAB_1000f3f2;
    uVar6 = DAT_10026088 | 0x2e;
    uVar9 = DAT_10026090 & 0xffffffec;
    if ((in_XCR0 & 0xe0) == 0xe0) {
      DAT_10026088 = DAT_10026088 | 0x6e;
      DAT_1002656c = 6;
      uVar9 = DAT_10026088;
      uVar6 = DAT_10026090 & 0xffffffc8;
      goto LAB_1000f3f2;
    }
  }
  DAT_10026090 = uVar9;
  DAT_10026088 = uVar6;
  uVar9 = DAT_10026088;
  uVar6 = DAT_10026090;
LAB_1000f3f2:
  DAT_10026090 = uVar6;
  DAT_10026088 = uVar9;
  if ((local_1c & 0x800000) != 0) {
    DAT_10026090 = DAT_10026090 & 0xfeffffff;
  }
  uVar10 = DAT_10026090;
  if (((uVar8 & 0x80000) != 0) && ((in_XCR0 & 0xe0) == 0xe0)) {
    _DAT_10026574 = local_20 & 0xff;
    uVar10 = DAT_10026090 & 0xfeffffd0;
    if (1 < _DAT_10026574) {
      uVar10 = DAT_10026090 & 0xfeffff90;
    }
  }
  DAT_10026090 = uVar10;
  return 0;
}



================ FUNCTION FUN_1000f470 @ 1000f470 size=6 ================

undefined4 FUN_1000f470(void)

{
  return 1;
}



================ FUNCTION ___scrt_is_ucrt_dll_in_use @ 1000f480 size=12 ================

/* Library Function - Single Match
    ___scrt_is_ucrt_dll_in_use
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

bool ___scrt_is_ucrt_dll_in_use(void)

{
  return DAT_10026098 != 0;
}



================ FUNCTION FUN_1000f490 @ 1000f490 size=10 ================

void FUN_1000f490(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
  return;
}



================ FUNCTION FUN_1000f4a0 @ 1000f4a0 size=24 ================

void FUN_1000f4a0(void)

{
  undefined4 *in_ECX;
  
  *(undefined8 *)(in_ECX + 1) = 0;
  in_ECX[1] = "bad allocation";
  *in_ECX = std::bad_alloc::vftable;
  return;
}



================ FUNCTION FUN_1000f4c0 @ 1000f4c0 size=28 ================

void FUN_1000f4c0(void)

{
  undefined1 local_10 [12];
  
  FUN_1000f4a0();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_10,(ThrowInfo *)&DAT_10023824);
}



================ FUNCTION FUN_1000f4e0 @ 1000f4e0 size=174 ================

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000f4e0(void)

{
  DWORD DVar1;
  LARGE_INTEGER local_18;
  _FILETIME local_10;
  uint local_8;
  
  if ((DAT_10026040 != 0xbb40e64e) && ((DAT_10026040 & 0xffff0000) != 0)) {
    _DAT_10026080 = ~DAT_10026040;
    return;
  }
  local_10.dwLowDateTime = 0;
  local_10.dwHighDateTime = 0;
  GetSystemTimeAsFileTime(&local_10);
  local_8 = local_10.dwHighDateTime ^ local_10.dwLowDateTime;
  DVar1 = GetCurrentThreadId();
  local_8 = local_8 ^ DVar1;
  DVar1 = GetCurrentProcessId();
  local_8 = local_8 ^ DVar1;
  QueryPerformanceCounter(&local_18);
  DAT_10026040 = local_18.s.HighPart ^ local_18.s.LowPart ^ local_8 ^ (uint)&local_8;
  if (DAT_10026040 == 0xbb40e64e) {
    DAT_10026040 = 0xbb40e64f;
    _DAT_10026080 = 0x44bf19b0;
    return;
  }
  if ((DAT_10026040 & 0xffff0000) == 0) {
    DAT_10026040 = DAT_10026040 | (DAT_10026040 | 0x4711) << 0x10;
  }
  _DAT_10026080 = ~DAT_10026040;
  return;
}



================ FUNCTION FUN_1000f590 @ 1000f590 size=12 ================

void FUN_1000f590(void)

{
  InitializeSListHead((PSLIST_HEADER)&DAT_10026580);
  return;
}



================ FUNCTION FUN_1000f5a0 @ 1000f5a0 size=12 ================

void FUN_1000f5a0(void)

{
  __std_type_info_destroy_list(&DAT_10026580);
  return;
}



================ FUNCTION FUN_1000f5b0 @ 1000f5b0 size=6 ================

undefined * FUN_1000f5b0(void)

{
  return &DAT_10026588;
}



================ FUNCTION FUN_1000f5c0 @ 1000f5c0 size=29 ================

void FUN_1000f5c0(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_10002250();
  *puVar1 = *puVar1 | 0x24;
  puVar1[1] = puVar1[1];
  puVar1 = (uint *)FUN_1000f5b0();
  *puVar1 = *puVar1 | 2;
  puVar1[1] = puVar1[1];
  return;
}



================ FUNCTION FUN_1000f5e0 @ 1000f5e0 size=6 ================

undefined * FUN_1000f5e0(void)

{
  return &DAT_1002f010;
}



================ FUNCTION FUN_1000f5f0 @ 1000f5f0 size=46 ================

/* WARNING: Removing unreachable block (ram,0x1000f5ff) */
/* WARNING: Removing unreachable block (ram,0x1000f600) */
/* WARNING: Removing unreachable block (ram,0x1000f606) */
/* WARNING: Removing unreachable block (ram,0x1000f610) */
/* WARNING: Removing unreachable block (ram,0x1000f61b) */

void FUN_1000f5f0(void)

{
  return;
}



================ FUNCTION FUN_1000f620 @ 1000f620 size=46 ================

/* WARNING: Removing unreachable block (ram,0x1000f62f) */
/* WARNING: Removing unreachable block (ram,0x1000f630) */
/* WARNING: Removing unreachable block (ram,0x1000f636) */
/* WARNING: Removing unreachable block (ram,0x1000f640) */
/* WARNING: Removing unreachable block (ram,0x1000f64b) */

void FUN_1000f620(void)

{
  return;
}



================ FUNCTION FUN_1000f650 @ 1000f650 size=8 ================

void FUN_1000f650(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
  return;
}



================ FUNCTION _Xbad_alloc @ 1000f658 size=6 ================

void __cdecl std::_Xbad_alloc(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f658. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _Xbad_alloc();
  return;
}



================ FUNCTION FUN_1000f660 @ 1000f660 size=49 ================

void FUN_1000f660(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = malloc(8);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::_Xbad_alloc();
  }
  *puVar1 = DAT_10026590;
  puVar1[1] = param_1;
  DAT_10026590 = puVar1;
  return;
}



================ FUNCTION _Lock @ 1000f692 size=6 ================

void __thiscall
std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Lock
          (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this)

{
                    /* WARNING: Could not recover jumptable at 0x1000f692. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Lock(this);
  return;
}



================ FUNCTION _Unlock @ 1000f698 size=6 ================

void __thiscall
std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::_Unlock
          (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this)

{
                    /* WARNING: Could not recover jumptable at 0x1000f698. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Unlock(this);
  return;
}



================ FUNCTION pbackfail @ 1000f69e size=6 ================

ushort __thiscall
std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::pbackfail
          (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this,ushort param_1)

{
  ushort uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f69e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = pbackfail(this,param_1);
  return uVar1;
}



================ FUNCTION showmanyc @ 1000f6a4 size=6 ================

__int64 __thiscall
std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::showmanyc
          (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this)

{
  __int64 _Var1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f6a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = showmanyc(this);
  return _Var1;
}



================ FUNCTION underflow @ 1000f6aa size=6 ================

ushort __thiscall
std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::underflow
          (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this)

{
  ushort uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f6aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = underflow(this);
  return uVar1;
}



================ FUNCTION uflow @ 1000f6b0 size=6 ================

ushort __thiscall
std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::uflow
          (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this)

{
  ushort uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f6b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = uflow(this);
  return uVar1;
}



================ FUNCTION xsgetn @ 1000f6b6 size=6 ================

__int64 __thiscall
std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::xsgetn
          (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this,wchar_t *param_1,
          __int64 param_2)

{
  __int64 _Var1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f6b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = xsgetn(this,param_1,param_2);
  return _Var1;
}



================ FUNCTION xsputn @ 1000f6bc size=6 ================

__int64 __thiscall
std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::xsputn
          (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this,wchar_t *param_1,
          __int64 param_2)

{
  __int64 _Var1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f6bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = xsputn(this,param_1,param_2);
  return _Var1;
}



================ FUNCTION seekoff @ 1000f6c2 size=6 ================

void __thiscall
std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::seekoff
          (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this,__int64 param_1,int param_2,
          int param_3)

{
                    /* WARNING: Could not recover jumptable at 0x1000f6c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  seekoff(this,param_1,param_2,param_3);
  return;
}



================ FUNCTION seekpos @ 1000f6c8 size=6 ================

void __thiscall std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::seekpos(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f6c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  seekpos();
  return;
}



================ FUNCTION setbuf @ 1000f6ce size=6 ================

basic_streambuf<wchar_t,struct_std::char_traits<wchar_t>_> * __thiscall
std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setbuf
          (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this,wchar_t *param_1,
          __int64 param_2)

{
  basic_streambuf<wchar_t,struct_std::char_traits<wchar_t>_> *pbVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f6ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pbVar1 = setbuf(this,param_1,param_2);
  return pbVar1;
}



================ FUNCTION sync @ 1000f6d4 size=6 ================

int __thiscall
std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::sync
          (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f6d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = sync(this);
  return iVar1;
}



================ FUNCTION imbue @ 1000f6da size=6 ================

void __thiscall
std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::imbue
          (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *this,locale *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x1000f6da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  imbue(this,param_1);
  return;
}



================ FUNCTION memcpy @ 1000f6e0 size=6 ================

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f6e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}



================ FUNCTION memset @ 1000f6e6 size=6 ================

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f6e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}



================ FUNCTION except_handler4_common @ 1000f6ec size=6 ================

void __cdecl except_handler4_common(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f6ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  except_handler4_common();
  return;
}



================ FUNCTION _CxxThrowException @ 1000f6f2 size=6 ================

void _CxxThrowException(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
                    /* WARNING: Could not recover jumptable at 0x1000f6f2. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _CxxThrowException(pExceptionObject,pThrowInfo);
  return;
}



================ FUNCTION __std_type_info_destroy_list @ 1000f6f8 size=6 ================

void __std_type_info_destroy_list(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f6f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __std_type_info_destroy_list();
  return;
}



================ FUNCTION free @ 1000f6fe size=6 ================

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x1000f6fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}



================ FUNCTION malloc @ 1000f704 size=6 ================

void * __cdecl malloc(size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = malloc(_Size);
  return pvVar1;
}



================ FUNCTION seh_filter_dll @ 1000f70a size=6 ================

void __cdecl seh_filter_dll(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f70a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  seh_filter_dll();
  return;
}



================ FUNCTION configure_narrow_argv @ 1000f710 size=6 ================

void __cdecl configure_narrow_argv(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  configure_narrow_argv();
  return;
}



================ FUNCTION initialize_narrow_environment @ 1000f716 size=6 ================

void __cdecl initialize_narrow_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initialize_narrow_environment();
  return;
}



================ FUNCTION initialize_onexit_table @ 1000f71c size=6 ================

void __cdecl initialize_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f71c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initialize_onexit_table();
  return;
}



================ FUNCTION register_onexit_function @ 1000f722 size=6 ================

void __cdecl register_onexit_function(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f722. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  register_onexit_function();
  return;
}



================ FUNCTION execute_onexit_table @ 1000f728 size=6 ================

void __cdecl execute_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  execute_onexit_table();
  return;
}



================ FUNCTION crt_atexit @ 1000f72e size=6 ================

void __cdecl crt_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f72e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  crt_atexit();
  return;
}



================ FUNCTION _callnewh @ 1000f73a size=6 ================

int __cdecl _callnewh(size_t _Size)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f73a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _callnewh(_Size);
  return iVar1;
}



================ FUNCTION initterm @ 1000f740 size=6 ================

void __cdecl initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}



================ FUNCTION initterm_e @ 1000f746 size=6 ================

void __cdecl initterm_e(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f746. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm_e();
  return;
}



================ FUNCTION FUN_1000f750 @ 1000f750 size=3 ================

undefined1 FUN_1000f750(void)

{
  return 1;
}



================ FUNCTION FUN_1000f760 @ 1000f760 size=3 ================

undefined4 FUN_1000f760(void)

{
  return 0;
}



================ FUNCTION FUN_1000f770 @ 1000f770 size=129 ================

int FUN_1000f770(int param_1)

{
  uint uVar1;
  
  if ((DAT_1002656c < 1) || ((param_1 != -0x3ffffd4c && (param_1 != -0x3ffffd4b)))) {
    return param_1;
  }
  uVar1 = MXCSR ^ 0x3f;
  if ((uVar1 & 0x81) != 0) {
    if ((uVar1 & 0x204) == 0) {
      return -0x3fffff72;
    }
    if ((uVar1 & 0x102) != 0) {
      if ((uVar1 & 0x408) == 0) {
        return -0x3fffff6f;
      }
      if ((uVar1 & 0x810) == 0) {
        return -0x3fffff6d;
      }
      if ((uVar1 & 0x1020) == 0) {
        return -0x3fffff71;
      }
      return param_1;
    }
  }
  return -0x3fffff70;
}



================ FUNCTION __allmul @ 1000f800 size=52 ================

/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



================ FUNCTION __allshl @ 1000f840 size=31 ================

/* Library Function - Single Match
    __allshl
   
   Library: Visual Studio */

longlong __allshl(void)

{
  uint in_EAX;
  byte in_CL;
  int in_EDX;
  
  if (0x3f < in_CL) {
    return 0;
  }
  if (in_CL < 0x20) {
    return CONCAT44(in_EDX << (in_CL & 0x1f) | in_EAX >> 0x20 - (in_CL & 0x1f),
                    in_EAX << (in_CL & 0x1f));
  }
  return (ulonglong)(in_EAX << (in_CL & 0x1f)) << 0x20;
}



================ FUNCTION __aullshr @ 1000f860 size=31 ================

/* Library Function - Single Match
    __aullshr
   
   Library: Visual Studio */

ulonglong __aullshr(void)

{
  uint in_EAX;
  byte in_CL;
  uint in_EDX;
  
  if (0x3f < in_CL) {
    return 0;
  }
  if (in_CL < 0x20) {
    return CONCAT44(in_EDX >> (in_CL & 0x1f),
                    in_EAX >> (in_CL & 0x1f) | in_EDX << 0x20 - (in_CL & 0x1f));
  }
  return (ulonglong)(in_EDX >> (in_CL & 0x1f));
}



================ FUNCTION memmove @ 1000f88b size=6 ================

void * __cdecl memmove(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000f88b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memmove(_Dst,_Src,_Size);
  return pvVar1;
}



================ FUNCTION dclass @ 1000f891 size=6 ================

void __cdecl dclass(void)

{
                    /* WARNING: Could not recover jumptable at 0x1000f891. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  dclass();
  return;
}



TOTAL FUNCTIONS: 263
