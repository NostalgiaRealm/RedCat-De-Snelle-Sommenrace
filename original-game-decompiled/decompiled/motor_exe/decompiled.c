/* Ghidra 12.1.4 generated C-like pseudocode for motor.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: int __cdecl FUN_00401000(UINT param_1, undefined * param_2, undefined4 param_3)
 * body: 00401000-00401083
 */

int __cdecl FUN_00401000(UINT param_1,undefined *param_2,undefined4 param_3)

{
  DWORD DVar1;
  UINT UVar2;
  int iVar3;
  char *lpRootPathName;
  int local_70;
  char local_6c [108];
  
  lpRootPathName = local_6c;
  local_70 = 0;
  DVar1 = GetLogicalDriveStringsA(0x68,local_6c);
  if ((DVar1 != 0) && (local_6c[0] != '\0')) {
    do {
      UVar2 = GetDriveTypeA(lpRootPathName);
      if (UVar2 == param_1) {
        iVar3 = (*(code *)param_2)(lpRootPathName,param_3);
        if (iVar3 == 0) {
          return local_70;
        }
        local_70 = local_70 + 1;
      }
      iVar3 = lstrlenA(lpRootPathName);
      lpRootPathName = lpRootPathName + iVar3 + 1;
    } while (*lpRootPathName != '\0');
    return local_70;
  }
  return 0;
}



/* ==== FUN_00401090 @ 00401090 ==== 
 * signature: undefined __cdecl FUN_00401090(char * param_1)
 * body: 00401090-00401121
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401090(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  FUN_004055e6(&DAT_00407d48,0x118);
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_00407d48;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((&DAT_00407d46)[~uVar2] != '\\') {
    uVar2 = 0xffffffff;
    pcVar5 = &DAT_00407054;
    do {
      pcVar7 = pcVar5;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar7 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar7;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    iVar3 = -1;
    pcVar5 = (char *)&DAT_00407d48;
    do {
      pcVar6 = pcVar5;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    pcVar5 = pcVar7 + -uVar2;
    pcVar7 = pcVar6 + -1;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  uVar2 = 0xffffffff;
  do {
    pcVar5 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar7 = (char *)&DAT_00407d48;
  do {
    pcVar6 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar5 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  _DAT_00407e74 = 1;
  return;
}



/* ==== FUN_00401130 @ 00401130 ==== 
 * signature: undefined __cdecl FUN_00401130(LPCSTR param_1, LPCSTR param_2)
 * body: 00401130-00401167
 */

void __cdecl FUN_00401130(LPCSTR param_1,LPCSTR param_2)

{
  CHAR local_64 [100];
  
  FUN_00401a79(local_64,&DAT_00407030);
  WritePrivateProfileStringA(param_1,param_2,local_64,(LPCSTR)&DAT_00407d48);
  return;
}



/* ==== FUN_00401170 @ 00401170 ==== 
 * signature: undefined __cdecl FUN_00401170(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 00401170-00401194
 */

void __cdecl FUN_00401170(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  GetPrivateProfileStringA(param_1,param_2,&DAT_00407e78,param_3,param_4,(LPCSTR)&DAT_00407d48);
  return;
}



/* ==== FUN_004011a0 @ 004011a0 ==== 
 * signature: undefined4 __cdecl FUN_004011a0(byte * param_1, undefined1 * param_2)
 * body: 004011a0-00401223
 */

undefined4 __cdecl FUN_004011a0(byte *param_1,undefined1 *param_2)

{
  HANDLE hObject;
  byte local_104 [260];
  
  FUN_00401c1e(local_104,param_1,(byte *)s_RTTMenu_00407058,(byte *)s_SHELLTRO_00407060,
               &DAT_0040706c);
  hObject = CreateFileA((LPCSTR)local_104,0,0,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  CloseHandle(hObject);
  if (hObject == (HANDLE)0xffffffff) {
    return 1;
  }
  _strncpy(&DAT_00407034,(char *)param_1,0x20);
  *param_2 = 1;
  return 0;
}



/* ==== FUN_00401230 @ 00401230 ==== 
 * signature: undefined1 __fastcall FUN_00401230(uint3 param_1)
 * body: 00401230-0040124e
 */

undefined1 __fastcall FUN_00401230(uint3 param_1)

{
  undefined4 uStack_4;
  
  uStack_4 = (uint)param_1;
  FUN_00401000(5,FUN_004011a0,(int)&uStack_4 + 3);
  return uStack_4._3_1_;
}



/* ==== FUN_00401250 @ 00401250 ==== 
 * signature: undefined4 __cdecl FUN_00401250(LPSTR param_1, LPSTR param_2, undefined1 * param_3, DWORD param_4)
 * body: 00401250-0040136d
 */

undefined4 __cdecl FUN_00401250(LPSTR param_1,LPSTR param_2,undefined1 *param_3,DWORD param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  FUN_00401090(s_Redcat_ini_004070a4);
  FUN_00401170(s_GAMES_00407094,s_SELECT_0040709c,local_200,0x100);
  iVar2 = -1;
  pcVar3 = local_200;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    return 0;
  }
  FUN_00401acb(local_100,0x100,(byte *)s__sPath_0040708c);
  FUN_00401170(s_GAMES_00407094,local_100,param_2,param_4);
  iVar2 = -1;
  pcVar3 = local_200;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    return 0;
  }
  FUN_00401acb(local_100,0x100,(byte *)s__sSpel_00407084);
  FUN_00401170(s_GAMES_00407094,local_100,param_1,param_4);
  iVar2 = -1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    return 0;
  }
  FUN_00401acb(param_3,param_4,(byte *)s__s_sDATA_INTRO_MOV_00407070);
  return 1;
}



/* ==== FUN_00401370 @ 00401370 ==== 
 * signature: int __cdecl FUN_00401370(uint * param_1, undefined4 param_2)
 * body: 00401370-00401496
 */

int __cdecl FUN_00401370(uint *param_1,undefined4 param_2)

{
  int iVar1;
  uint **ppuVar2;
  uint *local_600 [128];
  CHAR local_400 [1024];
  
  ppuVar2 = local_600;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppuVar2 = (uint *)0x0;
    ppuVar2 = ppuVar2 + 1;
  }
  local_600[0] = param_1;
  local_600[1] = (uint *)param_2;
  iVar1 = FUN_00405701(0,param_1,local_600);
  if (iVar1 == -1) {
    switch(DAT_00407e7c) {
    case 2:
      FUN_00401acb(local_400,0x400,(byte *)s_Could_not_find_file__s___s_00407130);
      MessageBoxA((HWND)0x0,local_400,s_REDCAT_REKENRACE_MOTOR_0040718c,0);
      return -1;
    case 7:
      MessageBoxA((HWND)0x0,s_Argument_list_exceeds_1024_bytes_00407168,
                  s_REDCAT_REKENRACE_MOTOR_0040718c,0);
      return -1;
    case 8:
      MessageBoxA((HWND)0x0,s_Specified_file_is_not_executable_004070e8,
                  s_REDCAT_REKENRACE_MOTOR_0040718c,0);
      return -1;
    case 0xc:
      MessageBoxA((HWND)0x0,s_Not_enough_memory_is_available_t_004070b0,
                  s_REDCAT_REKENRACE_MOTOR_0040718c,0);
      break;
    case 0x16:
      MessageBoxA((HWND)0x0,s_Mode_argument_is_invalid_0040714c,s_REDCAT_REKENRACE_MOTOR_0040718c,0)
      ;
      return -1;
    }
  }
  return iVar1;
}



/* ==== FUN_004014d0 @ 004014d0 ==== 
 * signature: int __cdecl FUN_004014d0(uint * param_1, undefined4 param_2, LPCSTR param_3)
 * body: 004014d0-00401523
 */

int __cdecl FUN_004014d0(uint *param_1,undefined4 param_2,LPCSTR param_3)

{
  int iVar1;
  CHAR local_104 [260];
  
  GetCurrentDirectoryA(0x104,local_104);
  SetCurrentDirectoryA(param_3);
  iVar1 = FUN_00401370(param_1,param_2);
  SetCurrentDirectoryA(local_104);
  return iVar1;
}



/* ==== FUN_00401530 @ 00401530 ==== 
 * signature: undefined __stdcall FUN_00401530(void)
 * body: 00401530-00401548
 */

void FUN_00401530(void)

{
  ShellExecuteA((HWND)0x0,&DAT_004071a4,s_http___www_davilex_nl_cgi_davile_004071ac,(LPCSTR)0x0,
                (LPCSTR)0x0,1);
  return;
}



/* ==== FUN_00401550 @ 00401550 ==== 
 * signature: undefined4 __cdecl FUN_00401550(int param_1)
 * body: 00401550-0040163c
 */

undefined4 __cdecl FUN_00401550(int param_1)

{
  char *pcVar1;
  int iVar2;
  char local_38c [128];
  CHAR local_30c [260];
  uint local_208 [65];
  undefined1 local_104 [260];
  
  if (param_1 == 0) {
    pcVar1 = local_38c;
    for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar1 = 0;
      pcVar1 = (char *)((int)pcVar1 + 4);
    }
  }
  else {
    _strncpy(local_38c,&DAT_00407210,0x80);
  }
  iVar2 = FUN_00401370((uint *)s_RRM_EXE_00407208,local_38c);
  switch(iVar2) {
  case 0x28:
  case 0x29:
    iVar2 = FUN_00401250((LPSTR)local_208,local_30c,local_104,0x104);
    if (iVar2 != 0) {
      FUN_004014d0(local_208,&DAT_00407e78,local_30c);
      return 1;
    }
    break;
  case 0x2d:
    FUN_00401530();
    return 0;
  case 0xff:
    FUN_00401acb(local_104,0x104,(byte *)s__sRTTMENU_OUTTRO_MOV_004071f0);
  }
  return 0;
}



/* ==== FUN_0040163d @ 0040163d ==== 
 * signature: undefined4 __fastcall FUN_0040163d(undefined4 param_1, char param_2, undefined4 param_3, int param_4)
 * body: 0040163d-0040163f
 */

undefined4 __fastcall FUN_0040163d(undefined4 param_1,char param_2,undefined4 param_3,int param_4)

{
  ATOM AVar1;
  int in_EAX;
  char *pcVar2;
  HANDLE hHandle;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 extraout_ECX;
  int *unaff_EBX;
  char *unaff_EDI;
  undefined2 in_SS;
  int unaff_retaddr;
  HWND pHVar6;
  HMENU hMenu;
  HINSTANCE hInstance;
  LPVOID lpParam;
  tagMSG tStack_54;
  WNDCLASSEXA WStack_38;
  HINSTANCE pHStack_4;
  
  *unaff_EDI = *unaff_EDI + (char)in_EAX + '\x01';
  pHStack_4 = (HINSTANCE)CONCAT22(pHStack_4._2_2_,in_SS);
  cRam34004016 = cRam34004016 + param_2;
  pcVar2 = (char *)(in_EAX + 3);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *(char *)unaff_EBX = (char)*unaff_EBX + (char)pcVar2;
  *unaff_EBX = (int)(pcVar2 + *unaff_EBX + *unaff_EBX);
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s_RC_RACE_FINISCHED_00407270);
  FUN_00401090(s_game_ini_00407264);
  FUN_00401130(s_Player_00407250,s_TO_SHELL_00407258);
  hInstance = pHStack_4;
  if (unaff_retaddr == 0) {
    WStack_38.cbSize = 0x30;
    WStack_38.lpszClassName = s_REDCAT_REKENRACE_MOTOR_0040718c;
    WStack_38.hInstance = pHStack_4;
    WStack_38.lpfnWndProc = FUN_004018e0;
    WStack_38.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_38.hIcon = LoadIconA(hInstance,(LPCSTR)0x7f00);
    WStack_38.hIconSm = LoadIconA(hInstance,(LPCSTR)0x7f00);
    WStack_38.lpszMenuName = (LPCSTR)0x0;
    WStack_38.hbrBackground = GetStockObject(4);
    WStack_38.style = 0;
    WStack_38.cbClsExtra = 0;
    WStack_38.cbWndExtra = 0;
    AVar1 = RegisterClassExA(&WStack_38);
    if (AVar1 == 0) {
      MessageBoxA((HWND)0x0,s_WinMain____RegisterClass___faile_00407214,
                  s_Err___7_MOTOR_FAILED_00407238,0x30);
    }
    else {
      lpParam = (LPVOID)0x0;
      hMenu = (HMENU)0x0;
      pHVar6 = (HWND)0x0;
      iVar3 = GetSystemMetrics(1);
      iVar4 = GetSystemMetrics(0);
      pHVar6 = CreateWindowExA(0x40000,s_REDCAT_REKENRACE_MOTOR_0040718c,&DAT_00407e78,0x80000000,0,
                               0,iVar4,iVar3,pHVar6,hMenu,hInstance,lpParam);
      if (pHVar6 != (HWND)0x0) {
        ShowWindow(pHVar6,param_4);
        iVar3 = 1;
        FUN_00401230((uint3)extraout_ECX);
        while( true ) {
          do {
            while( true ) {
              BVar5 = PeekMessageA(&tStack_54,(HWND)0x0,0,0,1);
              if (BVar5 != 0) break;
              iVar3 = FUN_00401550(iVar3);
              if (iVar3 == 0) {
                SendMessageA(pHVar6,0x10,0,0);
              }
              iVar3 = 0;
            }
            iVar4 = TranslateAcceleratorA(pHVar6,(HACCEL)0x0,&tStack_54);
          } while (iVar4 != 0);
          if (tStack_54.message == 0x12) break;
          TranslateMessage(&tStack_54);
          DispatchMessageA(&tStack_54);
        }
        WaitForSingleObject(hHandle,0xffffffff);
        return tStack_54.wParam;
      }
    }
  }
  return 0;
}



/* ==== FUN_00401730 @ 00401730 ==== 
 * signature: undefined4 __stdcall FUN_00401730(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00401730-004018d3
 */

undefined4 FUN_00401730(HINSTANCE param_1,int param_2,undefined4 param_3,int param_4)

{
  ATOM AVar1;
  HANDLE hHandle;
  int iVar2;
  int iVar3;
  BOOL BVar4;
  undefined4 extraout_ECX;
  HWND pHVar5;
  HMENU hMenu;
  LPVOID lpParam;
  tagMSG local_4c;
  WNDCLASSEXA local_30;
  
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s_RC_RACE_FINISCHED_00407270);
  FUN_00401090(s_game_ini_00407264);
  FUN_00401130(s_Player_00407250,s_TO_SHELL_00407258);
  if (param_2 == 0) {
    local_30.cbSize = 0x30;
    local_30.lpszClassName = s_REDCAT_REKENRACE_MOTOR_0040718c;
    local_30.hInstance = param_1;
    local_30.lpfnWndProc = FUN_004018e0;
    local_30.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_30.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_30.hIconSm = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_30.lpszMenuName = (LPCSTR)0x0;
    local_30.hbrBackground = GetStockObject(4);
    local_30.style = 0;
    local_30.cbClsExtra = 0;
    local_30.cbWndExtra = 0;
    AVar1 = RegisterClassExA(&local_30);
    if (AVar1 == 0) {
      MessageBoxA((HWND)0x0,s_WinMain____RegisterClass___faile_00407214,
                  s_Err___7_MOTOR_FAILED_00407238,0x30);
    }
    else {
      lpParam = (LPVOID)0x0;
      hMenu = (HMENU)0x0;
      pHVar5 = (HWND)0x0;
      iVar2 = GetSystemMetrics(1);
      iVar3 = GetSystemMetrics(0);
      pHVar5 = CreateWindowExA(0x40000,s_REDCAT_REKENRACE_MOTOR_0040718c,&DAT_00407e78,0x80000000,0,
                               0,iVar3,iVar2,pHVar5,hMenu,param_1,lpParam);
      if (pHVar5 != (HWND)0x0) {
        ShowWindow(pHVar5,param_4);
        iVar2 = 1;
        FUN_00401230((uint3)extraout_ECX);
        while( true ) {
          do {
            while( true ) {
              BVar4 = PeekMessageA(&local_4c,(HWND)0x0,0,0,1);
              if (BVar4 != 0) break;
              iVar2 = FUN_00401550(iVar2);
              if (iVar2 == 0) {
                SendMessageA(pHVar5,0x10,0,0);
              }
              iVar2 = 0;
            }
            iVar3 = TranslateAcceleratorA(pHVar5,(HACCEL)0x0,&local_4c);
          } while (iVar3 != 0);
          if (local_4c.message == 0x12) break;
          TranslateMessage(&local_4c);
          DispatchMessageA(&local_4c);
        }
        WaitForSingleObject(hHandle,0xffffffff);
        return local_4c.wParam;
      }
    }
  }
  return 0;
}



/* ==== FUN_004018e0 @ 004018e0 ==== 
 * signature: LRESULT __stdcall FUN_004018e0(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 004018e0-00401976
 */

LRESULT FUN_004018e0(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_40);
      EndPaint(param_1,&local_40);
      return 0;
    }
    if (param_2 == 1) {
      return 0;
    }
    if (param_2 == 2) {
      PostQuitMessage(0);
      return 0;
    }
  }
  else {
    if (param_2 == 0x10) {
      DestroyWindow(param_1);
      return 0;
    }
    if (param_2 == 0x200) {
      SetCursor((HCURSOR)0x0);
      return 0;
    }
  }
  LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar1;
}



/* ==== FUN_00401980 @ 00401980 ==== 
 * signature: undefined4 __cdecl FUN_00401980(int * param_1)
 * body: 00401980-004019d5
 */

undefined4 __cdecl FUN_00401980(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1[3] & 0x40U) == 0) {
    if ((param_1[3] & 0x83U) != 0) {
      uVar2 = FUN_00402009(param_1);
      FUN_00401fa3(param_1);
      iVar1 = FUN_00401ef0(param_1[4]);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if ((LPVOID)param_1[7] != (LPVOID)0x0) {
        FUN_004019d6((LPVOID)param_1[7]);
        param_1[7] = 0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_004019d6 @ 004019d6 ==== 
 * signature: undefined __cdecl FUN_004019d6(LPVOID param_1)
 * body: 004019d6-00401a04
 */

void __cdecl FUN_004019d6(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_004029f8((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00402a23(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0040929c,0,param_1);
  }
  return;
}



/* ==== _malloc @ 00401a05 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 00401a05-00401a16
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_00407ed4);
  return pvVar1;
}



/* ==== __nh_malloc @ 00401a17 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 00401a17-00401a42
 * note: Library Function - Single Match  __nh_malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = (void *)FUN_00401a43((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_00403203(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}



/* ==== FUN_00401a43 @ 00401a43 ==== 
 * signature: undefined __cdecl FUN_00401a43(uint * param_1)
 * body: 00401a43-00401a78
 */

void __cdecl FUN_00401a43(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0040740c) && (piVar1 = FUN_00402d4e(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0040929c,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}



/* ==== FUN_00401a79 @ 00401a79 ==== 
 * signature: int __cdecl FUN_00401a79(undefined1 * param_1, byte * param_2)
 * body: 00401a79-00401aca
 */

int __cdecl FUN_00401a79(undefined1 *param_1,byte *param_2)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_1c = param_1;
  local_24 = param_1;
  local_18 = 0x42;
  local_20 = 0x7fffffff;
  iVar1 = FUN_0040321e((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_00402655(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}



/* ==== FUN_00401acb @ 00401acb ==== 
 * signature: int __cdecl FUN_00401acb(undefined1 * param_1, int param_2, byte * param_3)
 * body: 00401acb-00401b1b
 */

int __cdecl FUN_00401acb(undefined1 *param_1,int param_2,byte *param_3)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_1c = param_1;
  local_24 = param_1;
  local_18 = 0x42;
  local_20 = param_2;
  iVar1 = FUN_0040321e((int *)&local_24,param_3,(undefined4 *)&stack0x00000010);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_00402655(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}



/* ==== _strncpy @ 00401b20 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00401b20-00401c1d
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x00401b5e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_00401b9b;
        goto LAB_00401c09;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x00401c05:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00401c09:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_00401b9b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00401c05;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00401c05;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00401c05;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x00401b5e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_00401b9b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_00401c1e @ 00401c1e ==== 
 * signature: undefined __cdecl FUN_00401c1e(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
 * body: 00401c1e-00401cae
 */

void __cdecl FUN_00401c1e(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if ((param_2 != (byte *)0x0) && (*param_2 != 0)) {
    *param_1 = *param_2;
    param_1[1] = 0x3a;
    param_1 = param_1 + 2;
  }
  if ((param_3 != (byte *)0x0) && (bVar1 = *param_3, pbVar2 = param_3, bVar1 != 0)) {
    do {
      pbVar3 = param_1;
      *pbVar3 = bVar1;
      bVar1 = pbVar2[1];
      param_1 = pbVar3 + 1;
      pbVar2 = pbVar2 + 1;
    } while (bVar1 != 0);
    pbVar2 = FUN_00403a28(param_3,pbVar2);
    if ((*pbVar2 != 0x2f) && (*pbVar2 != 0x5c)) {
      *param_1 = 0x5c;
      param_1 = pbVar3 + 2;
    }
  }
  if (param_4 != (byte *)0x0) {
    bVar1 = *param_4;
    while (bVar1 != 0) {
      *param_1 = bVar1;
      pbVar2 = param_4 + 1;
      param_1 = param_1 + 1;
      param_4 = param_4 + 1;
      bVar1 = *pbVar2;
    }
  }
  if (param_5 == (byte *)0x0) {
    *param_1 = 0;
  }
  else {
    if ((*param_5 != 0) && (*param_5 != 0x2e)) {
      *param_1 = 0x2e;
      param_1 = param_1 + 1;
    }
    do {
      bVar1 = *param_5;
      *param_1 = bVar1;
      param_1 = param_1 + 1;
      param_5 = param_5 + 1;
    } while (bVar1 != 0);
  }
  return;
}



/* ==== FUN_00401caf @ 00401caf ==== 
 * signature: undefined __stdcall FUN_00401caf(void)
 * body: 00401caf-00401cdb
 */

void FUN_00401caf(void)

{
  if (DAT_004093b8 != (code *)0x0) {
    (*DAT_004093b8)();
  }
  FUN_00401d97((undefined4 *)&DAT_00407008,(undefined4 *)&DAT_00407014);
  FUN_00401d97((undefined4 *)&DAT_00407000,(undefined4 *)&DAT_00407004);
  return;
}



/* ==== FUN_00401cdc @ 00401cdc ==== 
 * signature: undefined __cdecl FUN_00401cdc(UINT param_1)
 * body: 00401cdc-00401cec
 */

void __cdecl FUN_00401cdc(UINT param_1)

{
  FUN_00401cfe(param_1,0,0);
  return;
}



/* ==== __exit @ 00401ced ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00401ced-00401cfd
 * note: Library Function - Single Match  __exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_00401cfe(_Code,1,0);
  return;
}



/* ==== FUN_00401cfe @ 00401cfe ==== 
 * signature: undefined __cdecl FUN_00401cfe(UINT param_1, int param_2, int param_3)
 * body: 00401cfe-00401d96
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401cfe(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_00407ec4 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00407ec0 = 1;
  DAT_00407ebc = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004093b4 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_004093b0 - 4), DAT_004093b4 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_004093b4 <= puVar1);
    }
    FUN_00401d97((undefined4 *)&DAT_00407018,(undefined4 *)&DAT_00407020);
  }
  FUN_00401d97((undefined4 *)&DAT_00407024,(undefined4 *)&DAT_00407028);
  if (param_3 != 0) {
    return;
  }
  DAT_00407ec4 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_00401d97 @ 00401d97 ==== 
 * signature: undefined __cdecl FUN_00401d97(undefined4 * param_1, undefined4 * param_2)
 * body: 00401d97-00401db0
 */

void __cdecl FUN_00401d97(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== entry @ 00401db1 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00401db1-00401e9b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00406140;
  pcStack_10 = FUN_0040417c;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_00407e94 = DVar1 >> 8 & 0xff;
  _DAT_00407e90 = DVar1 & 0xff;
  _DAT_00407e8c = _DAT_00407e90 * 0x100 + _DAT_00407e94;
  _DAT_00407e88 = DVar1 >> 0x10;
  iVar2 = FUN_0040297e(0);
  if (iVar2 == 0) {
    FUN_00401ecc(0x1c);
  }
  local_8 = 0;
  FUN_004020db();
  DAT_004093a4 = GetCommandLineA();
  DAT_00407ec8 = FUN_00403f52();
  FUN_00403d05();
  FUN_00403c4c();
  FUN_00401caf();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_00403bf4();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  iVar2 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_00401730(pHVar5,iVar2,pbVar3,uVar4);
  FUN_00401cdc(UVar6);
  FUN_00403a70(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}



/* ==== FUN_00401e9c @ 00401e9c ==== 
 * signature: undefined __stdcall FUN_00401e9c(void)
 * body: 00401e9c-00401ea6
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00401e9c(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = __amsg_exit;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 00401ea7 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00401ea7-00401ec8
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401ec9-00401ecb
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00407ed0 == 1) {
    FUN_00404254();
  }
  FUN_0040428d(param_1);
  (*(code *)PTR___exit_00407290)(0xff);
  return;
}



/* ==== FUN_00401ecc @ 00401ecc ==== 
 * signature: undefined __cdecl FUN_00401ecc(DWORD param_1)
 * body: 00401ecc-00401eee
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401eef-00401eef
 */

void __cdecl FUN_00401ecc(DWORD param_1)

{
  if (DAT_00407ed0 == 1) {
    FUN_00404254();
  }
  FUN_0040428d(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_00401ef0 @ 00401ef0 ==== 
 * signature: undefined4 __cdecl FUN_00401ef0(uint param_1)
 * body: 00401ef0-00401fa2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401ef0(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_004093a0 <= param_1) {
    _DAT_00407e80 = 0;
    DAT_00407e7c = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_004092a0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    DAT_00407e7c = 9;
    _DAT_00407e80 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0040445a(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0040445a(2);
      iVar2 = FUN_0040445a(1);
      if (iVar2 == iVar1) goto LAB_00401f69;
    }
    hObject = (HANDLE)FUN_0040445a(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00401f6b;
    }
  }
LAB_00401f69:
  DVar4 = 0;
LAB_00401f6b:
  FUN_004043e0(param_1);
  *(undefined1 *)((&DAT_004092a0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00402917(DVar4);
  return 0xffffffff;
}



/* ==== FUN_00401fa3 @ 00401fa3 ==== 
 * signature: undefined __cdecl FUN_00401fa3(undefined4 * param_1)
 * body: 00401fa3-00401fcd
 */

void __cdecl FUN_00401fa3(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_004019d6((LPVOID)param_1[2]);
    *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) & 0xfbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== FUN_00401fce @ 00401fce ==== 
 * signature: int __cdecl FUN_00401fce(int * param_1)
 * body: 00401fce-00402008
 */

int __cdecl FUN_00401fce(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_00402009(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_00404497(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00402009 @ 00402009 ==== 
 * signature: undefined4 __cdecl FUN_00402009(int * param_1)
 * body: 00402009-00402064
 */

undefined4 __cdecl FUN_00402009(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar3 = *param_1 - param_1[2];
    if (0 < (int)uVar3) {
      uVar1 = FUN_0040276a(param_1[4],(char *)param_1[2],uVar3);
      if (uVar1 == uVar3) {
        if ((param_1[3] & 0x80U) != 0) {
          param_1[3] = param_1[3] & 0xfffffffd;
        }
      }
      else {
        param_1[3] = param_1[3] | 0x20;
        uVar2 = 0xffffffff;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar2;
}



/* ==== FUN_00402065 @ 00402065 ==== 
 * signature: undefined __stdcall FUN_00402065(void)
 * body: 00402065-0040206d
 */

void FUN_00402065(void)

{
  flsall(1);
  return;
}



/* ==== flsall @ 0040206e ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 0040206e-004020da
 * note: Library Function - Single Match  _flsall  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 2003 Release */

int __cdecl flsall(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 0;
  iVar5 = 0;
  if (0 < DAT_00409280) {
    do {
      piVar1 = *(int **)(DAT_00408268 + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00401fce(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00401fce(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00409280);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_004020db @ 004020db ==== 
 * signature: undefined __stdcall FUN_004020db(void)
 * body: 004020db-00402285
 */

void FUN_004020db(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  HANDLE hFile;
  byte *pbVar5;
  int iVar6;
  UINT *pUVar7;
  UINT UVar8;
  UINT UVar9;
  uint uVar10;
  _STARTUPINFOA local_44;
  
  puVar2 = _malloc(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_004093a0 = 0x20;
  DAT_004092a0 = puVar2;
  for (; puVar2 < DAT_004092a0 + 0x40; puVar2 = puVar2 + 2) {
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0xffffffff;
    *(undefined1 *)((int)puVar2 + 5) = 10;
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar8 = *(UINT *)local_44.lpReserved2;
    pUVar7 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)(UVar8 + (int)pUVar7);
    if (0x7ff < (int)UVar8) {
      UVar8 = 0x800;
    }
    UVar9 = UVar8;
    if ((int)DAT_004093a0 < (int)UVar8) {
      puVar2 = &DAT_004092a4;
      do {
        puVar3 = _malloc(0x100);
        UVar9 = DAT_004093a0;
        if (puVar3 == (undefined4 *)0x0) break;
        DAT_004093a0 = DAT_004093a0 + 0x20;
        *puVar2 = puVar3;
        puVar1 = puVar3;
        for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {
          *(undefined1 *)(puVar3 + 1) = 0;
          *puVar3 = 0xffffffff;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar1 = (undefined4 *)*puVar2;
        }
        puVar2 = puVar2 + 1;
        UVar9 = UVar8;
      } while ((int)DAT_004093a0 < (int)UVar8);
    }
    uVar10 = 0;
    if (0 < (int)UVar9) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_004092a0)[(int)uVar10 >> 5] + (uVar10 & 0x1f) * 8);
          *puVar2 = *(undefined4 *)pbVar5;
          *(byte *)(puVar2 + 1) = (byte)*pUVar7;
        }
        uVar10 = uVar10 + 1;
        pUVar7 = (UINT *)((int)pUVar7 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar10 < (int)UVar9);
    }
  }
  iVar6 = 0;
  do {
    puVar2 = DAT_004092a0 + iVar6 * 2;
    if (DAT_004092a0[iVar6 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar6 == 0) {
        DVar4 = 0xfffffff6;
      }
      else {
        DVar4 = 0xfffffff5 - (iVar6 != 1);
      }
      hFile = GetStdHandle(DVar4);
      if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0)) {
        *puVar2 = hFile;
        if ((DVar4 & 0xff) != 2) {
          if ((DVar4 & 0xff) == 3) {
            *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 8;
          }
          goto LAB_0040226c;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_0040226c:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_004093a0);
      return;
    }
  } while( true );
}



/* ==== FUN_00402286 @ 00402286 ==== 
 * signature: DWORD __cdecl FUN_00402286(uint param_1, LONG param_2, DWORD param_3)
 * body: 00402286-0040231f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00402286(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < DAT_004093a0) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_004092a0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_0040445a(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        DAT_00407e7c = 9;
        return 0xffffffff;
      }
      DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar2 == 0xffffffff) {
        uVar3 = GetLastError();
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        FUN_00402917(uVar3);
        return 0xffffffff;
      }
      pbVar1 = (byte *)((&DAT_004092a0)[(int)param_1 >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      return DVar2;
    }
  }
  _DAT_00407e80 = 0;
  DAT_00407e7c = 9;
  return 0xffffffff;
}



/* ==== FUN_00402320 @ 00402320 ==== 
 * signature: undefined4 * __cdecl FUN_00402320(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00402320-0040237a;0040237c-00402382;00402390-004023b8;004024b8-004024dd
 */

undefined4 * __cdecl FUN_00402320(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_004024d7_caseD_2;
        case 3:
          goto switchD_004024d7_caseD_3;
        }
        goto switchD_004024d7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_004024d7_caseD_0;
      case 1:
        goto switchD_004024d7_caseD_1;
      case 2:
        goto switchD_004024d7_caseD_2;
      case 3:
        goto switchD_004024d7_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_004024d7_caseD_2;
            case 3:
              goto switchD_004024d7_caseD_3;
            }
            goto switchD_004024d7_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_004024d7_caseD_2;
            case 3:
              goto switchD_004024d7_caseD_3;
            }
            goto switchD_004024d7_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_004024d7_caseD_2;
            case 3:
              goto switchD_004024d7_caseD_3;
            }
            goto switchD_004024d7_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_004024d7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_004024d7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_004024d7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_004024d7_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_00402355_caseD_2;
      case 3:
        goto switchD_00402355_caseD_3;
      }
      goto switchD_00402355_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00402355_caseD_0;
    case 1:
      goto switchD_00402355_caseD_1;
    case 2:
      goto switchD_00402355_caseD_2;
    case 3:
      goto switchD_00402355_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00402355_caseD_2;
          case 3:
            goto switchD_00402355_caseD_3;
          }
          goto switchD_00402355_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00402355_caseD_2;
          case 3:
            goto switchD_00402355_caseD_3;
          }
          goto switchD_00402355_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00402355_caseD_2;
          case 3:
            goto switchD_00402355_caseD_3;
          }
          goto switchD_00402355_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_00402355_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00402355_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00402355_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00402355_caseD_0:
  return param_1;
}



/* ==== FUN_004023b9 @ 004023b9 ==== 
 * signature: undefined __fastcall FUN_004023b9(uint param_1, uint param_2)
 * body: 004023b9-004023de
 */

void __fastcall FUN_004023b9(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  unaff_EDI[1] = unaff_ESI[1];
  puVar2 = (undefined4 *)(unaff_ESI + 2);
  puVar3 = (undefined4 *)(unaff_EDI + 2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1a) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1a);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x16) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x16);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x12) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x12);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xe) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xe);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -10) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -10);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -6) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -6);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -2) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -2);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x0040245f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00402355::switchdataD_00402468)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x004023d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00402355::switchdataD_00402468)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0040236d::caseD_3 @ 004023e0 ==== 
 * signature: undefined caseD_3(void)
 * body: 004023e0-004023f8;0040241c-00402465;00402480-0040248a;0040248c-0040249c
 */

void __fastcall switchD_0040236d::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  puVar2 = (undefined4 *)(unaff_ESI + 1);
  puVar3 = (undefined4 *)(unaff_EDI + 1);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1b) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1b);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x17) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x17);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x13) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x13);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xf) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xf);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xb) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xb);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -7) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -7);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -3) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -3);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x0040245f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00402355::switchdataD_00402468)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x004023f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00402355::switchdataD_00402468)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_004023f9 @ 004023f9 ==== 
 * signature: undefined __fastcall FUN_004023f9(char param_1)
 * body: 004023f9-004023fb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004023f9(char param_1)

{
  int unaff_EBX;
  
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_00402466 @ 00402466 ==== 
 * signature: uint __stdcall FUN_00402466(void)
 * body: 00402466-00402467
 */

uint FUN_00402466(void)

{
  int in_EAX;
  uint uVar1;
  byte unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  bool in_SF;
  
  if (!in_SF) {
    *(char *)(in_EAX + -0x73ffbfdb) = *(char *)(in_EAX + -0x73ffbfdb) + (char)(in_EAX + 1U);
    uVar1 = in_EAX + 1U & 0xffffff40;
    *(char *)(uVar1 + 0x8b004024) = *(char *)(uVar1 + 0x8b004024) + (char)(uVar1 >> 8);
    *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
    return uVar1;
  }
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = *(undefined1 *)(unaff_ESI + 1);
  return *(uint *)(unaff_EBP + 8);
}



/* ==== switchD_00402355::caseD_0 @ 00402478 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 00402478-0040247e
 */

undefined4 switchD_00402355::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040249d @ 0040249d ==== 
 * signature: undefined4 __stdcall FUN_0040249d(void)
 * body: 0040249d-004024b6
 */

undefined4 FUN_0040249d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_004024de @ 004024de ==== 
 * signature: undefined __fastcall FUN_004024de(int param_1)
 * body: 004024de-004024e8
 */

void __fastcall FUN_004024de(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x004024e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_004025b0)[-param_1])();
  return;
}



/* ==== FUN_004024e9 @ 004024e9 ==== 
 * signature: undefined4 __fastcall FUN_004024e9(int param_1)
 * body: 004024e9-0040250a;00402518-00402534
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_004024e9(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_004024d7_caseD_0;
  case 1:
switchD_004024d7_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_004024d7_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_004024d7_caseD_3:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(undefined4 *)(unaff_EBP + 8);
  default:
    uVar2 = param_1 - ((uint)unaff_EDI & 3);
    switch((uint)unaff_EDI & 3) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
      uVar3 = uVar2 >> 2;
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -1);
      if (uVar3 < 8) {
LAB_004024e0:
                    /* WARNING: Could not recover jumptable at 0x004024e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_004025b0)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_004024d7_caseD_1;
      case 2:
        goto switchD_004024d7_caseD_2;
      case 3:
        goto switchD_004024d7_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_004024e0;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_004024d7_caseD_1;
      case 2:
        goto switchD_004024d7_caseD_2;
      case 3:
        goto switchD_004024d7_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_004024e0;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_004024d7_caseD_1;
      case 2:
        goto switchD_004024d7_caseD_2;
      case 3:
        goto switchD_004024d7_caseD_3;
      }
    }
switchD_004024d7_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_00402535 @ 00402535 ==== 
 * signature: undefined __fastcall FUN_00402535(uint param_1, uint param_2)
 * body: 00402535-0040255e
 */

void __fastcall FUN_00402535(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  puVar2 = (undefined4 *)(unaff_ESI + -2);
  puVar3 = (undefined4 *)(unaff_EDI + -2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x1a + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x1a + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x16 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x16 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x12 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x12 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xe + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xe + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 10 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 10 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 6 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 6 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 2 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 2 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004025f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004024d7::switchdataD_00402600)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00402558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004024d7::switchdataD_00402600)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_004024fd::caseD_3 @ 00402560 ==== 
 * signature: undefined caseD_3(void)
 * body: 00402560-00402590;004025b4-004025fd;00402618-00402624;0040263c-00402654
 */

void __fastcall switchD_004024fd::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  puVar2 = (undefined4 *)(unaff_ESI + -3);
  puVar3 = (undefined4 *)(unaff_EDI + -3);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x19 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x19 + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x15 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x15 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x11 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x11 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xd + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xd + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 9 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 9 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 5 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 5 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 1 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 1 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004025f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004024d7::switchdataD_00402600)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x0040258a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004024d7::switchdataD_00402600)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00402591 @ 00402591 ==== 
 * signature: undefined __stdcall FUN_00402591(void)
 * body: 00402591-00402593
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00402591(void)

{
  char unaff_BH;
  int unaff_EBP;
  
  *(char *)(unaff_EBP + 0x25c40040) = *(char *)(unaff_EBP + 0x25c40040) + unaff_BH;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_004025fe @ 004025fe ==== 
 * signature: int __fastcall FUN_004025fe(undefined4 param_1)
 * body: 004025fe-004025ff
 */

int __fastcall FUN_004025fe(undefined4 param_1)

{
  int in_EAX;
  int unaff_EBX;
  char *unaff_ESI;
  char in_CF;
  
  *unaff_ESI = *unaff_ESI + (char)((uint)in_EAX >> 8) + in_CF;
  *(char *)(in_EAX + 1) = *(char *)(in_EAX + 1) + (char)unaff_EBX;
  *(char *)(in_EAX + 2) = *(char *)(in_EAX + 2) + (char)((uint)param_1 >> 8);
  *unaff_ESI = *unaff_ESI + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
  return in_EAX + 4;
}



/* ==== switchD_004024d7::caseD_0 @ 00402610 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 00402610-00402616
 */

undefined4 switchD_004024d7::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00402625 @ 00402625 ==== 
 * signature: undefined4 __stdcall FUN_00402625(void)
 * body: 00402625-0040263a
 */

undefined4 FUN_00402625(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00402655 @ 00402655 ==== 
 * signature: uint __cdecl FUN_00402655(uint param_1, int * param_2)
 * body: 00402655-00402769
 */

uint __cdecl FUN_00402655(uint param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  byte bVar5;
  undefined3 extraout_var;
  undefined *puVar6;
  int *piVar7;
  
  piVar4 = param_2;
  uVar1 = param_2[3];
  uVar2 = param_2[4];
  if (((uVar1 & 0x82) == 0) || ((uVar1 & 0x40) != 0)) {
LAB_0040275e:
    param_2[3] = uVar1 | 0x20;
  }
  else {
    if ((uVar1 & 1) != 0) {
      param_2[1] = 0;
      if ((uVar1 & 0x10) == 0) goto LAB_0040275e;
      *param_2 = param_2[2];
      param_2[3] = uVar1 & 0xfffffffe;
    }
    uVar1 = param_2[3];
    param_2[1] = 0;
    param_2 = (int *)0x0;
    piVar4[3] = uVar1 & 0xffffffef | 2;
    if (((uVar1 & 0x10c) == 0) &&
       (((piVar4 != (int *)&DAT_00407560 && (piVar4 != (int *)&DAT_00407580)) ||
        (bVar5 = FUN_004045eb(uVar2), CONCAT31(extraout_var,bVar5) == 0)))) {
      FUN_004045a7(piVar4);
    }
    if ((*(ushort *)(piVar4 + 3) & 0x108) == 0) {
      piVar7 = (int *)0x1;
      param_2 = (int *)FUN_0040276a(uVar2,(char *)&param_1,1);
    }
    else {
      pcVar3 = (char *)piVar4[2];
      piVar7 = (int *)(*piVar4 - (int)pcVar3);
      *piVar4 = (int)(pcVar3 + 1);
      piVar4[1] = piVar4[6] + -1;
      if ((int)piVar7 < 1) {
        if (uVar2 == 0xffffffff) {
          puVar6 = &DAT_00407298;
        }
        else {
          puVar6 = (undefined *)((&DAT_004092a0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
        }
        if ((puVar6[4] & 0x20) != 0) {
          FUN_00402286(uVar2,0,2);
        }
      }
      else {
        param_2 = (int *)FUN_0040276a(uVar2,pcVar3,(uint)piVar7);
      }
      *(undefined1 *)piVar4[2] = (undefined1)param_1;
    }
    if (param_2 == piVar7) {
      return param_1 & 0xff;
    }
    piVar4[3] = piVar4[3] | 0x20;
  }
  return 0xffffffff;
}



/* ==== FUN_0040276a @ 0040276a ==== 
 * signature: int __cdecl FUN_0040276a(DWORD param_1, char * param_2, uint param_3)
 * body: 0040276a-00402916
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0040276a(DWORD param_1,char *param_2,uint param_3)

{
  int *piVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  BOOL BVar6;
  int iVar7;
  char local_418 [1028];
  int local_14;
  DWORD local_10;
  DWORD local_c;
  char *local_8;
  
  if (param_1 < DAT_004093a0) {
    piVar1 = &DAT_004092a0 + ((int)param_1 >> 5);
    iVar7 = (param_1 & 0x1f) * 8;
    bVar3 = *(byte *)(*piVar1 + 4 + iVar7);
    if ((bVar3 & 1) != 0) {
      local_c = 0;
      local_14 = 0;
      if (param_3 == 0) {
        return 0;
      }
      if ((bVar3 & 0x20) != 0) {
        FUN_00402286(param_1,0,2);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar7) + 1) & 0x80) == 0) {
        BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),param_2,param_3,&local_10,(LPOVERLAPPED)0x0);
        if (BVar6 == 0) {
          param_1 = GetLastError();
        }
        else {
          local_c = local_10;
          param_1 = 0;
        }
LAB_00402863:
        if (local_c != 0) {
          return local_c - local_14;
        }
        if (param_1 != 0) {
          if (param_1 == 5) {
            DAT_00407e7c = 9;
            _DAT_00407e80 = 5;
            return -1;
          }
          FUN_00402917(param_1);
          return -1;
        }
      }
      else {
        local_8 = param_2;
        param_1 = 0;
        if (param_3 != 0) {
          do {
            pcVar5 = local_418;
            do {
              if (param_3 <= (uint)((int)local_8 - (int)param_2)) break;
              pcVar2 = local_8 + 1;
              cVar4 = *local_8;
              local_8 = pcVar2;
              if (cVar4 == '\n') {
                local_14 = local_14 + 1;
                *pcVar5 = '\r';
                pcVar5 = pcVar5 + 1;
              }
              *pcVar5 = cVar4;
              pcVar5 = pcVar5 + 1;
            } while ((int)pcVar5 - (int)local_418 < 0x400);
            BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar7),local_418,(int)pcVar5 - (int)local_418,
                              &local_10,(LPOVERLAPPED)0x0);
            if (BVar6 == 0) {
              param_1 = GetLastError();
              goto LAB_00402863;
            }
            local_c = local_c + local_10;
            if (((int)local_10 < (int)pcVar5 - (int)local_418) ||
               (param_3 <= (uint)((int)local_8 - (int)param_2))) goto LAB_00402863;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) != 0) && (*param_2 == '\x1a')) {
        return 0;
      }
      DAT_00407e7c = 0x1c;
      _DAT_00407e80 = 0;
      return -1;
    }
  }
  _DAT_00407e80 = 0;
  DAT_00407e7c = 9;
  return -1;
}



/* ==== FUN_00402917 @ 00402917 ==== 
 * signature: undefined __cdecl FUN_00402917(uint param_1)
 * body: 00402917-0040297d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402917(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  _DAT_00407e80 = param_1;
  puVar1 = &DAT_004072a0;
  do {
    if (param_1 == *puVar1) {
      DAT_00407e7c = *(undefined4 *)(iVar2 * 8 + 0x4072a4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x407408);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    DAT_00407e7c = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (DAT_00407e7c = 8, 0xca < param_1)) {
    DAT_00407e7c = 0x16;
  }
  return;
}



/* ==== FUN_0040297e @ 0040297e ==== 
 * signature: undefined4 __cdecl FUN_0040297e(int param_1)
 * body: 0040297e-004029b9
 */

undefined4 __cdecl FUN_0040297e(int param_1)

{
  int iVar1;
  
  DAT_0040929c = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0040929c != (HANDLE)0x0) {
    iVar1 = FUN_004029ba();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0040929c);
  }
  return 0;
}



/* ==== FUN_004029ba @ 004029ba ==== 
 * signature: undefined4 __stdcall FUN_004029ba(void)
 * body: 004029ba-004029f7
 */

undefined4 FUN_004029ba(void)

{
  DAT_00409298 = HeapAlloc(DAT_0040929c,0,0x140);
  if (DAT_00409298 == (LPVOID)0x0) {
    return 0;
  }
  DAT_00409290 = 0;
  DAT_00409294 = 0;
  DAT_0040928c = DAT_00409298;
  DAT_00409284 = 0x10;
  return 1;
}



/* ==== FUN_004029f8 @ 004029f8 ==== 
 * signature: uint __cdecl FUN_004029f8(int param_1)
 * body: 004029f8-00402a22
 */

uint __cdecl FUN_004029f8(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00409298;
  while( true ) {
    if (DAT_00409298 + DAT_00409294 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}



/* ==== FUN_00402a23 @ 00402a23 ==== 
 * signature: undefined __cdecl FUN_00402a23(uint * param_1, uint param_2)
 * body: 00402a23-00402d4d
 */

void __cdecl FUN_00402a23(uint *param_1,uint param_2)

{
  char *pcVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_10;
  
  uVar5 = param_1[4];
  iVar6 = *(int *)(param_2 - 4);
  piVar9 = (int *)(param_2 - 4);
  uVar10 = param_2 - param_1[3] >> 0xf;
  uVar7 = *(uint *)(param_2 - 8);
  local_10 = iVar6 + -1;
  piVar3 = (int *)(uVar10 * 0x204 + 0x144 + uVar5);
  uVar12 = *(uint *)(local_10 + (int)piVar9);
  if ((uVar12 & 1) == 0) {
    param_2 = ((int)uVar12 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    if (*(int *)(iVar6 + 3 + (int)piVar9) == *(int *)(iVar6 + 7 + (int)piVar9)) {
      if (param_2 < 0x20) {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(param_2 + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 7 + (int)piVar9) + 4) =
         *(undefined4 *)(iVar6 + 3 + (int)piVar9);
    local_10 = local_10 + uVar12;
    *(undefined4 *)(*(int *)(iVar6 + 3 + (int)piVar9) + 8) =
         *(undefined4 *)(iVar6 + 7 + (int)piVar9);
  }
  uVar12 = (local_10 >> 4) - 1;
  if (0x3f < uVar12) {
    uVar12 = 0x3f;
  }
  if ((uVar7 & 1) == 0) {
    piVar9 = (int *)((int)piVar9 - uVar7);
    param_2 = ((int)uVar7 >> 4) - 1;
    if (0x3f < param_2) {
      param_2 = 0x3f;
    }
    local_10 = local_10 + uVar7;
    uVar12 = (local_10 >> 4) - 1;
    if (0x3f < uVar12) {
      uVar12 = 0x3f;
    }
    if (param_2 != uVar12) {
      if (piVar9[1] == piVar9[2]) {
        if (param_2 < 0x20) {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar11;
          }
        }
        else {
          pcVar1 = (char *)(param_2 + 4 + uVar5);
          uVar11 = ~(0x80000000U >> ((byte)param_2 - 0x20 & 0x1f));
          puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar11;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar11;
          }
        }
      }
      *(int *)(piVar9[2] + 4) = piVar9[1];
      *(int *)(piVar9[1] + 8) = piVar9[2];
    }
  }
  if (((uVar7 & 1) != 0) || (param_2 != uVar12)) {
    piVar9[1] = piVar3[uVar12 * 2 + 1];
    piVar9[2] = (int)(piVar3 + uVar12 * 2);
    (piVar3 + uVar12 * 2)[1] = (int)piVar9;
    *(int **)(piVar9[1] + 8) = piVar9;
    if (piVar9[1] == piVar9[2]) {
      cVar4 = *(char *)(uVar12 + 4 + uVar5);
      *(char *)(uVar12 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar12;
      if (uVar12 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar2 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
      }
    }
  }
  *piVar9 = local_10;
  *(int *)(local_10 + -4 + (int)piVar9) = local_10;
  *piVar3 = *piVar3 + -1;
  uVar5 = DAT_00409288;
  puVar2 = DAT_00409290;
  if ((*piVar3 == 0) && (uVar5 = uVar10, puVar2 = param_1, DAT_00409290 != (uint *)0x0)) {
    VirtualFree((LPVOID)(DAT_00409288 * 0x8000 + DAT_00409290[3]),0x8000,0x4000);
    DAT_00409290[2] = DAT_00409290[2] | 0x80000000U >> ((byte)DAT_00409288 & 0x1f);
    *(undefined4 *)(DAT_00409290[4] + 0xc4 + DAT_00409288 * 4) = 0;
    *(char *)(DAT_00409290[4] + 0x43) = *(char *)(DAT_00409290[4] + 0x43) + -1;
    if (*(char *)(DAT_00409290[4] + 0x43) == '\0') {
      DAT_00409290[1] = DAT_00409290[1] & 0xfffffffe;
    }
    puVar2 = param_1;
    if (DAT_00409290[2] == 0xffffffff) {
      VirtualFree((LPVOID)DAT_00409290[3],0,0x8000);
      HeapFree(DAT_0040929c,0,(LPVOID)DAT_00409290[4]);
      FUN_00404620(DAT_00409290,DAT_00409290 + 5,
                   (DAT_00409294 * 0x14 - (int)DAT_00409290) + -0x14 + DAT_00409298);
      DAT_00409294 = DAT_00409294 + -1;
      if (DAT_00409290 < param_1) {
        param_1 = param_1 + -5;
      }
      DAT_0040928c = DAT_00409298;
      puVar2 = param_1;
    }
  }
  DAT_00409290 = puVar2;
  DAT_00409288 = uVar5;
  return;
}



/* ==== FUN_00402d4e @ 00402d4e ==== 
 * signature: int * __cdecl FUN_00402d4e(uint * param_1)
 * body: 00402d4e-00403056
 */

int * __cdecl FUN_00402d4e(uint *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar8 = DAT_00409298 + DAT_00409294 * 5;
  uVar6 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar7 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar5 = (byte)iVar7;
  param_1 = DAT_0040928c;
  if (iVar7 < 0x20) {
    local_10 = 0xffffffff >> (bVar5 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    local_c = 0xffffffff >> (bVar5 - 0x20 & 0x1f);
    local_10 = 0;
  }
  for (; (param_1 < puVar8 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
      param_1 = param_1 + 5) {
  }
  puVar11 = DAT_00409298;
  if (param_1 == puVar8) {
    for (; (puVar11 < DAT_0040928c && ((puVar11[1] & local_c) == 0 && (*puVar11 & local_10) == 0));
        puVar11 = puVar11 + 5) {
    }
    param_1 = puVar11;
    if (puVar11 == DAT_0040928c) {
      for (; (puVar11 < puVar8 && (puVar11[2] == 0)); puVar11 = puVar11 + 5) {
      }
      puVar12 = DAT_00409298;
      param_1 = puVar11;
      if (puVar11 == puVar8) {
        for (; (puVar12 < DAT_0040928c && (puVar12[2] == 0)); puVar12 = puVar12 + 5) {
        }
        param_1 = puVar12;
        if ((puVar12 == DAT_0040928c) && (param_1 = FUN_00403057(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar7 = FUN_00403108((int)param_1);
      *(int *)param_1[4] = iVar7;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar4 = (int *)param_1[4];
  local_8 = *piVar4;
  if ((local_8 == -1) ||
     ((piVar4[local_8 + 0x31] & local_c) == 0 && (piVar4[local_8 + 0x11] & local_10) == 0)) {
    local_8 = 0;
    puVar8 = (uint *)(piVar4 + 0x11);
    if ((piVar4[0x31] & local_c) == 0 && (piVar4[0x11] & local_10) == 0) {
      do {
        puVar11 = puVar8 + 0x21;
        local_8 = local_8 + 1;
        puVar8 = puVar8 + 1;
      } while ((*puVar11 & local_c) == 0 && (local_10 & *puVar8) == 0);
    }
  }
  iVar7 = 0;
  piVar2 = piVar4 + local_8 * 0x81 + 0x51;
  local_10 = piVar4[local_8 + 0x11] & local_10;
  if (local_10 == 0) {
    local_10 = piVar4[local_8 + 0x31] & local_c;
    iVar7 = 0x20;
  }
  for (; -1 < (int)local_10; local_10 = local_10 << 1) {
    iVar7 = iVar7 + 1;
  }
  piVar10 = (int *)piVar2[iVar7 * 2 + 1];
  iVar9 = *piVar10 - uVar6;
  iVar14 = (iVar9 >> 4) + -1;
  if (0x3f < iVar14) {
    iVar14 = 0x3f;
  }
  DAT_0040928c = param_1;
  if (iVar14 != iVar7) {
    if (piVar10[1] == piVar10[2]) {
      if (iVar7 < 0x20) {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 & 0x1f));
        piVar4[local_8 + 0x11] = uVar13 & piVar4[local_8 + 0x11];
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar13;
        }
      }
      else {
        pcVar1 = (char *)((int)piVar4 + iVar7 + 4);
        uVar13 = ~(0x80000000U >> ((byte)iVar7 - 0x20 & 0x1f));
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] & uVar13;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar13;
        }
      }
    }
    *(int *)(piVar10[2] + 4) = piVar10[1];
    *(int *)(piVar10[1] + 8) = piVar10[2];
    if (iVar9 == 0) goto LAB_00403014;
    piVar10[1] = piVar2[iVar14 * 2 + 1];
    piVar10[2] = (int)(piVar2 + iVar14 * 2);
    (piVar2 + iVar14 * 2)[1] = (int)piVar10;
    *(int **)(piVar10[1] + 8) = piVar10;
    if (piVar10[1] == piVar10[2]) {
      cVar3 = *(char *)(iVar14 + 4 + (int)piVar4);
      bVar5 = (byte)iVar14;
      if (iVar14 < 0x20) {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar5 & 0x1f);
        }
        piVar4[local_8 + 0x11] = piVar4[local_8 + 0x11] | 0x80000000U >> (bVar5 & 0x1f);
      }
      else {
        *(char *)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
        if (cVar3 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
        }
        piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar9 != 0) {
    *piVar10 = iVar9;
    *(int *)(iVar9 + -4 + (int)piVar10) = iVar9;
  }
LAB_00403014:
  piVar10 = (int *)((int)piVar10 + iVar9);
  *piVar10 = uVar6 + 1;
  *(uint *)((int)piVar10 + (uVar6 - 4)) = uVar6 + 1;
  iVar7 = *piVar2;
  *piVar2 = iVar7 + 1;
  if (((iVar7 == 0) && (param_1 == DAT_00409290)) && (local_8 == DAT_00409288)) {
    DAT_00409290 = (uint *)0x0;
  }
  *piVar4 = local_8;
  return piVar10 + 1;
}



/* ==== FUN_00403057 @ 00403057 ==== 
 * signature: undefined4 * __stdcall FUN_00403057(void)
 * body: 00403057-00403107
 */

undefined4 * FUN_00403057(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_00409294 == DAT_00409284) {
    pvVar2 = HeapReAlloc(DAT_0040929c,0,DAT_00409298,(DAT_00409284 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_00409284 = DAT_00409284 + 0x10;
    DAT_00409298 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_00409298 + DAT_00409294 * 0x14);
  pvVar2 = HeapAlloc(DAT_0040929c,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00409294 = DAT_00409294 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_0040929c,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_00403108 @ 00403108 ==== 
 * signature: int __cdecl FUN_00403108(int param_1)
 * body: 00403108-00403202
 */

int __cdecl FUN_00403108(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *lpAddress;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar9 = 0;
  for (iVar4 = *(int *)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1) {
    iVar9 = iVar9 + 1;
  }
  iVar8 = 0x3f;
  iVar4 = iVar9 * 0x204 + 0x144 + iVar3;
  iVar5 = iVar4;
  do {
    *(int *)(iVar5 + 8) = iVar5;
    *(int *)(iVar5 + 4) = iVar5;
    iVar5 = iVar5 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  lpAddress = (int *)(iVar9 * 0x8000 + *(int *)(param_1 + 0xc));
  pvVar6 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pvVar6 == (LPVOID)0x0) {
    iVar9 = -1;
  }
  else {
    if (lpAddress <= lpAddress + 0x1c00) {
      piVar7 = lpAddress + 4;
      do {
        piVar7[-2] = -1;
        piVar7[0x3fb] = -1;
        piVar7[-1] = 0xff0;
        *piVar7 = (int)(piVar7 + 0x3ff);
        piVar7[1] = (int)(piVar7 + -0x401);
        piVar7[0x3fa] = 0xff0;
        piVar1 = piVar7 + 0x3fc;
        piVar7 = piVar7 + 0x400;
      } while (piVar1 <= lpAddress + 0x1c00);
    }
    *(int **)(iVar4 + 0x1fc) = lpAddress + 3;
    lpAddress[5] = iVar4 + 0x1f8;
    *(int **)(iVar4 + 0x200) = lpAddress + 0x1c03;
    lpAddress[0x1c04] = iVar4 + 0x1f8;
    *(undefined4 *)(iVar3 + 0x44 + iVar9 * 4) = 0;
    *(undefined4 *)(iVar3 + 0xc4 + iVar9 * 4) = 1;
    cVar2 = *(char *)(iVar3 + 0x43);
    *(char *)(iVar3 + 0x43) = cVar2 + '\x01';
    if (cVar2 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));
  }
  return iVar9;
}



/* ==== FUN_00403203 @ 00403203 ==== 
 * signature: undefined4 __cdecl FUN_00403203(undefined4 param_1)
 * body: 00403203-0040321d
 */

undefined4 __cdecl FUN_00403203(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00407ed8 != (code *)0x0) {
    iVar1 = (*DAT_00407ed8)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_0040321e @ 0040321e ==== 
 * signature: int __cdecl FUN_0040321e(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 0040321e-0040393e
 */

int __cdecl FUN_0040321e(int *param_1,byte *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  uint uVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  undefined4 uVar5;
  short *psVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  undefined1 local_24c [511];
  undefined1 local_4d;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  CHAR local_3c [4];
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  char local_1a;
  char local_19;
  int local_18;
  int local_14;
  undefined1 *local_10;
  WCHAR *local_c;
  uint local_8;
  
  local_34 = 0;
  bVar9 = *param_2;
  local_10 = (undefined1 *)0x0;
  local_18 = 0;
  pbVar1 = param_2;
  do {
    if ((bVar9 == 0) || (param_2 = pbVar1 + 1, local_18 < 0)) {
      return local_18;
    }
    if (((char)bVar9 < ' ') || ('x' < (char)bVar9)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(byte *)((int)&TranslateMessage_exref + (int)(char)bVar9) & 0xf;
    }
    local_34 = (int)(char)(&DAT_0040614c)[uVar2 * 8 + local_34] >> 4;
    switch(local_34) {
    case 0:
switchD_0040328c_caseD_0:
      local_28 = 0;
      if ((PTR_DAT_004077d8[(uint)bVar9 * 2 + 1] & 0x80) != 0) {
        FUN_0040395f((int)(char)bVar9,param_1,&local_18);
        bVar9 = *param_2;
        param_2 = pbVar1 + 2;
      }
      FUN_0040395f((int)(char)bVar9,param_1,&local_18);
      break;
    case 1:
      local_14 = -1;
      local_38 = 0;
      local_2c = 0;
      local_24 = 0;
      local_20 = 0;
      local_8 = 0;
      local_28 = 0;
      break;
    case 2:
      if (bVar9 == 0x20) {
        local_8 = local_8 | 2;
      }
      else if (bVar9 == 0x23) {
        local_8 = local_8 | 0x80;
      }
      else if (bVar9 == 0x2b) {
        local_8 = local_8 | 1;
      }
      else if (bVar9 == 0x2d) {
        local_8 = local_8 | 4;
      }
      else if (bVar9 == 0x30) {
        local_8 = local_8 | 8;
      }
      break;
    case 3:
      if (bVar9 == 0x2a) {
        local_24 = FUN_004039fd((int *)&param_3);
        if (local_24 < 0) {
          local_8 = local_8 | 4;
          local_24 = -local_24;
        }
      }
      else {
        local_24 = (char)bVar9 + -0x30 + local_24 * 10;
      }
      break;
    case 4:
      local_14 = 0;
      break;
    case 5:
      if (bVar9 == 0x2a) {
        local_14 = FUN_004039fd((int *)&param_3);
        if (local_14 < 0) {
          local_14 = -1;
        }
      }
      else {
        local_14 = (char)bVar9 + -0x30 + local_14 * 10;
      }
      break;
    case 6:
      if (bVar9 == 0x49) {
        if ((*param_2 != 0x36) || (pbVar1[2] != 0x34)) {
          local_34 = 0;
          goto switchD_0040328c_caseD_0;
        }
        param_2 = pbVar1 + 3;
        local_8 = local_8 | 0x8000;
      }
      else if (bVar9 == 0x68) {
        local_8 = local_8 | 0x20;
      }
      else if (bVar9 == 0x6c) {
        local_8 = local_8 | 0x10;
      }
      else if (bVar9 == 0x77) {
        local_8 = local_8 | 0x800;
      }
      break;
    case 7:
      pWVar4 = local_c;
      if ((char)bVar9 < 'h') {
        if ((char)bVar9 < 'e') {
          if ((char)bVar9 < 'Y') {
            if (bVar9 == 0x58) {
LAB_0040369d:
              local_30 = 7;
LAB_004036a4:
              local_10 = (undefined1 *)0x10;
              if ((local_8 & 0x80) != 0) {
                local_1a = '0';
                local_19 = (char)local_30 + 'Q';
                local_20 = 2;
              }
              goto LAB_0040370e;
            }
            if (bVar9 != 0x43) {
              if ((bVar9 != 0x45) && (bVar9 != 0x47)) {
                if (bVar9 == 0x53) {
                  if ((local_8 & 0x830) == 0) {
                    local_8 = local_8 | 0x800;
                  }
                  goto LAB_0040344b;
                }
                goto LAB_00403828;
              }
              local_38 = 1;
              bVar9 = bVar9 + 0x20;
              goto LAB_004034ac;
            }
            if ((local_8 & 0x830) == 0) {
              local_8 = local_8 | 0x800;
            }
LAB_004034d9:
            if ((local_8 & 0x810) == 0) {
              uVar5 = FUN_004039fd((int *)&param_3);
              local_24c[0] = (char)uVar5;
              local_10 = (undefined1 *)0x1;
            }
            else {
              uVar5 = FUN_00403a1a((int *)&param_3);
              local_10 = (undefined1 *)FUN_004049db(local_24c,(WCHAR)uVar5);
              if ((int)local_10 < 0) {
                local_2c = 1;
              }
            }
            pWVar4 = (WCHAR *)local_24c;
          }
          else if (bVar9 == 0x5a) {
            psVar6 = (short *)FUN_004039fd((int *)&param_3);
            if ((psVar6 == (short *)0x0) ||
               (pWVar4 = *(WCHAR **)(psVar6 + 2), pWVar4 == (WCHAR *)0x0)) {
              local_c = (WCHAR *)PTR_DAT_00407410;
              pWVar4 = (WCHAR *)PTR_DAT_00407410;
              goto LAB_0040361e;
            }
            if ((local_8 & 0x800) == 0) {
              local_28 = 0;
              local_10 = (undefined1 *)(int)*psVar6;
            }
            else {
              local_28 = 1;
              local_10 = (undefined1 *)((uint)(int)*psVar6 >> 1);
            }
          }
          else {
            if (bVar9 == 99) goto LAB_004034d9;
            if (bVar9 == 100) goto LAB_00403703;
          }
        }
        else {
LAB_004034ac:
          local_8 = local_8 | 0x40;
          pWVar4 = (WCHAR *)local_24c;
          if (local_14 < 0) {
            local_14 = 6;
          }
          else if ((local_14 == 0) && (bVar9 == 0x67)) {
            local_14 = 1;
          }
          local_4c = *param_3;
          local_48 = param_3[1];
          param_3 = param_3 + 2;
          local_c = pWVar4;
          (*(code *)PTR_FUN_004077c0)(&local_4c,local_24c,(int)(char)bVar9,local_14,local_38);
          uVar2 = local_8 & 0x80;
          if ((uVar2 != 0) && (local_14 == 0)) {
            (*(code *)PTR_FUN_004077cc)(local_24c);
          }
          if ((bVar9 == 0x67) && (uVar2 == 0)) {
            (*(code *)PTR_FUN_004077c4)(local_24c);
          }
          if (local_24c[0] == '-') {
            local_8 = local_8 | 0x100;
            pWVar4 = (WCHAR *)(local_24c + 1);
            local_c = pWVar4;
          }
LAB_0040361e:
          local_10 = (undefined1 *)_strlen((char *)pWVar4);
          pWVar4 = local_c;
        }
      }
      else {
        if (bVar9 == 0x69) {
LAB_00403703:
          local_8 = local_8 | 0x40;
        }
        else {
          if (bVar9 == 0x6e) {
            piVar7 = (int *)FUN_004039fd((int *)&param_3);
            if ((local_8 & 0x20) == 0) {
              *piVar7 = local_18;
            }
            else {
              *(undefined2 *)piVar7 = (undefined2)local_18;
            }
            local_2c = 1;
            break;
          }
          if (bVar9 == 0x6f) {
            local_10 = (undefined1 *)0x8;
            if ((local_8 & 0x80) != 0) {
              local_8 = local_8 | 0x200;
            }
            goto LAB_0040370e;
          }
          if (bVar9 == 0x70) {
            local_14 = 8;
            goto LAB_0040369d;
          }
          if (bVar9 == 0x73) {
LAB_0040344b:
            iVar10 = local_14;
            if (local_14 == -1) {
              iVar10 = 0x7fffffff;
            }
            pWVar3 = (WCHAR *)FUN_004039fd((int *)&param_3);
            if ((local_8 & 0x810) == 0) {
              pWVar4 = pWVar3;
              if (pWVar3 == (WCHAR *)0x0) {
                pWVar3 = (WCHAR *)PTR_DAT_00407410;
                pWVar4 = (WCHAR *)PTR_DAT_00407410;
              }
              for (; (iVar10 != 0 && ((char)*pWVar3 != '\0')); pWVar3 = (WCHAR *)((int)pWVar3 + 1))
              {
                iVar10 = iVar10 + -1;
              }
              local_10 = (undefined1 *)((int)pWVar3 - (int)pWVar4);
            }
            else {
              if (pWVar3 == (WCHAR *)0x0) {
                pWVar3 = (WCHAR *)PTR_DAT_00407414;
              }
              local_28 = 1;
              for (pWVar4 = pWVar3; (iVar10 != 0 && (*pWVar4 != L'\0')); pWVar4 = pWVar4 + 1) {
                iVar10 = iVar10 + -1;
              }
              local_10 = (undefined1 *)((int)pWVar4 - (int)pWVar3 >> 1);
              pWVar4 = pWVar3;
            }
            goto LAB_00403828;
          }
          if (bVar9 != 0x75) {
            if (bVar9 != 0x78) goto LAB_00403828;
            local_30 = 0x27;
            goto LAB_004036a4;
          }
        }
        local_10 = (undefined1 *)0xa;
LAB_0040370e:
        if ((local_8 & 0x8000) == 0) {
          if ((local_8 & 0x20) == 0) {
            if ((local_8 & 0x40) == 0) {
              uVar2 = FUN_004039fd((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
              goto LAB_00403761;
            }
            uVar2 = FUN_004039fd((int *)&param_3);
          }
          else if ((local_8 & 0x40) == 0) {
            uVar2 = FUN_004039fd((int *)&param_3);
            uVar2 = uVar2 & 0xffff;
          }
          else {
            uVar5 = FUN_004039fd((int *)&param_3);
            uVar2 = (uint)(short)uVar5;
          }
          uVar13 = (ulonglong)(int)uVar2;
        }
        else {
          uVar13 = FUN_00403a0a((int *)&param_3);
        }
LAB_00403761:
        iVar10 = (int)(uVar13 >> 0x20);
        if ((((local_8 & 0x40) != 0) && (iVar10 == 0 || (longlong)uVar13 < 0)) &&
           ((longlong)uVar13 < 0)) {
          local_8 = local_8 | 0x100;
          uVar13 = CONCAT44(-(iVar10 + (uint)((int)uVar13 != 0)),-(int)uVar13);
        }
        uVar2 = (uint)(uVar13 >> 0x20);
        uVar15 = uVar13 & 0xffffffff;
        if ((local_8 & 0x8000) == 0) {
          uVar2 = 0;
        }
        if (local_14 < 0) {
          local_14 = 1;
        }
        else {
          local_8 = local_8 & 0xfffffff7;
        }
        if ((int)uVar13 == 0 && uVar2 == 0) {
          local_20 = 0;
        }
        local_c = (WCHAR *)&local_4d;
        while( true ) {
          uVar11 = (uint)uVar15;
          iVar10 = local_14 + -1;
          if ((local_14 < 1) && (uVar11 == 0 && uVar2 == 0)) break;
          local_40 = (int)local_10 >> 0x1f;
          local_44 = (uint)local_10;
          local_14 = iVar10;
          uVar14 = __aullrem(uVar11,uVar2,(uint)local_10,local_40);
          iVar10 = (int)uVar14 + 0x30;
          uVar15 = __aulldiv(uVar11,uVar2,local_44,local_40);
          uVar2 = (uint)(uVar15 >> 0x20);
          if (0x39 < iVar10) {
            iVar10 = iVar10 + local_30;
          }
          pWVar4 = (WCHAR *)((int)local_c + -1);
          *(char *)local_c = (char)iVar10;
          local_c = pWVar4;
        }
        iVar8 = -(int)local_c;
        local_10 = &local_4d + iVar8;
        pWVar4 = (WCHAR *)((int)local_c + 1);
        local_14 = iVar10;
        if (((local_8 & 0x200) != 0) &&
           ((*(char *)pWVar4 != '0' || (local_10 == (undefined1 *)0x0)))) {
          *(char *)local_c = '0';
          local_10 = (undefined1 *)((int)&local_4c + iVar8);
          pWVar4 = local_c;
        }
      }
LAB_00403828:
      local_c = pWVar4;
      uVar2 = local_8;
      if (local_2c == 0) {
        if ((local_8 & 0x40) != 0) {
          if ((local_8 & 0x100) == 0) {
            if ((local_8 & 1) == 0) {
              if ((local_8 & 2) == 0) goto LAB_00403860;
              local_1a = ' ';
            }
            else {
              local_1a = '+';
            }
          }
          else {
            local_1a = '-';
          }
          local_20 = 1;
        }
LAB_00403860:
        iVar10 = (local_24 - local_20) - (int)local_10;
        if ((local_8 & 0xc) == 0) {
          FUN_00403994(0x20,iVar10,param_1,&local_18);
        }
        FUN_004039c5(&local_1a,local_20,param_1,&local_18);
        if (((uVar2 & 8) != 0) && ((uVar2 & 4) == 0)) {
          FUN_00403994(0x30,iVar10,param_1,&local_18);
        }
        if ((local_28 == 0) || (puVar12 = local_10, pWVar4 = local_c, (int)local_10 < 1)) {
          FUN_004039c5((char *)local_c,(int)local_10,param_1,&local_18);
        }
        else {
          do {
            puVar12 = puVar12 + -1;
            iVar8 = FUN_004049db(local_3c,*pWVar4);
            if (iVar8 < 1) break;
            FUN_004039c5(local_3c,iVar8,param_1,&local_18);
            pWVar4 = pWVar4 + 1;
          } while (puVar12 != (undefined1 *)0x0);
        }
        if ((local_8 & 4) != 0) {
          FUN_00403994(0x20,iVar10,param_1,&local_18);
        }
      }
    }
    bVar9 = *param_2;
    pbVar1 = param_2;
  } while( true );
}



/* ==== FUN_0040395f @ 0040395f ==== 
 * signature: undefined __cdecl FUN_0040395f(uint param_1, int * param_2, int * param_3)
 * body: 0040395f-00403993
 */

void __cdecl FUN_0040395f(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_00402655(param_1,param_2);
  }
  else {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    *param_2 = *param_2 + 1;
    uVar2 = param_1 & 0xff;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== FUN_00403994 @ 00403994 ==== 
 * signature: undefined __cdecl FUN_00403994(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00403994-004039c4
 */

void __cdecl FUN_00403994(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_0040395f(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_004039c5 @ 004039c5 ==== 
 * signature: undefined __cdecl FUN_004039c5(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 004039c5-004039fc
 */

void __cdecl FUN_004039c5(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_0040395f((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_004039fd @ 004039fd ==== 
 * signature: undefined4 __cdecl FUN_004039fd(int * param_1)
 * body: 004039fd-00403a09
 */

undefined4 __cdecl FUN_004039fd(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}



/* ==== FUN_00403a0a @ 00403a0a ==== 
 * signature: undefined8 __cdecl FUN_00403a0a(int * param_1)
 * body: 00403a0a-00403a19
 */

undefined8 __cdecl FUN_00403a0a(int *param_1)

{
  *param_1 = *param_1 + 8;
  return *(undefined8 *)(*param_1 + -8);
}



/* ==== FUN_00403a1a @ 00403a1a ==== 
 * signature: undefined4 __cdecl FUN_00403a1a(int * param_1)
 * body: 00403a1a-00403a27
 */

undefined4 __cdecl FUN_00403a1a(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}



/* ==== FUN_00403a28 @ 00403a28 ==== 
 * signature: byte * __cdecl FUN_00403a28(byte * param_1, byte * param_2)
 * body: 00403a28-00403a6f
 */

byte * __cdecl FUN_00403a28(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_2 <= param_1) {
    return (byte *)0x0;
  }
  if (DAT_0040804c != 0) {
    pbVar1 = param_2 + -1;
    if ((*(byte *)((int)&DAT_00408160 + param_2[-1] + 1) & 4) != 0) {
      return param_2 + -2;
    }
    do {
      pbVar1 = pbVar1 + -1;
      if (pbVar1 < param_1) break;
    } while ((*(byte *)((int)&DAT_00408160 + *pbVar1 + 1) & 4) != 0);
    param_2 = param_2 + -((int)param_2 - (int)pbVar1 & 1U);
  }
  return param_2 + -1;
}



/* ==== FUN_00403a70 @ 00403a70 ==== 
 * signature: LONG __cdecl FUN_00403a70(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 00403a70-00403bb0
 */

LONG __cdecl FUN_00403a70(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = FUN_00403bb1(param_1);
  uVar3 = DAT_00407edc;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_00407edc = param_2;
      if (piVar4[1] == 8) {
        if (DAT_00407490 < DAT_00407494 + DAT_00407490) {
          iVar6 = (DAT_00407494 + DAT_00407490) - DAT_00407490;
          puVar7 = (undefined4 *)(DAT_00407490 * 0xc + 0x407420);
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = DAT_0040749c;
        iVar6 = *piVar4;
        if (iVar6 == -0x3fffff72) {
          DAT_0040749c = 0x83;
        }
        else if (iVar6 == -0x3fffff70) {
          DAT_0040749c = 0x81;
        }
        else if (iVar6 == -0x3fffff6f) {
          DAT_0040749c = 0x84;
        }
        else if (iVar6 == -0x3fffff6d) {
          DAT_0040749c = 0x85;
        }
        else if (iVar6 == -0x3fffff73) {
          DAT_0040749c = 0x82;
        }
        else if (iVar6 == -0x3fffff71) {
          DAT_0040749c = 0x86;
        }
        else if (iVar6 == -0x3fffff6e) {
          DAT_0040749c = 0x8a;
        }
        (*pcVar1)(8,DAT_0040749c);
        DAT_0040749c = uVar2;
      }
      else {
        piVar4[2] = 0;
        (*pcVar1)(piVar4[1]);
      }
    }
    LVar5 = -1;
    DAT_00407edc = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}



/* ==== FUN_00403bb1 @ 00403bb1 ==== 
 * signature: int * __cdecl FUN_00403bb1(int param_1)
 * body: 00403bb1-00403bf3
 */

int * __cdecl FUN_00403bb1(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00407418;
  if (DAT_00407418 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00407418 + DAT_00407498 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00407418 + DAT_00407498 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_00403bf4 @ 00403bf4 ==== 
 * signature: byte * __stdcall FUN_00403bf4(void)
 * body: 00403bf4-00403c4b
 */

byte * FUN_00403bf4(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_004093ac == 0) {
    FUN_00404ef9();
  }
  bVar1 = *DAT_004093a4;
  pbVar4 = DAT_004093a4;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00404f15(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00403c31;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00403c31:
  }
  return pbVar4;
}



/* ==== FUN_00403c4c @ 00403c4c ==== 
 * signature: undefined __stdcall FUN_00403c4c(void)
 * body: 00403c4c-00403d04
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403c4c(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_004093ac == 0) {
    FUN_00404ef9();
  }
  iVar5 = 0;
  for (puVar6 = DAT_00407ec8; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  _DAT_00407ea4 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_00407ec8;
  puVar6 = DAT_00407ec8;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_00404f60((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_004019d6(DAT_00407ec8);
  DAT_00407ec8 = (uint *)0x0;
  *puVar3 = 0;
  _DAT_004093a8 = 1;
  return;
}



/* ==== FUN_00403d05 @ 00403d05 ==== 
 * signature: undefined __stdcall FUN_00403d05(void)
 * body: 00403d05-00403d9d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403d05(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_004093ac == 0) {
    FUN_00404ef9();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_00407ee0,0x104);
  _DAT_00407eb4 = &DAT_00407ee0;
  pbVar2 = &DAT_00407ee0;
  if (*DAT_004093a4 != 0) {
    pbVar2 = DAT_004093a4;
  }
  FUN_00403d9e(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00403d9e(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_00407e9c = puVar1;
  _DAT_00407e98 = local_8 + -1;
  return;
}



/* ==== FUN_00403d9e @ 00403d9e ==== 
 * signature: undefined __cdecl FUN_00403d9e(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 00403d9e-00403f51
 */

void __cdecl FUN_00403d9e(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    while( true ) {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      if (((*(byte *)((int)&DAT_00408160 + bVar1 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
        pbVar4 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      param_1 = pbVar4;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar4;
        param_3 = param_3 + 1;
      }
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar4 == 0x22) {
      pbVar4 = param_1 + 2;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar4 = param_1 + 1;
      if ((*(byte *)((int)&DAT_00408160 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_00403e49;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_00403e49:
      pbVar4 = pbVar4 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar2 = false;
  puVar7 = param_2;
  while (*pbVar4 != 0) {
    for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1) {
    }
    if (*pbVar4 == 0) break;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = param_3;
      puVar7 = puVar7 + 1;
      param_2 = puVar7;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar3 = true;
      uVar6 = 0;
      for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1) {
        uVar6 = uVar6 + 1;
      }
      if (*pbVar4 == 0x22) {
        pbVar5 = pbVar4;
        if ((uVar6 & 1) == 0) {
          if ((!bVar2) || (pbVar5 = pbVar4 + 1, pbVar4[1] != 0x22)) {
            bVar3 = false;
            pbVar5 = pbVar4;
          }
          bVar2 = !bVar2;
          puVar7 = param_2;
        }
        uVar6 = uVar6 >> 1;
        pbVar4 = pbVar5;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar4;
      if ((bVar1 == 0) || ((!bVar2 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_00408160 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_00408160 + bVar1 + 1) & 4) != 0) {
            *param_3 = bVar1;
            param_3 = param_3 + 1;
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      pbVar4 = pbVar4 + 1;
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_00403f52 @ 00403f52 ==== 
 * signature: LPSTR __stdcall FUN_00403f52(void)
 * body: 00403f52-00404083
 */

LPSTR FUN_00403f52(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  WCHAR *pWVar4;
  int iVar5;
  size_t _Size;
  LPSTR pCVar6;
  char *pcVar7;
  LPWCH lpWideCharStr;
  LPCH pCVar9;
  LPSTR local_8;
  char *pcVar8;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar9 = (LPCH)0x0;
  if (DAT_00407fe4 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_00407fe4 = 1;
LAB_00403fa9:
      if ((lpWideCharStr == (LPWCH)0x0) &&
         (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
        return (LPSTR)0x0;
      }
      WVar2 = *lpWideCharStr;
      pWVar4 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar3 = pWVar4;
          pWVar4 = pWVar3 + 1;
        } while (*pWVar4 != L'\0');
        pWVar4 = pWVar3 + 2;
        WVar2 = *pWVar4;
      }
      iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
      _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      local_8 = (LPSTR)0x0;
      if (((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) &&
         (iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar6,_Size,(LPCSTR)0x0,(LPBOOL)0x0),
         local_8 = pCVar6, iVar5 == 0)) {
        FUN_004019d6(pCVar6);
        local_8 = (LPSTR)0x0;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_00407fe4 = 2;
  }
  else {
    if (DAT_00407fe4 == 1) goto LAB_00403fa9;
    if (DAT_00407fe4 != 2) {
      return (LPSTR)0x0;
    }
  }
  if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0)) {
    return (LPSTR)0x0;
  }
  cVar1 = *pCVar9;
  pcVar7 = pCVar9;
  while (cVar1 != '\0') {
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    pcVar7 = pcVar8 + 2;
    cVar1 = *pcVar7;
  }
  pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));
  if (pCVar6 == (LPSTR)0x0) {
    pCVar6 = (LPSTR)0x0;
  }
  else {
    FUN_00402320((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}



/* ==== __global_unwind2 @ 00404084 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00404084-004040a3
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x40409c,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_004040a4 @ 004040a4 ==== 
 * signature: undefined4 __cdecl FUN_004040a4(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 004040a4-004040c5
 */

undefined4 __cdecl
FUN_004040a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 004040c6 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 004040c6-0040412d
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_004040a4;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_0040415a();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_0040412e @ 0040412e ==== 
 * signature: undefined4 __stdcall FUN_0040412e(void)
 * body: 0040412e-00404150
 */

undefined4 FUN_0040412e(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_004040a4) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_00404151 @ 00404151 ==== 
 * signature: undefined FUN_00404151(void)
 * body: 00404151-00404159
 */

void __fastcall FUN_00404151(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_004074a8 = param_1;
  DAT_004074a4 = in_EAX;
  DAT_004074ac = unaff_EBP;
  return;
}



/* ==== FUN_0040415a @ 0040415a ==== 
 * signature: undefined __stdcall FUN_0040415a(void)
 * body: 0040415a-00404171
 */

void FUN_0040415a(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_004074a8 = *(undefined4 *)(unaff_EBP + 8);
  DAT_004074a4 = in_EAX;
  DAT_004074ac = unaff_EBP;
  return;
}



/* ==== FUN_0040417c @ 0040417c ==== 
 * signature: undefined4 __cdecl FUN_0040417c(int param_1, PVOID param_2, undefined4 param_3)
 * body: 0040417c-00404238
 */

undefined4 __cdecl FUN_0040417c(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_0040415a();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_00404239 @ 00404239 ==== 
 * signature: undefined __stdcall FUN_00404239(int param_1)
 * body: 00404239-00404253
 */

void FUN_00404239(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_00404254 @ 00404254 ==== 
 * signature: undefined __stdcall FUN_00404254(void)
 * body: 00404254-0040428c
 */

void FUN_00404254(void)

{
  if ((DAT_00407ed0 == 1) || ((DAT_00407ed0 == 0 && (DAT_00407294 == 1)))) {
    FUN_0040428d(0xfc);
    if (DAT_00407fe8 != (code *)0x0) {
      (*DAT_00407fe8)();
    }
    FUN_0040428d(0xff);
  }
  return;
}



/* ==== FUN_0040428d @ 0040428d ==== 
 * signature: undefined __cdecl FUN_0040428d(DWORD param_1)
 * body: 0040428d-004043df
 */

void __cdecl FUN_0040428d(DWORD param_1)

{
  undefined4 *puVar1;
  DWORD *pDVar2;
  DWORD DVar3;
  size_t sVar4;
  HANDLE hFile;
  int iVar5;
  uint *_Dest;
  undefined1 auStackY_1e3 [7];
  LPCVOID lpBuffer;
  LPOVERLAPPED lpOverlapped;
  uint local_1a8 [65];
  uint local_a4 [40];
  
  iVar5 = 0;
  pDVar2 = &DAT_004074b0;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x407540);
  if (param_1 == (&DAT_004074b0)[iVar5 * 2]) {
    if ((DAT_00407ed0 == 1) || ((DAT_00407ed0 == 0 && (DAT_00407294 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x4074b4);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_00404f60(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_00404f60(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_00404f70(local_a4,_Dest);
      FUN_00404f70(local_a4,(uint *)&DAT_00406474);
      FUN_00404f70(local_a4,*(uint **)(iVar5 * 8 + 0x4074b4));
      auStackY_1e3._3_4_ = 0x4043b1;
      FUN_00405050(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



/* ==== FUN_004043e0 @ 004043e0 ==== 
 * signature: undefined4 __cdecl FUN_004043e0(uint param_1)
 * body: 004043e0-00404459
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004043e0(uint param_1)

{
  int *piVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if (param_1 < DAT_004093a0) {
    iVar2 = (param_1 & 0x1f) * 8;
    piVar1 = (int *)((&DAT_004092a0)[(int)param_1 >> 5] + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_00407294 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00404439;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00404439:
      *(undefined4 *)((&DAT_004092a0)[(int)param_1 >> 5] + iVar2) = 0xffffffff;
      return 0;
    }
  }
  _DAT_00407e80 = 0;
  DAT_00407e7c = 9;
  return 0xffffffff;
}



/* ==== FUN_0040445a @ 0040445a ==== 
 * signature: undefined4 __cdecl FUN_0040445a(uint param_1)
 * body: 0040445a-00404496
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040445a(uint param_1)

{
  if ((param_1 < DAT_004093a0) &&
     ((*(byte *)((&DAT_004092a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_004092a0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_00407e80 = 0;
  DAT_00407e7c = 9;
  return 0xffffffff;
}



/* ==== FUN_00404497 @ 00404497 ==== 
 * signature: undefined4 __cdecl FUN_00404497(uint param_1)
 * body: 00404497-004044ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404497(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = _DAT_00407e80;
  if ((param_1 < DAT_004093a0) &&
     ((*(byte *)((&DAT_004092a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_0040445a(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  _DAT_00407e80 = DVar2;
  DAT_00407e7c = 9;
  return 0xffffffff;
}



/* ==== FUN_004044ee @ 004044ee ==== 
 * signature: undefined __stdcall FUN_004044ee(void)
 * body: 004044ee-00404592
 */

void FUN_004044ee(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_00409280 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_00409280) goto LAB_0040450d;
  DAT_00409280 = iVar1;
LAB_0040450d:
  DAT_00408268 = FUN_004050d9(DAT_00409280,4);
  if (DAT_00408268 == (int *)0x0) {
    DAT_00409280 = 0x14;
    DAT_00408268 = FUN_004050d9(0x14,4);
    if (DAT_00408268 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_00407540;
  do {
    *(undefined ***)(iVar1 + (int)DAT_00408268) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x4077c0);
  uVar4 = 0;
  puVar3 = &DAT_00407550;
  do {
    iVar1 = *(int *)((&DAT_004092a0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x4075b0);
  return;
}



/* ==== FUN_00404593 @ 00404593 ==== 
 * signature: undefined FUN_00404593(void)
 * body: 00404593-004045a6
 */

int FUN_00404593(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_00402065();
  if (DAT_00407ebc != '\0') {
    iVar4 = 0;
    iVar2 = 3;
    if (3 < DAT_00409280) {
      do {
        piVar1 = *(int **)(DAT_00408268 + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          if ((*(byte *)(piVar1 + 3) & 0x83) != 0) {
            iVar3 = FUN_00401980(piVar1);
            if (iVar3 != -1) {
              iVar4 = iVar4 + 1;
            }
          }
          if (0x13 < iVar2) {
            FUN_004019d6(*(LPVOID *)(DAT_00408268 + iVar2 * 4));
            *(undefined4 *)(DAT_00408268 + iVar2 * 4) = 0;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_00409280);
    }
    return iVar4;
  }
  return iVar2;
}



/* ==== FUN_004045a7 @ 004045a7 ==== 
 * signature: undefined __cdecl FUN_004045a7(undefined4 * param_1)
 * body: 004045a7-004045ea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004045a7(undefined4 *param_1)

{
  void *pvVar1;
  
  _DAT_00407fec = _DAT_00407fec + 1;
  pvVar1 = _malloc(0x1000);
  param_1[2] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    param_1[3] = param_1[3] | 4;
    param_1[2] = param_1 + 5;
    param_1[6] = 2;
  }
  else {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return;
}



/* ==== FUN_004045eb @ 004045eb ==== 
 * signature: byte __cdecl FUN_004045eb(uint param_1)
 * body: 004045eb-00404610
 */

byte __cdecl FUN_004045eb(uint param_1)

{
  if (DAT_004093a0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_004092a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}



/* ==== FUN_00404620 @ 00404620 ==== 
 * signature: undefined4 * __cdecl FUN_00404620(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00404620-0040467a;0040467c-00404682;00404690-004046b8;004047b8-004047dd
 */

undefined4 * __cdecl FUN_00404620(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_004047d7_caseD_2;
        case 3:
          goto switchD_004047d7_caseD_3;
        }
        goto switchD_004047d7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_004047d7_caseD_0;
      case 1:
        goto switchD_004047d7_caseD_1;
      case 2:
        goto switchD_004047d7_caseD_2;
      case 3:
        goto switchD_004047d7_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_004047d7_caseD_2;
            case 3:
              goto switchD_004047d7_caseD_3;
            }
            goto switchD_004047d7_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_004047d7_caseD_2;
            case 3:
              goto switchD_004047d7_caseD_3;
            }
            goto switchD_004047d7_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_004047d7_caseD_2;
            case 3:
              goto switchD_004047d7_caseD_3;
            }
            goto switchD_004047d7_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_004047d7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_004047d7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_004047d7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_004047d7_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_00404655_caseD_2;
      case 3:
        goto switchD_00404655_caseD_3;
      }
      goto switchD_00404655_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00404655_caseD_0;
    case 1:
      goto switchD_00404655_caseD_1;
    case 2:
      goto switchD_00404655_caseD_2;
    case 3:
      goto switchD_00404655_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00404655_caseD_2;
          case 3:
            goto switchD_00404655_caseD_3;
          }
          goto switchD_00404655_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00404655_caseD_2;
          case 3:
            goto switchD_00404655_caseD_3;
          }
          goto switchD_00404655_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_00404655_caseD_2;
          case 3:
            goto switchD_00404655_caseD_3;
          }
          goto switchD_00404655_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_00404655_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00404655_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00404655_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00404655_caseD_0:
  return param_1;
}



/* ==== FUN_004046b9 @ 004046b9 ==== 
 * signature: undefined FUN_004046b9(void)
 * body: 004046b9-004046de
 */

void __fastcall FUN_004046b9(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  unaff_EDI[1] = unaff_ESI[1];
  puVar2 = (undefined4 *)(unaff_ESI + 2);
  puVar3 = (undefined4 *)(unaff_EDI + 2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1a) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1a);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x16) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x16);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x12) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x12);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xe) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xe);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -10) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -10);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -6) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -6);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -2) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -2);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x0040475f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00404655::switchdataD_00404768)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x004046d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00404655::switchdataD_00404768)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0040466d::caseD_3 @ 004046e0 ==== 
 * signature: undefined caseD_3(void)
 * body: 004046e0-004046f8;0040471c-00404765;00404778-0040477e;00404780-0040478a;0040478c-0040479c
 */

void __fastcall switchD_0040466d::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  puVar2 = (undefined4 *)(unaff_ESI + 1);
  puVar3 = (undefined4 *)(unaff_EDI + 1);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1b) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1b);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x17) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x17);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x13) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x13);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xf) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xf);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xb) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xb);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -7) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -7);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -3) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -3);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x0040475f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00404655::switchdataD_00404768)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x004046f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00404655::switchdataD_00404768)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_004046f9 @ 004046f9 ==== 
 * signature: undefined FUN_004046f9(void)
 * body: 004046f9-004046fb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004046f9(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_retaddr;
  
  iVar3 = unaff_retaddr + 1;
  iVar2 = in_EAX + 1;
  pcVar1 = (char *)(unaff_retaddr + 0x41 + iVar2 * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_retaddr + 0x41 + iVar2 * 2);
  *pcVar1 = *pcVar1 + (char)iVar2;
  pcVar1 = (char *)(iVar3 + iVar2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(iVar3 + (in_EAX + 2) * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(iVar3 + (in_EAX + 3) * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(iVar3 + (in_EAX + 4) * 2);
  *pcVar1 = *pcVar1 + (char)((uint)(in_EAX + 4) >> 8);
  pcVar1 = (char *)(iVar3 + (in_EAX + 5) * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_00404766 @ 00404766 ==== 
 * signature: undefined FUN_00404766(void)
 * body: 00404766-00404767
 */

void FUN_00404766(void)

{
  int in_EAX;
  byte unaff_BL;
  int unaff_ESI;
  bool in_SF;
  
  if (!in_SF) {
    *(char *)(in_EAX + -0x73ffbfb8) = *(char *)(in_EAX + -0x73ffbfb8) + (char)in_EAX + '\x01';
    *(char *)(in_EAX + -0x74ffbfb7) =
         *(char *)(in_EAX + -0x74ffbfb7) + (char)((uint)(in_EAX + 2) >> 8);
    *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
    return;
  }
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return;
}



/* ==== FUN_0040479d @ 0040479d ==== 
 * signature: undefined FUN_0040479d(void)
 * body: 0040479d-004047b6
 */

undefined4 FUN_0040479d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_004047de @ 004047de ==== 
 * signature: undefined FUN_004047de(void)
 * body: 004047de-004047e8
 */

void __fastcall FUN_004047de(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x004047e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_004048b0)[-param_1])();
  return;
}



/* ==== FUN_004047e9 @ 004047e9 ==== 
 * signature: undefined FUN_004047e9(void)
 * body: 004047e9-0040480a;00404818-00404834
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_004047e9(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_004047d7_caseD_0;
  case 1:
switchD_004047d7_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_004047d7_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_004047d7_caseD_3:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(undefined4 *)(unaff_EBP + 8);
  default:
    uVar2 = param_1 - ((uint)unaff_EDI & 3);
    switch((uint)unaff_EDI & 3) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
      uVar3 = uVar2 >> 2;
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -1);
      if (uVar3 < 8) {
LAB_004047e0:
                    /* WARNING: Could not recover jumptable at 0x004047e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_004048b0)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_004047d7_caseD_1;
      case 2:
        goto switchD_004047d7_caseD_2;
      case 3:
        goto switchD_004047d7_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_004047e0;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_004047d7_caseD_1;
      case 2:
        goto switchD_004047d7_caseD_2;
      case 3:
        goto switchD_004047d7_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_004047e0;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_004047d7_caseD_1;
      case 2:
        goto switchD_004047d7_caseD_2;
      case 3:
        goto switchD_004047d7_caseD_3;
      }
    }
switchD_004047d7_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_00404835 @ 00404835 ==== 
 * signature: undefined FUN_00404835(void)
 * body: 00404835-0040485e
 */

void __fastcall FUN_00404835(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  puVar2 = (undefined4 *)(unaff_ESI + -2);
  puVar3 = (undefined4 *)(unaff_EDI + -2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x1a + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x1a + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x16 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x16 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x12 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x12 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xe + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xe + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 10 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 10 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 6 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 6 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 2 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 2 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004048f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004047d7::switchdataD_00404900)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00404858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004047d7::switchdataD_00404900)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_004047fd::caseD_3 @ 00404860 ==== 
 * signature: undefined caseD_3(void)
 * body: 00404860-00404890;004048b4-004048fd;00404910-00404916;00404918-00404924;0040493c-00404954
 */

void __fastcall switchD_004047fd::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  puVar2 = (undefined4 *)(unaff_ESI + -3);
  puVar3 = (undefined4 *)(unaff_EDI + -3);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x19 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x19 + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x15 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x15 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x11 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x11 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xd + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xd + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 9 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 9 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 5 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 5 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 1 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 1 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004048f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004047d7::switchdataD_00404900)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x0040488a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004047d7::switchdataD_00404900)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00404891 @ 00404891 ==== 
 * signature: undefined FUN_00404891(void)
 * body: 00404891-00404893
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00404891(int param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  char cVar2;
  undefined4 unaff_EBX;
  
  pcVar1 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(0x48,(char)in_EAX)) + 0x48c40041
                   + param_1 * 2);
  cVar2 = (char)((uint)unaff_EBX >> 8);
  *pcVar1 = *pcVar1 + cVar2;
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11(cVar2 + (char)((uint)param_2 >> 8),(char)unaff_EBX)) +
                   -0x76e371bc);
  *pcVar1 = *pcVar1 + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_004048fe @ 004048fe ==== 
 * signature: undefined FUN_004048fe(void)
 * body: 004048fe-004048ff
 */

char * __fastcall FUN_004048fe(int param_1)

{
  char *pcVar1;
  char *in_EAX;
  int unaff_EBX;
  char in_CF;
  
  *(char *)(param_1 + 0x40) = *(char *)(param_1 + 0x40) + (char)param_1 + in_CF;
  *in_EAX = *in_EAX + (char)unaff_EBX;
  in_EAX[1] = in_EAX[1] + (char)((uint)(param_1 + -1) >> 8);
  pcVar1 = (char *)((param_1 + -2) * 3);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)(param_1 + -2);
  return in_EAX + 3;
}



/* ==== FUN_00404925 @ 00404925 ==== 
 * signature: undefined FUN_00404925(void)
 * body: 00404925-0040493a
 */

undefined4 FUN_00404925(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== _strlen @ 00404960 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 00404960-004049da
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_00404980;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_004049b3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_00404980:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_004049b3;
}



/* ==== FUN_004049db @ 004049db ==== 
 * signature: int __cdecl FUN_004049db(LPSTR param_1, WCHAR param_2)
 * body: 004049db-00404a42
 */

int __cdecl FUN_004049db(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00408010 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_00408020,0x220,&param_2,1,lpMultiByteStr,DAT_00407af0,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  DAT_00407e7c = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 00404a50 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00404a50-00404ab7
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __aullrem @ 00404ac0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00404ac0-00404b34
 * note: Library Function - Single Match  __aullrem  Library: Visual Studio
 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_00404b35 @ 00404b35 ==== 
 * signature: undefined4 __cdecl FUN_00404b35(int param_1)
 * body: 00404b35-00404ccd
 */

undefined4 __cdecl FUN_00404b35(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  _cpinfo local_1c;
  uint local_8;
  
  CodePage = FUN_00404cce(param_1);
  if (CodePage == DAT_00408030) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_004079f8;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_00408160;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x407a08);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_004079f0)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_00408160 + uVar7 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar7 = uVar7 + 1;
              } while (uVar7 <= bVar3);
            }
            pbVar10 = pbVar10 + 2;
            bVar3 = *pbVar10;
          }
          local_8 = local_8 + 1;
          pbVar12 = pbVar12 + 8;
        } while (local_8 < 4);
        DAT_0040804c = 1;
        DAT_00408030 = CodePage;
        DAT_00408264 = FUN_00404d18(CodePage);
        DAT_00408040 = *(undefined4 *)(iVar11 + 0x4079fc);
        DAT_00408044 = *(undefined4 *)(iVar11 + 0x407a00);
        DAT_00408048 = *(undefined4 *)(iVar11 + 0x407a04);
        goto LAB_00404cbd;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x407ae8);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_00408160;
      DAT_00408030 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_00408264 = 0;
      if (local_1c.MaxCharSize < 2) {
        DAT_0040804c = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_00408160 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_00408160 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_00408264 = FUN_00404d18(CodePage);
        DAT_0040804c = 1;
      }
      DAT_00408040 = 0;
      DAT_00408044 = 0;
      DAT_00408048 = 0;
      goto LAB_00404cbd;
    }
    if (DAT_00407ff4 == 0) {
      return 0xffffffff;
    }
  }
  FUN_00404d4b();
LAB_00404cbd:
  FUN_00404d74();
  return 0;
}



/* ==== FUN_00404cce @ 00404cce ==== 
 * signature: int __cdecl FUN_00404cce(int param_1)
 * body: 00404cce-00404d17
 */

int __cdecl FUN_00404cce(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00407ff4 = 1;
                    /* WARNING: Could not recover jumptable at 0x00404ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00407ff4 = 1;
                    /* WARNING: Could not recover jumptable at 0x00404cfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00408020;
  }
  DAT_00407ff4 = (uint)bVar2;
  return param_1;
}



/* ==== FUN_00404d18 @ 00404d18 ==== 
 * signature: undefined4 __cdecl FUN_00404d18(int param_1)
 * body: 00404d18-00404d4a
 */

undefined4 __cdecl FUN_00404d18(int param_1)

{
  if (param_1 == 0x3a4) {
    return 0x411;
  }
  if (param_1 == 0x3a8) {
    return 0x804;
  }
  if (param_1 == 0x3b5) {
    return 0x412;
  }
  if (param_1 != 0x3b6) {
    return 0;
  }
  return 0x404;
}



/* ==== FUN_00404d4b @ 00404d4b ==== 
 * signature: undefined __stdcall FUN_00404d4b(void)
 * body: 00404d4b-00404d73
 */

void FUN_00404d4b(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00408160;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00408030 = 0;
  DAT_0040804c = 0;
  DAT_00408264 = 0;
  DAT_00408040 = 0;
  DAT_00408044 = 0;
  DAT_00408048 = 0;
  return;
}



/* ==== FUN_00404d74 @ 00404d74 ==== 
 * signature: undefined __stdcall FUN_00404d74(void)
 * body: 00404d74-00404ef8
 */

void FUN_00404d74(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  CHAR CVar8;
  BYTE *pBVar9;
  CHAR *pCVar10;
  WORD local_518 [256];
  CHAR local_318 [256];
  CHAR local_218 [256];
  CHAR local_118 [256];
  _cpinfo local_18;
  
  BVar2 = GetCPInfo(DAT_00408030,&local_18);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      local_118[uVar3] = (CHAR)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_118[0] = ' ';
    if (local_18.LeadByte[0] != 0) {
      pBVar9 = local_18.LeadByte + 1;
      do {
        uVar3 = (uint)local_18.LeadByte[0];
        if (uVar3 <= *pBVar9) {
          uVar5 = (*pBVar9 - uVar3) + 1;
          uVar6 = uVar5 >> 2;
          pCVar10 = local_118 + uVar3;
          while (uVar6 != 0) {
            uVar6 = uVar6 - 1;
            builtin_memcpy(pCVar10,"    ",4);
            pCVar10 = pCVar10 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pCVar10 = ' ';
            pCVar10 = pCVar10 + 1;
          }
        }
        local_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (local_18.LeadByte[0] != 0);
    }
    FUN_00405406(1,local_118,0x100,local_518,DAT_00408030,DAT_00408264,0);
    FUN_004051b7(DAT_00408264,0x100,local_118,0x100,local_218,0x100,DAT_00408030,0);
    FUN_004051b7(DAT_00408264,0x200,local_118,0x100,local_318,0x100,DAT_00408030,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_00408160 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          CVar8 = local_318[uVar3];
          goto LAB_00404e80;
        }
        (&DAT_00408060)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_00408160 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        CVar8 = local_218[uVar3];
LAB_00404e80:
        (&DAT_00408060)[uVar3] = CVar8;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_00408160 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_00404eca;
        }
        (&DAT_00408060)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_00408160 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_00404eca:
        (&DAT_00408060)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}



/* ==== FUN_00404ef9 @ 00404ef9 ==== 
 * signature: undefined __stdcall FUN_00404ef9(void)
 * body: 00404ef9-00404f14
 */

void FUN_00404ef9(void)

{
  if (DAT_004093ac == 0) {
    FUN_00404b35(-3);
    DAT_004093ac = 1;
  }
  return;
}



/* ==== FUN_00404f15 @ 00404f15 ==== 
 * signature: undefined __cdecl FUN_00404f15(byte param_1)
 * body: 00404f15-00404f25
 */

void __cdecl FUN_00404f15(byte param_1)

{
  FUN_00404f26(param_1,0,4);
  return;
}



/* ==== FUN_00404f26 @ 00404f26 ==== 
 * signature: undefined4 __cdecl FUN_00404f26(byte param_1, uint param_2, byte param_3)
 * body: 00404f26-00404f56
 */

undefined4 __cdecl FUN_00404f26(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00408160 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_004077e2 + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00404f60 @ 00404f60 ==== 
 * signature: uint * __cdecl FUN_00404f60(uint * param_1, uint * param_2)
 * body: 00404f60-00404f66
 */

uint * __cdecl FUN_00404f60(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_00405048;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_00405048:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_00404f67 @ 00404f67 ==== 
 * signature: undefined FUN_00404f67(void)
 * body: 00404f67-00404f6f
 */

uint * FUN_00404f67(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_00404f8c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_00404fbf;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x00404fdb;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_00404f8c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x00404fdb;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x00404fdb;
    }
  }
LAB_00404fbf:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x00404fdb:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_00405048:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_00405048;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_00404f70 @ 00404f70 ==== 
 * signature: uint * __cdecl FUN_00404f70(uint * param_1, uint * param_2)
 * body: 00404f70-0040504f
 */

uint * __cdecl FUN_00404f70(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_00404f8c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_00404fbf;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x00404fdb;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_00404f8c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x00404fdb;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x00404fdb;
    }
  }
LAB_00404fbf:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x00404fdb:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_00405048:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_00405048;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_00405050 @ 00405050 ==== 
 * signature: int __cdecl FUN_00405050(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00405050-004050d8
 */

int __cdecl FUN_00405050(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00407ff8 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_00407ff8 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_00407ff8 != (FARPROC)0x0) {
        DAT_00407ffc = GetProcAddress(hModule,"GetActiveWindow");
        DAT_00408000 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040509f;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040509f:
    if (DAT_00407ffc != (FARPROC)0x0) {
      iVar1 = (*DAT_00407ffc)();
      if ((iVar1 != 0) && (DAT_00408000 != (FARPROC)0x0)) {
        iVar1 = (*DAT_00408000)(iVar1);
      }
    }
    iVar1 = (*DAT_00407ff8)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}



/* ==== FUN_004050d9 @ 004050d9 ==== 
 * signature: int * __cdecl FUN_004050d9(int param_1, int param_2)
 * body: 004050d9-00405155
 */

int * __cdecl FUN_004050d9(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint *_Size;
  uint *puVar3;
  
  _Size = (uint *)(param_1 * param_2);
  puVar3 = _Size;
  if (_Size < (uint *)0xffffffe1) {
    if (_Size == (uint *)0x0) {
      puVar3 = (uint *)0x1;
    }
    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);
  }
  do {
    if (puVar3 < (uint *)0xffffffe1) {
      if ((_Size < DAT_0040740c || (int)_Size - (int)DAT_0040740c == 0) &&
         (piVar1 = FUN_00402d4e(_Size), piVar1 != (int *)0x0)) {
        _memset(piVar1,0,(size_t)_Size);
        return piVar1;
      }
      piVar1 = HeapAlloc(DAT_0040929c,8,(SIZE_T)puVar3);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_00407ed4 == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_00403203(puVar3);
  } while (iVar2 != 0);
  return (int *)0x0;
}



/* ==== FUN_00405156 @ 00405156 ==== 
 * signature: undefined FUN_00405156(void)
 * body: 00405156-004051ad
 */

int FUN_00405156(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_00409280) {
    do {
      piVar1 = *(int **)(DAT_00408268 + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if ((*(byte *)(piVar1 + 3) & 0x83) != 0) {
          iVar2 = FUN_00401980(piVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_004019d6(*(LPVOID *)(DAT_00408268 + iVar3 * 4));
          *(undefined4 *)(DAT_00408268 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00409280);
  }
  return iVar4;
}



/* ==== FUN_004051ae @ 004051ae ==== 
 * signature: undefined __stdcall FUN_004051ae(void)
 * body: 004051ae-004051b6
 */

void FUN_004051ae(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_004051b7 @ 004051b7 ==== 
 * signature: LPWSTR __cdecl FUN_004051b7(LCID param_1, DWORD param_2, char * param_3, int param_4, LPSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 004051b7-004052c6
 */

LPWSTR __cdecl
FUN_004051b7(LCID param_1,DWORD param_2,char *param_3,int param_4,LPSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPWSTR pWVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_004064f8;
  pcStack_10 = FUN_0040417c;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_00408028 == 0) {
    ExceptionList = &local_14;
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return (LPWSTR)0x0;
      }
      DAT_00408028 = 2;
    }
    else {
      DAT_00408028 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_004053db(param_3,param_4);
  }
  if (DAT_00408028 != 2) {
    if (DAT_00408028 == 1) {
      if (param_7 == 0) {
        param_7 = DAT_00408020;
      }
      iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,
                                  (LPWSTR)0x0,0);
      if (iVar1 != 0) {
        local_8 = 0;
        FUN_004055b0();
        local_8 = 0xffffffff;
        pWVar2 = FUN_004052da();
        return pWVar2;
      }
    }
    ExceptionList = local_14;
    return (LPWSTR)0x0;
  }
  pWVar2 = (LPWSTR)LCMapStringA(param_1,param_2,param_3,param_4,param_5,param_6);
  ExceptionList = local_14;
  return pWVar2;
}



/* ==== FUN_004052c7 @ 004052c7 ==== 
 * signature: undefined4 __stdcall FUN_004052c7(void)
 * body: 004052c7-004052ca
 */

undefined4 FUN_004052c7(void)

{
  return 1;
}



/* ==== FUN_004052cb @ 004052cb ==== 
 * signature: undefined FUN_004052cb(void)
 * body: 004052cb-004052d9
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

LPCWSTR FUN_004052cb(void)

{
  undefined4 uVar1;
  int iVar2;
  LPCWSTR pWVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar2 + -4) = uVar1;
    *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + 0x14);
    *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar2 + -0x14) = 1;
    *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar4 = (undefined1 *)(iVar2 + -0x1c);
    *(undefined4 *)(iVar2 + -0x1c) = 0x4052f4;
    iVar2 = MultiByteToWideChar(*(UINT *)(iVar2 + -0x18),*(DWORD *)(iVar2 + -0x14),
                                *(LPCSTR *)(iVar2 + -0x10),*(int *)(iVar2 + -0xc),
                                *(LPWSTR *)(iVar2 + -8),*(int *)(iVar2 + -4));
    if (iVar2 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0;
      *(undefined4 *)(puVar4 + -8) = 0;
      *(undefined4 *)(puVar4 + -0xc) = uVar1;
      *(undefined4 *)(puVar4 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar4 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined4 *)(puVar4 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
      puVar5 = puVar4 + -0x1c;
      *(undefined4 *)(puVar4 + -0x1c) = 0x40530a;
      pWVar3 = (LPCWSTR)LCMapStringW(*(LCID *)(puVar4 + -0x18),*(DWORD *)(puVar4 + -0x14),
                                     *(LPCWSTR *)(puVar4 + -0x10),*(int *)(puVar4 + -0xc),
                                     *(LPWSTR *)(puVar4 + -8),*(int *)(puVar4 + -4));
      *(LPCWSTR *)(unaff_EBP + -0x28) = pWVar3;
      if (pWVar3 != (LPCWSTR)0x0) {
        if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 1;
          *(undefined4 *)(puVar5 + -4) = 0x40536d;
          FUN_004055b0();
          *(undefined1 **)(unaff_EBP + -0x18) = puVar5;
          *(undefined1 **)(unaff_EBP + -0x20) = puVar5;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          pWVar3 = FUN_0040538d();
          return pWVar3;
        }
        if (*(int *)(unaff_EBP + 0x1c) == 0) goto LAB_00405347;
        if ((int)pWVar3 <= *(int *)(unaff_EBP + 0x1c)) {
          *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + 0x1c);
          *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
          *(undefined4 *)(puVar5 + -0xc) = uVar1;
          *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
          *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
          *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
          *(undefined4 *)(puVar5 + -0x1c) = 0x40533d;
          iVar2 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                               *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                               *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
          if (iVar2 != 0) goto LAB_00405347;
        }
      }
    }
  }
  pWVar3 = (LPCWSTR)0x0;
LAB_00405347:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return pWVar3;
}



/* ==== FUN_004052da @ 004052da ==== 
 * signature: LPWSTR __stdcall FUN_004052da(void)
 * body: 004052da-0040537a
 */

LPWSTR FUN_004052da(void)

{
  int iVar1;
  LPWSTR pWVar2;
  LPCWSTR pWVar3;
  int unaff_EBX;
  int unaff_EBP;
  LPWSTR unaff_EDI;
  
  if ((*(LPWSTR *)(unaff_EBP + -0x24) != unaff_EDI) &&
     (iVar1 = MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x20),1,*(LPCSTR *)(unaff_EBP + 0x10),
                                  *(int *)(unaff_EBP + 0x14),*(LPWSTR *)(unaff_EBP + -0x24),
                                  unaff_EBX), iVar1 != 0)) {
    pWVar2 = (LPWSTR)LCMapStringW(*(LCID *)(unaff_EBP + 8),*(DWORD *)(unaff_EBP + 0xc),
                                  *(LPCWSTR *)(unaff_EBP + -0x24),unaff_EBX,unaff_EDI,(int)unaff_EDI
                                 );
    *(LPWSTR *)(unaff_EBP + -0x28) = pWVar2;
    if (pWVar2 != unaff_EDI) {
      if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
        *(undefined4 *)(unaff_EBP + -4) = 1;
        FUN_004055b0();
        *(BADSPACEBASE **)(unaff_EBP + -0x18) = register0x00000010;
        *(BADSPACEBASE **)(unaff_EBP + -0x20) = register0x00000010;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        pWVar3 = FUN_0040538d();
        return pWVar3;
      }
      if ((*(LPWSTR *)(unaff_EBP + 0x1c) == unaff_EDI) ||
         (((int)pWVar2 <= *(int *)(unaff_EBP + 0x1c) &&
          (iVar1 = LCMapStringW(*(LCID *)(unaff_EBP + 8),*(DWORD *)(unaff_EBP + 0xc),
                                *(LPCWSTR *)(unaff_EBP + -0x24),unaff_EBX,
                                *(LPWSTR *)(unaff_EBP + 0x18),*(int *)(unaff_EBP + 0x1c)),
          iVar1 != 0)))) goto LAB_00405347;
    }
  }
  pWVar2 = (LPWSTR)0x0;
LAB_00405347:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return pWVar2;
}



/* ==== FUN_0040537b @ 0040537b ==== 
 * signature: undefined4 __stdcall FUN_0040537b(void)
 * body: 0040537b-0040537e
 */

undefined4 FUN_0040537b(void)

{
  return 1;
}



/* ==== FUN_0040537f @ 0040537f ==== 
 * signature: undefined FUN_0040537f(void)
 * body: 0040537f-0040538c
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00405391) */
/* WARNING: Removing unreachable block (ram,0x004053a9) */
/* WARNING: Removing unreachable block (ram,0x004053b4) */
/* WARNING: Removing unreachable block (ram,0x004053b0) */
/* WARNING: Removing unreachable block (ram,0x004053ba) */
/* WARNING: Removing unreachable block (ram,0x004053d4) */

undefined4 FUN_0040537f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_0040538d @ 0040538d ==== 
 * signature: LPCWSTR __stdcall FUN_0040538d(void)
 * body: 0040538d-004053da
 */

LPCWSTR FUN_0040538d(void)

{
  int iVar1;
  LPCWSTR pWVar2;
  LPCWSTR unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  LPCWSTR unaff_EDI;
  LPCWSTR cbMultiByte;
  
  if ((unaff_EBX != unaff_EDI) &&
     (iVar1 = LCMapStringW(*(LCID *)(unaff_EBP + 8),*(DWORD *)(unaff_EBP + 0xc),
                           *(LPCWSTR *)(unaff_EBP + -0x24),*(int *)(unaff_EBP + -0x1c),unaff_EBX,
                           unaff_ESI), iVar1 != 0)) {
    pWVar2 = unaff_EDI;
    cbMultiByte = unaff_EDI;
    if (*(LPCWSTR *)(unaff_EBP + 0x1c) != unaff_EDI) {
      pWVar2 = *(LPCWSTR *)(unaff_EBP + 0x18);
      cbMultiByte = *(LPCWSTR *)(unaff_EBP + 0x1c);
    }
    pWVar2 = (LPCWSTR)WideCharToMultiByte(*(UINT *)(unaff_EBP + 0x20),0x220,unaff_EBX,unaff_ESI,
                                          (LPSTR)pWVar2,(int)cbMultiByte,(LPCSTR)unaff_EDI,
                                          (LPBOOL)unaff_EDI);
    if (pWVar2 != unaff_EDI) goto LAB_00405347;
  }
  pWVar2 = (LPCWSTR)0x0;
LAB_00405347:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return pWVar2;
}



/* ==== FUN_004053db @ 004053db ==== 
 * signature: int __cdecl FUN_004053db(char * param_1, int param_2)
 * body: 004053db-00405405
 */

int __cdecl FUN_004053db(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}



/* ==== FUN_00405406 @ 00405406 ==== 
 * signature: BOOL __cdecl FUN_00405406(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 00405406-004054fe
 */

BOOL __cdecl
FUN_00405406(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  undefined1 *puVar1;
  BOOL BVar2;
  int iVar3;
  WORD local_20 [2];
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00406510;
  pcStack_10 = FUN_0040417c;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  iVar3 = DAT_0040802c;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffc8;
  if (DAT_0040802c == 0) {
    ExceptionList = &local_14;
    BVar2 = GetStringTypeW(1,L"",1,local_20);
    iVar3 = 1;
    puVar1 = local_1c;
    if (BVar2 == 0) {
      BVar2 = GetStringTypeA(0,1,"",1,local_20);
      if (BVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      iVar3 = 2;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  DAT_0040802c = iVar3;
  if (DAT_0040802c != 2) {
    if (DAT_0040802c == 1) {
      if (param_5 == 0) {
        param_5 = DAT_00408020;
      }
      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,
                                  (LPWSTR)0x0,0);
      if (iVar3 != 0) {
        local_8 = 0;
        FUN_004055b0();
        local_1c = &stack0xffffffc8;
        _memset(&stack0xffffffc8,0,iVar3 * 2);
        BVar2 = FUN_0040550a();
        return BVar2;
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  if (param_6 == 0) {
    param_6 = DAT_00408010;
  }
  BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  ExceptionList = local_14;
  return BVar2;
}



/* ==== FUN_004054ff @ 004054ff ==== 
 * signature: undefined4 __stdcall FUN_004054ff(void)
 * body: 004054ff-00405502
 */

undefined4 FUN_004054ff(void)

{
  return 1;
}



/* ==== FUN_00405503 @ 00405503 ==== 
 * signature: undefined FUN_00405503(void)
 * body: 00405503-00405509
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00405512) */
/* WARNING: Removing unreachable block (ram,0x0040552b) */

undefined4 FUN_00405503(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_0040550a @ 0040550a ==== 
 * signature: BOOL __stdcall FUN_0040550a(void)
 * body: 0040550a-0040554e
 */

BOOL FUN_0040550a(void)

{
  LPCWSTR cchSrc;
  BOOL BVar1;
  LPCWSTR unaff_EBX;
  int unaff_EBP;
  LPCWSTR unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (unaff_ESI != unaff_EBX) {
    cchSrc = (LPCWSTR)MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x18),1,*(LPCSTR *)(unaff_EBP + 0xc)
                                          ,*(int *)(unaff_EBP + 0x10),unaff_ESI,
                                          *(int *)(unaff_EBP + -0x20));
    if (cchSrc != unaff_EBX) {
      BVar1 = GetStringTypeW(*(DWORD *)(unaff_EBP + 8),unaff_ESI,(int)cchSrc,
                             *(LPWORD *)(unaff_EBP + 0x14));
      goto LAB_0040553d;
    }
  }
  BVar1 = 0;
LAB_0040553d:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return BVar1;
}



/* ==== _memset @ 00405550 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 00405550-004055a7
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_004055b0 @ 004055b0 ==== 
 * signature: undefined __stdcall FUN_004055b0(void)
 * body: 004055b0-004055de
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_004055b0(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 004055e0 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 004055e0-004055e5
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x004055e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== FUN_004055e6 @ 004055e6 ==== 
 * signature: undefined __cdecl FUN_004055e6(uint * param_1, size_t param_2)
 * body: 004055e6-004055f8
 */

void __cdecl FUN_004055e6(uint *param_1,size_t param_2)

{
  FUN_004055f9(0,param_1,param_2);
  return;
}



/* ==== FUN_004055f9 @ 004055f9 ==== 
 * signature: uint * __cdecl FUN_004055f9(uint param_1, uint * param_2, size_t param_3)
 * body: 004055f9-004056c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl FUN_004055f9(uint param_1,uint *param_2,size_t param_3)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  uint *puVar4;
  uint local_10c [65];
  LPSTR local_8;
  
  uVar3 = param_1;
  if (param_1 == 0) {
    DVar2 = GetCurrentDirectoryA(0x104,(LPSTR)local_10c);
  }
  else {
    iVar1 = FUN_004056ca(param_1);
    if (iVar1 == 0) {
      DAT_00407e7c = 0xd;
      _DAT_00407e80 = 0xf;
      return (uint *)0x0;
    }
    param_1 = (uint)CONCAT12(0x2e,CONCAT11(0x3a,(char)uVar3 + '@'));
    DVar2 = GetFullPathNameA((LPCSTR)&param_1,0x104,(LPSTR)local_10c,&local_8);
  }
  if ((DVar2 != 0) && (uVar3 = DVar2 + 1, uVar3 < 0x105)) {
    if (param_2 == (uint *)0x0) {
      if ((int)uVar3 <= (int)param_3) {
        uVar3 = param_3;
      }
      puVar4 = _malloc(uVar3);
      if (puVar4 != (uint *)0x0) {
LAB_004056b6:
        puVar4 = FUN_00404f60(puVar4,local_10c);
        return puVar4;
      }
      DAT_00407e7c = 0xc;
    }
    else {
      puVar4 = param_2;
      if ((int)uVar3 <= (int)param_3) goto LAB_004056b6;
      DAT_00407e7c = 0x22;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_004056ca @ 004056ca ==== 
 * signature: undefined4 __cdecl FUN_004056ca(uint param_1)
 * body: 004056ca-00405700
 */

undefined4 __cdecl FUN_004056ca(uint param_1)

{
  char cVar1;
  UINT UVar2;
  
  if (param_1 != 0) {
    cVar1 = (char)param_1;
    param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));
    UVar2 = GetDriveTypeA((LPCSTR)&param_1);
    if ((UVar2 == 0) || (UVar2 == 1)) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00405701 @ 00405701 ==== 
 * signature: undefined __cdecl FUN_00405701(int param_1, uint * param_2, undefined4 * param_3)
 * body: 00405701-00405717
 */

void __cdecl FUN_00405701(int param_1,uint *param_2,undefined4 *param_3)

{
  FUN_00405718(param_1,param_2,param_3,(char *)0x0);
  return;
}



/* ==== FUN_00405718 @ 00405718 ==== 
 * signature: char * __cdecl FUN_00405718(int param_1, uint * param_2, undefined4 * param_3, char * param_4)
 * body: 00405718-00405860
 */

char * __cdecl FUN_00405718(int param_1,uint *param_2,undefined4 *param_3,char *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  size_t sVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  undefined **ppuVar7;
  char *local_c;
  
  pbVar1 = (byte *)FUN_00405969((byte *)param_2,0x5c);
  pbVar2 = (byte *)FUN_00405969((byte *)param_2,0x2f);
  puVar4 = param_2;
  if (pbVar2 == (byte *)0x0) {
    if ((pbVar1 != (byte *)0x0) ||
       (pbVar1 = FUN_004058f6((byte *)param_2,0x3a), pbVar1 != (byte *)0x0)) goto LAB_0040578d;
    sVar3 = _strlen((char *)param_2);
    puVar4 = _malloc(sVar3 + 3);
    if (puVar4 != (uint *)0x0) {
      FUN_00404f60(puVar4,(uint *)&DAT_0040653c);
      FUN_00404f70(puVar4,param_2);
      pbVar1 = (byte *)((int)puVar4 + 2);
      goto LAB_0040578d;
    }
LAB_004057e6:
    local_c = (char *)0xffffffff;
  }
  else {
    if ((pbVar1 == (byte *)0x0) || (pbVar1 < pbVar2)) {
      pbVar1 = pbVar2;
    }
LAB_0040578d:
    local_c = (char *)0xffffffff;
    iVar5 = FUN_00405969(pbVar1,0x2e);
    if (iVar5 == 0) {
      sVar3 = _strlen((char *)puVar4);
      puVar6 = _malloc(sVar3 + 5);
      if (puVar6 == (uint *)0x0) goto LAB_004057e6;
      FUN_00404f60(puVar6,puVar4);
      sVar3 = _strlen((char *)puVar4);
      ppuVar7 = &PTR_DAT_00407b0c;
      do {
        FUN_00404f60((uint *)(sVar3 + (int)puVar6),(uint *)*ppuVar7);
        iVar5 = FUN_004058b2((LPCSTR)puVar6,0);
        if (iVar5 != -1) {
          local_c = FUN_00405861(param_1,(LPCSTR)puVar6,param_3,param_4);
          break;
        }
        ppuVar7 = ppuVar7 + -1;
      } while (0x407aff < (int)ppuVar7);
      FUN_004019d6(puVar6);
    }
    else {
      iVar5 = FUN_004058b2((LPCSTR)puVar4,0);
      if (iVar5 != -1) {
        local_c = FUN_00405861(param_1,(LPCSTR)puVar4,param_3,param_4);
      }
    }
    if (puVar4 != param_2) {
      FUN_004019d6(puVar4);
    }
  }
  return local_c;
}



/* ==== FUN_00405861 @ 00405861 ==== 
 * signature: char * __cdecl FUN_00405861(int param_1, LPCSTR param_2, undefined4 * param_3, char * param_4)
 * body: 00405861-004058b1
 */

char * __cdecl FUN_00405861(int param_1,LPCSTR param_2,undefined4 *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00405ba8(param_3,(undefined4 *)param_4,&param_4,&param_3);
  if (iVar1 == -1) {
    return (char *)0xffffffff;
  }
  pcVar2 = FUN_004059c9(param_1,param_2,param_4,param_3);
  FUN_004019d6(param_4);
  FUN_004019d6(param_3);
  return pcVar2;
}



/* ==== FUN_004058b2 @ 004058b2 ==== 
 * signature: undefined4 __cdecl FUN_004058b2(LPCSTR param_1, byte param_2)
 * body: 004058b2-004058f5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004058b2(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_00402917(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    DAT_00407e7c = 0xd;
    _DAT_00407e80 = 5;
  }
  return 0xffffffff;
}



/* ==== FUN_004058f6 @ 004058f6 ==== 
 * signature: byte * __cdecl FUN_004058f6(byte * param_1, uint param_2)
 * body: 004058f6-00405968
 */

byte * __cdecl FUN_004058f6(byte *param_1,uint param_2)

{
  ushort uVar1;
  byte *pbVar2;
  
  if (DAT_0040804c == 0) {
    pbVar2 = (byte *)_strchr((char *)param_1,param_2);
    return pbVar2;
  }
  while( true ) {
    uVar1 = (ushort)*param_1;
    if (uVar1 == 0) break;
    if ((*(byte *)((int)&DAT_00408160 + uVar1 + 1) & 4) == 0) {
      pbVar2 = param_1;
      if (param_2 == uVar1) break;
    }
    else {
      pbVar2 = param_1 + 1;
      if (param_1[1] == 0) {
        return (byte *)0x0;
      }
      if (param_2 == CONCAT11(*param_1,param_1[1])) {
        return param_1;
      }
    }
    param_1 = pbVar2 + 1;
  }
  return (byte *)(~-(uint)(param_2 != uVar1) & (uint)param_1);
}



/* ==== FUN_00405969 @ 00405969 ==== 
 * signature: undefined __cdecl FUN_00405969(byte * param_1, uint param_2)
 * body: 00405969-004059c8
 */

void __cdecl FUN_00405969(byte *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  bool bVar6;
  
  pbVar3 = (byte *)0x0;
  if (DAT_0040804c == 0) {
    _strrchr((char *)param_1,param_2);
    return;
  }
  do {
    bVar5 = *param_1;
    if ((*(byte *)((int)&DAT_00408160 + bVar5 + 1) & 4) == 0) {
      bVar6 = param_2 == bVar5;
LAB_004059bc:
      pbVar4 = param_1;
      if (bVar6) {
        pbVar3 = param_1;
      }
    }
    else {
      bVar1 = param_1[1];
      pbVar4 = param_1 + 1;
      if (bVar1 == 0) {
        bVar6 = pbVar3 == (byte *)0x0;
        param_1 = pbVar4;
        bVar5 = bVar1;
        goto LAB_004059bc;
      }
      uVar2 = CONCAT11(bVar5,bVar1);
      bVar5 = bVar1;
      if (param_2 == uVar2) {
        pbVar3 = param_1;
      }
    }
    param_1 = pbVar4 + 1;
    if (bVar5 == 0) {
      return;
    }
  } while( true );
}



/* ==== FUN_004059c9 @ 004059c9 ==== 
 * signature: char * __cdecl FUN_004059c9(int param_1, LPCSTR param_2, char * param_3, LPVOID param_4)
 * body: 004059c9-00405ba7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __cdecl FUN_004059c9(int param_1,LPCSTR param_2,char *param_3,LPVOID param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar5;
  undefined4 *puVar6;
  BOOL BVar7;
  DWORD DVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  _STARTUPINFOA local_64;
  _PROCESS_INFORMATION local_20;
  char *local_10;
  DWORD local_c;
  char local_5;
  char *pcVar4;
  
  local_5 = '\0';
  local_c = 0;
  if ((param_1 != 0) && (param_1 != 1)) {
    if (param_1 < 2) {
      DAT_00407e7c = 0x16;
      _DAT_00407e80 = 0;
      return (char *)0xffffffff;
    }
    if (3 < param_1) {
      if (param_1 != 4) {
        DAT_00407e7c = 0x16;
        _DAT_00407e80 = 0;
        return (char *)0xffffffff;
      }
      local_5 = '\x01';
    }
  }
  local_10 = param_3;
  pcVar3 = param_3;
  while (*pcVar3 != '\0') {
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
    } while (*pcVar3 != '\0');
    if (pcVar4[2] != '\0') {
      *pcVar3 = ' ';
      pcVar3 = pcVar4 + 2;
    }
  }
  _memset(&local_64,0,0x44);
  local_64.cb = 0x44;
  uVar11 = DAT_004093a0;
  uVar5 = DAT_004093a0;
  while ((uVar11 != 0 &&
         (uVar5 = uVar5 - 1,
         *(char *)((&DAT_004092a0)[(int)uVar5 >> 5] + 4 + (uVar5 & 0x1f) * 8) == '\0'))) {
    uVar11 = uVar11 - 1;
  }
  uVar5 = uVar11 * 5 + 4;
  local_64.cbReserved2 = (WORD)uVar5;
  local_64.lpReserved2 = (LPBYTE)FUN_004050d9(uVar5 & 0xffff,1);
  *(uint *)local_64.lpReserved2 = uVar11;
  uVar5 = 0;
  puVar9 = (uint *)((int)local_64.lpReserved2 + 4);
  puVar6 = (undefined4 *)((int)local_64.lpReserved2 + uVar11 + 4);
  if (0 < (int)uVar11) {
    do {
      puVar1 = (undefined4 *)((&DAT_004092a0)[(int)uVar5 >> 5] + (uVar5 & 0x1f) * 8);
      bVar2 = *(byte *)(puVar1 + 1);
      if ((bVar2 & 0x10) == 0) {
        *(byte *)puVar9 = bVar2;
        *puVar6 = *puVar1;
      }
      else {
        *(byte *)puVar9 = 0;
        *puVar6 = 0xffffffff;
      }
      uVar5 = uVar5 + 1;
      puVar9 = (uint *)((int)puVar9 + 1);
      puVar6 = puVar6 + 1;
    } while ((int)uVar5 < (int)uVar11);
  }
  if (local_5 != '\0') {
    puVar9 = (uint *)((int)local_64.lpReserved2 + 4);
    iVar10 = 0;
    puVar6 = (undefined4 *)((int)local_64.lpReserved2 + uVar11 + 4);
    while( true ) {
      uVar5 = uVar11;
      if (2 < (int)uVar11) {
        uVar5 = 3;
      }
      if ((int)uVar5 <= iVar10) break;
      *(undefined1 *)puVar9 = 0;
      *puVar6 = 0xffffffff;
      iVar10 = iVar10 + 1;
      puVar9 = (uint *)((int)puVar9 + 1);
      puVar6 = puVar6 + 1;
    }
    local_c = 8;
  }
  DAT_00407e7c = 0;
  _DAT_00407e80 = 0;
  BVar7 = CreateProcessA(param_2,local_10,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,1,
                         local_c,param_4,(LPCSTR)0x0,&local_64,&local_20);
  DVar8 = GetLastError();
  FUN_004019d6(local_64.lpReserved2);
  if (BVar7 != 0) {
    if (param_1 != 2) {
      if (param_1 == 0) {
        WaitForSingleObject(local_20.hProcess,0xffffffff);
        GetExitCodeProcess(local_20.hProcess,(LPDWORD)&param_3);
        CloseHandle(local_20.hProcess);
      }
      else if (param_1 == 4) {
        CloseHandle(local_20.hProcess);
        param_3 = (char *)0x0;
      }
      else {
        param_3 = local_20.hProcess;
      }
      CloseHandle(local_20.hThread);
      return param_3;
    }
                    /* WARNING: Subroutine does not return */
    __exit(0);
  }
  FUN_00402917(DVar8);
  return (char *)0xffffffff;
}



/* ==== FUN_00405ba8 @ 00405ba8 ==== 
 * signature: undefined4 __cdecl FUN_00405ba8(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00405ba8-00405dab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_00405ba8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  char *pcVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 *puVar7;
  size_t sVar8;
  uint *puVar9;
  undefined4 *puVar10;
  
  sVar8 = 2;
  sVar3 = sVar8;
  for (puVar7 = param_1; (char *)*puVar7 != (char *)0x0; puVar7 = puVar7 + 1) {
    sVar1 = _strlen((char *)*puVar7);
    sVar3 = sVar3 + 1 + sVar1;
  }
  pvVar2 = _malloc(sVar3);
  *param_3 = pvVar2;
  if (pvVar2 == (void *)0x0) {
    *param_4 = 0;
LAB_00405cc9:
    DAT_00407e7c = 0xc;
    _DAT_00407e80 = 8;
LAB_00405cdd:
    uVar5 = 0xffffffff;
  }
  else {
    puVar7 = param_2;
    if (param_2 == (undefined4 *)0x0) {
      *param_4 = 0;
      puVar7 = param_4;
      puVar10 = param_4;
    }
    else {
      for (; (char *)*puVar7 != (char *)0x0; puVar7 = puVar7 + 1) {
        sVar3 = _strlen((char *)*puVar7);
        sVar8 = sVar8 + 1 + sVar3;
      }
      if (DAT_00407ec8 == (char *)0x0) {
        DAT_00407ec8 = FUN_00403f52();
        if (DAT_00407ec8 != (LPSTR)0x0) goto LAB_00405c46;
        goto LAB_00405cdd;
      }
LAB_00405c46:
      puVar7 = (undefined4 *)0x0;
      if (*DAT_00407ec8 != '\0') {
        cVar6 = *DAT_00407ec8;
        pcVar4 = DAT_00407ec8;
        do {
          if (cVar6 == '=') break;
          sVar3 = _strlen(pcVar4);
          puVar7 = (undefined4 *)((int)puVar7 + sVar3 + 1);
          cVar6 = DAT_00407ec8[(int)puVar7];
          pcVar4 = DAT_00407ec8 + (int)puVar7;
        } while (cVar6 != '\0');
      }
      pcVar4 = DAT_00407ec8 + (int)puVar7;
      puVar10 = puVar7;
      while ((((*pcVar4 == '=' && (pcVar4[1] != '\0')) && (pcVar4[2] == ':')) && (pcVar4[3] == '='))
            ) {
        sVar3 = _strlen(pcVar4 + 4);
        puVar10 = (undefined4 *)((int)puVar10 + sVar3 + 5);
        pcVar4 = DAT_00407ec8 + (int)puVar10;
      }
      pvVar2 = _malloc((int)puVar10 + (sVar8 - (int)puVar7));
      *param_4 = pvVar2;
      if (pvVar2 == (void *)0x0) {
        FUN_004019d6((LPVOID)*param_3);
        *param_3 = 0;
        goto LAB_00405cc9;
      }
    }
    puVar9 = (uint *)*param_3;
    param_3 = param_1;
    if ((uint *)*param_1 != (uint *)0x0) {
      FUN_00404f60(puVar9,(uint *)*param_1);
      param_3 = param_1 + 1;
      sVar3 = _strlen((char *)*param_1);
      puVar9 = (uint *)((int)puVar9 + sVar3 + 1);
      goto LAB_00405d04;
    }
    while( true ) {
      puVar9 = (uint *)((int)puVar9 + 1);
LAB_00405d04:
      if ((uint *)*param_3 == (uint *)0x0) break;
      FUN_00404f60(puVar9,(uint *)*param_3);
      sVar3 = _strlen((char *)*param_3);
      puVar9 = (uint *)((int)puVar9 + sVar3);
      *(undefined1 *)puVar9 = 0x20;
      param_3 = param_3 + 1;
    }
    *(undefined1 *)((int)puVar9 + -1) = 0;
    *(undefined1 *)puVar9 = 0;
    puVar9 = (uint *)*param_4;
    if (param_2 != (undefined4 *)0x0) {
      FUN_00402320(puVar9,(undefined4 *)(DAT_00407ec8 + (int)puVar7),(int)puVar10 - (int)puVar7);
      puVar9 = (uint *)((int)puVar9 + ((int)puVar10 - (int)puVar7));
      for (; (uint *)*param_2 != (uint *)0x0; param_2 = param_2 + 1) {
        FUN_00404f60(puVar9,(uint *)*param_2);
        sVar3 = _strlen((char *)*param_2);
        puVar9 = (uint *)((int)puVar9 + sVar3 + 1);
      }
    }
    if (puVar9 != (uint *)0x0) {
      if (puVar9 == (uint *)*param_4) {
        *(undefined1 *)puVar9 = 0;
        puVar9 = (uint *)((int)puVar9 + 1);
      }
      *(undefined1 *)puVar9 = 0;
    }
    FUN_004019d6(DAT_00407ec8);
    DAT_00407ec8 = (char *)0x0;
    uVar5 = 0;
  }
  return uVar5;
}



/* ==== FUN_00405db5 @ 00405db5 ==== 
 * signature: undefined FUN_00405db5(void)
 * body: 00405db5-00405dbf
 */

uint * FUN_00405db5(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== _strchr @ 00405dc0 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 00405db0-00405db4;00405dc0-00405e7b
 * note: Library Function - Single Match  _strchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}



/* ==== _strrchr @ 00405e80 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 00405e80-00405ea6
 * note: Library Function - Single Match  _strrchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strrchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}


