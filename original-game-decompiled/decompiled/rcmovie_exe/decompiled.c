/* Ghidra 12.1.4 generated C-like pseudocode for RCMovie.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __cdecl FUN_00401000(LPCSTR param_1)
 * body: 00401000-00401082
 */

undefined4 __cdecl FUN_00401000(LPCSTR param_1)

{
  FILE *pFVar1;
  int iVar2;
  
  pFVar1 = (FILE *)FUN_0041f416(param_1,&DAT_0042c09c);
  if (pFVar1 == (FILE *)0x0) {
    return 0;
  }
  FUN_0041f30e((char *)&param_1,3,1,(int *)pFVar1);
  FUN_0041f2b8(pFVar1);
  iVar2 = _strncmp((char *)&param_1,&DAT_0042c098,3);
  if (iVar2 == 0) {
    FUN_004014f6((byte *)s__s__d__MovieFormat_of__s___SMK_0042c060);
    return 1;
  }
  FUN_004014f6((byte *)s__s__d__MovieFormat_of__s___AVI_0042c040);
  return 2;
}



/* ==== FUN_00401090 @ 00401090 ==== 
 * signature: undefined4 __stdcall FUN_00401090(void)
 * body: 00401090-004010e9
 */

undefined4 FUN_00401090(void)

{
  BOOL BVar1;
  tagMSG local_1c;
  
  BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  if (BVar1 == 0) {
    return 0;
  }
  do {
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  } while (BVar1 != 0);
  return 0;
}



/* ==== FUN_004010f0 @ 004010f0 ==== 
 * signature: undefined __stdcall FUN_004010f0(void)
 * body: 004010f0-00401119
 */

void FUN_004010f0(void)

{
  FUN_004014f6((byte *)s__s__d__Deactivating_mouse_0042c0a0);
  FUN_00404757(1);
  FUN_004047b3();
  FUN_00404a7d();
  FUN_00401090();
  return;
}



/* ==== FUN_00401120 @ 00401120 ==== 
 * signature: undefined4 __stdcall FUN_00401120(int param_1)
 * body: 00401120-0040115b
 */

undefined4 FUN_00401120(int param_1)

{
  (&DAT_00437d78)[DAT_00437d70 * 3] = *(undefined4 *)(param_1 + 0xc);
  (&DAT_00437d7c)[DAT_00437d70 * 3] = *(undefined4 *)(param_1 + 8);
  (&DAT_00437d80)[DAT_00437d70 * 3] = *(undefined4 *)(param_1 + 0x54);
  DAT_00437d70 = DAT_00437d70 + 1;
  return 1;
}



/* ==== FUN_00401160 @ 00401160 ==== 
 * signature: undefined __stdcall FUN_00401160(void)
 * body: 00401160-004011e6
 */

void FUN_00401160(void)

{
  int iVar1;
  int *piVar2;
  undefined1 local_8 [4];
  int *local_4;
  
  DAT_00437d70 = 0;
  FUN_004014f6((byte *)s__s__d__Getting_videomodes_0042c0f4);
  iVar1 = DirectDrawCreate(0,&local_4,0);
  if (iVar1 != 0) {
    FUN_004017ca((byte *)s_Error_creating_DirectDraw_0042c0d8);
  }
  iVar1 = (**(code **)*local_4)(local_4,&DAT_004286d0,local_8);
  piVar2 = local_4;
  if (iVar1 != 0) {
    FUN_004017ca((byte *)s_Error_getting_DirectDraw4_0042c0bc);
    piVar2 = local_4;
  }
  (**(code **)(*piVar2 + 0x20))(piVar2,0,0,0,FUN_00401120);
  (**(code **)(*piVar2 + 8))(piVar2);
  return;
}



/* ==== FUN_004011f0 @ 004011f0 ==== 
 * signature: uint __cdecl FUN_004011f0(int param_1, int param_2, int param_3)
 * body: 004011f0-00401245
 */

uint __cdecl FUN_004011f0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = DAT_00437d70;
  if (0 < (int)DAT_00437d70 + -1) {
    piVar1 = &DAT_00437d7c;
    do {
      if (param_2 == *piVar1 && (param_1 == piVar1[-1] && param_3 == piVar1[1])) {
        return CONCAT31((int3)((uint)piVar1 >> 8),1);
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 3;
    } while (iVar2 < (int)DAT_00437d70 + -1);
  }
  return (uint)piVar1 & 0xffffff00;
}



/* ==== FUN_00401250 @ 00401250 ==== 
 * signature: undefined __stdcall FUN_00401250(void)
 * body: 00401250-00401289
 */

void FUN_00401250(void)

{
  int iVar1;
  
  FUN_00405620((uint *)s_mplayer_ini_0042c124);
  iVar1 = FUN_0040579a(s_HELPDESK_0042c110,s_DEBUG_0042c11c);
  if (iVar1 == 1) {
    FUN_004014e0(0,1);
    return;
  }
  FUN_004014e0(0,0);
  return;
}



/* ==== FUN_00401290 @ 00401290 ==== 
 * signature: undefined4 __stdcall FUN_00401290(HINSTANCE param_1, undefined4 param_2, LPCSTR param_3, int param_4)
 * body: 00401290-004014d6
 */

undefined4 FUN_00401290(HINSTANCE param_1,undefined4 param_2,LPCSTR param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  LPCSTR pCVar4;
  LPCSTR pCVar5;
  CRect aCStack_10 [16];
  
  FUN_00401250();
  iVar1 = FUN_00401000(param_3);
  if (iVar1 == 0) {
    return 1;
  }
  FUN_004010f0();
  FUN_00401160();
  FUN_00401d68(1,0x40,1);
  FUN_00401d68(2,0,0);
  pCVar4 = param_3;
  pCVar5 = param_3;
  if (iVar1 == 1) {
    uVar2 = FUN_004011f0(0x140,200,8);
    if ((char)uVar2 == '\x01') {
      FUN_004014f6((byte *)s__s__d__Using_videomode_MODE_320X_0042c1f4);
      FUN_00401d68(0,0,0);
      pCVar4 = (LPCSTR)0x140;
      pCVar5 = (LPCSTR)0xc8;
      goto LAB_00401411;
    }
    uVar2 = FUN_004011f0(0x280,0x1e0,8);
    if ((char)uVar2 != '\x01') {
LAB_004013fc:
      FUN_004017ca((byte *)s_No_videomode_available__0042c1a4);
      goto LAB_00401411;
    }
    FUN_004014f6((byte *)s__s__d__Using_videomode_MODE_640X_0042c1c0);
    uVar2 = 3;
  }
  else {
    if (iVar1 != 2) goto LAB_00401411;
    uVar2 = FUN_004011f0(0x140,200,0x10);
    if ((char)uVar2 == '\x01') {
      FUN_004014f6((byte *)s__s__d__Using_videomode_MODE_320X_0042c260);
      FUN_00401d68(0,6,0);
      pCVar4 = (LPCSTR)0x140;
      pCVar5 = (LPCSTR)0xc8;
      goto LAB_00401411;
    }
    uVar2 = FUN_004011f0(0x280,0x1e0,0x10);
    if ((char)uVar2 != '\x01') goto LAB_004013fc;
    FUN_004014f6((byte *)s__s__d__Using_videomode_MODE_640X_0042c228);
    uVar2 = 9;
  }
  FUN_00401d68(0,uVar2,0);
  pCVar4 = (LPCSTR)0x280;
  pCVar5 = (LPCSTR)0x1e0;
LAB_00401411:
  FUN_00403eb0(param_1,param_4,s_Davilex_Entertainment_0042c17c,s_Movie_player_0042c194);
  if (iVar1 == 1) {
    FUN_0040a030(0);
    FUN_004014f6((byte *)s__s__d__Playing_Smacker____0042c130);
    FUN_0040a566(param_3,0,0,(int)pCVar4,(int)pCVar5,0,0);
  }
  else if (iVar1 == 2) {
    FUN_0041e680();
    FUN_004014f6((byte *)s__s__d__Playing_AVI____0042c14c);
    puVar3 = (undefined4 *)CRect::CRect(aCStack_10,0,0,(int)pCVar4,(int)pCVar5);
    FUN_0041e7c0(&stack0xffffffcc,puVar3);
    FUN_0041e430(0,param_3);
    FUN_0041e6b0();
  }
  else {
    FUN_004017ca((byte *)s_Unknown_movie_format__0042c164);
  }
  FUN_00409fd8();
  FUN_00406c64();
  FUN_0040168e();
  return 0;
}



/* ==== FUN_004014e0 @ 004014e0 ==== 
 * signature: undefined __cdecl FUN_004014e0(undefined4 param_1, undefined4 param_2)
 * body: 004014e0-004014f5
 */

void __cdecl FUN_004014e0(undefined4 param_1,undefined4 param_2)

{
  DAT_00438434 = param_2;
  DAT_00438438 = param_1;
  return;
}



/* ==== FUN_004014f6 @ 004014f6 ==== 
 * signature: undefined __cdecl FUN_004014f6(byte * param_1)
 * body: 004014f6-004015bd
 */

void __cdecl FUN_004014f6(byte *param_1)

{
  FILE *pFVar1;
  byte local_324 [800];
  
  if (DAT_00438434 == 1) {
    if (DAT_00438438 == 0) {
      pFVar1 = (FILE *)FUN_0041f416(s_debug_txt_0042c4a8,&DAT_0042c4a4);
      if (pFVar1 != (FILE *)0x0) {
        FUN_0041f59a(local_324,param_1,(undefined4 *)&stack0x00000008);
        FUN_0041f568((int *)pFVar1,local_324);
        FUN_0041f2b8(pFVar1);
      }
    }
    else if (DAT_00438438 == 1) {
      OutputDebugStringA((LPCSTR)local_324);
    }
  }
  return;
}



/* ==== FUN_004015be @ 004015be ==== 
 * signature: undefined __cdecl FUN_004015be(byte * param_1)
 * body: 004015be-00401615
 */

void __cdecl FUN_004015be(byte *param_1)

{
  CHAR local_194 [400];
  
  FUN_0041f59a(local_194,param_1,(undefined4 *)&stack0x00000008);
  MessageBoxA(DAT_004383f4,local_194,(LPCSTR)0x0,0);
  return;
}



/* ==== FUN_00401616 @ 00401616 ==== 
 * signature: undefined __cdecl FUN_00401616(int param_1)
 * body: 00401616-0040164d
 */

void __cdecl FUN_00401616(int param_1)

{
  if ((param_1 < 0) || (0xff < param_1)) {
    FUN_004017ca((byte *)s__s__d____Illegal_color_key_index_0042c4c0);
  }
  DAT_0042c4a0 = param_1;
  return;
}



/* ==== FUN_0040164e @ 0040164e ==== 
 * signature: undefined4 __stdcall FUN_0040164e(void)
 * body: 0040164e-00401657
 */

undefined4 FUN_0040164e(void)

{
  return DAT_0042c4a0;
}



/* ==== FUN_00401658 @ 00401658 ==== 
 * signature: undefined4 __stdcall FUN_00401658(void)
 * body: 00401658-00401661
 */

undefined4 FUN_00401658(void)

{
  return DAT_0043843c;
}



/* ==== FUN_00401662 @ 00401662 ==== 
 * signature: undefined __cdecl FUN_00401662(undefined4 param_1)
 * body: 00401662-0040166e
 */

void __cdecl FUN_00401662(undefined4 param_1)

{
  DAT_0043843c = param_1;
  return;
}



/* ==== FUN_0040166f @ 0040166f ==== 
 * signature: undefined __cdecl FUN_0040166f(int param_1)
 * body: 0040166f-00401683
 */

void __cdecl FUN_0040166f(int param_1)

{
  if (param_1 == 1) {
    DAT_00438440 = 1;
  }
  return;
}



/* ==== FUN_00401684 @ 00401684 ==== 
 * signature: undefined4 __stdcall FUN_00401684(void)
 * body: 00401684-0040168d
 */

undefined4 FUN_00401684(void)

{
  return DAT_00438440;
}



/* ==== FUN_0040168e @ 0040168e ==== 
 * signature: undefined __stdcall FUN_0040168e(void)
 * body: 0040168e-004017c9
 */

void FUN_0040168e(void)

{
  int iVar1;
  
  FUN_0040d0e0();
  FUN_0040ca90();
  if (DAT_0043841c != 0) {
    FUN_0040b868();
    if (DAT_00438420 != 0) {
      FUN_004014f6((byte *)s_Releasing_screen_0042c4e8);
      (**(code **)(*DAT_004383fc + 8))(DAT_004383fc);
      DAT_004383fc = (int *)0x0;
      DAT_00438420 = 0;
    }
    if ((DAT_00438424 != 0) && (DAT_0042c330 == 0)) {
      FUN_004014f6((byte *)s_Releasing_buffer_screen_0042c4fc);
      (**(code **)(*DAT_00438400 + 8))(DAT_00438400);
      DAT_00438400 = (int *)0x0;
      DAT_00438424 = 0;
    }
    if (DAT_00438428 != 0) {
      FUN_004014f6((byte *)s_Releasing_buffer_screen_0042c518);
      (**(code **)(*DAT_004383e0 + 8))(DAT_004383e0);
      DAT_004383e0 = (int *)0x0;
      DAT_00438428 = 0;
    }
    FUN_004014f6((byte *)s_Releasing_dd_object_0042c534);
    (**(code **)(*DAT_004383dc + 8))(DAT_004383dc);
    DAT_004383dc = (int *)0x0;
    DAT_0043841c = 0;
  }
  FUN_0040b492();
  FUN_004014f6((byte *)s_post_quit_0042c54c);
  PostMessageA(DAT_004383f4,0x10,0,0);
  do {
    iVar1 = FUN_0040a923();
  } while (iVar1 != 0);
  return;
}



/* ==== FUN_004017ca @ 004017ca ==== 
 * signature: undefined4 __cdecl FUN_004017ca(byte * param_1)
 * body: 004017ca-004018b6
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl FUN_004017ca(byte *param_1)

{
  int iVar1;
  CHAR local_1b0 [400];
  UINT local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = 0x10010;
  local_1c = 0x10021;
  local_18 = 0x10045;
  local_14 = 0x10034;
  local_10 = 0x10013;
  local_c = 0x110011;
  local_8 = 0x90025;
  FUN_0041f59a(local_1b0,param_1,(undefined4 *)&stack0x00000008);
  FUN_004014e0(0,1);
  FUN_004014f6((byte *)s___d___s_0042c558);
  ShowWindow(DAT_004383f4,6);
  do {
    iVar1 = FUN_0040a8cd();
  } while (iVar1 != 0);
  MessageBoxExA((HWND)0x0,local_1b0,&DAT_0042c564,local_20,0);
  FUN_0040168e();
  FUN_0041f618(0);
  return 0;
}



/* ==== FUN_004018b7 @ 004018b7 ==== 
 * signature: undefined4 __stdcall FUN_004018b7(HWND param_1, int param_2, int param_3)
 * body: 004018b7-00401bd3
 */

undefined4 FUN_004018b7(HWND param_1,int param_2,int param_3)

{
  undefined *lpText;
  HICON lParam;
  UINT UVar1;
  uint *puVar2;
  HINSTANCE pHVar3;
  undefined4 uVar4;
  uint local_40 [13];
  char *local_c;
  undefined4 local_8;
  
  local_c = s_Service_exe_0042c56c;
  FUN_004014e0(0,1);
  lpText = PTR_s_Fout_opgetreden_in_Davi_Service_0042c2d4;
  local_8 = 1;
  if (param_2 == 0x10) {
    PostMessageA(param_1,0x111,2,0);
    uVar4 = 1;
  }
  else if (param_2 == 0x110) {
    lParam = LoadIconA((HINSTANCE)0x0,(LPCSTR)0x7f01);
    SendDlgItemMessageA(param_1,0x65,0x172,1,(LPARAM)lParam);
    CheckDlgButton(param_1,0x68,1);
    uVar4 = 1;
  }
  else if (param_2 == 0x111) {
    if (param_3 == 2) {
      EndDialog(param_1,0);
    }
    else if (param_3 == 0x6b) {
      DAT_004383f0 = &DAT_00438380;
      DAT_00438404 = (LPRECT)&DAT_00438398;
      GetWindowRect(param_1,(LPRECT)&DAT_00438380);
      SetWindowPos(param_1,(HWND)0x0,*DAT_004383f0,DAT_004383f0[1],DAT_004383f0[2] - *DAT_004383f0,
                   (DAT_004383f0[3] - DAT_004383f0[1]) + 0x50,6);
      DAT_00438378 = GetDlgItem(param_1,0x6b);
      ShowWindow(DAT_00438378,0);
      EnableWindow(DAT_00438378,0);
      DAT_00438378 = GetDlgItem(param_1,0x6c);
      GetWindowRect(DAT_00438378,DAT_00438404);
      SetWindowPos(DAT_00438378,(HWND)0x0,DAT_00438404->left - *DAT_004383f0,
                   (DAT_00438404->top - DAT_004383f0[1]) + 0x3c,0,0,5);
      DAT_00438378 = GetDlgItem(param_1,0x6d);
      GetWindowRect(DAT_00438378,DAT_00438404);
      SetWindowPos(DAT_00438378,(HWND)0x0,0,(DAT_00438404->top - DAT_004383f0[1]) + 0x3c,0,0,5);
      DAT_00438378 = GetDlgItem(param_1,0x6e);
      ShowWindow(DAT_00438378,5);
      InvalidateRect(param_1,(RECT *)0x0,1);
    }
    else {
      if (param_3 != 0x6c) {
        return 0;
      }
      UVar1 = IsDlgButtonChecked(param_1,0x68);
      if (UVar1 == 0) {
        FUN_004014f6((byte *)s_Fatal_Exit_cancelled_0042c5d0);
      }
      else {
        puVar2 = (uint *)FUN_00401c39();
        FUN_0041f6f0(local_40,(uint *)&DAT_0042c578);
        FUN_0041f700(local_40,puVar2);
        pHVar3 = ShellExecuteA(param_1,&DAT_0042c588,s_service_exe_0042c57c,(LPCSTR)local_40,
                               &DAT_00438444,1);
        if (pHVar3 < (HINSTANCE)0x21) {
          FUN_004014f6((byte *)s_ShellExecute_error_number__d_in_F_0042c590);
          MessageBoxA((HWND)0x0,lpText,s_Fatal_Exit_0042c5c4,0x10);
        }
      }
      EndDialog(param_1,1);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* ==== FUN_00401bd4 @ 00401bd4 ==== 
 * signature: undefined1 __cdecl FUN_00401bd4(int param_1)
 * body: 00401bd4-00401c16
 */

undefined1 __cdecl FUN_00401bd4(int param_1)

{
  undefined1 local_8;
  
  if ((((param_1 == 0) || (param_1 == 1)) || (param_1 == 2)) || (param_1 == 3)) {
    DAT_0042c318 = param_1;
    local_8 = 1;
  }
  else {
    local_8 = 0;
    DAT_0042c318 = 0;
  }
  return local_8;
}



/* ==== FUN_00401c17 @ 00401c17 ==== 
 * signature: undefined4 __stdcall FUN_00401c17(void)
 * body: 00401c17-00401c20
 */

undefined4 FUN_00401c17(void)

{
  return DAT_0042c318;
}



/* ==== FUN_00401c21 @ 00401c21 ==== 
 * signature: undefined4 __cdecl FUN_00401c21(uint * param_1)
 * body: 00401c21-00401c38
 */

undefined4 __cdecl FUN_00401c21(uint *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_0041f6f0((uint *)&DAT_004383a8,param_1);
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}



/* ==== FUN_00401c39 @ 00401c39 ==== 
 * signature: undefined * __stdcall FUN_00401c39(void)
 * body: 00401c39-00401c42
 */

undefined * FUN_00401c39(void)

{
  return &DAT_004383a8;
}



/* ==== FUN_00401c43 @ 00401c43 ==== 
 * signature: undefined __stdcall FUN_00401c43(void)
 * body: 00401c43-00401d67
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401c43(void)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_c = DAT_0042c320;
  local_10 = 0;
  local_8 = _DAT_0042c324;
  local_24 = 0;
  local_1c = DAT_0042c320;
  local_20 = 0;
  local_18 = _DAT_0042c324;
  if (DAT_0042c330 == 0) {
    FUN_00402812(DAT_004383fc);
    FUN_00402812(DAT_00438400);
    iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                      (DAT_004383fc,&local_14,DAT_00438400,&local_24,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___0042c624);
    }
  }
  else {
    FUN_00402812(DAT_004383fc);
    FUN_00402812(DAT_00438400);
    iVar1 = (**(code **)(*DAT_004383fc + 0x2c))(DAT_004383fc,0,1);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____error_flipping_surfaces_0042c5f4);
    }
  }
  return;
}



/* ==== FUN_00401d68 @ 00401d68 ==== 
 * signature: undefined4 __cdecl FUN_00401d68(int param_1, uint param_2, int param_3)
 * body: 00401d68-00401e5c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401d68(int param_1,uint param_2,int param_3)

{
  if (param_1 == 0) {
    if (((int)param_2 < 0) || (0x12 < (int)param_2)) {
      FUN_004017ca((byte *)s__s__d____error_predefined_screen_0042c650);
    }
    DAT_0042c31c = param_2;
    DAT_0042c320 = *(undefined4 *)(&DAT_0042c338 + param_2 * 0x14);
    _DAT_0042c324 = *(undefined4 *)(&DAT_0042c33c + param_2 * 0x14);
    DAT_0042c328 = *(undefined4 *)(&DAT_0042c340 + param_2 * 0x14);
    DAT_00438430 = *(undefined4 *)(&DAT_0042c344 + param_2 * 0x14);
  }
  else if (param_1 == 1) {
    if (param_3 == 1) {
      DAT_0042c32c = DAT_0042c32c | param_2;
    }
    else {
      DAT_0042c32c = param_2;
    }
  }
  else if (param_1 == 2) {
    DAT_0042c334 = param_2;
  }
  else {
    FUN_004017ca((byte *)s__s__d____unknown_variable___d__r_0042c6a0);
  }
  return 0;
}



/* ==== FUN_00401e5d @ 00401e5d ==== 
 * signature: undefined4 __cdecl FUN_00401e5d(int param_1)
 * body: 00401e5d-00401eb0
 */

undefined4 __cdecl FUN_00401e5d(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0042c31c;
  if (((param_1 != 0) && (uVar1 = DAT_0042c32c, param_1 != 1)) &&
     (uVar1 = DAT_0042c334, param_1 != 2)) {
    FUN_004017ca((byte *)s__s__d____unknown_variable___d__r_0042c6d8);
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_00401eb1 @ 00401eb1 ==== 
 * signature: char * __cdecl FUN_00401eb1(int param_1)
 * body: 00401eb1-0040216a
 */

char * __cdecl FUN_00401eb1(int param_1)

{
  if (param_1 < -0x7fffbffa) {
    if (param_1 == -0x7fffbffb) {
      return s_undefined_error_condition_0042c748;
    }
    if (param_1 == -0x7fffbfff) {
      return s_operation_is_not_supported_0042cdc8;
    }
  }
  else if (param_1 < -0x7ff8ffa8) {
    if (param_1 == -0x7ff8ffa9) {
      return s_one_or_more_invalid_parameters_0042c950;
    }
    if (param_1 == -0x7ff8fff2) {
      return s_application_out_of_free_memory_0042ccfc;
    }
  }
  else if (param_1 < -0x7789ff9b) {
    if (param_1 == -0x7789ff9c) {
      return s_one_or_more_of_the_capability_bi_0042c8c8;
    }
    if (param_1 == -0x7789ffa1) {
      return s_primary_surface_creation_request_0042c878;
    }
  }
  else if (param_1 < -0x7789ff7d) {
    if (param_1 == -0x7789ff7e) {
      return s_pointer_is_not_a_dd_object_0042c934;
    }
    if (param_1 == -0x7789ff88) {
      return s_screen_mode_not_supported_0042c918;
    }
  }
  else if (param_1 < -0x7789ff5f) {
    if (param_1 == -0x7789ff60) {
      return s_one_or_more_surfaces_of_the_dd_o_0042c9b4;
    }
    if (param_1 == -0x7789ff6f) {
      return s_pixel_format_is_invalid_0042c970;
    }
  }
  else if (param_1 < -0x7789ff2b) {
    if (param_1 == -0x7789ff2c) {
      return s_the_setcooperativelevel_must_be_c_0042ca64;
    }
    if (param_1 == -0x7789ff4c) {
      return s_hardware_does_not_support_alpha_a_0042ca34;
    }
  }
  else if (param_1 < -0x7789ff19) {
    if (param_1 == -0x7789ff1a) {
      return s__hardware__flipping_of_visible_s_0042cb64;
    }
    if (param_1 == -0x7789ff1f) {
      return s_exclusive_mode_necessary_for_thi_0042cb38;
    }
  }
  else if (param_1 < -0x7789feab) {
    if (param_1 == -0x7789feac) {
      return s__hardware__no_hardware_support_f_0042cc80;
    }
    if (param_1 == -0x7789fec0) {
      return s_surface_does_not_use_an_8_bit_pa_0042c9e8;
    }
  }
  else {
    switch(param_1) {
    case -0x7789fe98:
      return s_hardware_needed_for_this_operati_0042ccbc;
    case -0x7789fe84:
      return s_application_out_of_video_memory_0042cd1c;
    case -0x7789fe52:
      return s_access_to_surface_denied_by_othe_0042cd6c;
    case -0x7789fe3e:
      return s_access_to_surface_denied_because_0042cd98;
    case -0x7789fde4:
      return s_previous_blit_is_still_in_progre_0042ce14;
    case -0x7789fdcf:
      return s_direct_draw_invalid_gui_id_0042c8fc;
    case -0x7789fdce:
      return s_direct_draw_object_already_creat_0042c704;
    case -0x7789fdcd:
      return s_hardware_only_dd_objects_not_all_0042cab0;
    case -0x7789fdcc:
      return s_application_already_created_a_pr_0042cd3c;
    case -0x7789fdcb:
      return s_there_is_no_software_emulation_f_0042cafc;
    case -0x7789fdc6:
      return s_dd_is_prevented_from_restoring_s_0042c7d4;
    case -0x7789fdc5:
      return s_cooperative_level_for_HWND_alrea_0042c764;
    case -0x7789fdc4:
      return s_there_was_no_palette_attached_to_0042cbdc;
    case -0x7789fdc3:
      return s_there_is_no_hardware_support_for_0042cc0c;
    case -0x7789fdbb:
      return s_exclusive_mode_was_already_set_0042c728;
    case -0x7789fdb5:
      return s_surface_was_created_in_different_0042ce38;
    case -0x7789fdb4:
      return s_this_surface_was_implicitly_crea_0042c830;
    case -0x7789fdb3:
      return s_the_surface_being_used_is_not_a_p_0042cc48;
    case -0x7789fdb2:
      return s_display_is_currently_in_an_unsup_0042cde4;
    case -0x7789fdb1:
      return s__hardware__no_mipmap_texture_map_0042cba0;
    case -0x7789fdb0:
      return s_surface_type_incompatible_with_o_0042c988;
    }
  }
  return s_unidentified_error_0042ce60;
}



/* ==== FUN_004022ac @ 004022ac ==== 
 * signature: undefined4 __cdecl FUN_004022ac(int * param_1)
 * body: 004022ac-0040231b
 */

undefined4 __cdecl FUN_004022ac(int *param_1)

{
  int iVar1;
  undefined4 local_70 [9];
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_lock_surface___0042ce80);
  }
  return local_4c;
}



/* ==== FUN_0040231c @ 0040231c ==== 
 * signature: undefined4 __cdecl FUN_0040231c(int * param_1)
 * body: 0040231c-0040238b
 */

undefined4 __cdecl FUN_0040231c(int *param_1)

{
  int iVar1;
  undefined4 local_70 [9];
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_004027f1(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_lock_surface___0042ceb4);
  }
  return local_4c;
}



/* ==== FUN_0040238c @ 0040238c ==== 
 * signature: undefined4 __cdecl FUN_0040238c(int param_1)
 * body: 0040238c-00402480
 */

undefined4 __cdecl FUN_0040238c(int param_1)

{
  int iVar1;
  int *local_78;
  undefined4 local_70 [9];
  undefined4 local_4c;
  
  if (param_1 == 0) {
    if (DAT_0043840c == 0) {
      return 0;
    }
    local_78 = DAT_004383fc;
  }
  else if (param_1 == 1) {
    if (DAT_00438410 == 0) {
      return 0;
    }
    local_78 = DAT_00438400;
  }
  else if (param_1 == 2) {
    if (DAT_00438414 == 0) {
      return 0;
    }
    local_78 = DAT_004383e0;
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_0042cee8);
  }
  FUN_00402812(local_78);
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  iVar1 = (**(code **)(*local_78 + 100))(local_78,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_lock_surface___0042cf20);
  }
  return local_4c;
}



/* ==== FUN_00402481 @ 00402481 ==== 
 * signature: undefined4 __cdecl FUN_00402481(int param_1, undefined4 * param_2)
 * body: 00402481-00402580
 */

undefined4 __cdecl FUN_00402481(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *local_78;
  undefined4 local_70 [4];
  undefined4 local_60;
  undefined4 local_4c;
  
  if (param_1 == 0) {
    if (DAT_0043840c == 0) {
      return 0;
    }
    local_78 = DAT_004383fc;
  }
  else if (param_1 == 1) {
    if (DAT_00438410 == 0) {
      return 0;
    }
    local_78 = DAT_00438400;
  }
  else if (param_1 == 2) {
    if (DAT_00438414 == 0) {
      return 0;
    }
    local_78 = DAT_004383e0;
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_0042cf54);
  }
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_00402812(local_78);
  iVar1 = (**(code **)(*local_78 + 100))(local_78,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_lock_surface___0042cf8c);
  }
  *param_2 = local_60;
  return local_4c;
}



/* ==== FUN_00402581 @ 00402581 ==== 
 * signature: undefined4 __cdecl FUN_00402581(int * param_1, undefined4 * param_2)
 * body: 00402581-004025fb
 */

undefined4 __cdecl FUN_00402581(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_70 [4];
  undefined4 local_60;
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_lock_surface___0042cfc0);
  }
  *param_2 = local_60;
  return local_4c;
}



/* ==== FUN_004025fc @ 004025fc ==== 
 * signature: undefined4 __cdecl FUN_004025fc(int * param_1, undefined4 * param_2)
 * body: 004025fc-00402676
 */

undefined4 __cdecl FUN_004025fc(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_70 [4];
  undefined4 local_60;
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_004027f1(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_lock_surface___0042cff4);
  }
  *param_2 = local_60;
  return local_4c;
}



/* ==== FUN_00402677 @ 00402677 ==== 
 * signature: undefined __cdecl FUN_00402677(int param_1, undefined4 param_2)
 * body: 00402677-00402748
 */

void __cdecl FUN_00402677(int param_1,undefined4 param_2)

{
  int iVar1;
  int *local_c;
  
  if (param_1 == 0) {
    if (DAT_0043840c == 0) {
      return;
    }
    local_c = DAT_004383fc;
  }
  else if (param_1 == 1) {
    if (DAT_00438410 == 0) {
      return;
    }
    local_c = DAT_00438400;
  }
  else if (param_1 == 2) {
    if (DAT_00438414 == 0) {
      return;
    }
    local_c = DAT_004383e0;
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_0042d028);
  }
  FUN_00402812(local_c);
  iVar1 = (**(code **)(*local_c + 0x80))(local_c,param_2);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_unlock_surfac_0042d060);
  }
  return;
}



/* ==== FUN_00402749 @ 00402749 ==== 
 * signature: undefined __cdecl FUN_00402749(int * param_1, undefined4 param_2)
 * body: 00402749-0040279c
 */

void __cdecl FUN_00402749(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_unlock_surfac_0042d098);
  }
  return;
}



/* ==== FUN_0040279d @ 0040279d ==== 
 * signature: undefined __cdecl FUN_0040279d(int * param_1, undefined4 param_2)
 * body: 0040279d-004027f0
 */

void __cdecl FUN_0040279d(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004027f1(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_unlock_surfac_0042d0d0);
  }
  return;
}



/* ==== FUN_004027f1 @ 004027f1 ==== 
 * signature: undefined __cdecl FUN_004027f1(int * param_1)
 * body: 004027f1-00402811
 */

void __cdecl FUN_004027f1(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x6c))(param_1);
  }
  return;
}



/* ==== FUN_00402812 @ 00402812 ==== 
 * signature: undefined __cdecl FUN_00402812(int * param_1)
 * body: 00402812-00402832
 */

void __cdecl FUN_00402812(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x6c))(param_1);
  }
  return;
}



/* ==== FUN_00402833 @ 00402833 ==== 
 * signature: undefined4 __cdecl FUN_00402833(undefined4 param_1, undefined4 param_2)
 * body: 00402833-004028b9
 */

undefined4 __cdecl FUN_00402833(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 7;
  local_8 = 0x800;
  local_64 = param_1;
  local_68 = param_2;
  local_74 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_00401eb1(local_74);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d108);
  }
  return local_78;
}



/* ==== FUN_004028ba @ 004028ba ==== 
 * signature: undefined4 __cdecl FUN_004028ba(undefined4 param_1, undefined4 param_2)
 * body: 004028ba-00402981
 */

undefined4 __cdecl FUN_004028ba(undefined4 param_1,undefined4 param_2)

{
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 7;
  local_8 = 0x800;
  local_64 = param_1;
  local_68 = param_2;
  local_78 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d140);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00428700,&local_74);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_get_surface2__0042d178);
  }
  return local_74;
}



/* ==== FUN_00402982 @ 00402982 ==== 
 * signature: undefined4 __cdecl FUN_00402982(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00402982-00402a06
 */

undefined4 __cdecl FUN_00402982(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 7;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  local_74 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_00401eb1(local_74);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d1ac);
  }
  return local_78;
}



/* ==== FUN_00402a07 @ 00402a07 ==== 
 * signature: undefined4 __cdecl FUN_00402a07(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00402a07-00402acc
 */

undefined4 __cdecl FUN_00402a07(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 7;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  local_78 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d1e4);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00428700,&local_74);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_get_surface2__0042d21c);
  }
  return local_74;
}



/* ==== FUN_00402acd @ 00402acd ==== 
 * signature: undefined4 __cdecl FUN_00402acd(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 00402acd-00402b53
 */

undefined4 __cdecl
FUN_00402acd(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = param_4 | 7;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  local_74 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_00401eb1(local_74);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d250);
  }
  return local_78;
}



/* ==== FUN_00402b54 @ 00402b54 ==== 
 * signature: undefined4 __cdecl FUN_00402b54(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 00402b54-00402c1b
 */

undefined4 __cdecl
FUN_00402b54(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = param_4 | 7;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  local_78 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d288);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00428700,&local_74);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_get_surface2__0042d2c0);
  }
  return local_74;
}



/* ==== FUN_00402c1c @ 00402c1c ==== 
 * signature: undefined4 __cdecl FUN_00402c1c(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, undefined4 param_5)
 * body: 00402c1c-00402cb2
 */

undefined4 __cdecl
FUN_00402c1c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  uint local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = param_4 | 0x20007;
  local_8 = param_3 | 0x401008;
  local_58 = param_5;
  local_64 = param_1;
  local_68 = param_2;
  local_74 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_00401eb1(local_74);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d2f4);
  }
  return local_78;
}



/* ==== FUN_00402cb3 @ 00402cb3 ==== 
 * signature: undefined4 __cdecl FUN_00402cb3(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, undefined4 param_5)
 * body: 00402cb3-00402d8a
 */

undefined4 __cdecl
FUN_00402cb3(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  uint local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = param_4 | 0x20007;
  local_8 = param_3 | 0x401008;
  local_58 = param_5;
  local_64 = param_1;
  local_68 = param_2;
  local_78 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d32c);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00428700,&local_74);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_get_surface2__0042d364);
  }
  return local_74;
}



/* ==== FUN_00402d8b @ 00402d8b ==== 
 * signature: undefined4 __cdecl FUN_00402d8b(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00402d8b-00402e20
 */

undefined4 __cdecl
FUN_00402d8b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_28 [8];
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 0x1007;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  puVar2 = local_28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  local_74 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_00401eb1(local_74);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d398);
  }
  return local_78;
}



/* ==== FUN_00402e21 @ 00402e21 ==== 
 * signature: undefined4 __cdecl FUN_00402e21(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00402e21-00402ef7
 */

undefined4 __cdecl
FUN_00402e21(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_28 [8];
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 0x1007;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  puVar2 = local_28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  local_78 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d3d0);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00428700,&local_74);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_get_surface2__0042d408);
  }
  return local_74;
}



/* ==== FUN_00402ef8 @ 00402ef8 ==== 
 * signature: undefined4 __cdecl FUN_00402ef8(undefined4 param_1, undefined4 param_2, uint param_3, undefined4 * param_4, undefined4 param_5)
 * body: 00402ef8-00402f99
 */

undefined4 __cdecl
FUN_00402ef8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 local_28 [8];
  uint local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 0x21007;
  local_8 = param_3 | 0x401008;
  local_58 = param_5;
  local_64 = param_1;
  local_68 = param_2;
  puVar2 = local_28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  local_74 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_00401eb1(local_74);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d43c);
  }
  return local_78;
}



/* ==== FUN_00402f9a @ 00402f9a ==== 
 * signature: undefined4 __cdecl FUN_00402f9a(undefined4 param_1, undefined4 param_2, uint param_3, undefined4 * param_4, undefined4 param_5)
 * body: 00402f9a-0040307c
 */

undefined4 __cdecl
FUN_00402f9a(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 local_28 [8];
  uint local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 0x21007;
  local_8 = param_3 | 0x401008;
  local_58 = param_5;
  local_64 = param_1;
  local_68 = param_2;
  puVar2 = local_28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  local_78 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_create_surfac_0042d474);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00428700,&local_74);
  if (local_78 != 0) {
    FUN_00401eb1(local_78);
    FUN_004017ca((byte *)s__s__d____could_not_get_surface2__0042d4ac);
  }
  return local_74;
}



/* ==== FUN_0040307d @ 0040307d ==== 
 * signature: undefined __cdecl FUN_0040307d(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0040307d-004030fd
 */

void __cdecl FUN_0040307d(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 6;
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,&local_70);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_get_desc_of_s_0042d4e0);
  }
  *param_2 = local_64;
  *param_3 = local_68;
  return;
}



/* ==== FUN_004030fe @ 004030fe ==== 
 * signature: undefined __cdecl FUN_004030fe(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004030fe-0040317e
 */

void __cdecl FUN_004030fe(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 6;
  FUN_004027f1(param_1);
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,&local_70);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_get_desc_of_s_0042d51c);
  }
  *param_2 = local_64;
  *param_3 = local_68;
  return;
}



/* ==== FUN_0040317f @ 0040317f ==== 
 * signature: undefined4 __cdecl FUN_0040317f(int param_1)
 * body: 0040317f-0040325c
 */

undefined4 __cdecl FUN_0040317f(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *local_78;
  undefined4 local_70 [27];
  
  if ((DAT_00438430 == 0) || (param_1 != 0)) {
    if (param_1 == 0) {
      local_78 = DAT_004383fc;
    }
    else if (param_1 == 1) {
      local_78 = DAT_00438400;
    }
    else if (param_1 == 2) {
      local_78 = DAT_004383e0;
    }
    else {
      FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_0042d558);
    }
    _memset(local_70,0,0x6c);
    local_70[0] = 0x6c;
    FUN_00402812(local_78);
    iVar2 = (**(code **)(*local_78 + 100))(local_78,0,local_70,1,0);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_78 + 0x80))(local_78,0);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_0040325d @ 0040325d ==== 
 * signature: undefined __cdecl FUN_0040325d(int * param_1, undefined4 param_2)
 * body: 0040325d-004032cd
 */

void __cdecl FUN_0040325d(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_6c [20];
  undefined4 local_1c;
  undefined4 local_8;
  
  local_8 = 0x1000400;
  local_6c[0] = 100;
  local_1c = param_2;
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,0,0,0,local_8,local_6c);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____clear_surface_blt_error_0042d590);
  }
  return;
}



/* ==== FUN_004032ce @ 004032ce ==== 
 * signature: undefined __stdcall FUN_004032ce(void)
 * body: 004032ce-00403395
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004032ce(void)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00438430 == 0) {
    local_14 = 0;
    local_c = DAT_0042c320;
    local_10 = 0;
    local_8 = _DAT_0042c324;
    local_24 = 0;
    local_1c = DAT_0042c320;
    local_20 = 0;
    local_18 = _DAT_0042c324;
    FUN_00402812(DAT_004383fc);
    FUN_00402812(DAT_004383e0);
    iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                      (DAT_004383fc,&local_14,DAT_004383e0,&local_24,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___0042d5cc);
    }
  }
  return;
}



/* ==== FUN_00403396 @ 00403396 ==== 
 * signature: undefined __stdcall FUN_00403396(void)
 * body: 00403396-0040344f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403396(void)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_c = DAT_0042c320;
  local_10 = 0;
  local_8 = _DAT_0042c324;
  local_24 = 0;
  local_1c = DAT_0042c320;
  local_20 = 0;
  local_18 = _DAT_0042c324;
  FUN_00402812(DAT_004383fc);
  FUN_00402812(DAT_004383e0);
  iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                    (DAT_004383e0,&local_14,DAT_004383fc,&local_24,0x1000000,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____blitting_error___s___0042d5f8);
  }
  return;
}



/* ==== FUN_00403450 @ 00403450 ==== 
 * signature: undefined __stdcall FUN_00403450(void)
 * body: 00403450-00403517
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403450(void)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00438424 != 0) {
    local_14 = 0;
    local_c = DAT_0042c320;
    local_10 = 0;
    local_8 = _DAT_0042c324;
    local_24 = 0;
    local_1c = DAT_0042c320;
    local_20 = 0;
    local_18 = _DAT_0042c324;
    FUN_00402812(DAT_00438400);
    FUN_00402812(DAT_004383e0);
    iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                      (DAT_00438400,&local_14,DAT_004383e0,&local_24,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___0042d624);
    }
  }
  return;
}



/* ==== FUN_00403518 @ 00403518 ==== 
 * signature: undefined __cdecl FUN_00403518(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 00403518-00403718
 */

void __cdecl
FUN_00403518(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6)

{
  int iVar1;
  undefined4 local_7c [20];
  uint local_2c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x1000400;
  local_18 = param_2;
  local_10 = param_4;
  local_14 = param_3;
  local_c = param_5;
  local_7c[0] = 100;
  if ((DAT_0042c328 == 0x10) || (DAT_0042c328 == 0x18)) {
    if (DAT_00438440 == 0) {
      local_2c = param_6;
    }
    else {
      local_2c = FUN_0040dde3(param_6,0x18);
    }
  }
  else {
    local_2c = param_6;
  }
  if (param_1 == 0) {
    FUN_00402812(DAT_004383fc);
    iVar1 = (**(code **)(*DAT_004383fc + 0x14))(DAT_004383fc,&local_18,0,0,local_8,local_7c);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___0042d650);
    }
  }
  else if (param_1 == 1) {
    FUN_00402812(DAT_00438400);
    iVar1 = (**(code **)(*DAT_00438400 + 0x14))(DAT_00438400,&local_18,0,0,local_8,local_7c);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___0042d6a8);
    }
  }
  else if (param_1 == 2) {
    FUN_00402812(DAT_004383e0);
    iVar1 = (**(code **)(*DAT_004383e0 + 0x14))(DAT_004383e0,&local_18,0,0,local_8,local_7c);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___0042d67c);
    }
  }
  return;
}



/* ==== FUN_00403719 @ 00403719 ==== 
 * signature: undefined __cdecl FUN_00403719(int param_1, uint param_2)
 * body: 00403719-0040373f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403719(int param_1,uint param_2)

{
  FUN_00403518(param_1,0,0,DAT_0042c320,_DAT_0042c324,param_2);
  return;
}



/* ==== FUN_00403740 @ 00403740 ==== 
 * signature: undefined __stdcall FUN_00403740(void)
 * body: 00403740-00403de9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403740(void)

{
  int iVar1;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_68;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_0042c4a0;
  local_10 = DAT_0042c4a0;
  if (DAT_00438420 == 0) {
    while( true ) {
      _memset(&local_7c,0,0x6c);
      local_7c = 0x6c;
      if (DAT_0042c330 == 0) {
        local_78 = 1;
        local_14 = 0x2200;
      }
      else {
        local_78 = 0x21;
        local_14 = 0x2218;
      }
      local_68 = DAT_0042c330;
      FUN_004014f6((byte *)s_creating_0042d6c8);
      iVar1 = (**(code **)(*DAT_004383dc + 0x18))(DAT_004383dc,&local_7c,&DAT_004383fc,0);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____could_not_create_primar_0042d6e0);
      }
      iVar1 = (**(code **)*DAT_004383fc)(DAT_004383fc,&DAT_00428700,&DAT_00438390);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____could_not_create_dd2_su_0042d720);
      }
      FUN_004014f6((byte *)s_locking_0042d754);
      iVar1 = FUN_0040317f(0);
      if (iVar1 != 0) break;
      if ((DAT_0042c330 == 0) || (DAT_00438430 != 0)) goto LAB_004038f5;
      (**(code **)(*DAT_004383fc + 8))(DAT_004383fc);
      (**(code **)(*DAT_00438390 + 8))(DAT_00438390);
      DAT_0042c330 = 0;
    }
    DAT_0043840c = 1;
    local_8 = FUN_00402581(DAT_004383fc,&DAT_0043837c);
    FUN_004014f6((byte *)s_locking_inter_0042d760);
    FUN_00402749(DAT_004383fc,local_8);
    FUN_004014f6((byte *)s_locking_done_0042d770);
LAB_004038f5:
    FUN_004014f6((byte *)s_getting_pixel_format_0042d780);
    FUN_0040e271();
    if (DAT_0043d71c == 0) {
      local_c = DAT_0042c4a0;
    }
    else if (DAT_0043d71c == 4) {
      local_c = FUN_0040dde3(DAT_0043843c,0x18);
    }
    else {
      local_c = FUN_0040dde3(DAT_0042c4a0,8);
    }
    local_10 = local_c;
    iVar1 = (**(code **)(*DAT_004383fc + 0x74))(DAT_004383fc,8,&local_10);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_0042d7a4);
    }
    DAT_00438420 = 1;
  }
  if (DAT_00438424 == 0) {
    if (DAT_0042c330 == 0) {
      FUN_004014f6((byte *)s_back_screen_0042d890);
      DAT_00438400 = (int *)FUN_00402982(DAT_0042c320,_DAT_0042c324,0x2800);
      iVar1 = (**(code **)*DAT_00438400)(DAT_00438400,&DAT_00428700,&DAT_00438408);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____unable_to_create_attach_0042d8ac);
      }
      iVar1 = FUN_0040317f(1);
      if (iVar1 != 0) {
        DAT_00438410 = 1;
        local_8 = FUN_00402581(DAT_00438400,&DAT_004383e8);
        FUN_00402749(DAT_00438400,local_8);
        FUN_004014f6((byte *)s_back_screen_locking_done_0042d8e0);
      }
    }
    else {
      FUN_004014f6((byte *)s_back_screen_0042d7cc);
      local_80 = 4;
      iVar1 = (**(code **)(*DAT_004383fc + 0x30))(DAT_004383fc,&local_80,&DAT_00438400);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____unable_to_create_attach_0042d7e8);
      }
      iVar1 = (**(code **)*DAT_00438400)(DAT_00438400,&DAT_00428700,&DAT_00438408);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____unable_to_create_attach_0042d828);
      }
      FUN_004014f6((byte *)s_back_screen_locking_0042d85c);
      iVar1 = FUN_0040317f(1);
      if (iVar1 != 0) {
        DAT_00438410 = 1;
        local_8 = FUN_00402581(DAT_00438400,&DAT_004383e8);
        FUN_00402749(DAT_00438400,local_8);
        FUN_004014f6((byte *)s_back_screen_locking_done_0042d874);
      }
    }
    if (DAT_0043d71c == 0) {
      local_c = DAT_0042c4a0;
    }
    else if (DAT_0043d71c == 4) {
      local_c = FUN_0040dde3(DAT_0043843c,0x18);
    }
    else {
      local_c = FUN_0040dde3(DAT_0042c4a0,8);
    }
    local_10 = local_c;
    iVar1 = (**(code **)(*DAT_00438400 + 0x74))(DAT_00438400,8,&local_10);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_0042d908);
    }
    DAT_00438424 = 1;
  }
  if (DAT_00438428 == 0) {
    DAT_004383e0 = (int *)FUN_00402982(DAT_0042c320,_DAT_0042c324,0x2800);
    iVar1 = (**(code **)*DAT_004383e0)(DAT_004383e0,&DAT_00428700,&DAT_004383ec);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____query_interface_for_sur_0042d93c);
    }
    iVar1 = FUN_0040317f(2);
    if (iVar1 != 0) {
      DAT_00438414 = 1;
      local_8 = FUN_00402581(DAT_004383e0,&DAT_004383f8);
      FUN_00402749(DAT_004383e0,local_8);
    }
    if (DAT_0043d71c == 0) {
      local_c = DAT_0042c4a0;
    }
    else if (DAT_0043d71c == 4) {
      local_c = FUN_0040dde3(DAT_0043843c,0x18);
    }
    else {
      local_c = FUN_0040dde3(DAT_0042c4a0,8);
    }
    local_10 = local_c;
    iVar1 = (**(code **)(*DAT_004383e0 + 0x74))(DAT_004383e0,8,&local_10);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_0042d97c);
    }
    DAT_00438428 = 1;
  }
  FUN_004014f6((byte *)s_init_palette_done_0042d9a4);
  FUN_0040e64a();
  FUN_00403719(2,0);
  FUN_00403719(1,0);
  FUN_00401c43();
  return;
}



/* ==== FUN_00403dea @ 00403dea ==== 
 * signature: undefined __stdcall FUN_00403dea(void)
 * body: 00403dea-00403e8f
 */

void FUN_00403dea(void)

{
  if (DAT_00438428 != 0) {
    FUN_004014f6((byte *)s_release_buffer_screen_0042d9b8);
    (**(code **)(*DAT_004383e0 + 8))(DAT_004383e0);
    DAT_00438428 = 0;
  }
  if ((DAT_00438424 != 0) && (DAT_0042c330 == 0)) {
    FUN_004014f6((byte *)s_release_back_screen_0042d9d0);
    (**(code **)(*DAT_00438400 + 8))(DAT_00438400);
    DAT_00438424 = 0;
  }
  if (DAT_00438420 != 0) {
    FUN_004014f6((byte *)s_release_primary_surface_0042d9e8);
    (**(code **)(*DAT_004383fc + 8))(DAT_004383fc);
    DAT_00438420 = 0;
  }
  FUN_0040e730();
  return;
}



/* ==== FUN_00403e90 @ 00403e90 ==== 
 * signature: undefined __stdcall FUN_00403e90(void)
 * body: 00403e90-00403eaf
 */

void FUN_00403e90(void)

{
  HANDLE hProcess;
  
  hProcess = GetCurrentProcess();
  SetPriorityClass(hProcess,0x100);
  return;
}



/* ==== FUN_00403eb0 @ 00403eb0 ==== 
 * signature: undefined4 __cdecl FUN_00403eb0(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 00403eb0-00404212
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00403eb0(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4)

{
  int iVar1;
  int nWidth;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  int local_30;
  WNDCLASSA local_2c;
  
  FUN_0041f860(&local_30);
  FUN_0041f838(local_30);
  if (DAT_00438418 == 0) {
    local_2c.style = 3;
    local_2c.lpfnWndProc = FUN_0040a970;
    local_2c.cbClsExtra = 0;
    local_2c.cbWndExtra = 0;
    local_2c.hInstance = param_1;
    local_2c.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_2c.hbrBackground = (HBRUSH)0x0;
    local_2c.lpszMenuName = (LPCSTR)0x0;
    local_2c.lpszClassName = param_3;
    RegisterClassA(&local_2c);
    FUN_004014f6((byte *)s_____init_xvgalib_______version___0042da10);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar1 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_004383f4 = CreateWindowExA(0x40000,param_3,param_4,0x80000000,0,0,nWidth,iVar1,hWndParent,
                                   hMenu,param_1,lpParam);
    if (DAT_004383f4 == (HWND)0x0) {
      FUN_004014f6((byte *)s_failure_to_make_window_0042da34);
      return 0;
    }
    FUN_004014f6((byte *)s_window_defined_0042da4c);
    ShowWindow(DAT_004383f4,param_2);
    UpdateWindow(DAT_004383f4);
    DAT_00438418 = 1;
  }
  FUN_004014f6((byte *)s_starting_direct_draw_driver_sear_0042da5c);
  FUN_0040f473();
  FUN_004014f6((byte *)s_Finished_search_0042da80);
  if (DAT_0043841c == 0) {
    FUN_004014f6((byte *)s_create_direct_draw_object_0042da94);
    iVar1 = FUN_0040f4a1(DAT_0042c334);
    iVar1 = DirectDrawCreate(iVar1,&DAT_004383dc,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____could_not_create_dd_obj_0042dabc);
    }
    DAT_0043841c = 1;
  }
  if (DAT_0043842c == 0) {
    FUN_004014f6((byte *)s_set_cooperative_level_0042dae8);
    iVar1 = (**(code **)(*DAT_004383dc + 0x50))(DAT_004383dc,DAT_004383f4,DAT_0042c32c);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____could_not_set_cooperati_0042db0c);
    }
    DAT_0043842c = 1;
  }
  iVar1 = (**(code **)*DAT_004383dc)(DAT_004383dc,&DAT_004286d0,&DAT_004383e4);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_query_interfa_0042db48);
  }
  FUN_0040f66c();
  iVar1 = FUN_0040f6d9(DAT_0042c31c);
  if (iVar1 == 0) {
    FUN_004014f6((byte *)s_could_not_find_mode_0042db7c);
  }
  FUN_004014f6((byte *)s_set_display_mode__dx_dx_d_0042db94);
  iVar1 = (**(code **)(*DAT_004383e4 + 0x54))
                    (DAT_004383e4,DAT_0042c320,_DAT_0042c324,DAT_0042c328,0,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_set_display_m_0042dbbc);
  }
  FUN_0040f74d(0,0,DAT_0042c320,_DAT_0042c324);
  FUN_00403740();
  FUN_004014f6((byte *)s_screen_update_0042dbe8);
  FUN_004032ce();
  FUN_004014f6((byte *)s_init_input_0042dbf8);
  FUN_004014f6((byte *)s_system_info_0042dc04);
  FUN_0040ee62();
  return 1;
}



/* ==== FUN_00404213 @ 00404213 ==== 
 * signature: undefined4 __cdecl FUN_00404213(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4, uint param_5)
 * body: 00404213-00404575
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_00404213(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4,uint param_5)

{
  int iVar1;
  int nWidth;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  int local_30;
  WNDCLASSA local_2c;
  
  FUN_0041f860(&local_30);
  FUN_0041f838(local_30);
  if (DAT_00438418 == 0) {
    local_2c.style = 3;
    local_2c.lpfnWndProc = FUN_0040a970;
    local_2c.cbClsExtra = 0;
    local_2c.cbWndExtra = 0;
    local_2c.hInstance = param_1;
    local_2c.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_2c.hbrBackground = (HBRUSH)0x0;
    local_2c.lpszMenuName = (LPCSTR)(param_5 & 0xffff);
    local_2c.lpszClassName = param_3;
    RegisterClassA(&local_2c);
    FUN_004014f6((byte *)s_____init_xvgalib_____0042dc14);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar1 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_004383f4 = CreateWindowExA(0x40000,param_3,param_4,0x80080000,0,0,nWidth,iVar1,hWndParent,
                                   hMenu,param_1,lpParam);
    if (DAT_004383f4 == (HWND)0x0) {
      FUN_004014f6((byte *)s_failure_to_make_window_0042dc2c);
      return 0;
    }
    FUN_004014f6((byte *)s_window_defined_0042dc44);
    ShowWindow(DAT_004383f4,param_2);
    UpdateWindow(DAT_004383f4);
    DAT_00438418 = 1;
  }
  FUN_004014f6((byte *)s_starting_direct_draw_driver_sear_0042dc54);
  FUN_0040f473();
  FUN_004014f6((byte *)s_Finished_search_0042dc78);
  if (DAT_0043841c == 0) {
    FUN_004014f6((byte *)s_create_direct_draw_object_0042dc8c);
    iVar1 = FUN_0040f4a1(DAT_0042c334);
    iVar1 = DirectDrawCreate(iVar1,&DAT_004383dc,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____could_not_create_dd_obj_0042dcb4);
    }
    DAT_0043841c = 1;
  }
  if (DAT_0043842c == 0) {
    FUN_004014f6((byte *)s_set_cooperative_level_0042dce0);
    iVar1 = (**(code **)(*DAT_004383dc + 0x50))(DAT_004383dc,DAT_004383f4,DAT_0042c32c);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____could_not_set_cooperati_0042dd04);
    }
    DAT_0043842c = 1;
  }
  iVar1 = (**(code **)*DAT_004383dc)(DAT_004383dc,&DAT_004286d0,&DAT_004383e4);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_query_interfa_0042dd40);
  }
  FUN_0040f66c();
  iVar1 = FUN_0040f6d9(DAT_0042c31c);
  if (iVar1 == 0) {
    FUN_004014f6((byte *)s_could_not_find_mode_0042dd74);
  }
  FUN_004014f6((byte *)s_set_display_mode__dx_dx_d_0042dd8c);
  iVar1 = (**(code **)(*DAT_004383e4 + 0x54))
                    (DAT_004383e4,DAT_0042c320,_DAT_0042c324,DAT_0042c328,0,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_set_display_m_0042ddb4);
  }
  FUN_0040f74d(0,0,DAT_0042c320,_DAT_0042c324);
  FUN_00403740();
  FUN_004014f6((byte *)s_screen_update_0042dde0);
  FUN_004032ce();
  FUN_004014f6((byte *)s_init_input_0042ddf0);
  FUN_004014f6((byte *)s_system_info_0042ddfc);
  FUN_0040ee62();
  return 1;
}



/* ==== FUN_00404576 @ 00404576 ==== 
 * signature: undefined4 __cdecl FUN_00404576(int param_1)
 * body: 00404576-004046d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404576(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (0x12 < param_1)) {
    FUN_004017ca((byte *)s__s__d____error_predefined_screen_0042de18);
  }
  iVar1 = FUN_0040f6d9(DAT_0042c31c);
  if (iVar1 == 0) {
    FUN_004017ca((byte *)s__s__d____mode_is_not_available_0042de68);
  }
  FUN_00403dea();
  FUN_004014f6((byte *)s_Setting_display_mode_0042de8c);
  DAT_0042c31c = param_1;
  DAT_0042c320 = *(int *)(&DAT_0042c338 + param_1 * 0x14);
  _DAT_0042c324 = *(int *)(&DAT_0042c33c + param_1 * 0x14);
  DAT_0042c328 = *(undefined4 *)(&DAT_0042c340 + param_1 * 0x14);
  DAT_00438430 = *(undefined4 *)(&DAT_0042c344 + param_1 * 0x14);
  FUN_004014f6((byte *)s_Setting_display_mode___dx_dx_d_0042dea4);
  iVar1 = (**(code **)(*DAT_004383e4 + 0x54))
                    (DAT_004383e4,DAT_0042c320,_DAT_0042c324,DAT_0042c328,0,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_set_display_m_0042ded0);
  }
  FUN_004014f6((byte *)s_Setting_display_mode_done_0042defc);
  FUN_0040f74d(0,0,DAT_0042c320,_DAT_0042c324);
  FUN_00403740();
  return 0;
}



/* ==== FUN_004046da @ 004046da ==== 
 * signature: undefined4 __fastcall FUN_004046da(undefined4 param_1)
 * body: 004046da-00404721
 */

undefined4 __fastcall FUN_004046da(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_004383e4 + 0x4c))(DAT_004383e4,param_1);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_set_display_m_0042df24);
  }
  return 0;
}



/* ==== FUN_00404730 @ 00404730 ==== 
 * signature: undefined4 __stdcall FUN_00404730(void)
 * body: 00404730-00404756
 */

undefined4 FUN_00404730(void)

{
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____get_mouse_type__mouse_n_0042df84);
  }
  return DAT_0042df74;
}



/* ==== FUN_00404757 @ 00404757 ==== 
 * signature: undefined __cdecl FUN_00404757(int param_1)
 * body: 00404757-004047b2
 */

void __cdecl FUN_00404757(int param_1)

{
  if (DAT_00438450 != 0) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_type__Can_t_c_0042dfc4);
  }
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_type__Unknow_0042e020);
  }
  else {
    DAT_0042df74 = param_1;
  }
  return;
}



/* ==== FUN_004047b3 @ 004047b3 ==== 
 * signature: undefined4 __stdcall FUN_004047b3(void)
 * body: 004047b3-004048fc
 */

undefined4 FUN_004047b3(void)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_0042c4a0;
  local_c = DAT_0042c4a0;
  if (DAT_0042df74 == 1) {
    DAT_00438470 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    if (DAT_00438470 == (HCURSOR)0x0) {
      FUN_004017ca((byte *)s__s__d_____init_mouse__Unable_to_l_0042e060);
    }
  }
  else if (DAT_0042df74 == 2) {
    if (DAT_0042df6c == -1) {
      FUN_004017ca((byte *)s__s__d_____init_mouse__No_mouse_a_0042e0ac);
    }
    DAT_00438474 = (int *)FUN_00402833(0x40,0x40);
    if (DAT_0043d71c == 0) {
      local_8 = DAT_0042c4a0;
    }
    else if (DAT_0043d71c == 4) {
      local_8 = FUN_0040dde3(DAT_0043843c,0x18);
    }
    else {
      local_8 = FUN_0040dde3(DAT_0042c4a0,8);
    }
    local_c = local_8;
    iVar1 = (**(code **)(*DAT_00438474 + 0x74))(DAT_00438474,8,&local_c);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_0042e0ec);
    }
  }
  DAT_00438450 = 1;
  return 1;
}



/* ==== FUN_004048fd @ 004048fd ==== 
 * signature: undefined4 __stdcall FUN_004048fd(void)
 * body: 004048fd-0040495c
 */

undefined4 FUN_004048fd(void)

{
  undefined4 uVar1;
  
  if (DAT_00438450 == 0) {
    uVar1 = 0;
  }
  else {
    if (((DAT_0042df74 != 1) && (DAT_0042df74 == 2)) && (DAT_00438474 != (int *)0x0)) {
      (**(code **)(*DAT_00438474 + 8))(DAT_00438474);
      DAT_00438474 = (int *)0x0;
    }
    DAT_00438450 = 0;
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_0040495d @ 0040495d ==== 
 * signature: undefined __stdcall FUN_0040495d(void)
 * body: 0040495d-004049b0
 */

void FUN_0040495d(void)

{
  int iVar1;
  
  if ((DAT_0043845c != 0) && (DAT_00438454 != 0)) {
    if ((DAT_0042df74 != 1) && (DAT_0042df74 == 2)) {
      iVar1 = FUN_00411fb1();
      FUN_00405127(iVar1);
    }
    ShowCursor(0);
    DAT_0043845c = 0;
  }
  return;
}



/* ==== FUN_004049b1 @ 004049b1 ==== 
 * signature: undefined4 __stdcall FUN_004049b1(void)
 * body: 004049b1-004049d0
 */

undefined4 FUN_004049b1(void)

{
  undefined4 uVar1;
  
  if ((DAT_00438454 == 0) || (DAT_0043845c == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_004049d1 @ 004049d1 ==== 
 * signature: undefined __stdcall FUN_004049d1(void)
 * body: 004049d1-00404a3d
 */

void FUN_004049d1(void)

{
  int iVar1;
  void *this;
  int local_8;
  
  if ((DAT_0043845c == 0) && (DAT_00438454 != 0)) {
    FUN_00404d34(&DAT_00438448,&DAT_0043844c,&local_8);
    if ((DAT_0042df74 != 1) && (DAT_0042df74 == 2)) {
      iVar1 = FUN_00411fb1();
      FUN_004054aa(this,iVar1);
    }
    ShowCursor(1);
    DAT_0043845c = 1;
  }
  return;
}



/* ==== FUN_00404a3e @ 00404a3e ==== 
 * signature: undefined __stdcall FUN_00404a3e(void)
 * body: 00404a3e-00404a7c
 */

void FUN_00404a3e(void)

{
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____mouse_on__Mouse_is_not_0042e120);
  }
  if (DAT_00438454 == 0) {
    DAT_00438454 = 1;
    FUN_004049d1();
  }
  return;
}



/* ==== FUN_00404a7d @ 00404a7d ==== 
 * signature: undefined __stdcall FUN_00404a7d(void)
 * body: 00404a7d-00404abb
 */

void FUN_00404a7d(void)

{
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____mouse_off__Mouse_is_no_0042e15c);
  }
  if (DAT_00438454 != 0) {
    FUN_0040495d();
    DAT_00438454 = 0;
  }
  return;
}



/* ==== FUN_00404abc @ 00404abc ==== 
 * signature: undefined __cdecl FUN_00404abc(int param_1, int param_2, undefined1 param_3)
 * body: 00404abc-00404c3d
 */

void __cdecl FUN_00404abc(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  if (DAT_0042df74 == 1) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_anim__You_ca_0042e198);
  }
  if ((param_1 < 0) || (DAT_00434bec <= param_1)) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_anim__illega_0042e1ec);
  }
  if ((param_2 < 0) || (*(int *)(DAT_0043d820 + param_1 * 0xc) <= param_2)) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_anim__illega_0042e254);
  }
  iVar1 = *(int *)(*(int *)(DAT_0043d820 + 8 + param_1 * 0xc) + 4 + param_2 * 8);
  if ((iVar1 < 0) || (DAT_00431b34 <= iVar1)) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_anim__image___0042e2bc);
  }
  if (*(int *)(DAT_0043d6b0 + iVar1 * 0x20) == 0) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_anim__mouse_i_0042e30c);
  }
  if ((0x40 < *(int *)(DAT_0043d6b0 + 8 + iVar1 * 0x20)) ||
     (0x40 < *(int *)(DAT_0043d6b0 + 0xc + iVar1 * 0x20))) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_anim__mouse_a_0042e370);
  }
  DAT_0042df6c = param_1;
  DAT_0042df70 = param_2;
  DAT_0043846c = param_3;
  DAT_00438458 = 1;
  return;
}



/* ==== FUN_00404c3e @ 00404c3e ==== 
 * signature: undefined __cdecl FUN_00404c3e(undefined4 * param_1, undefined4 * param_2, undefined1 * param_3)
 * body: 00404c3e-00404cc2
 */

void __cdecl FUN_00404c3e(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____get_mouse_anim__Mouse_i_0042e3cc);
  }
  if (DAT_0042df74 == 1) {
    FUN_004017ca((byte *)s__s__d_____get_mouse_anim__window_0042e40c);
  }
  if (DAT_00438458 == 0) {
    FUN_004017ca((byte *)s__s__d_____get_mouse_anim__No_mou_0042e450);
  }
  *param_1 = DAT_0042df6c;
  *param_2 = DAT_0042df70;
  *param_3 = DAT_0043846c;
  return;
}



/* ==== FUN_00404cc3 @ 00404cc3 ==== 
 * signature: undefined __cdecl FUN_00404cc3(int param_1, int param_2)
 * body: 00404cc3-00404cf5
 */

void __cdecl FUN_00404cc3(int param_1,int param_2)

{
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_pos__Mouse_i_0042e494);
  }
  SetCursorPos(param_1,param_2);
  return;
}



/* ==== FUN_00404cf6 @ 00404cf6 ==== 
 * signature: undefined __stdcall FUN_00404cf6(void)
 * body: 00404cf6-00404d33
 */

void FUN_00404cf6(void)

{
  int local_8;
  
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____update_mouse_pos__Mous_0042e4d4);
  }
  FUN_00404d34(&DAT_00438448,&DAT_0043844c,&local_8);
  return;
}



/* ==== FUN_00404d34 @ 00404d34 ==== 
 * signature: undefined __cdecl FUN_00404d34(LONG * param_1, LONG * param_2, int * param_3)
 * body: 00404d34-00404db2
 */

void __cdecl FUN_00404d34(LONG *param_1,LONG *param_2,int *param_3)

{
  int iVar1;
  tagPOINT local_c;
  
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____get_mouse_pos__Mouse_i_0042e518);
  }
  GetCursorPos(&local_c);
  *param_1 = local_c.x;
  *param_2 = local_c.y;
  *param_3 = 0;
  iVar1 = FUN_00413340(1);
  if (iVar1 != 0) {
    *param_3 = 1;
  }
  iVar1 = FUN_00413340(2);
  if (iVar1 != 0) {
    *param_3 = *param_3 + 2;
  }
  return;
}



/* ==== FUN_00404db3 @ 00404db3 ==== 
 * signature: undefined __cdecl FUN_00404db3(undefined4 param_1, undefined4 param_2)
 * body: 00404db3-00404de8
 */

void __cdecl FUN_00404db3(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____set_mouse_hotspot__Mou_0042e558);
  }
  DAT_00438460 = param_1;
  DAT_00438464 = param_2;
  return;
}



/* ==== FUN_00404de9 @ 00404de9 ==== 
 * signature: undefined __cdecl FUN_00404de9(undefined4 * param_1, undefined4 * param_2)
 * body: 00404de9-00404e22
 */

void __cdecl FUN_00404de9(undefined4 *param_1,undefined4 *param_2)

{
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____get_mouse_hotspot__Mou_0042e59c);
  }
  *param_1 = DAT_00438460;
  *param_2 = DAT_00438464;
  return;
}



/* ==== FUN_00404e23 @ 00404e23 ==== 
 * signature: undefined __cdecl FUN_00404e23(int param_1)
 * body: 00404e23-00405126
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00404e23(int param_1)

{
  int iVar1;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_28 = *(int *)(*(int *)(DAT_0043d820 + 8 + DAT_0042df6c * 0xc) + 4 + DAT_0042df70 * 8);
  local_20 = DAT_00438448;
  local_24 = DAT_0043844c;
  local_18 = DAT_00438448 + *(int *)(DAT_0043d6b0 + 8 + local_28 * 0x20);
  local_1c = DAT_0043844c + *(int *)(DAT_0043d6b0 + 0xc + local_28 * 0x20);
  if ((((-1 < local_18) && (DAT_00438448 <= DAT_0042c320)) && (-1 < local_1c)) &&
     (DAT_0043844c <= _DAT_0042c324)) {
    if (DAT_00438448 < 0) {
      local_20 = 0;
    }
    if (DAT_0043844c < 0) {
      local_24 = 0;
    }
    if (_DAT_0042c324 < local_1c) {
      local_1c = _DAT_0042c324;
    }
    if (DAT_0042c320 < local_18) {
      local_18 = DAT_0042c320;
    }
    if ((local_20 < local_18) && (local_24 < local_1c)) {
      local_38 = local_20;
      local_34 = local_24;
      local_30 = local_18;
      local_2c = local_1c;
      local_14 = 0;
      local_10 = 0;
      local_c = local_18 - local_20;
      local_8 = local_1c - local_24;
      if (param_1 == 0) {
        FUN_00402812(DAT_004383fc);
        iVar1 = (**(code **)(*DAT_00438474 + 0x14))
                          (DAT_00438474,&local_14,DAT_004383fc,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d_____store_mouse_button__bl_0042e5e0);
        }
      }
      else if (param_1 == 1) {
        FUN_00402812(DAT_00438400);
        iVar1 = (**(code **)(*DAT_00438474 + 0x14))
                          (DAT_00438474,&local_14,DAT_00438400,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d_____store_mouse_button__bl_0042e670);
        }
      }
      else if (param_1 == 2) {
        FUN_00402812(DAT_004383e0);
        iVar1 = (**(code **)(*DAT_00438474 + 0x14))
                          (DAT_00438474,&local_14,DAT_004383e0,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d_____store_mouse_button__bl_0042e700);
        }
      }
      _DAT_0042df58 = DAT_0042df50;
      _DAT_0042df5c = DAT_0042df54;
      DAT_0042df50 = DAT_00438448;
      DAT_0042df54 = DAT_0043844c;
    }
  }
  return;
}



/* ==== FUN_00405127 @ 00405127 ==== 
 * signature: undefined __cdecl FUN_00405127(int param_1)
 * body: 00405127-004053fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00405127(int param_1)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_28 = *(int *)(*(int *)(DAT_0043d820 + 8 + DAT_0042df6c * 0xc) + 4 + DAT_0042df70 * 8);
  local_20 = DAT_0042df50;
  local_24 = DAT_0042df54;
  local_18 = DAT_0042df50 + *(int *)(DAT_0043d6b0 + 8 + local_28 * 0x20);
  local_1c = DAT_0042df54 + *(int *)(DAT_0043d6b0 + 0xc + local_28 * 0x20);
  if ((((-1 < local_18) && (DAT_0042df50 <= DAT_0042c320)) && (-1 < local_1c)) &&
     (DAT_0042df54 <= _DAT_0042c324)) {
    if (DAT_0042df50 < 0) {
      local_20 = 0;
    }
    if (DAT_0042df54 < 0) {
      local_24 = 0;
    }
    if (_DAT_0042c324 < local_1c) {
      local_1c = _DAT_0042c324;
    }
    if (DAT_0042c320 < local_18) {
      local_18 = DAT_0042c320;
    }
    if ((local_20 < local_18) && (local_24 < local_1c)) {
      local_38 = 0;
      local_34 = 0;
      local_30 = local_18 - local_20;
      local_2c = local_1c - local_24;
      local_14 = local_20;
      local_10 = local_24;
      local_c = local_18;
      local_8 = local_1c;
      if (param_1 == 0) {
        FUN_00402812(DAT_004383fc);
        iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                          (DAT_004383fc,&local_14,DAT_00438474,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d_____restore_mouse_button__b_0042e790);
        }
      }
      else if (param_1 == 1) {
        FUN_00402812(DAT_00438400);
        iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                          (DAT_00438400,&local_14,DAT_00438474,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d_____restore_mouse_button__b_0042e820);
        }
      }
      else if (param_1 == 2) {
        FUN_00402812(DAT_004383e0);
        iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                          (DAT_004383e0,&local_14,DAT_00438474,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d_____restore_mouse_button__b_0042e8b0);
        }
      }
    }
  }
  return;
}



/* ==== FUN_004053fd @ 004053fd ==== 
 * signature: undefined __thiscall FUN_004053fd(void * this, int param_1)
 * body: 004053fd-004054a9
 */

void __thiscall FUN_004053fd(void *this,int param_1)

{
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____draw_mouse__Mouse_is_n_0042e940);
  }
  if (DAT_0042df74 == 1) {
    FUN_004017ca((byte *)s__s__d_____draw_mouse__You_can_t_c_0042e97c);
  }
  if ((DAT_0042df74 == 2) && (DAT_00438458 == 0)) {
    FUN_004017ca((byte *)s__s__d_____draw_mouse__No_mouse_a_0042e9cc);
  }
  if ((DAT_0042df50 != -1) && (DAT_0042df54 != -1)) {
    FUN_00405127(param_1);
  }
  return;
}



/* ==== FUN_004054aa @ 004054aa ==== 
 * signature: undefined __thiscall FUN_004054aa(void * this, int param_1)
 * body: 004054aa-00405563
 */

void __thiscall FUN_004054aa(void *this,int param_1)

{
  int iVar1;
  
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____draw_mouse__Mouse_is_n_0042ea0c);
  }
  if (DAT_0042df74 == 1) {
    FUN_004017ca((byte *)s__s__d_____draw_mouse__You_can_t_c_0042ea48);
  }
  if ((DAT_0042df74 == 2) && (DAT_00438458 == 0)) {
    FUN_004017ca((byte *)s__s__d_____draw_mouse__No_mouse_a_0042ea98);
  }
  iVar1 = *(int *)(*(int *)(DAT_0043d820 + 8 + DAT_0042df6c * 0xc) + 4 + DAT_0042df70 * 8);
  FUN_00404e23(param_1);
  FUN_0041053e(param_1,iVar1,DAT_00438448,DAT_0043844c,3);
  return;
}



/* ==== FUN_00405564 @ 00405564 ==== 
 * signature: undefined4 __stdcall FUN_00405564(void)
 * body: 00405564-00405614
 */

undefined4 FUN_00405564(void)

{
  int iVar1;
  void *this;
  void *this_00;
  int local_8;
  
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____handle_mouse__Mouse_is_0042ead8);
  }
  FUN_00404d34(&DAT_00438448,&DAT_0043844c,&local_8);
  if ((DAT_00438454 != 0) && (DAT_0043845c != 0)) {
    if (DAT_0042df74 == 1) {
      SetCursor(DAT_00438470);
    }
    else if ((DAT_0042df74 == 2) &&
            ((DAT_0042df50 != DAT_00438448 || (DAT_0042df54 != DAT_0043844c)))) {
      iVar1 = FUN_00411fb1();
      FUN_004053fd(this,iVar1);
      iVar1 = FUN_00411fb1();
      FUN_004054aa(this_00,iVar1);
    }
  }
  return 0;
}



/* ==== FUN_00405620 @ 00405620 ==== 
 * signature: undefined __cdecl FUN_00405620(uint * param_1)
 * body: 00405620-004056b1
 */

void __cdecl FUN_00405620(uint *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen((char *)param_1);
  if (sVar1 != 0) {
    sVar1 = _strlen((char *)param_1);
    if (sVar1 < 0x10) goto LAB_00405658;
  }
  FUN_004017ca((byte *)s__set_ini_filename___s__d____file_0042eb18);
LAB_00405658:
  FUN_00427a44((uint *)&DAT_0043d298,0x118);
  sVar1 = _strlen(&DAT_0043d298);
  if ((&DAT_0043d297)[sVar1] != '\\') {
    FUN_0041f700((uint *)&DAT_0043d298,(uint *)&DAT_0042eb54);
  }
  FUN_0041f700((uint *)&DAT_0043d298,param_1);
  DAT_0043d3c4 = 1;
  return;
}



/* ==== FUN_004056b2 @ 004056b2 ==== 
 * signature: undefined __cdecl FUN_004056b2(char * param_1)
 * body: 004056b2-0040570d
 */

void __cdecl FUN_004056b2(char *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen(param_1);
  if (sVar1 != 0) {
    sVar1 = _strlen(param_1);
    if (sVar1 < 0x12d) goto LAB_004056ec;
  }
  FUN_004017ca((byte *)s__set_ini_filename___s__d____file_0042eb64);
LAB_004056ec:
  _strncpy(&DAT_0043d298,param_1,299);
  DAT_0043d3c4 = 1;
  return;
}



/* ==== FUN_0040570e @ 0040570e ==== 
 * signature: undefined __cdecl FUN_0040570e(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 0040570e-00405746
 */

void __cdecl FUN_0040570e(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  if (DAT_0043d3c4 == 0) {
    FUN_004017ca((byte *)s__write_ini_string_setting___s__d_0042ebac);
  }
  WritePrivateProfileStringA(param_1,param_2,param_3,&DAT_0043d298);
  return;
}



/* ==== FUN_00405747 @ 00405747 ==== 
 * signature: undefined __cdecl FUN_00405747(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 00405747-00405799
 */

void __cdecl FUN_00405747(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char local_28 [36];
  
  if (DAT_0043d3c4 == 0) {
    FUN_004017ca((byte *)s__write_ini_value_setting___s__d__0042ec04);
  }
  FUN_00427b5f(param_3,local_28,10);
  WritePrivateProfileStringA(param_1,param_2,local_28,&DAT_0043d298);
  return;
}



/* ==== FUN_0040579a @ 0040579a ==== 
 * signature: undefined __cdecl FUN_0040579a(LPCSTR param_1, LPCSTR param_2)
 * body: 0040579a-004057d3
 */

void __cdecl FUN_0040579a(LPCSTR param_1,LPCSTR param_2)

{
  if (DAT_0043d3c4 == 0) {
    FUN_004017ca((byte *)s__read_ini_value_setting___s__d____0042ec5c);
  }
  GetPrivateProfileIntA(param_1,param_2,0,&DAT_0043d298);
  return;
}



/* ==== FUN_004057d4 @ 004057d4 ==== 
 * signature: undefined __cdecl FUN_004057d4(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 004057d4-00405818
 */

void __cdecl FUN_004057d4(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (DAT_0043d3c4 == 0) {
    FUN_004017ca((byte *)s__read_ini_string_setting___s__d__0042ecb4);
  }
  GetPrivateProfileStringA(param_1,param_2,&DAT_0043d3cc,param_3,param_4,&DAT_0043d298);
  return;
}



/* ==== FUN_00405819 @ 00405819 ==== 
 * signature: int __cdecl FUN_00405819(byte * param_1, uint * param_2)
 * body: 00405819-0040598b
 */

int __cdecl FUN_00405819(byte *param_1,uint *param_2)

{
  uint *puVar1;
  int local_dc;
  uint local_d8 [50];
  ushort local_10 [2];
  int local_c;
  uint local_8;
  
  local_dc = 0;
  local_c = 0;
  local_10[0] = DAT_0042ed00;
  local_8 = DAT_0042ed04;
  if (param_2 == (uint *)0x0) {
    param_2 = &local_8;
  }
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    local_10[0] = (ushort)*param_1;
    puVar1 = FUN_0041fac0(param_2,(char *)local_10);
    if (puVar1 == (uint *)0x0) {
      *(byte *)((int)local_d8 + local_c) = *param_1;
      local_c = local_c + 1;
      if (0xc6 < local_c) {
        FUN_004017ca((byte *)s__get_ini_arguments_online___s__d_0042ed6c);
      }
    }
    else {
      *(undefined1 *)((int)local_d8 + local_c) = 0;
      FUN_0041f6f0((uint *)(&DAT_00438478 + local_dc * 200),local_d8);
      local_dc = local_dc + 1;
      if (100 < local_dc) {
        FUN_004017ca((byte *)s__get_ini_arguments_online___s__d_0042ed14);
      }
      local_c = 0;
    }
  }
  *(undefined1 *)((int)local_d8 + local_c) = 0;
  FUN_0041f6f0((uint *)(&DAT_00438478 + local_dc * 200),local_d8);
  DAT_0043d3c8 = local_dc + 1;
  return local_dc + 1;
}



/* ==== FUN_0040598c @ 0040598c ==== 
 * signature: undefined __thiscall FUN_0040598c(void * this, int param_1)
 * body: 0040598c-004059da
 */

void __thiscall FUN_0040598c(void *this,int param_1)

{
  void *extraout_ECX;
  
  if ((param_1 < 0) || (DAT_0043d3c8 < param_1)) {
    FUN_004017ca((byte *)s__get_ini_argument_value___s__d____0042edcc);
    this = extraout_ECX;
  }
  FUN_0041fbcb(this,&DAT_00438478 + param_1 * 200);
  return;
}



/* ==== FUN_004059db @ 004059db ==== 
 * signature: undefined __cdecl FUN_004059db(int param_1, char * param_2, size_t param_3)
 * body: 004059db-00405a32
 */

void __cdecl FUN_004059db(int param_1,char *param_2,size_t param_3)

{
  if ((param_1 < 0) || (DAT_0043d3c8 < param_1)) {
    FUN_004017ca((byte *)s__get_ini_argument_value___s__d____0042ee1c);
  }
  _strncpy(param_2,&DAT_00438478 + param_1 * 200,param_3);
  return;
}



/* ==== FUN_00405a40 @ 00405a40 ==== 
 * signature: char * __cdecl FUN_00405a40(int param_1)
 * body: 00405a40-00405b00
 */

char * __cdecl FUN_00405a40(int param_1)

{
  if (param_1 < -0x7ffbfeef) {
    if (param_1 == -0x7ffbfef0) {
      return s_object_doesn_t_support_aggregati_0042f050;
    }
    if (param_1 == -0x7fffbfff) {
      return s_this_function_is_not_supported_a_0042f124;
    }
  }
  else if (param_1 < -0x7ff8ffa8) {
    if (param_1 == -0x7ff8ffa9) {
      return s_invalid_parameters_passed_to_thi_0042efbc;
    }
    if (param_1 == -0x7ff8fff2) {
      return s_not_enough_memory_free_for_the_d_0042f074;
    }
  }
  else {
    switch(param_1) {
    case -0x7787fff6:
      return s_request_failed_because_resources_0042ef48;
    case -0x7787ffce:
      return s_this_function_is_not_valid_for_t_0042efe8;
    case -0x7787ffba:
      return s_caller_doesn_t_have_the_priority_0042f0ac;
    case -0x7787ff9c:
      return s_specified_format_is_not_supporte_0042ef98;
    case -0x7787ff88:
      return s_no_sound_driver_is_installed_ava_0042f028;
    case -0x7787ff56:
      return s_unitialized_error___call_the_ini_0042f0ec;
    }
  }
  return s_error_unidentified_0042f150;
}



/* ==== FUN_00405bbe @ 00405bbe ==== 
 * signature: undefined4 __cdecl FUN_00405bbe(int param_1)
 * body: 00405bbe-00405c22
 */

undefined4 __cdecl FUN_00405bbe(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_0043d400 == 0) {
    DAT_0043d3e4 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_0043d3e4 == (HLOCAL)0x0) {
      FUN_004017ca((byte *)s__s__d____not_enough_memory_to_re_0042f164);
      uVar1 = 2000;
    }
    else {
      DAT_0043d3f8 = param_1;
      DAT_0043d3fc = 0;
      DAT_0043d400 = 1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_00405c23 @ 00405c23 ==== 
 * signature: int __stdcall FUN_00405c23(void)
 * body: 00405c23-00405c4d
 */

int FUN_00405c23(void)

{
  int iVar1;
  
  if (DAT_0043d3fc < DAT_0043d3f8) {
    iVar1 = DAT_0043d3fc;
    DAT_0043d3fc = DAT_0043d3fc + 1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_00405c4e @ 00405c4e ==== 
 * signature: undefined4 __stdcall FUN_00405c4e(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: 00405c4e-00405d6c
 */

undefined4 FUN_00405c4e(undefined4 *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *_Str1;
  undefined4 *puVar4;
  
  iVar1 = FUN_00405c23();
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    FUN_004014f6((byte *)s__s___s_0042f19c);
    FUN_0041f6f0((uint *)(DAT_0043d3e4 + 0x10 + iVar1 * 0xd8),param_2);
    FUN_0041f6f0((uint *)(DAT_0043d3e4 + 0x74 + iVar1 * 0xd8),param_3);
    iVar3 = __strcmpi((char *)param_3,s_SB16_VXD_0042f1a4);
    if (iVar3 == 0) {
      FUN_004014f6((byte *)s_sb16_driver_found__d_0042f1b0);
      DAT_0042ef40 = iVar1;
    }
    _Str1 = _strrchr((char *)param_3,0x2e);
    if (_Str1 != (char *)0x0) {
      iVar3 = __strcmpi(_Str1,&DAT_0042f1c8);
      if (iVar3 == 0) {
        FUN_004014f6((byte *)s_secondary_driver_found__d_0042f1d0);
        DAT_0042ef44 = iVar1;
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)(DAT_0043d3e4 + iVar1 * 0xd8);
      *puVar4 = *param_1;
      puVar4[1] = param_1[1];
      puVar4[2] = param_1[2];
      puVar4[3] = param_1[3];
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_00405d6d @ 00405d6d ==== 
 * signature: int __stdcall FUN_00405d6d(void)
 * body: 00405d6d-00405d9a
 */

int FUN_00405d6d(void)

{
  int iVar1;
  
  iVar1 = FUN_00405bbe(0x14);
  if (iVar1 == 0) {
    DirectSoundEnumerateA(FUN_00405c4e,0);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_00405d9b @ 00405d9b ==== 
 * signature: undefined4 __cdecl FUN_00405d9b(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 00405d9b-00405ef8
 */

undefined4 __cdecl FUN_00405d9b(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 local_2c;
  short local_2a;
  int local_28;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  int local_8;
  
  _memset(&local_2c,0,0x10);
  local_2c = 1;
  local_2a = (param_4 != 0) + 1;
  local_28 = param_1;
  local_20 = (undefined2)param_3;
  local_24 = param_3 * param_1;
  local_1e = param_2;
  _memset(&local_1c,0,0x14);
  local_1c = 0x14;
  local_18 = 1;
  local_14 = 0;
  local_c = 0;
  local_8 = (**(code **)(*DAT_0043d3d8 + 0xc))(DAT_0043d3d8,&local_1c,&DAT_0043d3e0,0);
  if (local_8 == 0) {
    local_8 = (**(code **)(*DAT_0043d3e0 + 0x38))(DAT_0043d3e0,&local_2c);
    if (local_8 == 0) {
      local_8 = (**(code **)(*DAT_0043d3e0 + 0x30))(DAT_0043d3e0,0,0,1);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____error_starting_primary_s_0042f264);
      }
      uVar1 = 0;
    }
    else {
      FUN_00405a40(local_8);
      FUN_004014f6((byte *)s__s__d____error_setting_format____0042f230);
      uVar1 = 0x2afa;
    }
  }
  else {
    FUN_00405a40(local_8);
    FUN_004014f6((byte *)s__s__d____error_creating_sound_bu_0042f1f8);
    uVar1 = 0x2afa;
  }
  return uVar1;
}



/* ==== FUN_00405ef9 @ 00405ef9 ==== 
 * signature: undefined4 __cdecl FUN_00405ef9(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 00405ef9-00406056
 */

undefined4 __cdecl FUN_00405ef9(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 local_2c;
  short local_2a;
  int local_28;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  int local_8;
  
  _memset(&local_2c,0,0x10);
  local_2c = 1;
  local_2a = (param_4 != 0) + 1;
  local_28 = param_1;
  local_20 = (undefined2)param_3;
  local_24 = param_3 * param_1;
  local_1e = param_2;
  _memset(&local_1c,0,0x14);
  local_1c = 0x14;
  local_18 = 0x11;
  local_14 = 0;
  local_c = 0;
  local_8 = (**(code **)(*DAT_0043d3d8 + 0xc))(DAT_0043d3d8,&local_1c,&DAT_0043d3e0,0);
  if (local_8 == 0) {
    local_8 = (**(code **)(*DAT_0043d3e0 + 0x38))(DAT_0043d3e0,&local_2c);
    if (local_8 == 0) {
      local_8 = (**(code **)(*DAT_0043d3e0 + 0x30))(DAT_0043d3e0,0,0,1);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____error_starting_primary_s_0042f310);
      }
      uVar1 = 0;
    }
    else {
      FUN_00405a40(local_8);
      FUN_004014f6((byte *)s__s__d____error_setting_format____0042f2dc);
      uVar1 = 0x2afa;
    }
  }
  else {
    FUN_00405a40(local_8);
    FUN_004014f6((byte *)s__s__d____error_creating_sound_bu_0042f2a4);
    uVar1 = 0x2afa;
  }
  return uVar1;
}



/* ==== FUN_00406057 @ 00406057 ==== 
 * signature: undefined4 __cdecl FUN_00406057(undefined4 param_1, int param_2, undefined2 param_3, int param_4, int param_5)
 * body: 00406057-0040611a
 */

undefined4 __cdecl
FUN_00406057(undefined4 param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined2 local_30;
  short local_2e;
  int local_2c;
  int local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 *local_10;
  int local_c;
  undefined4 local_8;
  
  _memset(&local_30,0,0x10);
  local_30 = 1;
  local_2e = (param_5 != 0) + 1;
  local_2c = param_2;
  local_24 = (undefined2)param_4;
  local_28 = param_4 * param_2;
  local_22 = param_3;
  _memset(&local_20,0,0x14);
  local_20 = 0x14;
  local_1c = 0xe8;
  local_18 = param_1;
  local_10 = &local_30;
  local_c = (**(code **)(*DAT_0043d3d8 + 0xc))(DAT_0043d3d8,&local_20,&local_8,0);
  if (local_c != 0) {
    FUN_00405a40(local_c);
    FUN_004017ca((byte *)s__s__d____error_creating_sound_bu_0042f350);
  }
  return local_8;
}



/* ==== FUN_0040611b @ 0040611b ==== 
 * signature: undefined4 __cdecl FUN_0040611b(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined2 param_5, int param_6, int param_7)
 * body: 0040611b-00406222
 */

undefined4 __cdecl
FUN_0040611b(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined2 param_5,int param_6,int param_7)

{
  undefined2 local_2c;
  short local_2a;
  int local_28;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 *local_c;
  int local_8;
  
  _memset(&local_2c,0,0x10);
  local_2c = 1;
  local_2a = (param_7 != 0) + 1;
  local_28 = param_4;
  local_20 = (undefined2)param_6;
  local_24 = param_6 * param_4;
  local_1e = param_5;
  _memset(&local_1c,0,0x14);
  local_1c = 0x14;
  local_18 = 0xb8;
  local_14 = param_3;
  local_c = &local_2c;
  local_8 = (**(code **)(*DAT_0043d3d8 + 0xc))(DAT_0043d3d8,&local_1c,param_1,0);
  if (local_8 != 0) {
    FUN_00405a40(local_8);
    FUN_004017ca((byte *)s__s__d____error_creating_sound_bu_0042f388);
  }
  local_8 = (*(code *)**(undefined4 **)*param_1)(*param_1,&DAT_004298c0,param_2);
  if (local_8 != 0) {
    FUN_00405a40(local_8);
    FUN_004017ca((byte *)s__s__d____error_creating_3d_sound_0042f3c0);
  }
  return 0;
}



/* ==== FUN_00406223 @ 00406223 ==== 
 * signature: undefined4 __cdecl FUN_00406223(undefined4 param_1)
 * body: 00406223-00406276
 */

undefined4 __cdecl FUN_00406223(undefined4 param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = (**(code **)(*DAT_0043d3d8 + 0x14))(DAT_0043d3d8,param_1,&local_8);
  if (iVar1 != 0) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_duplicating_sound_0042f3fc);
  }
  return local_8;
}



/* ==== FUN_00406277 @ 00406277 ==== 
 * signature: undefined4 __cdecl FUN_00406277(int param_1)
 * body: 00406277-00406349
 */

undefined4 __cdecl FUN_00406277(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_0043d404 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____illegal_sound_buffer_in_0042f438);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____getting_sound_status_fa_0042f478);
      }
      if ((local_c & 1) == 1) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0040634a @ 0040634a ==== 
 * signature: undefined4 __cdecl FUN_0040634a(int param_1)
 * body: 0040634a-00406599
 */

undefined4 __cdecl FUN_0040634a(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_0043d404 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____illegal_sound_buffer_in_0042f4b4);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____getting_sound_status_fa_0042f4f4);
      }
      if ((local_c & 1) == 1) {
        if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 1) {
          local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x48))
                              (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44));
          if (local_8 != 0) {
            FUN_00405a40(local_8);
            FUN_004017ca((byte *)s__s__d____error_stopping_sound_bu_0042f530);
          }
          if ((local_c & 4) == 0) {
            *(undefined4 *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) = 2;
          }
          else {
            *(undefined4 *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) = 3;
          }
        }
        else {
          if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 3) {
            local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x30))
                                (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),0,0,1);
            if (local_8 != 0) {
              FUN_00405a40(local_8);
              FUN_004017ca((byte *)s__s__d____error_releasing_sound_b_0042f568);
            }
          }
          else {
            local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x30))
                                (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),0,0,0);
            if (local_8 != 0) {
              FUN_00405a40(local_8);
              FUN_004017ca((byte *)s__s__d____error_releasing_sound_b_0042f5a4);
            }
          }
          *(undefined4 *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) = 1;
        }
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0040659a @ 0040659a ==== 
 * signature: undefined4 __stdcall FUN_0040659a(void)
 * body: 0040659a-004065ef
 */

undefined4 FUN_0040659a(void)

{
  undefined4 local_8;
  
  if (DAT_0043d404 != 0) {
    for (local_8 = 0; local_8 < DAT_0043d3dc; local_8 = local_8 + 1) {
      if (*(int *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) != 0) {
        FUN_0040634a(local_8);
      }
    }
  }
  return 0;
}



/* ==== FUN_004065f0 @ 004065f0 ==== 
 * signature: undefined4 __cdecl FUN_004065f0(int param_1)
 * body: 004065f0-0040676c
 */

undefined4 __cdecl FUN_004065f0(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_0043d404 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____illegal_sound_buffer_in_0042f5e0);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____getting_sound_status_fa_0042f620);
      }
      if ((local_c & 1) == 1) {
        local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x48))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44));
        if (local_8 != 0) {
          FUN_00405a40(local_8);
          FUN_004017ca((byte *)s__s__d____error_releasing_sound_b_0042f65c);
        }
        local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x34))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),0);
        if (local_8 != 0) {
          FUN_00405a40(local_8);
          FUN_004017ca((byte *)s__s__d____error_releasing_sound_b_0042f698);
        }
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0040676d @ 0040676d ==== 
 * signature: undefined4 __stdcall FUN_0040676d(void)
 * body: 0040676d-004067c2
 */

undefined4 FUN_0040676d(void)

{
  undefined4 local_8;
  
  if (DAT_0043d404 != 0) {
    for (local_8 = 0; local_8 < DAT_0043d3dc; local_8 = local_8 + 1) {
      if (*(int *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) != 0) {
        FUN_004065f0(local_8);
      }
    }
  }
  return 0;
}



/* ==== FUN_004067c3 @ 004067c3 ==== 
 * signature: undefined4 __stdcall FUN_004067c3(void)
 * body: 004067c3-004068a0
 */

undefined4 FUN_004067c3(void)

{
  undefined4 local_8;
  
  if (DAT_0043d404 != 0) {
    FUN_0040676d();
    for (local_8 = 0; local_8 < DAT_0043d3dc; local_8 = local_8 + 1) {
      if (*(int *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) != 0) {
        if (*(int *)(DAT_0043d3e8 + 0x34 + local_8 * 0x44) == 1) {
          (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + local_8 * 0x44) + 8))
                    (*(undefined4 *)(DAT_0043d3e8 + 0x2c + local_8 * 0x44));
        }
        (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + local_8 * 0x44) + 8))
                  (*(undefined4 *)(DAT_0043d3e8 + 0x28 + local_8 * 0x44));
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) = 0;
        *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_8 * 0x44) = 0;
      }
    }
  }
  return 0;
}



/* ==== FUN_004068a1 @ 004068a1 ==== 
 * signature: undefined4 __cdecl FUN_004068a1(int param_1)
 * body: 004068a1-0040695a
 */

undefined4 __cdecl FUN_004068a1(int param_1)

{
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____illegal_sound_buffer_in_0042f6d4);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) {
      FUN_004065f0(param_1);
      (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 8))
                (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44));
      *(undefined4 *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) = 0;
      *(undefined4 *)(DAT_0043d3e8 + 0x38 + param_1 * 0x44) = 0;
    }
  }
  return 0;
}



/* ==== FUN_0040695b @ 0040695b ==== 
 * signature: int __cdecl FUN_0040695b(char * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 0040695b-004069d4
 */

int __cdecl FUN_0040695b(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int local_8;
  
  local_8 = param_3;
  do {
    if (DAT_0043d3dc <= local_8) {
      return -1;
    }
    if ((*(int *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) != 0) &&
       (iVar1 = __strcmpi((char *)(DAT_0043d3e8 + local_8 * 0x44),param_1), iVar1 == 0)) {
      if (param_4 == 0) {
        return local_8;
      }
      iVar1 = FUN_00406277(local_8);
      if (iVar1 == 0) {
        return local_8;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ==== FUN_004069d5 @ 004069d5 ==== 
 * signature: int __stdcall FUN_004069d5(void)
 * body: 004069d5-00406a37
 */

int FUN_004069d5(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_0043d3dc <= local_8) {
      return -1;
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) == 0) break;
    FUN_004014f6((byte *)s__d_used__d_0042f708);
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_00406a38 @ 00406a38 ==== 
 * signature: int __cdecl FUN_00406a38(int param_1)
 * body: 00406a38-00406aae
 */

int __cdecl FUN_00406a38(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_0043d3dc <= local_8) {
      return -1;
    }
    if ((*(int *)(DAT_0043d3e8 + 0x34 + local_8 * 0x44) == param_1) &&
       (*(int *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) == 0)) break;
    FUN_004014f6((byte *)s__d_used__d_0042f714);
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_00406aaf @ 00406aaf ==== 
 * signature: uint __cdecl FUN_00406aaf(uint param_1)
 * body: 00406aaf-00406c63
 */

uint __cdecl FUN_00406aaf(uint param_1)

{
  int iVar1;
  uint local_10;
  uint local_c;
  
  local_c = (uint)(param_1 == 0);
  for (local_10 = 0; (int)local_10 < DAT_0043d3dc; local_10 = local_10 + 1) {
    if ((((local_10 != local_c) && (local_10 != param_1)) &&
        (iVar1 = FUN_00406277(local_10), iVar1 == 0)) &&
       (*(int *)(DAT_0043d3e8 + 0x38 + local_10 * 0x44) <
        *(int *)(DAT_0043d3e8 + 0x38 + local_c * 0x44))) {
      local_c = local_10;
    }
  }
  FUN_004014f6((byte *)s_deleting__d_0042f720);
  iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + local_c * 0x44) + 0x48))
                    (*(undefined4 *)(DAT_0043d3e8 + 0x28 + local_c * 0x44));
  if (iVar1 != 0) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_releasing_sound_b_0042f73c);
  }
  (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + local_c * 0x44) + 8))
            (*(undefined4 *)(DAT_0043d3e8 + 0x28 + local_c * 0x44));
  *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_c * 0x44) = 0;
  *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_c * 0x44) = 0;
  for (local_10 = 0; (int)local_10 < DAT_0043d3dc; local_10 = local_10 + 1) {
    if (((*(int *)(DAT_0043d3e8 + 0x38 + local_10 * 0x44) != 10000) && (local_10 != local_c)) &&
       (1 < *(int *)(DAT_0043d3e8 + 0x38 + local_10 * 0x44))) {
      *(int *)(DAT_0043d3e8 + 0x38 + local_10 * 0x44) =
           *(int *)(DAT_0043d3e8 + 0x38 + local_10 * 0x44) + -1;
    }
  }
  return local_c;
}



/* ==== FUN_00406c64 @ 00406c64 ==== 
 * signature: undefined __stdcall FUN_00406c64(void)
 * body: 00406c64-00406ccb
 */

void FUN_00406c64(void)

{
  if (DAT_0043d404 != 0) {
    FUN_004067c3();
    (**(code **)(*DAT_0043d3d8 + 8))(DAT_0043d3d8);
    LocalReAlloc(DAT_0043d3e8,0,2);
    DAT_0043d404 = 0;
    DAT_0043d408 = 0;
    DAT_0043d40c = 0;
    DAT_0043d410 = 0;
    DAT_0043d414 = 0;
  }
  return;
}



/* ==== FUN_00406ccc @ 00406ccc ==== 
 * signature: undefined4 __cdecl FUN_00406ccc(int param_1)
 * body: 00406ccc-00406d5d
 */

undefined4 __cdecl FUN_00406ccc(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0xd;
  while( true ) {
    if (local_8 < 1) {
      return 0;
    }
    iVar1 = FUN_00406d5e(param_1,local_8);
    if (iVar1 == 0x2af9) break;
    if (iVar1 != 0x2afa) {
      FUN_004014f6((byte *)s_Sound_mode_used___d___freq__d__b_0042f76c);
      return 1;
    }
    local_8 = local_8 + -1;
  }
  return 0;
}



/* ==== FUN_00406d5e @ 00406d5e ==== 
 * signature: undefined4 __cdecl FUN_00406d5e(int param_1, int param_2)
 * body: 00406d5e-00407102
 */

undefined4 __cdecl FUN_00406d5e(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  FUN_00405d6d();
  if (DAT_0043d404 != 0) {
    return 0;
  }
  if (DAT_0043d408 == 0) {
    if (DAT_0042ef40 == -1) {
      if (DAT_0042ef44 == -1) {
        FUN_004014f6((byte *)s_Using_default_driver_0042f8b8);
        iVar1 = DirectSoundCreate(0,&DAT_0043d3d8,0);
        if (iVar1 != 0) {
          FUN_00405a40(iVar1);
          FUN_004014f6((byte *)s__s__d____error_creating_sound_ob_0042f8dc);
          return 0x2af9;
        }
        DAT_0043d408 = 1;
        FUN_004014f6((byte *)s_Default_driver_init_failure___No_0042f908);
      }
      else {
        FUN_004014f6((byte *)s_Attempting_to_use_secondary_driv_0042f824);
        iVar1 = DirectSoundCreate(DAT_0043d3e4 + DAT_0042ef44 * 0xd8,&DAT_0043d3d8,0);
        if (iVar1 != 0) {
          FUN_00405a40(iVar1);
          FUN_004014f6((byte *)s__s__d____error_creating_sound_ob_0042f854);
          return 0x2af9;
        }
        DAT_0043d408 = 1;
        FUN_004014f6((byte *)s_Attempting_to_use_secondary__unk_0042f880);
      }
    }
    else {
      FUN_004014f6((byte *)s_Attempting_to_use_sb16_driver_0042f7a0);
      iVar1 = DirectSoundCreate(DAT_0043d3e4 + DAT_0042ef40 * 0xd8,&DAT_0043d3d8,0);
      if (iVar1 != 0) {
        FUN_00405a40(iVar1);
        FUN_004014f6((byte *)s__s__d____error_creating_sound_ob_0042f7cc);
        return 0x2af9;
      }
      DAT_0043d408 = 1;
      FUN_004014f6((byte *)s_Attempting_to_use_sb16_driver_su_0042f7f8);
    }
  }
  if (DAT_0043d40c == 0) {
    iVar1 = (**(code **)(*DAT_0043d3d8 + 0x18))(DAT_0043d3d8,DAT_004383f4,3);
    if ((iVar1 != 0) != 0) {
      FUN_00405a40((uint)(iVar1 != 0));
      FUN_004014f6((byte *)s__s__d____error_setting_the_coop_l_0042f93c);
      return 0x2af9;
    }
    DAT_0043d40c = 1;
  }
  if (DAT_0043d410 == 0) {
    DAT_0043d3e8 = LocalAlloc(0x40,param_1 * 0x44);
    if (DAT_0043d3e8 == (HLOCAL)0x0) {
      FUN_004017ca((byte *)s__s__d____not_enough_memory_to_cr_0042f978);
    }
    DAT_0043d410 = 1;
  }
  DAT_0043d3dc = param_1;
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x30) = 0;
    *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x38) = 0;
    *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x34) = 0;
    *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x40) = 0xffffffff;
  }
  if ((param_2 < 0) || (0xd < param_2)) {
    FUN_004017ca((byte *)s__s__d____error_illegal_sound_mod_0042f9b0);
  }
  if ((param_2 != 0xe) && (DAT_0043d414 == 0)) {
    iVar1 = FUN_00405d9b(*(int *)(&DAT_0042ee60 + param_2 * 0x10),
                         (short)*(undefined4 *)(&DAT_0042ee64 + param_2 * 0x10),
                         *(int *)(&DAT_0042ee6c + param_2 * 0x10),
                         *(int *)(&DAT_0042ee68 + param_2 * 0x10));
    if (iVar1 != 0) {
      return 0x2afa;
    }
    FUN_004014f6((byte *)s_setting_sound_format__dHz__dbits_0042f9f0);
    DAT_0043d414 = 1;
  }
  DAT_0043d404 = 1;
  return 0;
}



/* ==== FUN_00407103 @ 00407103 ==== 
 * signature: undefined4 __cdecl FUN_00407103(int param_1, int param_2, int param_3)
 * body: 00407103-00407536
 */

undefined4 __cdecl FUN_00407103(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_c;
  
  FUN_00405d6d();
  if (DAT_0043d404 != 0) {
    return 0;
  }
  if (DAT_0043d408 == 0) {
    if (DAT_0042ef40 == -1) {
      if (DAT_0042ef44 == -1) {
        FUN_004014f6((byte *)s_Using_default_driver_0042fb30);
        iVar1 = DirectSoundCreate(0,&DAT_0043d3d8,0);
        if (iVar1 != 0) {
          FUN_00405a40(iVar1);
          FUN_004014f6((byte *)s__s__d____error_creating_sound_ob_0042fb54);
          return 0x2af9;
        }
        DAT_0043d408 = 1;
        FUN_004014f6((byte *)s_Default_driver_init_failure___No_0042fb80);
      }
      else {
        FUN_004014f6((byte *)s_Attempting_to_use_secondary_driv_0042fa9c);
        iVar1 = DirectSoundCreate(DAT_0043d3e4 + DAT_0042ef44 * 0xd8,&DAT_0043d3d8,0);
        if (iVar1 != 0) {
          FUN_00405a40(iVar1);
          FUN_004014f6((byte *)s__s__d____error_creating_sound_ob_0042facc);
          return 0x2af9;
        }
        DAT_0043d408 = 1;
        FUN_004014f6((byte *)s_Attempting_to_use_secondary__unk_0042faf8);
      }
    }
    else {
      FUN_004014f6((byte *)s_Attempting_to_use_sb16_driver_0042fa18);
      iVar1 = DirectSoundCreate(DAT_0043d3e4 + DAT_0042ef40 * 0xd8,&DAT_0043d3d8,0);
      if (iVar1 != 0) {
        FUN_00405a40(iVar1);
        FUN_004014f6((byte *)s__s__d____error_creating_sound_ob_0042fa44);
        return 0x2af9;
      }
      DAT_0043d408 = 1;
      FUN_004014f6((byte *)s_Attempting_to_use_sb16_driver_su_0042fa70);
    }
  }
  if (DAT_0043d40c == 0) {
    iVar1 = (**(code **)(*DAT_0043d3d8 + 0x18))(DAT_0043d3d8,DAT_004383f4,3);
    if ((iVar1 != 0) != 0) {
      FUN_00405a40((uint)(iVar1 != 0));
      FUN_004014f6((byte *)s__s__d____error_setting_the_coop_l_0042fbb4);
      return 0x2af9;
    }
    DAT_0043d40c = 1;
  }
  if (DAT_0043d410 == 0) {
    DAT_0043d3dc = param_1 + param_2;
    DAT_0043d3e8 = LocalAlloc(0x40,DAT_0043d3dc * 0x44);
    if (DAT_0043d3e8 == (HLOCAL)0x0) {
      FUN_004017ca((byte *)s__s__d____not_enough_memory_to_cr_0042fbf0);
    }
    DAT_0043d410 = 1;
  }
  FUN_004014f6((byte *)s_sound_init_0042fc28);
  for (local_c = 0; local_c < DAT_0043d3dc; local_c = local_c + 1) {
    if (local_c < param_2) {
      *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x34) = 1;
    }
    else {
      *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x34) = 0;
    }
    *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x30) = 0;
    *(undefined4 *)((int)DAT_0043d3e8 + local_c * 0x44 + 0x38) = 0;
  }
  if ((param_3 < 0) || (0xd < param_3)) {
    FUN_004017ca((byte *)s__s__d____error_illegal_sound_mod_0042fc34);
  }
  if ((param_3 != 0xe) &&
     (FUN_004014f6((byte *)s_setting_3d_output_format_0042fc64), DAT_0043d414 == 0)) {
    iVar1 = FUN_00405ef9(*(int *)(&DAT_0042ee60 + param_3 * 0x10),
                         (short)*(undefined4 *)(&DAT_0042ee64 + param_3 * 0x10),
                         *(int *)(&DAT_0042ee6c + param_3 * 0x10),
                         *(int *)(&DAT_0042ee68 + param_3 * 0x10));
    if (iVar1 != 0) {
      return 0x2afa;
    }
    FUN_004014f6((byte *)s_setting_sound_format__dHz__dbits_0042fc90);
    DAT_0043d414 = 1;
  }
  FUN_004014f6((byte *)s_query_interface_0042fcb8);
  iVar1 = (**(code **)*DAT_0043d3e0)(DAT_0043d3e0,&DAT_004298b0,&DAT_0043d3d0);
  if (iVar1 != 0) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_query_interfa_0042fcd8);
  }
  FUN_004014f6((byte *)s_done_0042fd14);
  DAT_0043d404 = 1;
  return 0;
}



/* ==== FUN_00407537 @ 00407537 ==== 
 * signature: undefined4 __thiscall FUN_00407537(void * this, int param_1, int param_2)
 * body: 00407537-00407624
 */

undefined4 __thiscall FUN_00407537(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042fd28);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) {
      if (((param_2 < 100) || (100000 < param_2)) && (param_2 != 0)) {
        FUN_004017ca((byte *)s__s__d____attempt_at_setting_buff_0042fd60);
      }
      iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x44))
                        (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),param_2,this);
      if (iVar1 != 0) {
        FUN_00405a40(iVar1);
        FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042fdb4);
      }
    }
  }
  return 0;
}



/* ==== FUN_00407625 @ 00407625 ==== 
 * signature: undefined4 __cdecl FUN_00407625(int param_1)
 * body: 00407625-004076dc
 */

undefined4 __cdecl FUN_00407625(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  if (DAT_0043d404 == 0) {
    local_c = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042fdf0);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 0) {
      local_c = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x20))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042fe28);
      }
    }
  }
  return local_c;
}



/* ==== FUN_004076dd @ 004076dd ==== 
 * signature: undefined4 __thiscall FUN_004076dd(void * this, int param_1, int param_2)
 * body: 004076dd-004077c4
 */

undefined4 __thiscall FUN_004076dd(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042fe64);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) {
      if ((param_2 < -10000) || (-100 < param_2)) {
        FUN_004017ca((byte *)s__s__d____attempt_at_setting_buff_0042fe9c);
      }
      iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x3c))
                        (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),param_2,this);
      if (iVar1 != 0) {
        FUN_00405a40(iVar1);
        FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042fee8);
      }
    }
  }
  return 0;
}



/* ==== FUN_004077c5 @ 004077c5 ==== 
 * signature: undefined4 __cdecl FUN_004077c5(int param_1)
 * body: 004077c5-0040787c
 */

undefined4 __cdecl FUN_004077c5(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  if (DAT_0043d404 == 0) {
    local_c = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042ff24);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 0) {
      local_c = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x18))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042ff5c);
      }
    }
  }
  return local_c;
}



/* ==== FUN_0040787d @ 0040787d ==== 
 * signature: undefined4 __thiscall FUN_0040787d(void * this, int param_1, int param_2)
 * body: 0040787d-00407994
 */

undefined4 __thiscall FUN_0040787d(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0042ff98);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) == 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_0042ffd0);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) {
      if ((param_2 < -10000) || (10000 < param_2)) {
        FUN_004017ca((byte *)s__s__d____attempt_at_setting_buff_00430018);
      }
      iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x40))
                        (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),param_2,this);
      if (iVar1 != 0) {
        FUN_00405a40(iVar1);
        FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_00430058);
      }
    }
  }
  return 0;
}



/* ==== FUN_00407995 @ 00407995 ==== 
 * signature: undefined4 __cdecl FUN_00407995(int param_1)
 * body: 00407995-00407a79
 */

undefined4 __cdecl FUN_00407995(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  if (DAT_0043d404 == 0) {
    local_c = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_00430094);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) == 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_004300cc);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 0) {
      local_c = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x1c))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_00430114);
      }
    }
  }
  return local_c;
}



/* ==== FUN_00407a7a @ 00407a7a ==== 
 * signature: undefined4 __cdecl FUN_00407a7a(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 00407a7a-00407bd4
 */

undefined4 __cdecl FUN_00407a7a(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *local_18;
  char *local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  if ((param_4 != -1) && (iVar1 = FUN_00409a68(param_2,param_4,0), iVar1 != 0)) {
    return 0x3e9;
  }
  local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x2c))
                      (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),0,param_3,&local_14,
                       &local_10,&local_18,&local_c,1);
  if (local_8 != 0) {
    FUN_00405a40(local_8);
    FUN_004017ca((byte *)s__s__d____error_locking_sound_buf_00430150);
  }
  if ((local_10 != 0) && (uVar2 = FUN_0041f30e(local_14,local_10,1,param_2), uVar2 != 1)) {
    return 0x3e9;
  }
  if ((local_c != 0) && (uVar2 = FUN_0041f30e(local_18,local_c,1,param_2), uVar2 != 1)) {
    return 0x3e9;
  }
  local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x4c))
                      (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),local_14,local_10,
                       local_18,local_c);
  if (local_8 != 0) {
    FUN_00405a40(local_8);
    FUN_004017ca((byte *)s__s__d____error_unlocking_sound_b_0043018c);
  }
  return 0;
}



/* ==== FUN_00407bd5 @ 00407bd5 ==== 
 * signature: undefined4 __cdecl FUN_00407bd5(LPCSTR param_1, int param_2)
 * body: 00407bd5-00407d9a
 */

undefined4 __cdecl FUN_00407bd5(LPCSTR param_1,int param_2)

{
  undefined4 uVar1;
  FILE *pFVar2;
  uint uVar3;
  int iVar4;
  char local_38 [22];
  short local_22;
  int local_20;
  short local_18;
  undefined2 local_16;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  if (DAT_0043d404 == 0) {
    uVar1 = 0;
  }
  else {
    pFVar2 = (FILE *)FUN_00409cb9(param_1);
    if (pFVar2 == (FILE *)0x0) {
      FUN_004014f6((byte *)s___s__004301c0);
      uVar1 = 1000;
    }
    else {
      uVar3 = FUN_0041f30e(local_38,0x2c,1,(int *)pFVar2);
      if (uVar3 == 1) {
        local_8 = local_10;
        local_c = (uint)(1 < local_22);
        FUN_004014f6((byte *)s_file____s_004301c8);
        FUN_004014f6((byte *)s_bufferlength__d_004301dc);
        FUN_004014f6((byte *)s_samplerate___d_004301f0);
        FUN_004014f6((byte *)s_bpps___d_00430204);
        FUN_004014f6((byte *)s_align___d_stereo__d_00430218);
        *(undefined4 *)(DAT_0043d3e8 + 0x3c + param_2 * 0x44) = local_8;
        if (*(int *)(DAT_0043d3e8 + 0x34 + param_2 * 0x44) == 0) {
          uVar1 = FUN_00406057(local_8,local_20,local_16,(int)local_18,local_c);
          *(undefined4 *)(DAT_0043d3e8 + 0x28 + param_2 * 0x44) = uVar1;
          if (*(int *)(DAT_0043d3e8 + 0x28 + param_2 * 0x44) == 0) {
            return 2000;
          }
        }
        else {
          iVar4 = FUN_0040611b((undefined4 *)(DAT_0043d3e8 + 0x28 + param_2 * 0x44),
                               DAT_0043d3e8 + 0x2c + param_2 * 0x44,local_8,local_20,local_16,
                               (int)local_18,local_c);
          if (iVar4 != 0) {
            return 2000;
          }
        }
        FUN_00407a7a(param_2,(int *)pFVar2,local_8,0x2c);
        FUN_00409e70(pFVar2);
        uVar1 = 0;
      }
      else {
        FUN_00409e70(pFVar2);
        uVar1 = 0x3e9;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_00407d9b @ 00407d9b ==== 
 * signature: undefined4 __cdecl FUN_00407d9b(int param_1, undefined4 param_2)
 * body: 00407d9b-00407e7b
 */

undefined4 __cdecl FUN_00407d9b(int param_1,undefined4 param_2)

{
  uint local_c;
  int local_8;
  
  if (DAT_0043d404 != 0) {
    local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x24))
                        (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
    if (local_8 != 0) {
      FUN_00405a40(local_8);
      FUN_004017ca((byte *)s__s__d____error_playing_sound__d___00430240);
    }
    if (((local_c & 1) != 1) &&
       (local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x30))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),0,0,param_2),
       local_8 != 0)) {
      FUN_00405a40(local_8);
      FUN_004017ca((byte *)s__s__d____error_playing_sound__d___00430274);
    }
  }
  return 0;
}



/* ==== FUN_00407e7c @ 00407e7c ==== 
 * signature: uint __cdecl FUN_00407e7c(uint * param_1, uint param_2)
 * body: 00407e7c-004080f3
 */

uint __cdecl FUN_00407e7c(uint *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_c;
  
  if (DAT_0043d404 == 0) {
    local_c = 0xffffffff;
  }
  else {
    uVar2 = FUN_0040695b((char *)param_1,0,0,0);
    if (uVar2 == 0xffffffff) {
      local_c = FUN_00406a38(0);
      if (local_c == 0xffffffff) {
        local_c = FUN_00406aaf(0xffffffff);
      }
      FUN_004014f6((byte *)s_new_buffer_used__d_0043029c);
      iVar3 = FUN_00407bd5((LPCSTR)param_1,local_c);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_c * 0x44) = 1;
      FUN_0041f6f0((uint *)(DAT_0043d3e8 + local_c * 0x44),param_1);
    }
    else {
      bVar1 = true;
      iVar3 = FUN_00406277(uVar2);
      local_c = uVar2;
      if ((iVar3 != 0) &&
         (local_c = FUN_0040695b((char *)param_1,0,uVar2 + 1,1), local_c == 0xffffffff)) {
        local_c = FUN_00406a38(0);
        if (local_c == 0xffffffff) {
          local_c = FUN_00406aaf(uVar2);
        }
        bVar1 = false;
      }
      if (!bVar1) {
        if (local_c == uVar2) {
          FUN_004017ca((byte *)s__s__d____duplicate_buffers_004302bc);
        }
        FUN_004014f6((byte *)s_duplicate_used__d_004302dc);
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_c * 0x44) = 1;
        FUN_0041f6f0((uint *)(DAT_0043d3e8 + local_c * 0x44),param_1);
        uVar4 = FUN_00406223(*(undefined4 *)(DAT_0043d3e8 + 0x28 + uVar2 * 0x44));
        *(undefined4 *)(DAT_0043d3e8 + 0x28 + local_c * 0x44) = uVar4;
      }
    }
    if ((param_2 & 4) == 0) {
      *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_c * 0x44) = DAT_0043d3dc;
    }
    else {
      *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_c * 0x44) = 1000000;
      param_2 = param_2 - 4;
    }
    iVar3 = FUN_00406277(local_c);
    if ((iVar3 == 0) &&
       (iVar3 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + local_c * 0x44) + 0x30))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x28 + local_c * 0x44),0,0,param_2),
       iVar3 != 0)) {
      FUN_00405a40(iVar3);
      FUN_004017ca((byte *)s__s__d____error_playing_sound__d___004302fc);
    }
    FUN_004014f6((byte *)s_playing__s_buffer__d_00430324);
  }
  return local_c;
}



/* ==== FUN_004080f4 @ 004080f4 ==== 
 * signature: uint __cdecl FUN_004080f4(uint * param_1, int param_2, uint param_3)
 * body: 004080f4-00408379
 */

uint __cdecl FUN_004080f4(uint *param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  uint local_c;
  
  if (DAT_0043d404 == 0) {
    local_c = 0xffffffff;
  }
  else {
    uVar2 = FUN_0040695b((char *)param_1,0,0,0);
    if (uVar2 == 0xffffffff) {
      local_c = FUN_00406a38(0);
      if (local_c == 0xffffffff) {
        local_c = FUN_00406aaf(0xffffffff);
      }
      FUN_004014f6((byte *)s_new_buffer_used__d_0043033c);
      iVar3 = FUN_00407bd5((LPCSTR)param_1,local_c);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_c * 0x44) = 1;
      FUN_0041f6f0((uint *)(DAT_0043d3e8 + local_c * 0x44),param_1);
    }
    else {
      bVar1 = true;
      iVar3 = FUN_00406277(uVar2);
      local_c = uVar2;
      if ((iVar3 != 0) &&
         (local_c = FUN_0040695b((char *)param_1,0,uVar2 + 1,1), local_c == 0xffffffff)) {
        local_c = FUN_00406a38(0);
        if (local_c == 0xffffffff) {
          local_c = FUN_00406aaf(uVar2);
        }
        bVar1 = false;
      }
      if (!bVar1) {
        if (local_c == uVar2) {
          FUN_004017ca((byte *)s__s__d____duplicate_buffers_0043035c);
        }
        FUN_004014f6((byte *)s_duplicate_used__d_0043037c);
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_c * 0x44) = 1;
        FUN_0041f6f0((uint *)(DAT_0043d3e8 + local_c * 0x44),param_1);
        uVar4 = FUN_00406223(*(undefined4 *)(DAT_0043d3e8 + 0x28 + uVar2 * 0x44));
        *(undefined4 *)(DAT_0043d3e8 + 0x28 + local_c * 0x44) = uVar4;
      }
    }
    if ((param_3 & 4) == 0) {
      *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_c * 0x44) = DAT_0043d3dc;
    }
    else {
      *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_c * 0x44) = 1000000;
      param_3 = param_3 - 4;
    }
    iVar3 = FUN_00406277(local_c);
    if (iVar3 == 0) {
      FUN_004076dd(this,local_c,param_2);
      iVar3 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + local_c * 0x44) + 0x30))
                        (*(undefined4 *)(DAT_0043d3e8 + 0x28 + local_c * 0x44),0,0,param_3);
      if (iVar3 != 0) {
        FUN_00405a40(iVar3);
        FUN_004017ca((byte *)s__s__d____error_playing_sound__d___0043039c);
      }
    }
    FUN_004014f6((byte *)s_playing__s_buffer__d_004303c4);
  }
  return local_c;
}



/* ==== FUN_0040837a @ 0040837a ==== 
 * signature: uint __cdecl FUN_0040837a(uint * param_1, uint param_2)
 * body: 0040837a-00408565
 */

uint __cdecl FUN_0040837a(uint *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_8;
  
  if (DAT_0043d404 == 0) {
    local_8 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0040695b((char *)param_1,0,0,0);
    if (uVar2 == 0xffffffff) {
      local_8 = FUN_00406a38(0);
      if (local_8 == 0xffffffff) {
        local_8 = FUN_00406aaf(0xffffffff);
      }
      FUN_004014f6((byte *)s_new_buffer_used__d_004303dc);
      iVar3 = FUN_00407bd5((LPCSTR)param_1,local_8);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) = 1;
      FUN_0041f6f0((uint *)(DAT_0043d3e8 + local_8 * 0x44),param_1);
    }
    else {
      bVar1 = true;
      iVar3 = FUN_00406277(uVar2);
      local_8 = uVar2;
      if ((iVar3 != 0) &&
         (local_8 = FUN_0040695b((char *)param_1,0,uVar2 + 1,1), local_8 == 0xffffffff)) {
        local_8 = FUN_00406a38(0);
        if (local_8 == 0xffffffff) {
          local_8 = FUN_00406aaf(uVar2);
        }
        bVar1 = false;
      }
      if (!bVar1) {
        if (local_8 == uVar2) {
          FUN_004017ca((byte *)s__s__d____duplicate_buffers_004303fc);
        }
        FUN_004014f6((byte *)s_duplicate_used__d_0043041c);
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) = 1;
        FUN_0041f6f0((uint *)(DAT_0043d3e8 + local_8 * 0x44),param_1);
        uVar4 = FUN_00406223(*(undefined4 *)(DAT_0043d3e8 + 0x28 + uVar2 * 0x44));
        *(undefined4 *)(DAT_0043d3e8 + 0x28 + local_8 * 0x44) = uVar4;
      }
    }
    if ((param_2 & 4) == 0) {
      *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_8 * 0x44) = DAT_0043d3dc;
    }
    else {
      *(undefined4 *)(DAT_0043d3e8 + 0x38 + local_8 * 0x44) = 1000000;
    }
  }
  return local_8;
}



/* ==== FUN_00408566 @ 00408566 ==== 
 * signature: undefined __cdecl FUN_00408566(int param_1, undefined4 param_2)
 * body: 00408566-004085a8
 */

void __cdecl FUN_00408566(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
    FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0043043c);
  }
  *(undefined4 *)(DAT_0043d3e8 + 0x40 + param_1 * 0x44) = param_2;
  return;
}



/* ==== FUN_004085a9 @ 004085a9 ==== 
 * signature: undefined4 __cdecl FUN_004085a9(int param_1)
 * body: 004085a9-004085e8
 */

undefined4 __cdecl FUN_004085a9(int param_1)

{
  if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
    FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_00430474);
  }
  return *(undefined4 *)(DAT_0043d3e8 + 0x40 + param_1 * 0x44);
}



/* ==== FUN_004085e9 @ 004085e9 ==== 
 * signature: undefined4 __thiscall FUN_004085e9(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004085e9-004086d6
 */

undefined4 __thiscall
FUN_004085e9(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_004304ac);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) != 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_004304e4);
    }
    if ((*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + param_1 * 0x44) + 0x4c))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x2c + param_1 * 0x44),param_2,param_3,
                           param_4,0,this), iVar1 != 0)) {
      FUN_00405a40(iVar1);
      FUN_004017ca((byte *)s__s__d____error_setting_sound_pos_0043052c);
    }
  }
  return 0;
}



/* ==== FUN_004086d7 @ 004086d7 ==== 
 * signature: undefined4 __thiscall FUN_004086d7(void * this, int param_1, undefined4 * param_2)
 * body: 004086d7-004087cc
 */

undefined4 __thiscall FUN_004086d7(void *this,int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_00430568);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) != 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_004305a0);
    }
    if ((*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + param_1 * 0x44) + 0x4c))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x2c + param_1 * 0x44),*param_2,param_2[1]
                           ,param_2[2],0,this), iVar1 != 0)) {
      FUN_00405a40(iVar1);
      FUN_004017ca((byte *)s__s__d____error_setting_sound_pos_004305e8);
    }
  }
  return 0;
}



/* ==== FUN_004087cd @ 004087cd ==== 
 * signature: undefined4 __thiscall FUN_004087cd(void * this, int param_1, undefined4 * param_2)
 * body: 004087cd-004088c2
 */

undefined4 __thiscall FUN_004087cd(void *this,int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_00430624);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) != 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_0043065c);
    }
    if ((*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + param_1 * 0x44) + 0x50))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x2c + param_1 * 0x44),*param_2,param_2[1]
                           ,param_2[2],0,this), iVar1 != 0)) {
      FUN_00405a40(iVar1);
      FUN_004017ca((byte *)s__s__d____error_setting_sound_vel_004306a4);
    }
  }
  return 0;
}



/* ==== FUN_004088c3 @ 004088c3 ==== 
 * signature: undefined4 __thiscall FUN_004088c3(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004088c3-004089b0
 */

undefined4 __thiscall
FUN_004088c3(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_004306e0);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) != 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_00430718);
    }
    if ((*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + param_1 * 0x44) + 0x50))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x2c + param_1 * 0x44),param_2,param_3,
                           param_4,0,this), iVar1 != 0)) {
      FUN_00405a40(iVar1);
      FUN_004017ca((byte *)s__s__d____error_setting_sound_vel_00430760);
    }
  }
  return 0;
}



/* ==== FUN_004089b1 @ 004089b1 ==== 
 * signature: undefined4 __cdecl FUN_004089b1(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004089b1-00408ab4
 */

undefined4 __cdecl
FUN_004089b1(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_004096c0(&local_14);
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0043079c);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) != 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_004307d4);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + param_1 * 0x44) + 0x28))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x2c + param_1 * 0x44),&local_14);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____error_getting_sound_pos_0043081c);
      }
      *param_2 = local_14;
      *param_3 = local_10;
      *param_4 = local_c;
    }
  }
  return 0;
}



/* ==== FUN_00408ab5 @ 00408ab5 ==== 
 * signature: undefined4 __thiscall FUN_00408ab5(void * this, int param_1, undefined4 param_2)
 * body: 00408ab5-00408b96
 */

undefined4 __thiscall FUN_00408ab5(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_00430858);
    }
    if (*(int *)(DAT_0043d3e8 + 0x34 + param_1 * 0x44) != 1) {
      FUN_004017ca((byte *)s__s__d____type_sound_buffer__d_in_00430890);
    }
    if ((*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + param_1 * 0x44) + 0x28))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x2c + param_1 * 0x44),param_2,this),
       iVar1 != 0)) {
      FUN_00405a40(iVar1);
      FUN_004017ca((byte *)s__s__d____error_getting_sound_pos_004308d8);
    }
  }
  return 0;
}



/* ==== FUN_00408b97 @ 00408b97 ==== 
 * signature: undefined4 __thiscall FUN_00408b97(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00408b97-00408bf9
 */

undefined4 __thiscall
FUN_00408b97(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x38))(DAT_0043d3d0,param_1,param_2,param_3,0,this),
     iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_posi_00430914);
  }
  return 0;
}



/* ==== FUN_00408bfa @ 00408bfa ==== 
 * signature: undefined4 __thiscall FUN_00408bfa(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00408bfa-00408c5c
 */

undefined4 __thiscall
FUN_00408bfa(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x40))(DAT_0043d3d0,param_1,param_2,param_3,0,this),
     iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_posi_00430948);
  }
  return 0;
}



/* ==== FUN_00408c5d @ 00408c5d ==== 
 * signature: undefined4 __thiscall FUN_00408c5d(void * this, undefined4 * param_1)
 * body: 00408c5d-00408cc7
 */

undefined4 __thiscall FUN_00408c5d(void *this,undefined4 *param_1)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x38))
                        (DAT_0043d3d0,*param_1,param_1[1],param_1[2],0,this), iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_posi_0043097c);
  }
  return 0;
}



/* ==== FUN_00408cc8 @ 00408cc8 ==== 
 * signature: undefined4 __thiscall FUN_00408cc8(void * this, undefined4 * param_1)
 * body: 00408cc8-00408d32
 */

undefined4 __thiscall FUN_00408cc8(void *this,undefined4 *param_1)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x40))
                        (DAT_0043d3d0,*param_1,param_1[1],param_1[2],0,this), iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_velo_004309b0);
  }
  return 0;
}



/* ==== FUN_00408d33 @ 00408d33 ==== 
 * signature: undefined4 __thiscall FUN_00408d33(void * this, undefined4 param_1)
 * body: 00408d33-00408d8b
 */

undefined4 __thiscall FUN_00408d33(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x1c))(DAT_0043d3d0,param_1,this), iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_position___004309e4);
  }
  return 0;
}



/* ==== FUN_00408d8c @ 00408d8c ==== 
 * signature: undefined4 __thiscall FUN_00408d8c(void * this, undefined4 param_1)
 * body: 00408d8c-00408de4
 */

undefined4 __thiscall FUN_00408d8c(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x24))(DAT_0043d3d0,param_1,this), iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_velocity___00430a18);
  }
  return 0;
}



/* ==== FUN_00408de5 @ 00408de5 ==== 
 * signature: undefined4 __cdecl FUN_00408de5(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00408de5-00408e5f
 */

undefined4 __cdecl FUN_00408de5(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_004096c0(&local_14);
  if (DAT_0043d404 != 0) {
    local_8 = (**(code **)(*DAT_0043d3d0 + 0x1c))(DAT_0043d3d0,&local_14);
    if (local_8 != 0) {
      FUN_00405a40(local_8);
      FUN_004017ca((byte *)s__s__d____error_get_listener_posi_00430a4c);
    }
    *param_1 = local_14;
    *param_2 = local_10;
    *param_3 = local_c;
  }
  return 0;
}



/* ==== FUN_00408e60 @ 00408e60 ==== 
 * signature: undefined4 __cdecl FUN_00408e60(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00408e60-00408eda
 */

undefined4 __cdecl FUN_00408e60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_004096c0(&local_14);
  if (DAT_0043d404 != 0) {
    local_8 = (**(code **)(*DAT_0043d3d0 + 0x24))(DAT_0043d3d0,&local_14);
    if (local_8 != 0) {
      FUN_00405a40(local_8);
      FUN_004017ca((byte *)s__s__d____error_get_listener_velo_00430a80);
    }
    *param_1 = local_14;
    *param_2 = local_10;
    *param_3 = local_c;
  }
  return 0;
}



/* ==== FUN_00408edb @ 00408edb ==== 
 * signature: undefined4 __thiscall FUN_00408edb(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 00408edb-00408f59
 */

undefined4 __thiscall FUN_00408edb(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x34))
                        (DAT_0043d3d0,*param_1,param_1[1],param_1[2],*param_2,param_2[1],param_2[2],
                         0,this), iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_orie_00430ab4);
  }
  return 0;
}



/* ==== FUN_00408f5a @ 00408f5a ==== 
 * signature: undefined4 __thiscall FUN_00408f5a(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 00408f5a-00408fc8
 */

undefined4 __thiscall
FUN_00408f5a(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x34))
                        (DAT_0043d3d0,param_1,param_2,param_3,param_4,param_5,param_6,0,this),
     iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_orie_00430aec);
  }
  return 0;
}



/* ==== FUN_00408fc9 @ 00408fc9 ==== 
 * signature: undefined4 __thiscall FUN_00408fc9(void * this, float param_1)
 * body: 00408fc9-00409051
 */

undefined4 __thiscall FUN_00408fc9(void *this,float param_1)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
    if (10.0 < param_1) {
      param_1 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_0043d3d0 + 0x30))(DAT_0043d3d0,param_1,0,this);
    if (iVar1 != 0) {
      FUN_00405a40(iVar1);
      FUN_004017ca((byte *)s__s__d____error_set_listener_orie_00430b24);
    }
  }
  return 0;
}



/* ==== FUN_00409052 @ 00409052 ==== 
 * signature: undefined4 __thiscall FUN_00409052(void * this, float param_1)
 * body: 00409052-004090da
 */

undefined4 __thiscall FUN_00409052(void *this,float param_1)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
    if (10.0 < param_1) {
      param_1 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_0043d3d0 + 0x2c))(DAT_0043d3d0,param_1,0,this);
    if (iVar1 != 0) {
      FUN_00405a40(iVar1);
      FUN_004017ca((byte *)s__s__d____error_set_listener_orie_00430b5c);
    }
  }
  return 0;
}



/* ==== FUN_004090db @ 004090db ==== 
 * signature: undefined4 __thiscall FUN_004090db(void * this, float param_1)
 * body: 004090db-00409163
 */

undefined4 __thiscall FUN_004090db(void *this,float param_1)

{
  int iVar1;
  
  if (DAT_0043d404 != 0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
    if (10.0 < param_1) {
      param_1 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_0043d3d0 + 0x3c))(DAT_0043d3d0,param_1,0,this);
    if (iVar1 != 0) {
      FUN_00405a40(iVar1);
      FUN_004017ca((byte *)s__s__d____error_set_listener_orie_00430b94);
    }
  }
  return 0;
}



/* ==== FUN_00409164 @ 00409164 ==== 
 * signature: undefined __fastcall FUN_00409164(undefined4 param_1)
 * body: 00409164-004091b4
 */

void __fastcall FUN_00409164(undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_0043d404 != 0) &&
     (iVar1 = (**(code **)(*DAT_0043d3d0 + 0x44))(DAT_0043d3d0,param_1), iVar1 != 0)) {
    FUN_00405a40(iVar1);
    FUN_004017ca((byte *)s__s__d____error_set_listener_orie_00430bcc);
  }
  return;
}



/* ==== FUN_004091b5 @ 004091b5 ==== 
 * signature: int __cdecl FUN_004091b5(uint * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004091b5-00409484
 */

int __cdecl
FUN_004091b5(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0043d404 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_00406a38(1);
    if (iVar1 == -1) {
      iVar1 = -1;
    }
    else {
      FUN_004014f6((byte *)s_new_3d_buffer_used__d_00430bf8);
      iVar2 = FUN_00407bd5((LPCSTR)param_1,iVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + iVar1 * 0x44) = 1;
        FUN_0041f6f0((uint *)(DAT_0043d3e8 + iVar1 * 0x44),param_1);
        *(int *)(DAT_0043d3e8 + 0x38 + iVar1 * 0x44) =
             *(int *)(DAT_0043d3e8 + 0x38 + iVar1 * 0x44) + 1;
        iVar2 = FUN_00406277(iVar1);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + iVar1 * 0x44) + 0x30))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x28 + iVar1 * 0x44),0,0,param_2);
          if (iVar2 != 0) {
            FUN_00405a40(iVar2);
            FUN_004017ca((byte *)s__s__d____error_playing_sound__d___00430c1c);
          }
          iVar2 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44) + 0x4c))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44),param_3,param_4,
                             param_5,0);
          if (iVar2 != 0) {
            FUN_00405a40(iVar2);
            FUN_004017ca((byte *)s__s__d____error_setting_position___00430c50);
          }
          iVar2 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44) + 0x44))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44),0x41200000,0);
          if (iVar2 != 0) {
            FUN_00405a40(iVar2);
            FUN_004017ca((byte *)s__s__d____error_setting_position___00430c88);
          }
          iVar2 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44) + 0x40))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44),0x461c4000,0);
          if (iVar2 != 0) {
            FUN_00405a40(iVar2);
            FUN_004017ca((byte *)s__s__d____error_setting_position___00430cc0);
          }
          iVar2 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44) + 0x48))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x2c + iVar1 * 0x44),1,0);
          if (iVar2 != 0) {
            FUN_00405a40(iVar2);
            FUN_004017ca((byte *)s__s__d____error_setting_position___00430cf8);
          }
        }
        else {
          FUN_004017ca((byte *)s__s__d____sound_buffer__d_type__d_00430d30);
        }
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}



/* ==== FUN_00409485 @ 00409485 ==== 
 * signature: int __cdecl FUN_00409485(uint * param_1)
 * body: 00409485-00409532
 */

int __cdecl FUN_00409485(uint *param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0043d404 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_00406a38(1);
    if (iVar1 == -1) {
      iVar1 = -1;
    }
    else {
      FUN_004014f6((byte *)s_new_3d_buffer_used__d_00430d68);
      iVar2 = FUN_00407bd5((LPCSTR)param_1,iVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + iVar1 * 0x44) = 1;
        FUN_0041f6f0((uint *)(DAT_0043d3e8 + iVar1 * 0x44),param_1);
        *(int *)(DAT_0043d3e8 + 0x38 + iVar1 * 0x44) =
             *(int *)(DAT_0043d3e8 + 0x38 + iVar1 * 0x44) + 1;
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}



/* ==== FUN_00409533 @ 00409533 ==== 
 * signature: undefined4 __cdecl FUN_00409533(int param_1)
 * body: 00409533-004096ba
 */

undefined4 __cdecl FUN_00409533(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_0043d404 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
      FUN_004017ca((byte *)s__s__d____illegal_sound_buffer_in_00430d8c);
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_00405a40(local_8);
        FUN_004017ca((byte *)s__s__d____getting_sound_status_fa_00430dcc);
      }
      if ((local_c & 1) == 1) {
        local_8 = (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 0x48))
                            (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44));
        if (local_8 != 0) {
          FUN_00405a40(local_8);
          FUN_004017ca((byte *)s__s__d____error_releasing_sound_b_00430e08);
        }
        (**(code **)(**(int **)(DAT_0043d3e8 + 0x2c + param_1 * 0x44) + 8))
                  (*(undefined4 *)(DAT_0043d3e8 + 0x2c + param_1 * 0x44));
        (**(code **)(**(int **)(DAT_0043d3e8 + 0x28 + param_1 * 0x44) + 8))
                  (*(undefined4 *)(DAT_0043d3e8 + 0x28 + param_1 * 0x44));
        *(undefined4 *)(DAT_0043d3e8 + 0x30 + param_1 * 0x44) = 0;
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_004096c0 @ 004096c0 ==== 
 * signature: undefined4 __fastcall FUN_004096c0(undefined4 param_1)
 * body: 004096c0-004096cd
 */

undefined4 __fastcall FUN_004096c0(undefined4 param_1)

{
  return param_1;
}



/* ==== FUN_004096d0 @ 004096d0 ==== 
 * signature: undefined4 __cdecl FUN_004096d0(LPCSTR param_1, LPCSTR param_2)
 * body: 004096d0-00409a29
 */

undefined4 __cdecl FUN_004096d0(LPCSTR param_1,LPCSTR param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_24;
  short local_20 [2];
  int local_1c;
  uint local_18 [5];
  
  if (DAT_0043d430 == 0) {
    DAT_0043d41c = (FILE *)FUN_0041f416(param_1,&DAT_00430e88);
    if (DAT_0043d41c == (FILE *)0x0) {
      FUN_004017ca((byte *)s__s__d____could_not_open_<_s>_00430e98);
      uVar1 = 1000;
    }
    else {
      FUN_0041f30e((char *)local_20,2,1,(int *)DAT_0043d41c);
      if (local_20[0] < 1) {
        FUN_004017ca((byte *)s__s__d____could_not_open_<_s>_00430ec4);
        uVar1 = 0x3e9;
      }
      else {
        DAT_0043d424 = (int)local_20[0];
        DAT_0043d428 = LocalAlloc(0x40,DAT_0043d424 * 0x1c);
        if (DAT_0043d428 == (HLOCAL)0x0) {
          FUN_004017ca((byte *)s__s__d____error_not_enough_memory_00430ef0);
          uVar1 = 2000;
        }
        else {
          for (local_1c = 0; local_1c < DAT_0043d424; local_1c = local_1c + 1) {
            FUN_0041f30e((char *)local_18,0x14,1,(int *)DAT_0043d41c);
            FUN_0041f30e((char *)&local_24,1,4,(int *)DAT_0043d41c);
            FUN_0041f6f0((uint *)((int)DAT_0043d428 + local_1c * 0x1c),local_18);
            *(undefined4 *)((int)DAT_0043d428 + local_1c * 0x1c + 0x14) = local_24;
            if ((DAT_0043d41c->_flag & 0x20U) != 0) {
              FUN_004017ca((byte *)s__s__d____error_while_reading_fil_00430f38);
              return 0x3e9;
            }
          }
          FUN_0041f2b8(DAT_0043d41c);
          DAT_0043d420 = FUN_0041f416(param_2,&DAT_00430f64);
          if (DAT_0043d420 == 0) {
            FUN_004017ca((byte *)s__s__d____could_not_open_<_s>_00430f74);
            uVar1 = 1000;
          }
          else {
            uVar2 = FUN_00427cf4(DAT_0043d420);
            DAT_0043d418 = FUN_00427c7c(uVar2);
            FUN_004014f6(&DAT_00430f94);
            FUN_004014f6((byte *)s______s______s_00430fac);
            FUN_004014f6((byte *)s______s_00430ff0);
            for (local_1c = 0; local_1c < DAT_0043d424 + -1; local_1c = local_1c + 1) {
              *(int *)((int)DAT_0043d428 + local_1c * 0x1c + 0x18) =
                   *(int *)((int)DAT_0043d428 + (local_1c + 1) * 0x1c + 0x14) -
                   *(int *)((int)DAT_0043d428 + local_1c * 0x1c + 0x14);
              FUN_004014f6((byte *)s______s____d_00430ff8);
            }
            *(DWORD *)((int)DAT_0043d428 + local_1c * 0x1c + 0x18) =
                 DAT_0043d418 - *(int *)((int)DAT_0043d428 + local_1c * 0x1c + 0x14);
            FUN_004014f6((byte *)s______s____d_00431008);
            FUN_004014f6((byte *)s______s_0043104c);
            DAT_0043d430 = 1;
            uVar1 = 0;
          }
        }
      }
    }
  }
  else {
    FUN_004014f6((byte *)s__s__d____warning___double_call_t_00430e44);
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_00409a2a @ 00409a2a ==== 
 * signature: undefined __cdecl FUN_00409a2a(int param_1)
 * body: 00409a2a-00409a67
 */

void __cdecl FUN_00409a2a(int param_1)

{
  if ((param_1 < 0) || (1 < param_1)) {
    FUN_004017ca((byte *)s_trying_to_set_an_invalid_check_s_00431060);
  }
  else {
    DAT_0043d434 = param_1;
  }
  return;
}



/* ==== FUN_00409a68 @ 00409a68 ==== 
 * signature: int __cdecl FUN_00409a68(int * param_1, int param_2, DWORD param_3)
 * body: 00409a68-00409c01
 */

int __cdecl FUN_00409a68(int *param_1,int param_2,DWORD param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_004017ca((byte *)s__s__d____null_ptr_assignment___004310d0);
  }
  if (DAT_0043d430 == 0) {
    iVar1 = FUN_0041fc57(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_00427cf4((int)param_1);
    iVar2 = FUN_00427cf4((int)DAT_0043d420);
    if (iVar1 == iVar2) {
      if (param_3 == 0) {
        if ((DAT_0043d418 < DAT_0043d42c + param_2) || (DAT_0043d42c + param_2 < DAT_0043d42c)) {
          FUN_004017ca((byte *)s__s__d____fseeking_past_end_or_be_004310fc);
          iVar1 = 0x3e9;
        }
        else {
          iVar1 = FUN_0041fc57(DAT_0043d420,DAT_0043d42c + param_2,0);
        }
      }
      else if (param_3 == 1) {
        iVar1 = FUN_0041fc57(DAT_0043d420,DAT_0043d42c + param_2,0);
      }
      else if (param_3 == 2) {
        if (DAT_0043d418 < DAT_0043d418 + param_2) {
          FUN_004017ca((byte *)s__s__d____fseeking_past_end_file__00431138);
          iVar1 = 0x3e9;
        }
        else {
          iVar1 = FUN_0041fc57(DAT_0043d420,DAT_0043d418 + param_2,0);
        }
      }
      else {
        FUN_004017ca((byte *)s__s__d____illegal_fseek_cmd__00431170);
        iVar1 = 0x3e9;
      }
    }
    else {
      iVar1 = FUN_0041fc57(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== FUN_00409c02 @ 00409c02 ==== 
 * signature: DWORD __cdecl FUN_00409c02(int param_1)
 * body: 00409c02-00409cb8
 */

DWORD __cdecl FUN_00409c02(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    FUN_004017ca((byte *)s__s__d____null_ptr_assignment___0043119c);
  }
  if (DAT_0043d430 == 0) {
    uVar1 = FUN_00427cf4(param_1);
    DVar2 = FUN_00427c7c(uVar1);
  }
  else {
    iVar3 = FUN_00427cf4(param_1);
    iVar4 = FUN_00427cf4(DAT_0043d420);
    if (iVar3 == iVar4) {
      if (DAT_0043d430 == 0) {
        FUN_004017ca((byte *)s__s__d____attempt_at_reading_unop_004311c8);
      }
      DVar2 = DAT_0043d418 - DAT_0043d42c;
    }
    else {
      uVar1 = FUN_00427cf4(param_1);
      DVar2 = FUN_00427c7c(uVar1);
    }
  }
  return DVar2;
}



/* ==== FUN_00409cb9 @ 00409cb9 ==== 
 * signature: int * __cdecl FUN_00409cb9(LPCSTR param_1)
 * body: 00409cb9-00409e6f
 */

int * __cdecl FUN_00409cb9(LPCSTR param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  if ((DAT_0043d430 == 0) || (DAT_0043d434 == 1)) {
    piVar1 = (int *)FUN_0041f416(param_1,&DAT_004311fc);
    if (piVar1 == (int *)0x0) {
      FUN_004014f6((byte *)s__s__d____file_open_failed___s__0043120c);
      piVar1 = (int *)0x0;
    }
    else {
      FUN_004014f6((byte *)s__s__d____file_open_succeeded___s_0043123c);
    }
  }
  else {
    for (local_8 = 0; local_8 < DAT_0043d424; local_8 = local_8 + 1) {
      iVar2 = __strcmpi((char *)(DAT_0043d428 + local_8 * 0x1c),param_1);
      if (iVar2 == 0) {
        DAT_0043d42c = *(int *)(DAT_0043d428 + 0x14 + local_8 * 0x1c);
        DAT_0043d418 = DAT_0043d42c + *(int *)(DAT_0043d428 + 0x18 + local_8 * 0x1c);
        break;
      }
    }
    if (local_8 == (short)DAT_0043d424) {
      piVar1 = (int *)FUN_0041f416(param_1,&DAT_00431264);
      if (piVar1 == (int *)0x0) {
        FUN_004014f6((byte *)s__s__d____file_open_failed___s__00431274);
        piVar1 = (int *)0x0;
      }
      else {
        FUN_004014f6((byte *)s__s__d____file_open_succeeded___s_004312a4);
      }
    }
    else {
      FUN_0041fc57(DAT_0043d420,DAT_0043d42c,0);
      FUN_00427cf4((int)DAT_0043d420);
      FUN_004014f6((byte *)s__s__d____file_open_succeeded___s_004312d8);
      piVar1 = DAT_0043d420;
    }
  }
  return piVar1;
}



/* ==== FUN_00409e70 @ 00409e70 ==== 
 * signature: undefined __cdecl FUN_00409e70(FILE * param_1)
 * body: 00409e70-00409f14
 */

void __cdecl FUN_00409e70(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (FILE *)0x0) {
    FUN_004017ca((byte *)s__s__d____null_ptr_assignment___0043131c);
  }
  else if (DAT_0043d430 == 0) {
    FUN_004014f6((byte *)s__s__d____file_close_00431348);
    FUN_0041f2b8(param_1);
  }
  else {
    iVar1 = FUN_00427cf4((int)param_1);
    iVar2 = FUN_00427cf4(DAT_0043d420);
    if (iVar1 == iVar2) {
      if (DAT_0043d430 == 0) {
        FUN_004017ca((byte *)s__s__d____unopened_resource_file_a_0043136c);
      }
    }
    else {
      FUN_0041f2b8(param_1);
    }
  }
  return;
}



/* ==== FUN_00409f15 @ 00409f15 ==== 
 * signature: undefined4 __cdecl FUN_00409f15(LPCSTR param_1)
 * body: 00409f15-00409fd7
 */

undefined4 __cdecl FUN_00409f15(LPCSTR param_1)

{
  FILE *pFVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  if ((DAT_0043d430 == 0) || (DAT_0043d434 == 1)) {
    pFVar1 = (FILE *)FUN_0041f416(param_1,&DAT_00431398);
    if (pFVar1 == (FILE *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_0041f2b8(pFVar1);
      uVar2 = 1;
    }
  }
  else {
    for (local_8 = 0; local_8 < DAT_0043d424; local_8 = local_8 + 1) {
      iVar3 = __strcmpi((char *)(DAT_0043d428 + local_8 * 0x1c),param_1);
      if (iVar3 == 0) {
        return 1;
      }
    }
    pFVar1 = (FILE *)FUN_0041f416(param_1,&DAT_0043139c);
    if (pFVar1 == (FILE *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_0041f2b8(pFVar1);
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ==== FUN_00409fd8 @ 00409fd8 ==== 
 * signature: undefined __stdcall FUN_00409fd8(void)
 * body: 00409fd8-0040a027
 */

void FUN_00409fd8(void)

{
  HLOCAL pvVar1;
  
  if (DAT_0043d430 != 0) {
    pvVar1 = LocalFree(DAT_0043d428);
    if (pvVar1 == (HLOCAL)0x0) {
      FUN_0041f2b8(DAT_0043d420);
      DAT_0043d430 = 0;
    }
    else {
      FUN_004017ca((byte *)s__s__d____failure_to_free_file_li_004313ac);
    }
  }
  return;
}



/* ==== FUN_0040a030 @ 0040a030 ==== 
 * signature: undefined4 __cdecl FUN_0040a030(int param_1)
 * body: 0040a030-0040a0d9
 */

undefined4 __cdecl FUN_0040a030(int param_1)

{
  char cVar1;
  
  if (DAT_0043d4dc == 0) {
    if (param_1 == 0) {
      cVar1 = _SmackSoundUseDirectSound_4(0);
      if (cVar1 == '\0') {
        FUN_004017ca((byte *)s__s__d____failed_to_set_directsou_0043141c);
      }
    }
    else {
      cVar1 = _SmackSoundUseDirectSound_4(param_1);
      if (cVar1 == '\0') {
        FUN_004017ca((byte *)s__s__d____failed_to_set_directsou_004313e0);
      }
    }
    FUN_0040a75c();
    FUN_0040a78c(1,0x1b);
    FUN_0040a78c(1,0xd);
    FUN_0040a78c(1,0x20);
    FUN_0040a78c(1,1);
    DAT_0043d4dc = 1;
  }
  return 0;
}



/* ==== FUN_0040a0da @ 0040a0da ==== 
 * signature: undefined __cdecl FUN_0040a0da(int param_1)
 * body: 0040a0da-0040a19d
 */

void __cdecl FUN_0040a0da(int param_1)

{
  int local_8;
  
  if (param_1 == 0) {
    for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
      *(char *)((int)DAT_0043d728 + local_8 * 4) = *(char *)(DAT_0043d4d8 + 0x6c + local_8 * 3) << 2
      ;
      *(char *)((int)DAT_0043d728 + local_8 * 4 + 1) =
           *(char *)(DAT_0043d4d8 + 0x6d + local_8 * 3) << 2;
      *(char *)((int)DAT_0043d728 + local_8 * 4 + 2) =
           *(char *)(DAT_0043d4d8 + 0x6e + local_8 * 3) << 2;
    }
    FUN_0040e8bf(DAT_0043d728,DAT_0043d728,0,0x100);
  }
  else {
    _SmackColorRemap_16(DAT_0043d4d8,DAT_0043d728,0x100,3);
  }
  return;
}



/* ==== FUN_0040a19e @ 0040a19e ==== 
 * signature: undefined __stdcall FUN_0040a19e(void)
 * body: 0040a19e-0040a21b
 */

void FUN_0040a19e(void)

{
  int iVar1;
  
  if (*(int *)(DAT_0043d4d8 + 0x370) == *(int *)(DAT_0043d4d8 + 0xc) + -1) {
    DAT_0043d4e4 = 0;
  }
  else {
    _SmackNextFrame_4(DAT_0043d4d8);
    FUN_0040a4b6();
    if ((DAT_0043d4e4 & (DAT_0043d4e8 & 1) == 0) != 0) {
      while( true ) {
        iVar1 = _SmackWait_4(DAT_0043d4d8);
        if (((iVar1 == 0) || (DAT_0043d4e4 == 0)) || (DAT_0043d4e0 != 0)) break;
        FUN_0040a4b6();
      }
    }
  }
  return;
}



/* ==== FUN_0040a21c @ 0040a21c ==== 
 * signature: undefined4 __cdecl FUN_0040a21c(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040a21c-0040a357
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040a21c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_28 = 0;
  local_24 = 0;
  local_1c = *(undefined4 *)(DAT_0043d4d8 + 8);
  local_20 = *(undefined4 *)(DAT_0043d4d8 + 4);
  local_18 = 0;
  local_14 = 0;
  local_c = *(undefined4 *)(DAT_0043d4d8 + 8);
  local_10 = *(undefined4 *)(DAT_0043d4d8 + 4);
  while (DAT_0043d4e4 != 0) {
    if (*(int *)(DAT_0043d4d8 + 0x68) != 0) {
      FUN_0040a0da(param_3);
    }
    local_8 = FUN_004022ac(DAT_004383e0);
    _SmackToBuffer_28(DAT_0043d4d8,0,0,DAT_0042c320,_DAT_0042c324,local_8,0);
    _SmackDoFrame_4(DAT_0043d4d8);
    FUN_00402749(DAT_004383e0,local_8);
    FUN_00402812(DAT_004383fc);
    iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                      (DAT_004383fc,&local_18,DAT_004383e0,&local_28,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___00431458);
    }
    FUN_0040a19e();
  }
  return 0;
}



/* ==== FUN_0040a358 @ 0040a358 ==== 
 * signature: undefined4 __cdecl FUN_0040a358(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 0040a358-0040a4b5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_0040a358(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_0043d4e8 = 0;
  local_28 = 0;
  local_24 = 0;
  local_1c = *(undefined4 *)(DAT_0043d4d8 + 8);
  local_20 = *(undefined4 *)(DAT_0043d4d8 + 4);
  local_14 = param_1;
  local_10 = param_2;
  local_8 = param_4;
  local_c = param_3;
  while (DAT_0043d4e4 != 0) {
    if (*(int *)(DAT_0043d4d8 + 0x68) != 0) {
      FUN_0040a0da(param_5);
    }
    local_18 = FUN_004022ac(DAT_004383e0);
    _SmackToBuffer_28(DAT_0043d4d8,0,0,DAT_0042c320,_DAT_0042c324,local_18,0);
    _SmackDoFrame_4(DAT_0043d4d8);
    FUN_00402749(DAT_004383e0,local_18);
    FUN_00402812(DAT_00438400);
    iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                      (DAT_00438400,&local_14,DAT_004383e0,&local_28,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___00431484);
    }
    FUN_0040a19e();
    FUN_00401c43();
    DAT_0043d4e8 = DAT_0043d4e8 + 1;
  }
  if ((DAT_0043d4e8 & 1) != 0) {
    FUN_00401c43();
  }
  return 0;
}



/* ==== FUN_0040a4b6 @ 0040a4b6 ==== 
 * signature: undefined __stdcall FUN_0040a4b6(void)
 * body: 0040a4b6-0040a565
 */

void FUN_0040a4b6(void)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  do {
    if (0x13 < local_8) {
      return;
    }
    if ((*(int *)(&DAT_0043d438 + local_8 * 8) != -1) &&
       (iVar1 = FUN_00413340(*(uint *)(&DAT_0043d438 + local_8 * 8)), iVar1 != 0)) {
      if (*(int *)(&DAT_0043d43c + local_8 * 8) == 1) {
        DAT_0043d4e4 = 0;
        return;
      }
      if (*(int *)(&DAT_0043d43c + local_8 * 8) == 2) {
        DAT_0043d4e0 = (uint)(DAT_0043d4e0 == 0);
        return;
      }
      do {
        iVar1 = FUN_00413340(*(uint *)(&DAT_0043d438 + local_8 * 8));
      } while (iVar1 != 0);
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ==== FUN_0040a566 @ 0040a566 ==== 
 * signature: undefined4 __cdecl FUN_0040a566(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6, int param_7)
 * body: 0040a566-0040a724
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_0040a566(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            int param_7)

{
  if (DAT_0043d4dc == 0) {
    FUN_004017ca((byte *)s__s__d_____playing_smacker__Smack_004314b0);
  }
  DAT_0043d4d8 = _SmackOpen_12(param_1,0xfe000,0xffffffff);
  if (DAT_0043d4d8 == 0) {
    FUN_004014f6((byte *)s_failed_to_open_smacker_file__s__004314e8);
  }
  else {
    if (param_4 == -1) {
      param_4 = *(int *)(DAT_0043d4d8 + 4);
    }
    if (param_5 == -1) {
      param_5 = *(int *)(DAT_0043d4d8 + 8);
    }
    if (param_2 == -1) {
      param_2 = (DAT_0042c320 - param_4) / 2;
    }
    if (param_3 == -1) {
      param_3 = (_DAT_0042c324 - param_5) / 2;
    }
    if ((((param_2 < 0) || (param_3 < 0)) || (param_4 < 1)) || (param_5 < 1)) {
      FUN_004017ca((byte *)s__s__d____x_or_y_is_not_on_the_sc_00431518);
    }
    if ((DAT_0042c320 < param_2 + param_4) || (_DAT_0042c324 < param_3 + param_5)) {
      FUN_004017ca((byte *)s__s__d____the_smacker_is_bigger_t_0043156c);
    }
    DAT_0043d4e4 = 1;
    DAT_0043d4e0 = 0;
    if ((param_4 == *(int *)(DAT_0043d4d8 + 4)) && (param_5 == *(int *)(DAT_0043d4d8 + 8))) {
      FUN_0040a358(param_2,param_3,param_4,param_5,param_7);
    }
    else {
      FUN_0040a358(param_2,param_3,param_4,param_5,param_7);
    }
    FUN_004014f6((byte *)s_closing_smacker_004315b0);
    _SmackClose_4(DAT_0043d4d8);
    FUN_004014f6((byte *)s_closing_smacker_done_004315c4);
  }
  return 0;
}



/* ==== FUN_0040a725 @ 0040a725 ==== 
 * signature: int __stdcall FUN_0040a725(void)
 * body: 0040a725-0040a75b
 */

int FUN_0040a725(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x13 < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_0043d438 + local_8 * 8) == -1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_0040a75c @ 0040a75c ==== 
 * signature: undefined __stdcall FUN_0040a75c(void)
 * body: 0040a75c-0040a78b
 */

void FUN_0040a75c(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x14; local_8 = local_8 + 1) {
    *(undefined4 *)(&DAT_0043d438 + local_8 * 8) = 0xffffffff;
  }
  return;
}



/* ==== FUN_0040a78c @ 0040a78c ==== 
 * signature: undefined __cdecl FUN_0040a78c(int param_1, undefined4 param_2)
 * body: 0040a78c-0040a809
 */

void __cdecl FUN_0040a78c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____set_smacker_key__Unkno_00431634);
  }
  else {
    iVar1 = FUN_0040a725();
    if (iVar1 == -1) {
      FUN_004017ca((byte *)s__s__d_____set_smacker_key__No_fr_004315e8);
    }
    else {
      *(undefined4 *)(&DAT_0043d438 + iVar1 * 8) = param_2;
      *(int *)(&DAT_0043d43c + iVar1 * 8) = param_1;
    }
  }
  return;
}



/* ==== FUN_0040a810 @ 0040a810 ==== 
 * signature: undefined __cdecl FUN_0040a810(undefined4 param_1)
 * body: 0040a810-0040a826
 */

void __cdecl FUN_0040a810(undefined4 param_1)

{
  DAT_0043d4f0 = param_1;
  DAT_0043d504 = 1;
  return;
}



/* ==== FUN_0040a827 @ 0040a827 ==== 
 * signature: undefined4 __stdcall FUN_0040a827(void)
 * body: 0040a827-0040a87c
 */

undefined4 FUN_0040a827(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  do {
    BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
    if (local_20.message == 0x12) {
      if (DAT_0043d504 == 0) {
        return 1;
      }
      (*DAT_0043d4f0)();
    }
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  } while( true );
}



/* ==== FUN_0040a87d @ 0040a87d ==== 
 * signature: undefined4 __stdcall FUN_0040a87d(void)
 * body: 0040a87d-0040a8cc
 */

undefined4 FUN_0040a87d(void)

{
  tagMSG local_20;
  
  PeekMessageA(&local_20,(HWND)0x0,0,0,1);
  if (local_20.message == 0x12) {
    if (DAT_0043d504 == 0) {
      return 1;
    }
    (*DAT_0043d4f0)();
  }
  TranslateMessage(&local_20);
  DispatchMessageA(&local_20);
  return 0;
}



/* ==== FUN_0040a8cd @ 0040a8cd ==== 
 * signature: undefined4 __stdcall FUN_0040a8cd(void)
 * body: 0040a8cd-0040a922
 */

undefined4 FUN_0040a8cd(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  do {
    BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
    if (local_20.message == 0x12) {
      if (DAT_0043d504 == 0) {
        return 1;
      }
      (*DAT_0043d4f0)();
    }
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  } while( true );
}



/* ==== FUN_0040a923 @ 0040a923 ==== 
 * signature: undefined4 __stdcall FUN_0040a923(void)
 * body: 0040a923-0040a96f
 */

undefined4 FUN_0040a923(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
  if (BVar1 == 0) {
    FUN_00405564();
  }
  else {
    if (local_20.message == 0x12) {
      FUN_0041f618(0);
    }
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  }
  return 0;
}



/* ==== FUN_0040a970 @ 0040a970 ==== 
 * signature: LRESULT __stdcall FUN_0040a970(HWND param_1, uint param_2, uint param_3, int param_4)
 * body: 0040a970-0040b137
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_0040a970(HWND param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  BOOL BVar2;
  LRESULT LVar3;
  tagPAINTSTRUCT local_54;
  tagRECT local_14;
  
  if (param_2 < 0x1d) {
    if (param_2 == 0x1c) {
      DAT_0043d4fc = param_3 & 0xffff;
      _DAT_0043d500 = param_3 >> 0x10;
      return 0;
    }
    switch(param_2) {
    case 1:
      break;
    case 2:
      FUN_004014f6((byte *)s__s__d____DESTROY_MESSAGE_00431670);
      PostQuitMessage(0);
      break;
    case 6:
      _DAT_0043d4f4 = param_3 & 0xffff;
      _DAT_0043d4f8 = param_3 >> 0x10;
      return 0;
    case 7:
      if (DAT_0043d530 != (code *)0x0) {
        (*DAT_0043d530)(param_1,param_2,param_3,param_4);
        return 0;
      }
      break;
    case 8:
      if (DAT_0043d52c != (code *)0x0) {
        (*DAT_0043d52c)(param_1,param_2,param_3,param_4);
        return 0;
      }
      break;
    case 0xf:
      if (DAT_0043d538 != (code *)0x0) {
        (*DAT_0043d538)(param_1,param_2,param_3,param_4);
        return 0;
      }
      BVar2 = GetUpdateRect(param_1,&local_14,0);
      if (BVar2 != 0) {
        BeginPaint(param_1,&local_54);
        EndPaint(param_1,&local_54);
      }
      return 0;
    case 0x12:
      FUN_004014f6((byte *)s__s__d____QUIT_MESSAGE_00431694);
      break;
    case 0x14:
      return 1;
    }
  }
  else if (param_2 < 0x2c) {
    if (param_2 == 0x2b) {
      if (DAT_0043d548 != (code *)0x0) {
        (*DAT_0043d548)(param_1,0x2b,param_3,param_4);
        return 0;
      }
      if (*(int *)(param_4 + 0x14) != DAT_004383f4) {
        LVar3 = FUN_00411c10(*(int *)(param_4 + 0x14),0x2b,param_3,param_4);
        return LVar3;
      }
    }
    else if (param_2 == 0x20) {
      if ((DAT_00438450 == 0) || (iVar1 = FUN_004049b1(), iVar1 == 0)) {
        SetCursor((HCURSOR)0x0);
      }
      else {
        iVar1 = FUN_00404730();
        if (iVar1 == 2) {
          SetCursor((HCURSOR)0x0);
        }
      }
      if (DAT_0043d534 != (code *)0x0) {
        (*DAT_0043d534)(param_1,0x20,param_3,param_4);
        return 0;
      }
      return 1;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      if (DAT_0043d53c != (code *)0x0) {
        (*DAT_0043d53c)(param_1,0x100,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x2c) && (DAT_0043d54c != (code *)0x0)) {
      (*DAT_0043d54c)(param_1,0x2c,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x112) {
    if (param_2 == 0x111) {
      if (DAT_0043d508 != (code *)0x0) {
        (*DAT_0043d508)(param_1,0x111,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x102) {
      if (DAT_0043d50c != (code *)0x0) {
        (*DAT_0043d50c)(param_1,0x102,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x104) {
      if (DAT_0043d514 != (code *)0x0) {
        (*DAT_0043d514)(param_1,0x104,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x106) && (DAT_0043d510 != (code *)0x0)) {
      (*DAT_0043d510)(param_1,0x106,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x117) {
    if (param_2 == 0x116) {
      if (DAT_0043d540 != (code *)0x0) {
        (*DAT_0043d540)(param_1,0x116,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x113) {
      FUN_0040b516(param_3);
    }
  }
  else if (param_2 < 0x133) {
    if (param_2 == 0x132) {
      if (DAT_0043d568 != (code *)0x0) {
        (*DAT_0043d568)(param_1,0x132,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x11f) && (DAT_0043d544 != (code *)0x0)) {
      (*DAT_0043d544)(param_1,0x11f,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x201) {
    if (param_2 == 0x200) {
      if (DAT_0043d518 != (code *)0x0) {
        (*DAT_0043d518)(param_1,0x200,param_3,param_4);
        return 0;
      }
    }
    else {
      switch(param_2) {
      case 0x133:
        if (DAT_0043d560 != (code *)0x0) {
          (*DAT_0043d560)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x134:
        if (DAT_0043d564 != (code *)0x0) {
          (*DAT_0043d564)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x135:
        if (DAT_0043d558 != (code *)0x0) {
          (*DAT_0043d558)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x136:
        if (DAT_0043d55c != (code *)0x0) {
          (*DAT_0043d55c)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x137:
        if (DAT_0043d56c != (code *)0x0) {
          (*DAT_0043d56c)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x138:
        if (DAT_0043d570 != (code *)0x0) {
          (*DAT_0043d570)(param_1,param_2,param_3,param_4);
          return 0;
        }
      }
    }
  }
  else if (param_2 < 0x310) {
    if (param_2 == 0x30f) {
      if (DAT_0043d554 != (code *)0x0) {
        (*DAT_0043d554)(param_1,0x30f,param_3,param_4);
        return 0;
      }
    }
    else {
      switch(param_2) {
      case 0x201:
        if (DAT_0043d51c != (code *)0x0) {
          (*DAT_0043d51c)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x202:
        if (DAT_0043d520 != (code *)0x0) {
          (*DAT_0043d520)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x204:
        if (DAT_0043d524 != (code *)0x0) {
          (*DAT_0043d524)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x205:
        if (DAT_0043d528 != (code *)0x0) {
          (*DAT_0043d528)(param_1,param_2,param_3,param_4);
          return 0;
        }
      }
    }
  }
  else if ((param_2 == 0x311) && (DAT_0043d550 != (code *)0x0)) {
    (*DAT_0043d550)(param_1,0x311,param_3,param_4);
    return 0;
  }
  LVar3 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar3;
}



/* ==== FUN_0040b19c @ 0040b19c ==== 
 * signature: undefined4 __cdecl FUN_0040b19c(int param_1, undefined4 param_2)
 * body: 0040b19c-0040b1e6
 */

undefined4 __cdecl FUN_0040b19c(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (0x1a < param_1)) {
    FUN_004017ca((byte *)s__s__d_____set_message_funtion__t_004316b4);
  }
  else {
    (&DAT_0043d508)[param_1] = param_2;
  }
  return 1;
}



/* ==== FUN_0040b1f0 @ 0040b1f0 ==== 
 * signature: undefined4 __cdecl FUN_0040b1f0(int param_1)
 * body: 0040b1f0-0040b2aa
 */

undefined4 __cdecl FUN_0040b1f0(int param_1)

{
  int local_8;
  
  DAT_0043d574 = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_0043d574 == (HLOCAL)0x0) {
    FUN_004017ca((byte *)s__s__d____error_not_enough_memory_0043170c);
  }
  DAT_0043d578 = param_1;
  for (local_8 = 0; local_8 < DAT_0043d578; local_8 = local_8 + 1) {
    *(undefined4 *)((int)DAT_0043d574 + local_8 * 0xc) = 0xffffffff;
    *(undefined4 *)((int)DAT_0043d574 + local_8 * 0xc + 4) = 0xffffffff;
    *(undefined4 *)((int)DAT_0043d574 + local_8 * 0xc + 8) = 0;
  }
  DAT_0043d57c = 1;
  FUN_004014f6((byte *)s_timer_init_ok____d_00431750);
  return 0;
}



/* ==== FUN_0040b2ab @ 0040b2ab ==== 
 * signature: int __stdcall FUN_0040b2ab(void)
 * body: 0040b2ab-0040b32d
 */

int FUN_0040b2ab(void)

{
  int local_8;
  
  if (DAT_0043d57c == 0) {
    FUN_004017ca((byte *)s__s__d____trying_to_reference_uni_00431770);
  }
  local_8 = 0;
  while( true ) {
    if (DAT_0043d578 <= local_8) {
      return -1;
    }
    if (((*(int *)(DAT_0043d574 + local_8 * 0xc) == -1) &&
        (*(int *)(DAT_0043d574 + 4 + local_8 * 0xc) == -1)) &&
       (*(int *)(DAT_0043d574 + 8 + local_8 * 0xc) == 0)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_0040b32e @ 0040b32e ==== 
 * signature: undefined4 __cdecl FUN_0040b32e(undefined4 param_1, UINT param_2, UINT_PTR param_3)
 * body: 0040b32e-0040b3ef
 */

undefined4 __cdecl FUN_0040b32e(undefined4 param_1,UINT param_2,UINT_PTR param_3)

{
  int iVar1;
  UINT_PTR UVar2;
  undefined4 uVar3;
  
  if (DAT_0043d57c == 0) {
    FUN_004017ca((byte *)s__s__d____trying_to_reference_uni_004317c0);
  }
  iVar1 = FUN_0040b2ab();
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d____out_of_timer_place_hold_00431810);
  }
  UVar2 = SetTimer(DAT_004383f4,param_3,param_2,(TIMERPROC)0x0);
  *(UINT_PTR *)(DAT_0043d574 + iVar1 * 0xc) = UVar2;
  if (*(int *)(DAT_0043d574 + iVar1 * 0xc) == 0) {
    uVar3 = 10000;
  }
  else {
    *(UINT *)(DAT_0043d574 + 4 + iVar1 * 0xc) = param_2;
    *(undefined4 *)(DAT_0043d574 + 8 + iVar1 * 0xc) = param_1;
    FUN_004014f6((byte *)s_timer_set____d_00431840);
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_0040b3f0 @ 0040b3f0 ==== 
 * signature: undefined4 __cdecl FUN_0040b3f0(int param_1)
 * body: 0040b3f0-0040b491
 */

undefined4 __cdecl FUN_0040b3f0(int param_1)

{
  undefined4 local_8;
  
  if (DAT_0043d57c != 0) {
    for (local_8 = 0; local_8 < DAT_0043d578; local_8 = local_8 + 1) {
      if (*(int *)(DAT_0043d574 + local_8 * 0xc) == param_1) {
        *(undefined4 *)(DAT_0043d574 + local_8 * 0xc) = 0xffffffff;
        *(undefined4 *)(DAT_0043d574 + 4 + local_8 * 0xc) = 0xffffffff;
        *(undefined4 *)(DAT_0043d574 + 8 + local_8 * 0xc) = 0;
        KillTimer(DAT_004383f4,*(UINT_PTR *)(DAT_0043d574 + local_8 * 0xc));
      }
    }
  }
  return 0;
}



/* ==== FUN_0040b492 @ 0040b492 ==== 
 * signature: undefined4 __stdcall FUN_0040b492(void)
 * body: 0040b492-0040b515
 */

undefined4 FUN_0040b492(void)

{
  int local_8;
  
  if (DAT_0043d57c != 0) {
    for (local_8 = 0; local_8 < DAT_0043d578; local_8 = local_8 + 1) {
      if (((*(int *)(DAT_0043d574 + local_8 * 0xc) != -1) &&
          (*(int *)(DAT_0043d574 + 4 + local_8 * 0xc) != -1)) &&
         (*(int *)(DAT_0043d574 + 8 + local_8 * 0xc) != 0)) {
        FUN_0040b3f0(*(int *)(DAT_0043d574 + local_8 * 0xc));
      }
    }
  }
  return 0;
}



/* ==== FUN_0040b516 @ 0040b516 ==== 
 * signature: undefined4 __cdecl FUN_0040b516(int param_1)
 * body: 0040b516-0040b593
 */

undefined4 __cdecl FUN_0040b516(int param_1)

{
  int local_8;
  
  if (DAT_0043d57c != 0) {
    for (local_8 = 0; local_8 < DAT_0043d578; local_8 = local_8 + 1) {
      if (((*(int *)(DAT_0043d574 + local_8 * 0xc) == param_1) &&
          (*(int *)(DAT_0043d574 + 4 + local_8 * 0xc) != -1)) &&
         (*(int *)(DAT_0043d574 + 8 + local_8 * 0xc) != 0)) {
        (**(code **)(DAT_0043d574 + 8 + local_8 * 0xc))();
      }
    }
  }
  return 0;
}



/* ==== FUN_0040b5a0 @ 0040b5a0 ==== 
 * signature: undefined4 __cdecl FUN_0040b5a0(undefined4 param_1, uint param_2)
 * body: 0040b5a0-0040b72f
 */

undefined4 __cdecl FUN_0040b5a0(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DirectInputCreateA(param_1,0x500,&DAT_0043d68c,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____failed_to_create_direct_0043185c);
  }
  if ((param_2 & 1) != 0) {
    FUN_004017ca((byte *)s__s__d____not_yet_implemented_004318a0);
  }
  if ((param_2 & 2) != 0) {
    iVar1 = (**(code **)(*DAT_0043d68c + 0xc))(DAT_0043d68c,&DAT_00429500,&DAT_0043d688,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_create_keyboa_004318cc);
    }
    iVar1 = (**(code **)(*DAT_0043d688 + 0x2c))(DAT_0043d688,&DAT_0041e360);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_set_data_form_0043190c);
    }
    iVar1 = (**(code **)(*DAT_0043d688 + 0x34))(DAT_0043d688,DAT_004383f4,6);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_set_coop_leve_0043195c);
    }
    iVar1 = (**(code **)(*DAT_0043d688 + 0x1c))(DAT_0043d688);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____failed_to_Acquire_the_k_004319ac);
    }
    DAT_0043d694 = 1;
  }
  DAT_0043d690 = 1;
  return 0;
}



/* ==== FUN_0040b730 @ 0040b730 ==== 
 * signature: undefined __thiscall FUN_0040b730(void * this, uint param_1)
 * body: 0040b730-0040b7f2
 */

void __thiscall FUN_0040b730(void *this,uint param_1)

{
  int iVar1;
  
  if (DAT_0043d690 == 0) {
    FUN_004017ca((byte *)s__s__d____error_input_devices_hav_004319f0);
  }
  if ((param_1 & 2) != 0) {
    iVar1 = (**(code **)(*DAT_0043d688 + 0x40))(DAT_0043d688,DAT_004383f4,0,this);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____error_running_keyboard_c_00431a38);
    }
  }
  if ((param_1 & 1) != 0) {
    iVar1 = (**(code **)(*DAT_0043d580 + 0x40))(DAT_0043d580,DAT_004383f4,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____error_running_mouse_con_00431a7c);
    }
  }
  return;
}



/* ==== FUN_0040b7f3 @ 0040b7f3 ==== 
 * signature: undefined1 __thiscall FUN_0040b7f3(void * this, int param_1)
 * body: 0040b7f3-0040b867
 */

undefined1 __thiscall FUN_0040b7f3(void *this,int param_1)

{
  int iVar1;
  
  if (DAT_0043d694 == 0) {
    FUN_004017ca((byte *)s__s__d____error_keyboard_device_w_00431abc);
  }
  iVar1 = (**(code **)(*DAT_0043d688 + 0x24))(DAT_0043d688,0x100,&DAT_0043d588,this);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_keyboard_d_00431afc);
  }
  return (&DAT_0043d588)[param_1];
}



/* ==== FUN_0040b868 @ 0040b868 ==== 
 * signature: undefined __stdcall FUN_0040b868(void)
 * body: 0040b868-0040b8ff
 */

void FUN_0040b868(void)

{
  if (DAT_0043d690 != 0) {
    if (DAT_0043d694 != 0) {
      DAT_0043d694 = 0;
      (**(code **)(*DAT_0043d688 + 0x20))(DAT_0043d688);
      (**(code **)(*DAT_0043d688 + 8))(DAT_0043d688);
    }
    if (DAT_0043d698 != 0) {
      DAT_0043d698 = 0;
      (**(code **)(*DAT_0043d580 + 0x20))(DAT_0043d580);
      (**(code **)(*DAT_0043d580 + 8))(DAT_0043d580);
    }
    (**(code **)(*DAT_0043d68c + 8))(DAT_0043d68c);
    DAT_0043d690 = 0;
  }
  return;
}



/* ==== FUN_0040b900 @ 0040b900 ==== 
 * signature: int __cdecl FUN_0040b900(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040b900-0040b99b
 */

int __cdecl FUN_0040b900(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_00431b34 <= param_3)) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_image_array_00431b38);
  }
  if (DAT_0043d6bc == 0) {
    FUN_004017ca((byte *)s__s__d____get_xsize_of_mem_image_w_00431b78);
  }
  if (*(int *)(DAT_0043d6b0 + 8 + param_3 * 0x20) < 1) {
    FUN_004017ca((byte *)s__s__d____suspect_illegal_image_x_00431bb0);
  }
  return DAT_0043d6b0 + 8 + param_3 * 0x20;
}



/* ==== FUN_0040b99c @ 0040b99c ==== 
 * signature: int __cdecl FUN_0040b99c(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040b99c-0040ba37
 */

int __cdecl FUN_0040b99c(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_00431b34 <= param_3)) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_image_array_00431bdc);
  }
  if (DAT_0043d6bc == 0) {
    FUN_004017ca((byte *)s__s__d____get_ysize_of_mem_image_w_00431c1c);
  }
  if (*(int *)(DAT_0043d6b0 + 0xc + param_3 * 0x20) < 1) {
    FUN_004017ca((byte *)s__s__d____suspect_illegal_image_y_00431c54);
  }
  return DAT_0043d6b0 + 0xc + param_3 * 0x20;
}



/* ==== FUN_0040ba38 @ 0040ba38 ==== 
 * signature: int __cdecl FUN_0040ba38(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040ba38-0040ba9b
 */

int __cdecl FUN_0040ba38(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_00431b34 <= param_3)) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_image_array_00431c80);
  }
  if (DAT_0043d6bc == 0) {
    FUN_004017ca((byte *)s__s__d____get_mx_of_mem_image_whi_00431cbc);
  }
  return DAT_0043d6b0 + 0x10 + param_3 * 0x20;
}



/* ==== FUN_0040ba9c @ 0040ba9c ==== 
 * signature: int __cdecl FUN_0040ba9c(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040ba9c-0040baff
 */

int __cdecl FUN_0040ba9c(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_00431b34 <= param_3)) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_image_array_00431cf4);
  }
  if (DAT_0043d6bc == 0) {
    FUN_004017ca((byte *)s__s__d____get_my_of_mem_image_whi_00431d30);
  }
  return DAT_0043d6b0 + 0x14 + param_3 * 0x20;
}



/* ==== FUN_0040bb00 @ 0040bb00 ==== 
 * signature: undefined __cdecl FUN_0040bb00(undefined4 param_1, undefined4 param_2)
 * body: 0040bb00-0040bb1f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040bb00(undefined4 param_1,undefined4 param_2)

{
  _DAT_0043d6a8 = param_1;
  DAT_0043d6ac = param_2;
  DAT_0043d6a4 = 1;
  return;
}



/* ==== FUN_0040bb20 @ 0040bb20 ==== 
 * signature: undefined __stdcall FUN_0040bb20(void)
 * body: 0040bb20-0040bb2e
 */

void FUN_0040bb20(void)

{
  DAT_0043d6a4 = 0;
  return;
}



/* ==== FUN_0040bb2f @ 0040bb2f ==== 
 * signature: undefined __stdcall FUN_0040bb2f(void)
 * body: 0040bb2f-0040bb5d
 */

void FUN_0040bb2f(void)

{
  if ((DAT_0043d6c0 != 0) && (DAT_0043d6c0 = 0, DAT_0043d69c != (LPVOID)0x0)) {
    FUN_0041fce3(DAT_0043d69c);
  }
  return;
}



/* ==== FUN_0040bb5e @ 0040bb5e ==== 
 * signature: undefined4 __cdecl FUN_0040bb5e(int param_1)
 * body: 0040bb5e-0040bc30
 */

undefined4 __cdecl FUN_0040bb5e(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  if (DAT_0043d6c0 != 0) {
    FUN_0040bb2f();
  }
  DAT_0043d69c = LocalAlloc(0x40,param_1 * 0x18);
  if (DAT_0043d69c == (HLOCAL)0x0) {
    uVar1 = 2000;
  }
  else {
    DAT_0043d6a0 = param_1;
    for (local_8 = 0; local_8 < DAT_0043d6a0; local_8 = local_8 + 1) {
      *(undefined4 *)((int)DAT_0043d69c + local_8 * 0x18 + 8) = 0;
      *(undefined4 *)((int)DAT_0043d69c + local_8 * 0x18 + 0xc) = 0;
      *(undefined4 *)((int)DAT_0043d69c + local_8 * 0x18 + 0x10) = 0;
      *(int *)((int)DAT_0043d69c + local_8 * 0x18 + 0x14) = local_8;
      *(undefined4 *)((int)DAT_0043d69c + local_8 * 0x18 + 4) = 0;
    }
    DAT_0043d6c0 = 0;
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_0040bc31 @ 0040bc31 ==== 
 * signature: undefined __cdecl FUN_0040bc31(int param_1, int param_2)
 * body: 0040bc31-0040bca0
 */

void __cdecl FUN_0040bc31(int param_1,int param_2)

{
  if ((param_1 < 0) || (DAT_0043d6a0 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____illegal_sprite_index__d_00431d74);
  }
  if ((param_2 < 0) || (DAT_00431b34 <= param_2)) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_image_index_00431da4);
  }
  *(int *)(DAT_0043d69c + 0x10 + param_1 * 0x18) = param_2;
  return;
}



/* ==== FUN_0040bca1 @ 0040bca1 ==== 
 * signature: int __cdecl FUN_0040bca1(int param_1)
 * body: 0040bca1-0040bd15
 */

int __cdecl FUN_0040bca1(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (DAT_0043d6a0 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____illegal_sprite_index__d_00431dd8);
  }
  iVar1 = *(int *)(DAT_0043d69c + 0x10 + param_1 * 0x18);
  if ((iVar1 < 0) || (DAT_00431b34 <= iVar1)) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_image_index_00431e08);
  }
  return iVar1;
}



/* ==== FUN_0040bd16 @ 0040bd16 ==== 
 * signature: undefined4 __cdecl FUN_0040bd16(int param_1)
 * body: 0040bd16-0040bdc1
 */

undefined4 __cdecl FUN_0040bd16(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  if (param_1 < 1) {
    uVar1 = 2000;
  }
  else {
    DAT_00431b34 = param_1;
    DAT_0043d6b0 = LocalAlloc(0x40,param_1 << 5);
    if (DAT_0043d6b0 == (HLOCAL)0x0) {
      uVar1 = 2000;
    }
    else {
      for (local_8 = 0; local_8 < DAT_00431b34; local_8 = local_8 + 1) {
        *(undefined4 *)((int)DAT_0043d6b0 + local_8 * 0x20) = 0;
        *(undefined4 *)((int)DAT_0043d6b0 + local_8 * 0x20 + 0x18) = 4;
        *(undefined4 *)((int)DAT_0043d6b0 + local_8 * 0x20 + 0x1c) = 0;
      }
      DAT_0043d6b8 = 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== FUN_0040bdc2 @ 0040bdc2 ==== 
 * signature: undefined4 __cdecl FUN_0040bdc2(int param_1, int param_2)
 * body: 0040bdc2-0040bea1
 */

undefined4 __cdecl FUN_0040bdc2(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_8;
  
  if (param_1 < 1) {
    uVar1 = 2000;
  }
  else {
    DAT_00431b34 = param_1;
    DAT_0043d6b0 = LocalAlloc(0x40,param_1 << 5);
    if (DAT_0043d6b0 == (HLOCAL)0x0) {
      uVar1 = 2000;
    }
    else {
      if ((param_2 != 2) && (param_2 != 4)) {
        FUN_004017ca((byte *)s__s__d____alloc_mem_images___unko_00431e3c);
      }
      for (local_8 = 0; local_8 < DAT_00431b34; local_8 = local_8 + 1) {
        *(undefined4 *)((int)DAT_0043d6b0 + local_8 * 0x20) = 0;
        *(int *)((int)DAT_0043d6b0 + local_8 * 0x20 + 0x18) = param_2;
        *(undefined4 *)((int)DAT_0043d6b0 + local_8 * 0x20 + 0x1c) = 0;
      }
      DAT_0043d6b8 = 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== FUN_0040bea2 @ 0040bea2 ==== 
 * signature: undefined4 __stdcall FUN_0040bea2(void)
 * body: 0040bea2-0040bf3b
 */

undefined4 FUN_0040bea2(void)

{
  void *local_8;
  
  if ((DAT_0043d6b8 != 0) && (DAT_0043d6bc != 0)) {
    for (local_8 = (void *)0x0; (int)local_8 < DAT_00431b34; local_8 = (void *)((int)local_8 + 1)) {
      FUN_0040c27a(local_8,(int)local_8);
    }
    if (DAT_0043d6b8 != 0) {
      if (DAT_0043d6b0 != (LPVOID)0x0) {
        FUN_0041fce3(DAT_0043d6b0);
      }
      DAT_0043d6b8 = 0;
    }
    DAT_00431b34 = -1;
    DAT_0043d6b0 = (LPVOID)0x0;
    DAT_0043d6bc = 0;
  }
  return 0;
}



/* ==== FUN_0040bf3c @ 0040bf3c ==== 
 * signature: undefined4 __cdecl FUN_0040bf3c(int param_1)
 * body: 0040bf3c-0040c279
 */

undefined4 __cdecl FUN_0040bf3c(int param_1)

{
  HLOCAL pvVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_10;
  uint local_c;
  SIZE_T local_8;
  
  if ((param_1 < 0) || (DAT_00431b34 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_00431e7c);
  }
  if (*(int *)(DAT_0043d6b0 + 8 + param_1 * 0x20) < 1) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_xsize____d___00431ebc);
  }
  if (*(int *)(DAT_0043d6b0 + 0xc + param_1 * 0x20) < 1) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_ysize____d___00431ef4);
  }
  local_8 = *(int *)(DAT_0043d6b0 + 8 + param_1 * 0x20) *
            *(int *)(DAT_0043d6b0 + 0xc + param_1 * 0x20);
  iVar3 = *(int *)(DAT_0043d6b0 + 0x18 + param_1 * 0x20);
  if (iVar3 == 2) {
    if (DAT_0043d6a4 == 0) {
      uVar2 = FUN_00402833(*(undefined4 *)(DAT_0043d6b0 + 8 + param_1 * 0x20),
                           *(undefined4 *)(DAT_0043d6b0 + 0xc + param_1 * 0x20));
      *(undefined4 *)(DAT_0043d6b0 + 4 + param_1 * 0x20) = uVar2;
      if (*(int *)(DAT_0043d6b0 + 4 + param_1 * 0x20) == 0) {
        return 2000;
      }
    }
    else {
      uVar2 = FUN_00402833(*(undefined4 *)(DAT_0043d6b0 + 8 + param_1 * 0x20),
                           *(undefined4 *)(DAT_0043d6b0 + 0xc + param_1 * 0x20));
      *(undefined4 *)(DAT_0043d6b0 + 4 + param_1 * 0x20) = uVar2;
      if (DAT_0043d6ac == 0) {
        return 2000;
      }
    }
    if (DAT_0043d71c == 0) {
      local_c = DAT_0042c4a0;
    }
    else if (DAT_0043d71c == 4) {
      local_c = FUN_0040dde3(DAT_0043843c,0x18);
    }
    else {
      local_c = FUN_0040dde3(DAT_0042c4a0,8);
    }
    local_10 = local_c;
    iVar3 = (**(code **)(**(int **)(DAT_0043d6b0 + 4 + param_1 * 0x20) + 0x74))
                      (*(undefined4 *)(DAT_0043d6b0 + 4 + param_1 * 0x20),8,&local_10);
    if (iVar3 != 0) {
      FUN_00401eb1(iVar3);
      FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_00431f6c);
    }
    *(undefined4 *)(DAT_0043d6b0 + 0x1c + param_1 * 0x20) = 1;
  }
  else if (iVar3 == 4) {
    if ((int)local_8 < 1) {
      FUN_004017ca((byte *)s__s__d____error_illegal_mem_image_00431f2c);
    }
    pvVar1 = LocalAlloc(0x40,local_8);
    *(HLOCAL *)(DAT_0043d6b0 + param_1 * 0x20) = pvVar1;
    if (*(int *)(DAT_0043d6b0 + param_1 * 0x20) == 0) {
      return 2000;
    }
    *(undefined4 *)(DAT_0043d6b0 + 0x1c + param_1 * 0x20) = 1;
  }
  else {
    FUN_004017ca((byte *)s__s__d____illegal_alloc_type__d_f_00431fa0);
  }
  return 0;
}



/* ==== FUN_0040c27a @ 0040c27a ==== 
 * signature: undefined4 __thiscall FUN_0040c27a(void * this, int param_1)
 * body: 0040c27a-0040c38c
 */

undefined4 __thiscall FUN_0040c27a(void *this,int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (DAT_00431b34 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_00431fe0);
  }
  iVar1 = *(int *)(DAT_0043d6b0 + 0x18 + param_1 * 0x20);
  if (iVar1 == 2) {
    if (*(int *)(DAT_0043d6b0 + 0x1c + param_1 * 0x20) != 0) {
      *(undefined4 *)(DAT_0043d6b0 + 0x1c + param_1 * 0x20) = 0;
      (**(code **)(**(int **)(DAT_0043d6b0 + 4 + param_1 * 0x20) + 8))
                (*(undefined4 *)(DAT_0043d6b0 + 4 + param_1 * 0x20));
    }
  }
  else if (iVar1 == 4) {
    if (*(int *)(DAT_0043d6b0 + 0x1c + param_1 * 0x20) != 0) {
      *(undefined4 *)(DAT_0043d6b0 + 0x1c + param_1 * 0x20) = 0;
      FUN_0041fce3(*(LPVOID *)(DAT_0043d6b0 + param_1 * 0x20));
    }
  }
  else {
    FUN_004017ca((byte *)s__s__d____illegal_alloc_type__d_f_00432020);
  }
  return 0;
}



/* ==== FUN_0040c38d @ 0040c38d ==== 
 * signature: undefined4 __cdecl FUN_0040c38d(int param_1)
 * body: 0040c38d-0040c3f9
 */

undefined4 __cdecl FUN_0040c38d(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (DAT_00431b34 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_00432060);
  }
  if (*(int *)(DAT_0043d6b0 + 0x18 + param_1 * 0x20) == 2) {
    uVar1 = FUN_004022ac(*(int **)(DAT_0043d6b0 + 4 + param_1 * 0x20));
    *(undefined4 *)(DAT_0043d6b0 + param_1 * 0x20) = uVar1;
  }
  return 0;
}



/* ==== FUN_0040c3fa @ 0040c3fa ==== 
 * signature: undefined4 __cdecl FUN_0040c3fa(int param_1, undefined4 * param_2)
 * body: 0040c3fa-0040c480
 */

undefined4 __cdecl FUN_0040c3fa(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (DAT_00431b34 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_004320a0);
  }
  if (*(int *)(DAT_0043d6b0 + 0x18 + param_1 * 0x20) == 2) {
    uVar1 = FUN_00402581(*(int **)(DAT_0043d6b0 + 4 + param_1 * 0x20),param_2);
    *(undefined4 *)(DAT_0043d6b0 + param_1 * 0x20) = uVar1;
  }
  else {
    *param_2 = *(undefined4 *)(DAT_0043d6b0 + 8 + param_1 * 0x20);
  }
  return 0;
}



/* ==== FUN_0040c481 @ 0040c481 ==== 
 * signature: undefined4 __cdecl FUN_0040c481(int param_1)
 * body: 0040c481-0040c4ee
 */

undefined4 __cdecl FUN_0040c481(int param_1)

{
  if ((param_1 < 0) || (DAT_00431b34 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_004320e0);
  }
  if (*(int *)(DAT_0043d6b0 + 0x18 + param_1 * 0x20) == 2) {
    FUN_00402749(*(int **)(DAT_0043d6b0 + 4 + param_1 * 0x20),
                 *(undefined4 *)(DAT_0043d6b0 + param_1 * 0x20));
  }
  return 0;
}



/* ==== FUN_0040c4ef @ 0040c4ef ==== 
 * signature: undefined4 __cdecl FUN_0040c4ef(LPCSTR param_1, LPCSTR param_2, int param_3)
 * body: 0040c4ef-0040ca32
 */

undefined4 __cdecl FUN_0040c4ef(LPCSTR param_1,LPCSTR param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  short *local_58;
  int local_54;
  uint local_50;
  short *local_4c;
  int local_48;
  uint local_44;
  short *local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  short local_2c [2];
  FILE *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  FILE *local_c;
  short *local_8;
  
  if (DAT_0043d6bc == 0) {
    uVar1 = 0;
  }
  else {
    local_28 = (FILE *)FUN_0041f416(param_1,&DAT_00432114);
    if (local_28 == (FILE *)0x0) {
      uVar1 = 1000;
    }
    else {
      local_c = (FILE *)FUN_0041f416(param_2,&DAT_00432118);
      if (local_c == (FILE *)0x0) {
        FUN_0041f2b8(local_28);
        uVar1 = 1000;
      }
      else {
        DAT_0043d6b4 = 0;
        for (local_20 = 0; -1 < *(int *)(param_3 + local_20 * 4); local_20 = local_20 + 1) {
          FUN_0041fc57((int *)local_c,*(int *)(param_3 + local_20 * 4) * 4 + -2,0);
          if ((local_c->_flag & 0x20U) != 0) {
            FUN_004017ca((byte *)s__s__d____index_file_seek_error___00432128);
          }
          FUN_0041f30e((char *)&local_1c,1,4,(int *)local_c);
          if ((local_c->_flag & 0x20U) != 0) {
            FUN_0041f2b8(local_28);
            return 0x3e9;
          }
          FUN_0041fc57((int *)local_28,local_1c,0);
          if ((local_28->_flag & 0x20U) != 0) {
            FUN_0041f2b8(local_28);
            return 0x3e9;
          }
          local_18 = *(int *)(param_3 + local_20 * 4);
          FUN_0041f30e((char *)(DAT_0043d6b0 + 8 + local_18 * 0x20),1,2,(int *)local_28);
          FUN_0041f30e((char *)(DAT_0043d6b0 + 0xc + local_18 * 0x20),1,2,(int *)local_28);
          FUN_0041f30e((char *)local_2c,1,2,(int *)local_28);
          *(int *)(DAT_0043d6b0 + 0x10 + local_18 * 0x20) = (int)local_2c[0];
          FUN_0041f30e((char *)local_2c,1,2,(int *)local_28);
          *(int *)(DAT_0043d6b0 + 0x14 + local_18 * 0x20) = (int)local_2c[0];
          local_10 = *(int *)(DAT_0043d6b0 + 8 + local_18 * 0x20) *
                     *(int *)(DAT_0043d6b0 + 0xc + local_18 * 0x20);
          DAT_0043d6b4 = DAT_0043d6b4 + local_10;
          FUN_0040bf3c(local_18);
          FUN_0040c3fa(local_18,&local_24);
          local_8 = *(short **)(DAT_0043d6b0 + local_18 * 0x20);
          switch(DAT_0043d71c) {
          case 0:
            FUN_004014f6((byte *)s_pf_none_004321b4);
            for (local_14 = 0; local_14 < *(int *)(DAT_0043d6b0 + 0xc + local_18 * 0x20);
                local_14 = local_14 + 1) {
              FUN_0041f30e((char *)local_8,1,*(uint *)(DAT_0043d6b0 + 8 + local_18 * 0x20),
                           (int *)local_28);
              local_8 = (short *)((int)local_8 + local_24);
            }
            break;
          case 1:
            FUN_004014f6((byte *)s_converting_to_16_bits_00432184);
            for (local_14 = 0; local_14 < *(int *)(DAT_0043d6b0 + 0xc + local_18 * 0x20);
                local_14 = local_14 + 1) {
              local_4c = local_8;
              for (local_48 = 0; local_48 < *(int *)(DAT_0043d6b0 + 8 + local_18 * 0x20);
                  local_48 = local_48 + 1) {
                FUN_0041f30e((char *)&local_44,1,1,(int *)local_28);
                uVar2 = FUN_0040dde3(local_44 & 0xff,8);
                *local_4c = (short)uVar2;
                local_4c = local_4c + 1;
              }
              local_8 = (short *)((int)local_8 + local_24);
            }
            break;
          case 2:
            FUN_004014f6((byte *)s_converting_to_24_bits_0043219c);
            for (local_14 = 0; local_14 < *(int *)(DAT_0043d6b0 + 0xc + local_18 * 0x20);
                local_14 = local_14 + 1) {
              local_58 = local_8;
              for (local_54 = 0; local_54 < *(int *)(DAT_0043d6b0 + 8 + local_18 * 0x20);
                  local_54 = local_54 + 1) {
                FUN_0041f30e((char *)&local_50,1,1,(int *)local_28);
                FUN_0040e013(local_50 & 0xff,8,local_58);
                local_58 = (short *)((int)local_58 + 3);
              }
              local_8 = (short *)((int)local_8 + local_24);
            }
            break;
          case 4:
            FUN_004014f6((byte *)s_converting_from_24_to_16_bits_00432164);
            for (local_14 = 0; local_14 < *(int *)(DAT_0043d6b0 + 0xc + local_18 * 0x20);
                local_14 = local_14 + 1) {
              local_40 = local_8;
              for (local_3c = 0; local_3c < *(int *)(DAT_0043d6b0 + 8 + local_18 * 0x20);
                  local_3c = local_3c + 1) {
                FUN_0041f30e((char *)&local_34,1,1,(int *)local_28);
                FUN_0041f30e((char *)&local_38,1,1,(int *)local_28);
                FUN_0041f30e((char *)&local_30,1,1,(int *)local_28);
                uVar2 = FUN_0040dde3(local_34 & 0xff | (local_38 & 0xff) << 8 |
                                     (local_30 & 0xff) << 0x10,0x18);
                *local_40 = (short)uVar2;
                local_40 = local_40 + 1;
              }
              local_8 = (short *)((int)local_8 + local_24);
            }
          }
          FUN_0040c481(local_18);
        }
        FUN_0041f2b8(local_c);
        FUN_0041f2b8(local_28);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0040ca47 @ 0040ca47 ==== 
 * signature: undefined4 __cdecl FUN_0040ca47(void * param_1)
 * body: 0040ca47-0040ca8f
 */

undefined4 __cdecl FUN_0040ca47(void *param_1)

{
  undefined4 local_8;
  
  if (DAT_0043d6bc != 0) {
    for (local_8 = 0; -1 < *(int *)((int)param_1 + local_8 * 4); local_8 = local_8 + 1) {
      FUN_0040c27a(param_1,*(int *)((int)param_1 + local_8 * 4));
    }
  }
  return 0;
}



/* ==== FUN_0040ca90 @ 0040ca90 ==== 
 * signature: undefined4 __stdcall FUN_0040ca90(void)
 * body: 0040ca90-0040cad1
 */

undefined4 FUN_0040ca90(void)

{
  undefined4 local_8;
  
  if (DAT_0043d6bc != 0) {
    for (local_8 = (void *)0x0; (int)local_8 < DAT_00431b34; local_8 = (void *)((int)local_8 + 1)) {
      FUN_0040c27a(local_8,(int)local_8);
    }
  }
  return 0;
}



/* ==== FUN_0040cad2 @ 0040cad2 ==== 
 * signature: undefined4 __stdcall FUN_0040cad2(void)
 * body: 0040cad2-0040cb96
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040cad2(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  
  if (DAT_0043d6bc != 0) {
    FUN_004014f6((byte *)s_starting_to_show_images_2_004321c0);
    for (local_c = 0; local_c < DAT_00431b34; local_c = local_c + 1) {
      if (*(int *)(DAT_0043d6b0 + local_c * 0x20) != 0) {
        uVar3 = 1;
        uVar1 = FUN_0041f842();
        iVar2 = (int)uVar1 % _DAT_0042c324;
        uVar1 = FUN_0041f842();
        FUN_0041053e(0,local_c,(int)uVar1 % DAT_0042c320,iVar2,uVar3);
        iVar2 = FUN_00413340(0xd);
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_00413340(0x20);
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_00413340(0x1b);
        if (iVar2 != 0) {
          return 0;
        }
      }
    }
    FUN_004014f6((byte *)s_done_show_images_004321dc);
  }
  return 0;
}



/* ==== FUN_0040cb97 @ 0040cb97 ==== 
 * signature: undefined4 __cdecl FUN_0040cb97(LPCSTR param_1, uint param_2)
 * body: 0040cb97-0040d0ca
 */

undefined4 __cdecl FUN_0040cb97(LPCSTR param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  short *local_64;
  int local_60;
  uint local_5c;
  short *local_58;
  int local_54;
  uint local_50;
  short *local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  short local_38 [2];
  FILE *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  short local_20 [2];
  short local_1c [2];
  short local_18 [2];
  int local_14;
  short *local_10;
  short local_c [2];
  uint local_8;
  
  local_8 = 0;
  local_24 = 4;
  local_34 = (FILE *)FUN_0041f416(param_1,&DAT_004321f0);
  if (local_34 == (FILE *)0x0) {
    uVar1 = 1000;
  }
  else {
    FUN_0041fd12((int *)local_34);
    FUN_0041f30e((char *)local_18,1,2,(int *)local_34);
    DAT_00431b34 = local_18[0] + 1;
    FUN_004014f6((byte *)s__s_maxmemimages____d_004321f4);
    local_8 = (uint)((param_2 & 1) == 1);
    local_24 = param_2 - local_8;
    iVar2 = FUN_0040bdc2(DAT_00431b34,local_24);
    if (iVar2 == 0) {
      if (local_8 == 0) {
        if (DAT_0043d6b8 != 0) {
          for (local_2c = 0; local_2c < DAT_00431b34; local_2c = local_2c + 1) {
            *(undefined4 *)(DAT_0043d6b0 + local_2c * 0x20) = 0;
            *(undefined4 *)(DAT_0043d6b0 + 0x1c + local_2c * 0x20) = 0;
            *(int *)(DAT_0043d6b0 + 0x18 + local_2c * 0x20) = local_24;
          }
        }
      }
      else {
        DAT_0043d6bc = 1;
        FUN_004014f6((byte *)s__s_allocating_images_0043220c);
        for (local_2c = 0; local_2c < DAT_00431b34; local_2c = local_2c + 1) {
          FUN_004014f6((byte *)s__s_allocating_image__d_00432224);
          FUN_0041f30e((char *)local_38,1,2,(int *)local_34);
          FUN_0041f30e((char *)local_20,1,2,(int *)local_34);
          FUN_0041f30e((char *)local_1c,1,2,(int *)local_34);
          FUN_0041f30e((char *)local_c,1,2,(int *)local_34);
          *(int *)(DAT_0043d6b0 + 8 + local_2c * 0x20) = (int)local_38[0];
          *(int *)(DAT_0043d6b0 + 0xc + local_2c * 0x20) = (int)local_20[0];
          *(int *)(DAT_0043d6b0 + 0x10 + local_2c * 0x20) = (int)local_1c[0];
          *(int *)(DAT_0043d6b0 + 0x14 + local_2c * 0x20) = (int)local_c[0];
          local_14 = *(int *)(DAT_0043d6b0 + 8 + local_2c * 0x20) *
                     *(int *)(DAT_0043d6b0 + 0xc + local_2c * 0x20);
          FUN_0040bf3c(local_2c);
          FUN_0040c3fa(local_2c,&local_30);
          local_10 = *(short **)(DAT_0043d6b0 + local_2c * 0x20);
          switch(DAT_0043d71c) {
          case 0:
            for (local_28 = 0; local_28 < local_20[0]; local_28 = local_28 + 1) {
              FUN_0041f30e((char *)local_10,1,(int)local_38[0],(int *)local_34);
              local_10 = (short *)((int)local_10 + local_30);
            }
            break;
          case 1:
            for (local_28 = 0; local_28 < local_20[0]; local_28 = local_28 + 1) {
              local_58 = local_10;
              for (local_54 = 0; local_54 < local_38[0]; local_54 = local_54 + 1) {
                FUN_0041f30e((char *)&local_50,1,1,(int *)local_34);
                uVar3 = FUN_0040dde3(local_50 & 0xff,8);
                *local_58 = (short)uVar3;
                local_58 = local_58 + 1;
              }
              local_10 = (short *)((int)local_10 + local_30);
            }
            break;
          case 2:
            for (local_28 = 0; local_28 < local_20[0]; local_28 = local_28 + 1) {
              local_64 = local_10;
              for (local_60 = 0; local_60 < local_38[0]; local_60 = local_60 + 1) {
                FUN_0041f30e((char *)&local_5c,1,1,(int *)local_34);
                FUN_0040e013(local_5c & 0xff,8,local_64);
                local_64 = (short *)((int)local_64 + 3);
              }
              local_10 = (short *)((int)local_10 + local_30);
            }
            break;
          case 4:
            FUN_004014f6((byte *)s_converting_from_24_to_16_bits_0043223c);
            for (local_28 = 0; local_28 < *(int *)(DAT_0043d6b0 + 0xc + local_2c * 0x20);
                local_28 = local_28 + 1) {
              local_4c = local_10;
              for (local_48 = 0; local_48 < *(int *)(DAT_0043d6b0 + 8 + local_2c * 0x20);
                  local_48 = local_48 + 1) {
                FUN_0041f30e((char *)&local_40,1,1,(int *)local_34);
                FUN_0041f30e((char *)&local_44,1,1,(int *)local_34);
                FUN_0041f30e((char *)&local_3c,1,1,(int *)local_34);
                uVar3 = FUN_0040dde3(local_40 & 0xff | (local_44 & 0xff) << 8 |
                                     (local_3c & 0xff) << 0x10,0x18);
                *local_4c = (short)uVar3;
                local_4c = local_4c + 1;
              }
              local_10 = (short *)((int)local_10 + local_30);
            }
          }
          FUN_0040c481(local_2c);
          if ((local_34->_flag & 0x20U) != 0) {
            DAT_0043d6bc = 0;
            FUN_0041f2b8(local_34);
            return 0x3e9;
          }
        }
        FUN_004014f6((byte *)s__s_allocating_images_done_0043225c);
      }
      FUN_0041f2b8(local_34);
      DAT_0043d6bc = 1;
      uVar1 = 0;
    }
    else {
      uVar1 = 2000;
    }
  }
  return uVar1;
}



/* ==== FUN_0040d0e0 @ 0040d0e0 ==== 
 * signature: undefined __stdcall FUN_0040d0e0(void)
 * body: 0040d0e0-0040d108
 */

void FUN_0040d0e0(void)

{
  if (DAT_0043d6c4 != (int *)0x0) {
    (**(code **)(*DAT_0043d6c4 + 8))(DAT_0043d6c4);
    DAT_0043d6c4 = (int *)0x0;
  }
  return;
}



/* ==== FUN_0040d109 @ 0040d109 ==== 
 * signature: undefined __stdcall FUN_0040d109(void)
 * body: 0040d109-0040d2dc
 */

void FUN_0040d109(void)

{
  uint uVar1;
  int local_28;
  int local_24;
  undefined2 *local_20;
  undefined2 *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined2 *local_8;
  
  DAT_0043d6c4 = (int *)FUN_00402833(8,8);
  if (DAT_0043d71c == 0) {
    local_c = DAT_0042c4a0;
    local_10 = DAT_0042c4a0;
  }
  else {
    if (DAT_0043d71c != 1) {
      if (DAT_0043d71c != 4) goto LAB_0040d180;
      local_10 = FUN_0040dde3(DAT_0043843c,0x18);
      local_c = local_10;
    }
    local_10 = FUN_0040dde3(DAT_0042c4a0,8);
    local_c = local_10;
  }
LAB_0040d180:
  local_24 = (**(code **)(*DAT_0043d6c4 + 0x74))(DAT_0043d6c4,8,&local_10);
  if (local_24 != 0) {
    FUN_00401eb1(local_24);
    FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_00432300);
  }
  local_8 = (undefined2 *)FUN_00402581(DAT_0043d6c4,&local_28);
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    local_20 = local_8;
    local_1c = local_8;
    for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
      if (DAT_0043d71c == 0) {
        *(undefined *)local_1c = (&DAT_00432278)[local_18 * 8 + local_14];
        local_1c = (undefined2 *)((int)local_1c + 1);
      }
      else if (DAT_0043d71c == 1) {
        uVar1 = FUN_0040dde3((uint)(byte)(&DAT_00432278)[local_18 * 8 + local_14],8);
        *local_20 = (short)uVar1;
        local_20 = local_20 + 1;
      }
      else if (DAT_0043d71c == 4) {
        uVar1 = FUN_0040dde3(-(uint)((&DAT_00432278)[local_18 * 8 + local_14] != '\0') &
                             DAT_0043843c,0x18);
        *local_20 = (short)uVar1;
        local_20 = local_20 + 1;
      }
    }
    local_8 = (undefined2 *)((int)local_8 + local_28);
  }
  FUN_00402749(DAT_0043d6c4,local_8);
  return;
}



/* ==== FUN_0040d2dd @ 0040d2dd ==== 
 * signature: undefined __cdecl FUN_0040d2dd(int param_1)
 * body: 0040d2dd-0040d59e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040d2dd(int param_1)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = 0;
  local_1c = 0;
  if (DAT_0043d6c4 != 0) {
    local_2c = 0;
    local_24 = 8;
    local_28 = 0;
    local_20 = 8;
    if (param_1 == 0) {
      FUN_00402812(DAT_004383fc);
      for (local_1c = 0; local_1c < _DAT_0042c324; local_1c = local_1c + 8) {
        local_10 = local_1c;
        local_8 = local_1c + 8;
        for (local_18 = 0; local_18 < DAT_0042c320; local_18 = local_18 + 8) {
          local_14 = local_18;
          local_c = local_18 + 8;
          iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_14,DAT_0043d6c4,&local_2c,0x1008000,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____help_grid_blitting_erro_00432334);
          }
        }
      }
    }
    else if (param_1 == 1) {
      FUN_00402812(DAT_00438400);
      for (local_1c = 0; local_1c < _DAT_0042c324; local_1c = local_1c + 8) {
        local_10 = local_1c;
        local_8 = local_1c + 8;
        for (local_18 = 0; local_18 < DAT_0042c320; local_18 = local_18 + 8) {
          local_14 = local_18;
          local_c = local_18 + 8;
          iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                            (DAT_00438400,&local_14,DAT_0043d6c4,&local_2c,0x1008000,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____help_grid_blitting_erro_00432364);
          }
        }
      }
    }
    else if (param_1 == 2) {
      FUN_00402812(DAT_004383e0);
      for (local_1c = 0; local_1c < _DAT_0042c324; local_1c = local_1c + 8) {
        local_10 = local_1c;
        local_8 = local_1c + 8;
        for (local_18 = 0; local_18 < DAT_0042c320; local_18 = local_18 + 8) {
          local_14 = local_18;
          local_c = local_18 + 8;
          iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                            (DAT_004383e0,&local_14,DAT_0043d6c4,&local_2c,0x1008000,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____help_grid_blitting_erro_00432394);
          }
        }
      }
    }
  }
  return;
}



/* ==== FUN_0040d59f @ 0040d59f ==== 
 * signature: undefined __cdecl FUN_0040d59f(int param_1, int param_2)
 * body: 0040d59f-0040d77c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040d59f(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  HWND hWnd;
  int iVar3;
  uint local_18;
  int local_c;
  
  local_c = 0;
  bVar1 = false;
  FUN_00404a7d();
  iVar2 = FUN_00411fb1();
  if (iVar2 == 1) {
    param_2 = 2;
  }
  hWnd = GetFocus();
  SetFocus(DAT_004383f4);
  FUN_0040f801(0,param_2,0,0,DAT_0042c320,_DAT_0042c324,0);
  iVar2 = FUN_004127ec();
  if (iVar2 == 0) {
    FUN_004017ca((byte *)s__s__d_____play_help__empty_form_o_004323c4);
  }
  do {
    if ((*(int *)(param_1 + local_c * 8) == -1) || (bVar1)) {
      FUN_004065f0(local_18);
      iVar2 = FUN_00411fb1();
      if (iVar2 == 0) {
        FUN_0040f801(param_2,0,0,0,DAT_0042c320,_DAT_0042c324,0);
      }
      else if (iVar2 == 1) {
        FUN_0040f801(param_2,1,0,0,DAT_0042c320,_DAT_0042c324,0);
        FUN_00401c43();
      }
      SetFocus(hWnd);
      FUN_00404a3e();
      return;
    }
    iVar3 = FUN_00411fb1();
    FUN_0040d2dd(iVar3);
    if ((*(int *)(param_1 + local_c * 8) < 0) || (iVar2 < *(int *)(param_1 + local_c * 8))) {
      FUN_004017ca((byte *)s__s__d_____play_help__illegal_for_00432408);
    }
    local_18 = FUN_00407e7c(*(uint **)(param_1 + 4 + local_c * 8),0);
    FUN_00412b08(*(int *)(param_1 + local_c * 8));
    iVar3 = FUN_00411fb1();
    if (iVar3 == 1) {
      FUN_00401c43();
    }
    do {
      iVar3 = FUN_00406277(local_18);
      if (iVar3 == 0) goto LAB_0040d6f1;
      iVar3 = FUN_0040d77d();
    } while (iVar3 == 0);
    bVar1 = true;
LAB_0040d6f1:
    local_c = local_c + 1;
  } while( true );
}



/* ==== FUN_0040d77d @ 0040d77d ==== 
 * signature: undefined4 __stdcall FUN_0040d77d(void)
 * body: 0040d77d-0040d7e9
 */

undefined4 FUN_0040d77d(void)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (9 < local_8) {
      return 0;
    }
    if ((*(int *)(&DAT_004322c0 + local_8 * 4) != -1) &&
       (iVar1 = FUN_00413340(*(uint *)(&DAT_004322c0 + local_8 * 4)), iVar1 != 0)) break;
    local_8 = local_8 + 1;
  }
  while (iVar1 = FUN_00413340(*(uint *)(&DAT_004322c0 + local_8 * 4)), iVar1 != 0) {
    FUN_0040a8cd();
  }
  return 1;
}



/* ==== FUN_0040d7ea @ 0040d7ea ==== 
 * signature: int __stdcall FUN_0040d7ea(void)
 * body: 0040d7ea-0040d820
 */

int FUN_0040d7ea(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (9 < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_004322c0 + local_8 * 4) == -1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_0040d821 @ 0040d821 ==== 
 * signature: undefined __stdcall FUN_0040d821(void)
 * body: 0040d821-0040d850
 */

void FUN_0040d821(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 10; local_8 = local_8 + 1) {
    *(undefined4 *)(&DAT_004322c0 + local_8 * 4) = 0xffffffff;
  }
  return;
}



/* ==== FUN_0040d851 @ 0040d851 ==== 
 * signature: undefined __cdecl FUN_0040d851(undefined4 param_1)
 * body: 0040d851-0040d88e
 */

void __cdecl FUN_0040d851(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040d7ea();
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d_____set_help_key__No_free_k_00432448);
  }
  else {
    *(undefined4 *)(&DAT_004322c0 + iVar1 * 4) = param_1;
  }
  return;
}



/* ==== FUN_0040d890 @ 0040d890 ==== 
 * signature: undefined __cdecl FUN_0040d890(undefined4 param_1)
 * body: 0040d890-0040d89c
 */

void __cdecl FUN_0040d890(undefined4 param_1)

{
  DAT_0043d71c = param_1;
  return;
}



/* ==== FUN_0040d89d @ 0040d89d ==== 
 * signature: undefined4 __stdcall FUN_0040d89d(void)
 * body: 0040d89d-0040d8a6
 */

undefined4 FUN_0040d89d(void)

{
  return DAT_0043d71c;
}



/* ==== FUN_0040d8a7 @ 0040d8a7 ==== 
 * signature: undefined __cdecl FUN_0040d8a7(int param_1, int param_2, int param_3, COLORREF param_4)
 * body: 0040d8a7-0040d954
 */

void __cdecl FUN_0040d8a7(int param_1,int param_2,int param_3,COLORREF param_4)

{
  int iVar1;
  int *local_10;
  HDC local_8;
  
  if (param_1 == 0) {
    local_10 = DAT_004383fc;
  }
  else if (param_1 == 1) {
    local_10 = DAT_00438400;
  }
  else if (param_1 == 2) {
    local_10 = DAT_004383e0;
  }
  FUN_00402812(local_10);
  iVar1 = (**(code **)(*local_10 + 0x44))(local_10,&local_8);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_hdc_of_sc_00432490);
  }
  SetPixel(local_8,param_2,param_3,param_4);
  (**(code **)(*local_10 + 0x68))(local_10,local_8);
  return;
}



/* ==== FUN_0040d955 @ 0040d955 ==== 
 * signature: undefined __cdecl FUN_0040d955(int * param_1, int param_2, int param_3, COLORREF param_4)
 * body: 0040d955-0040d9ca
 */

void __cdecl FUN_0040d955(int *param_1,int param_2,int param_3,COLORREF param_4)

{
  int iVar1;
  HDC local_8;
  
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 0x44))(param_1,&local_8);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_hdc_of_sc_004324c8);
  }
  SetPixel(local_8,param_2,param_3,param_4);
  (**(code **)(*param_1 + 0x68))(param_1,local_8);
  return;
}



/* ==== FUN_0040d9cb @ 0040d9cb ==== 
 * signature: COLORREF __cdecl FUN_0040d9cb(int param_1, int param_2, int param_3)
 * body: 0040d9cb-0040da7a
 */

COLORREF __cdecl FUN_0040d9cb(int param_1,int param_2,int param_3)

{
  int iVar1;
  COLORREF CVar2;
  int *local_14;
  HDC local_8;
  
  if (param_1 == 0) {
    local_14 = DAT_004383fc;
  }
  else if (param_1 == 1) {
    local_14 = DAT_00438400;
  }
  else if (param_1 == 2) {
    local_14 = DAT_004383e0;
  }
  FUN_00402812(local_14);
  iVar1 = (**(code **)(*local_14 + 0x44))(local_14,&local_8);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_hdc_of_sc_00432500);
  }
  CVar2 = GetPixel(local_8,param_2,param_3);
  (**(code **)(*local_14 + 0x68))(local_14,local_8);
  return CVar2;
}



/* ==== FUN_0040da7b @ 0040da7b ==== 
 * signature: COLORREF __cdecl FUN_0040da7b(int * param_1, int param_2, int param_3)
 * body: 0040da7b-0040daf5
 */

COLORREF __cdecl FUN_0040da7b(int *param_1,int param_2,int param_3)

{
  int iVar1;
  COLORREF CVar2;
  HDC local_8;
  
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 0x44))(param_1,&local_8);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_hdc_of_sc_00432538);
  }
  CVar2 = GetPixel(local_8,param_2,param_3);
  (**(code **)(*param_1 + 0x68))(param_1,local_8);
  return CVar2;
}



/* ==== FUN_0040daf6 @ 0040daf6 ==== 
 * signature: uint __cdecl FUN_0040daf6(int * param_1, int param_2)
 * body: 0040daf6-0040dbb7
 */

uint __cdecl FUN_0040daf6(int *param_1,int param_2)

{
  int iVar1;
  uint local_7c;
  COLORREF local_74;
  undefined4 local_70 [9];
  uint *local_4c;
  undefined4 local_1c;
  
  local_7c = 0xffffffff;
  FUN_00402812(param_1);
  if (param_2 != -1) {
    local_74 = FUN_0040da7b(param_1,0,0);
  }
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  do {
    iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,0,0);
  } while (iVar1 == -0x7789fde4);
  if (iVar1 == 0) {
    local_7c = *local_4c & (1 << ((byte)local_1c & 0x1f)) - 1U;
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  if (param_2 != -1) {
    FUN_0040d955(param_1,0,0,local_74);
  }
  return local_7c;
}



/* ==== FUN_0040dbb8 @ 0040dbb8 ==== 
 * signature: undefined __cdecl FUN_0040dbb8(int * param_1, int param_2)
 * body: 0040dbb8-0040dc25
 */

void __cdecl FUN_0040dbb8(int *param_1,int param_2)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  local_c = FUN_0040daf6(param_1,param_2);
  local_8 = local_c;
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 0x74))(param_1,8,&local_c);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_set_color_key_00432570);
  }
  return;
}



/* ==== FUN_0040dc26 @ 0040dc26 ==== 
 * signature: undefined __cdecl FUN_0040dc26(undefined4 param_1)
 * body: 0040dc26-0040dc32
 */

void __cdecl FUN_0040dc26(undefined4 param_1)

{
  DAT_0043d720 = param_1;
  return;
}



/* ==== FUN_0040dc33 @ 0040dc33 ==== 
 * signature: int __cdecl FUN_0040dc33(uint param_1)
 * body: 0040dc33-0040dde2
 */

int __cdecl FUN_0040dc33(uint param_1)

{
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if (DAT_0043d6e8 == 0) {
    FUN_004017ca((byte *)s__s__d____error_please_use_get_xv_004325a4);
  }
  if (DAT_0042c328 == 8) {
    FUN_004017ca((byte *)s__s___d___Translation_from_24_bit_004325e8);
  }
  else if ((DAT_0042c328 == 0x10) || (DAT_0042c328 == 0x18)) {
    if (param_1 == DAT_0043843c) {
      local_10 = DAT_0043db28;
      local_14 = DAT_0043db2c;
      local_c = DAT_0043db30;
    }
    else {
      local_10 = param_1 & 0xff;
      if (DAT_0043d720 != 0) {
        local_10 = (int)(local_10 * local_10) >> 8;
      }
      local_10 = (int)local_10 >> ((byte)DAT_0043d704 & 0x1f);
      local_14 = (int)(param_1 & 0xff00) >> 8;
      if (DAT_0043d720 != 0) {
        local_14 = local_14 * local_14 >> 8;
      }
      local_14 = local_14 >> ((byte)DAT_0043d708 & 0x1f);
      local_c = (int)(param_1 & 0xff0000) >> 0x10;
      if (DAT_0043d720 != 0) {
        local_c = local_c * local_c >> 8;
      }
      local_c = local_c >> ((byte)DAT_0043d70c & 0x1f);
    }
    if ((((local_10 == DAT_0043db28) && (local_14 == DAT_0043db2c)) && (local_c == DAT_0043db30)) &&
       (param_1 != DAT_0043843c)) {
      if (local_10 == 0) {
        local_10 = 1;
      }
      else {
        local_10 = local_10 + -1;
      }
    }
    local_8 = (local_10 << ((byte)DAT_0043d710 & 0x1f)) + (local_14 << ((byte)DAT_0043d714 & 0x1f))
              + (local_c << ((byte)DAT_0043d718 & 0x1f));
  }
  return local_8;
}



/* ==== FUN_0040dde3 @ 0040dde3 ==== 
 * signature: uint __cdecl FUN_0040dde3(uint param_1, int param_2)
 * body: 0040dde3-0040e012
 */

uint __cdecl FUN_0040dde3(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_0043d6e8 == 0) {
    FUN_004017ca((byte *)s__s__d____error_please_use_get_xv_0043263c);
  }
  if (param_2 == 8) {
    if (DAT_0042c328 == 8) {
      return param_1;
    }
    if (DAT_0042c328 == 0x10) {
      local_c = (uint)*(byte *)(DAT_0043d728 + param_1 * 4);
      if (DAT_0043d720 != 0) {
        local_c = (int)(local_c * local_c) >> 8;
      }
      local_10 = (uint)*(byte *)(DAT_0043d728 + 1 + param_1 * 4);
      if (DAT_0043d720 != 0) {
        local_10 = (int)(local_10 * local_10) >> 8;
      }
      local_8 = (uint)*(byte *)(DAT_0043d728 + 2 + param_1 * 4);
      if (DAT_0043d720 != 0) {
        local_8 = (int)(local_8 * local_8) >> 8;
      }
      local_c = (int)local_c >> ((byte)DAT_0043d704 & 0x1f);
      iVar1 = (int)local_10 >> ((byte)DAT_0043d708 & 0x1f);
      iVar2 = (int)local_8 >> ((byte)DAT_0043d70c & 0x1f);
      if ((((param_1 != DAT_00434c20) && (local_c == DAT_0043db28)) && (iVar1 == DAT_0043db2c)) &&
         (iVar2 == DAT_0043db30)) {
        local_c = DAT_0043db28 + 1;
      }
      return (local_c << ((byte)DAT_0043d710 & 0x1f)) + (iVar1 << ((byte)DAT_0043d714 & 0x1f)) +
             (iVar2 << ((byte)DAT_0043d718 & 0x1f));
    }
    if (DAT_0042c328 == 0x18) {
      return (uint)*(byte *)(DAT_0043d728 + param_1 * 4) << 0x10 |
             (uint)*(byte *)(DAT_0043d728 + 1 + param_1 * 4) << 8 |
             (uint)*(byte *)(DAT_0043d728 + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_0042c328 == 8) {
      FUN_004017ca((byte *)s_not_yet_supported_00432674);
      return param_1;
    }
    if (DAT_0042c328 == 0x10) {
      return param_1;
    }
    if (DAT_0042c328 == 0x18) {
      return param_1;
    }
  }
  else if (param_2 == 0x18) {
    iVar1 = FUN_0040dc33(param_1);
    return (int)(short)iVar1;
  }
  return 0;
}



/* ==== FUN_0040e013 @ 0040e013 ==== 
 * signature: undefined __cdecl FUN_0040e013(uint param_1, int param_2, short * param_3)
 * body: 0040e013-0040e270
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040e013(uint param_1,int param_2,short *param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar5;
  short local_14;
  byte bVar4;
  
  if (DAT_0043d6e8 == 0) {
    FUN_004017ca((byte *)s__s__d____error_please_use_get_xv_004326a8);
  }
  bVar3 = (byte)DAT_0043d714;
  bVar4 = (byte)DAT_0043d718;
  if (param_2 == 8) {
    if (DAT_0042c328 == 8) {
      *(undefined1 *)param_3 = (undefined1)param_1;
    }
    else if (DAT_0042c328 == 0x10) {
      local_14 = (short)(((int)(uint)*(byte *)(DAT_0043d728 + param_1 * 4) >>
                         ((byte)DAT_0043d704 & 0x1f)) << ((byte)DAT_0043d710 & 0x1f)) +
                 (short)(((int)(uint)*(byte *)(DAT_0043d728 + 1 + param_1 * 4) >>
                         ((byte)DAT_0043d708 & 0x1f)) << (bVar3 & 0x1f)) +
                 (short)(((int)(uint)*(byte *)(DAT_0043d728 + 2 + param_1 * 4) >>
                         ((byte)DAT_0043d70c & 0x1f)) << (bVar4 & 0x1f));
      *param_3 = local_14;
    }
    else if (DAT_0042c328 == 0x18) {
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(DAT_0043d728 + param_1 * 4);
      *(undefined1 *)((int)param_3 + 1) = *(undefined1 *)(DAT_0043d728 + 1 + param_1 * 4);
      *(undefined1 *)param_3 = *(undefined1 *)(DAT_0043d728 + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_0042c328 == 8) {
      FUN_004017ca((byte *)s_not_yet_supported_004326e0);
    }
    else if (DAT_0042c328 == 0x10) {
      *param_3 = (short)param_1;
    }
    else if (DAT_0042c328 == 0x18) {
      uVar1 = param_1 & _DAT_0043d6fc;
      uVar5 = param_1 & _DAT_0043d700;
      *(char *)(param_3 + 1) =
           (char)(((int)(param_1 & _DAT_0043d6f8) >> ((byte)DAT_0043d710 & 0x1f)) <<
                 ((byte)DAT_0043d704 & 0x1f));
      *(char *)((int)param_3 + 1) =
           (char)(((int)uVar1 >> (bVar3 & 0x1f)) << ((byte)DAT_0043d708 & 0x1f));
      *(char *)param_3 = (char)(((int)uVar5 >> (bVar4 & 0x1f)) << ((byte)DAT_0043d70c & 0x1f));
    }
  }
  else if (param_2 == 0x18) {
    if (DAT_0042c328 == 0x10) {
      iVar2 = FUN_0040dc33(param_1);
      *param_3 = (short)iVar2;
    }
    else {
      FUN_004017ca((byte *)s__s___d___Translation_from_24_bit_00432700);
    }
  }
  return;
}



/* ==== FUN_0040e271 @ 0040e271 ==== 
 * signature: undefined __stdcall FUN_0040e271(void)
 * body: 0040e271-0040e493
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e271(void)

{
  int iVar1;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00402812(DAT_004383fc);
  _memset(&DAT_0043d6c8,0,0x20);
  _DAT_0043d6c8 = 0x20;
  iVar1 = (**(code **)(*DAT_004383fc + 0x54))(DAT_004383fc,&DAT_0043d6c8);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____unable_to_get_pixelform_0043275c);
  }
  if ((DAT_0043d6cc & 0x20) == 0) {
    local_c = 0;
    for (local_14 = DAT_0043d6d8; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_0043d710 = local_c;
    local_c = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_0043d6ec = local_c;
    DAT_0043d704 = 8 - local_c;
    _DAT_0043d6f8 = DAT_0043d6d8;
    local_10 = 0;
    for (local_14 = DAT_0043d6dc; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0043d714 = local_10;
    local_10 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0043d6f0 = local_10;
    DAT_0043d708 = 8 - local_10;
    _DAT_0043d6fc = DAT_0043d6dc;
    local_8 = 0;
    for (local_14 = DAT_0043d6e0; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0043d718 = local_8;
    local_8 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0043d6f4 = local_8;
    DAT_0043d70c = 8 - local_8;
    _DAT_0043d700 = DAT_0043d6e0;
  }
  else {
    DAT_0043d71c = 0;
  }
  DAT_0043d6e8 = 1;
  return;
}



/* ==== FUN_0040e494 @ 0040e494 ==== 
 * signature: undefined __cdecl FUN_0040e494(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6, uint param_7)
 * body: 0040e494-0040e63a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0040e494(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,uint param_7)

{
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((param_2 & 0x20) == 0) {
    local_c = 0;
    for (local_14 = param_5; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_0043d710 = local_c;
    local_c = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_0043d6ec = local_c;
    DAT_0043d704 = 8 - local_c;
    _DAT_0043d6f8 = param_5;
    local_10 = 0;
    for (local_14 = param_6; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0043d714 = local_10;
    local_10 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0043d6f0 = local_10;
    DAT_0043d708 = 8 - local_10;
    _DAT_0043d6fc = param_6;
    local_8 = 0;
    for (local_14 = param_7; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0043d718 = local_8;
    local_8 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0043d6f4 = local_8;
    DAT_0043d70c = 8 - local_8;
    _DAT_0043d700 = param_7;
    FUN_004014f6((byte *)s_RGB___d__d__d_00432788);
  }
  return;
}



/* ==== FUN_0040e640 @ 0040e640 ==== 
 * signature: undefined4 __stdcall FUN_0040e640(void)
 * body: 0040e640-0040e649
 */

undefined4 FUN_0040e640(void)

{
  return DAT_0043d730;
}



/* ==== FUN_0040e64a @ 0040e64a ==== 
 * signature: undefined4 __stdcall FUN_0040e64a(void)
 * body: 0040e64a-0040e72f
 */

undefined4 FUN_0040e64a(void)

{
  int iVar1;
  
  if (DAT_0043d72c == 0) {
    DAT_0043d728 = LocalAlloc(0x40,0x400);
    if (DAT_0043d728 == (HLOCAL)0x0) {
      FUN_004017ca((byte *)s__s__d____error_not_enough_memory_004327a0);
    }
    if (DAT_0042c328 < 9) {
      iVar1 = (**(code **)(*DAT_004383dc + 0x14))(DAT_004383dc,0x44,DAT_0043d728,&DAT_0043d724,0);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____could_not_create_a_pale_0043281c);
      }
      DAT_0043d72c = 1;
      FUN_0040e759(0);
      FUN_0040e759(1);
      FUN_0040e759(2);
    }
    else {
      FUN_004014f6((byte *)s__s__d____16_bit_screen_mode__>_i_004327e4);
      DAT_0043d730 = 1;
    }
  }
  return 0;
}



/* ==== FUN_0040e730 @ 0040e730 ==== 
 * signature: undefined __stdcall FUN_0040e730(void)
 * body: 0040e730-0040e758
 */

void FUN_0040e730(void)

{
  if (DAT_0043d72c != 0) {
    (**(code **)(*DAT_0043d724 + 8))(DAT_0043d724);
    DAT_0043d72c = 0;
  }
  return;
}



/* ==== FUN_0040e759 @ 0040e759 ==== 
 * signature: undefined __cdecl FUN_0040e759(int param_1)
 * body: 0040e759-0040e8be
 */

void __cdecl FUN_0040e759(int param_1)

{
  int iVar1;
  
  if (DAT_0043d730 == 0) {
    if (DAT_0043d72c == 0) {
      FUN_004017ca((byte *)s__s__d____palette_was_not_initial_00432850);
    }
    if (param_1 == 0) {
      FUN_00402812(DAT_004383fc);
      iVar1 = (**(code **)(*DAT_004383fc + 0x7c))(DAT_004383fc,DAT_0043d724);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____could_not_set_the_palet_00432880);
      }
    }
    else if (param_1 == 1) {
      FUN_00402812(DAT_00438400);
      iVar1 = (**(code **)(*DAT_00438400 + 0x7c))(DAT_00438400,DAT_0043d724);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____could_not_set_the_palet_004328b4);
      }
    }
    else if (param_1 == 2) {
      FUN_00402812(DAT_004383e0);
      iVar1 = (**(code **)(*DAT_004383e0 + 0x7c))(DAT_004383e0,DAT_0043d724);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____could_not_set_the_palet_004328e8);
      }
    }
    else {
      FUN_004017ca((byte *)s__s__d____unknown_focus_defined_0043291c);
    }
  }
  return;
}



/* ==== FUN_0040e8bf @ 0040e8bf ==== 
 * signature: undefined4 __thiscall FUN_0040e8bf(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 0040e8bf-0040e99b
 */

undefined4 __thiscall FUN_0040e8bf(void *this,undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_0043d730 == 0) {
    if (DAT_0043d72c == 0) {
      FUN_004017ca((byte *)s__s__d____palette_was_not_initial_00432948);
    }
    if (param_2 < 0) {
      FUN_004017ca((byte *)s__s__d____illegal_palette_base_en_00432978);
    }
    if ((param_2 + param_3 < 0) || (0x100 < param_2 + param_3)) {
      FUN_004017ca((byte *)s__s__d____trying_to_reference_an_i_004329ac);
    }
    iVar1 = (**(code **)(*DAT_0043d724 + 0x18))(DAT_0043d724,0,param_2,param_3,param_1,this);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____could_set_entries___s__004329f4);
    }
  }
  return 0;
}



/* ==== FUN_0040e99c @ 0040e99c ==== 
 * signature: undefined4 __thiscall FUN_0040e99c(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 0040e99c-0040ea78
 */

undefined4 __thiscall FUN_0040e99c(void *this,undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_0043d730 == 0) {
    if (DAT_0043d72c == 0) {
      FUN_004017ca((byte *)s__s__d____palette_was_not_initial_00432a20);
    }
    if (param_2 < 0) {
      FUN_004017ca((byte *)s__s__d____illegal_palette_base_en_00432a50);
    }
    if ((param_2 + param_3 < 0) || (0x100 < param_2 + param_3)) {
      FUN_004017ca((byte *)s__s__d____trying_to_reference_an_i_00432a84);
    }
    iVar1 = (**(code **)(*DAT_0043d724 + 0x10))(DAT_0043d724,0,param_2,param_3,param_1,this);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____could_set_entries___s__00432acc);
    }
  }
  return 0;
}



/* ==== FUN_0040ea79 @ 0040ea79 ==== 
 * signature: undefined __cdecl FUN_0040ea79(void * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0040ea79-0040eb7a
 */

void __cdecl FUN_0040ea79(void *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int local_8;
  
  if (DAT_0043d730 == 0) {
    if (DAT_0043d72c == 0) {
      FUN_004017ca((byte *)s__s__d____palette_was_not_initial_00432af8);
    }
    if (param_2 < 0) {
      FUN_004017ca((byte *)s__s__d____illegal_palette_base_en_00432b28);
    }
    if ((param_2 + param_3 < 0) || (0x100 < param_2 + param_3)) {
      FUN_004017ca((byte *)s__s__d____trying_to_reference_an_i_00432b5c);
    }
    if (((param_4 != 0) && (param_4 != 0x40)) && (param_4 != 0x80)) {
      FUN_004017ca((byte *)s__s__d____illegal_flag_value__d_00432ba4);
    }
    for (local_8 = param_2; local_8 < param_2 + param_3; local_8 = local_8 + 1) {
      *(undefined1 *)((int)param_1 + local_8 * 4 + 3) = (undefined1)param_4;
    }
    if (param_5 != 0) {
      FUN_0040e8bf(param_1,param_1,param_2,param_3);
    }
  }
  return;
}



/* ==== FUN_0040eb80 @ 0040eb80 ==== 
 * signature: int __stdcall FUN_0040eb80(void)
 * body: 0040eb80-0040ebdd
 */

int FUN_0040eb80(void)

{
  int local_8;
  
  if (DAT_0043d7b4 == 0) {
    FUN_004017ca((byte *)s_s__d____error_attempting_to_find_00432be0);
  }
  local_8 = 0;
  while( true ) {
    if (DAT_0043d764 <= local_8) {
      return -1;
    }
    if (*(int *)(DAT_0043d760 + 4 + local_8 * 8) == 3) break;
    local_8 = local_8 + 1;
  }
  return local_8 + 0x41;
}



/* ==== FUN_0040ebde @ 0040ebde ==== 
 * signature: int __cdecl FUN_0040ebde(int param_1)
 * body: 0040ebde-0040ec7e
 */

/* WARNING: Removing unreachable block (ram,0x0040ec7a) */

int __cdecl FUN_0040ebde(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    iVar1 = 1;
  }
  else {
    if (DAT_0043d7b4 == 0) {
      FUN_004017ca((byte *)s_s__d____error_attempting_to_find_00432c30);
    }
    for (; DAT_0043d7c4 != DAT_0043d764; DAT_0043d7c4 = DAT_0043d7c4 + 1) {
      if (*(int *)(DAT_0043d760 + 4 + DAT_0043d7c4 * 8) == 3) {
        iVar1 = DAT_0043d7c4 + 0x41;
        DAT_0043d7c4 = DAT_0043d7c4 + 1;
        return iVar1;
      }
    }
    iVar1 = -1;
  }
  DAT_0043d7c4 = 0;
  return iVar1;
}



/* ==== FUN_0040ec7f @ 0040ec7f ==== 
 * signature: undefined4 __cdecl FUN_0040ec7f(int param_1)
 * body: 0040ec7f-0040ee45
 */

undefined4 __cdecl FUN_0040ec7f(int param_1)

{
  UINT UVar1;
  int local_6c;
  CHAR local_68 [100];
  
  if (DAT_0043d7b4 == 0) {
    DAT_0043d760 = LocalAlloc(0x40,param_1 << 3);
    if (DAT_0043d760 == (HLOCAL)0x0) {
      FUN_004017ca((byte *)s__s__d____error_not_enough_memory_00432c80);
    }
    DAT_0043d764 = param_1;
    for (local_6c = 0; local_6c < param_1; local_6c = local_6c + 1) {
      FUN_0041fd66(local_68,&DAT_00432cbc);
      *(int *)((int)DAT_0043d760 + local_6c * 8) = local_6c;
      UVar1 = GetDriveTypeA(local_68);
      switch(UVar1) {
      case 0:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 0;
        FUN_004014f6((byte *)s__s___UNAVAILABLE_00432cc4);
        break;
      case 1:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 0;
        FUN_004014f6((byte *)s__s___UNAVAILABLE_00432cd8);
        break;
      case 2:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 1;
        FUN_004014f6((byte *)s__s___FLOPPY_00432d20);
        break;
      case 3:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 2;
        FUN_004014f6((byte *)s__s___HDD_00432d08);
        break;
      case 4:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 4;
        FUN_004014f6((byte *)s__s___NETWORK_00432cec);
        break;
      case 5:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 3;
        FUN_004014f6((byte *)s__s___CDROM_00432cfc);
        break;
      case 6:
        *(undefined4 *)((int)DAT_0043d760 + local_6c * 8 + 4) = 5;
        FUN_004014f6((byte *)s__s___RAM_00432d14);
      }
    }
    DAT_0043d7b4 = 1;
  }
  return 0;
}



/* ==== FUN_0040ee62 @ 0040ee62 ==== 
 * signature: undefined4 __stdcall FUN_0040ee62(void)
 * body: 0040ee62-0040f094
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040ee62(void)

{
  BOOL BVar1;
  int iVar2;
  _MEMORYSTATUS local_4c;
  DWORD local_2c;
  _SYSTEM_INFO local_28;
  
  FUN_004014f6((byte *)s_Getting_system_information_00432d30);
  local_2c = 0x27;
  BVar1 = GetComputerNameA(&DAT_0043d738,&local_2c);
  if (BVar1 != 0) {
    FUN_004014f6((byte *)s_Computername____s_00432d4c);
  }
  local_2c = 0x27;
  BVar1 = GetUserNameA(&DAT_0043d768,&local_2c);
  if (BVar1 != 0) {
    FUN_004014f6((byte *)s_Username____s_00432d60);
  }
  FUN_0040ec7f(0x1b);
  GlobalMemoryStatus(&local_4c);
  DAT_0043d7a8 = local_4c.dwTotalPhys;
  DAT_0043d7ac = local_4c.dwAvailPhys;
  DAT_0043d7b0 = local_4c.dwMemoryLoad;
  FUN_004014f6((byte *)s_Total_Physical_Memory____d_Kb_00432d70);
  FUN_004014f6((byte *)s_Available_Physical_Memory____d_K_00432d94);
  FUN_004014f6((byte *)s_Memory_Load__of_total_____d_00432db8);
  GetSystemInfo(&local_28);
  DAT_0043d7a4 = local_28.dwProcessorType;
  if (local_28.dwProcessorType == 0x182) {
    FUN_004014f6((byte *)s_386_processor_installed_00432dd8);
  }
  else if (local_28.dwProcessorType == 0x1e6) {
    FUN_004014f6((byte *)s_486_processor_installed_00432df4);
  }
  else if (local_28.dwProcessorType == 0x24a) {
    FUN_004014f6((byte *)s_Pentium_processor_installed_00432e10);
  }
  else {
    FUN_004014f6((byte *)s_Unknown_processor_installed_00432e30);
  }
  iVar2 = GetSystemMetrics(0x43);
  if (iVar2 == 0) {
    _DAT_0043d7a0 = 0;
    FUN_004014f6((byte *)s_Startup___Normal_Boot_00432e50);
  }
  else if (iVar2 == 1) {
    _DAT_0043d7a0 = 1;
    FUN_004014f6((byte *)s_Startup___Safe_Mode_Boot_00432e68);
  }
  else if (iVar2 == 2) {
    _DAT_0043d7a0 = 1;
    FUN_004014f6((byte *)s_Startup___Safe_Mode_Boot_With_Ne_00432e84);
  }
  iVar2 = GetSystemMetrics(0x13);
  if (iVar2 != 0) {
    FUN_004014f6((byte *)s_Mouse_is_present_00432eac);
    _DAT_0043d794 = 1;
  }
  iVar2 = GetSystemMetrics(0x3f);
  if (iVar2 != 0) {
    FUN_004014f6((byte *)s_Network_is_present_00432ec0);
    _DAT_0043d798 = 1;
  }
  iVar2 = GetSystemMetrics(0x49);
  if (iVar2 != 0) {
    FUN_004014f6((byte *)s_Windows_95_thinks_this_is_a_slow_00432ed4);
    _DAT_0043d79c = 1;
  }
  return 0;
}



/* ==== FUN_0040f095 @ 0040f095 ==== 
 * signature: int __cdecl FUN_0040f095(int param_1, int param_2, int param_3)
 * body: 0040f095-0040f0f1
 */

int __cdecl FUN_0040f095(int param_1,int param_2,int param_3)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x11 < local_8) {
      return -1;
    }
    if (((*(int *)(&DAT_0042c338 + local_8 * 0x14) == param_1) &&
        (*(int *)(&DAT_0042c33c + local_8 * 0x14) == param_2)) &&
       (*(int *)(&DAT_0042c340 + local_8 * 0x14) == param_3)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_0040f0f2 @ 0040f0f2 ==== 
 * signature: undefined4 __stdcall FUN_0040f0f2(void)
 * body: 0040f0f2-0040f12b
 */

undefined4 FUN_0040f0f2(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x11 < local_8) {
      return 0;
    }
    if (*(int *)(&DAT_0042c348 + local_8 * 0x14) == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ==== FUN_0040f12c @ 0040f12c ==== 
 * signature: undefined4 __cdecl FUN_0040f12c(int param_1)
 * body: 0040f12c-0040f190
 */

undefined4 __cdecl FUN_0040f12c(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_0043d7c0 == 0) {
    DAT_0043d790 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_0043d790 == (HLOCAL)0x0) {
      FUN_004017ca((byte *)s__s__d____not_enough_memory_to_re_00432f00);
      uVar1 = 2000;
    }
    else {
      DAT_0043d7b8 = param_1;
      DAT_0043d7bc = 0;
      DAT_0043d7c0 = 1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_0040f191 @ 0040f191 ==== 
 * signature: int __stdcall FUN_0040f191(void)
 * body: 0040f191-0040f1bb
 */

int FUN_0040f191(void)

{
  int iVar1;
  
  if (DAT_0043d7bc < DAT_0043d7b8) {
    iVar1 = DAT_0043d7bc;
    DAT_0043d7bc = DAT_0043d7bc + 1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_0040f1bc @ 0040f1bc ==== 
 * signature: undefined __cdecl FUN_0040f1bc(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: 0040f1bc-0040f25f
 */

void __cdecl FUN_0040f1bc(undefined4 *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0040f191();
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d____Unable_to_allocate_new_D_00432f44);
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(DAT_0043d790 + iVar1 * 0xd8);
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[2] = param_1[2];
    puVar2[3] = param_1[3];
  }
  FUN_0041f6f0((uint *)(DAT_0043d790 + 0x10 + iVar1 * 0xd8),param_2);
  FUN_0041f6f0((uint *)(DAT_0043d790 + 0x74 + iVar1 * 0xd8),param_3);
  DAT_00432bd0 = iVar1;
  return;
}



/* ==== FUN_0040f260 @ 0040f260 ==== 
 * signature: undefined4 __stdcall FUN_0040f260(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: 0040f260-0040f472
 */

undefined4 FUN_0040f260(undefined4 *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint local_48 [16];
  char *local_8;
  
  iVar1 = FUN_0040f191();
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    _strncpy((char *)local_48,(char *)param_3,0x3f);
    FUN_00427dad(local_48);
    FUN_004014f6((byte *)s__s___s_00432f7c);
    FUN_0041f6f0((uint *)(DAT_0043d790 + 0x10 + iVar1 * 0xd8),param_2);
    FUN_0041f6f0((uint *)(DAT_0043d790 + 0x74 + iVar1 * 0xd8),param_3);
    puVar3 = FUN_0041fac0(local_48,&DAT_00432f84);
    if (puVar3 != (uint *)0x0) {
      FUN_004014f6((byte *)s_3dfx_driver_found__d_00432f8c);
      DAT_00432bcc = iVar1;
    }
    iVar4 = FUN_00427d00((byte *)param_3,s_DD3Dfx_00432fa4,(void *)0x6);
    if (iVar4 == 0) {
      FUN_004014f6((byte *)s_dd3ddfx_driver_found__d_00432fac);
      DAT_00432bcc = iVar1;
    }
    iVar4 = FUN_00427d00((byte *)param_3,&DAT_00432fc8,(void *)0x3);
    if (iVar4 == 0) {
      FUN_004014f6((byte *)s_Righteous_dd3ddfx_driver_found___00432fcc);
      DAT_00432bcc = iVar1;
    }
    iVar4 = FUN_00427d00((byte *)param_3,s_mnstr2_00432ff0,(void *)0x6);
    if (iVar4 == 0) {
      FUN_004014f6((byte *)s_Monster_2_driver_found__d_00432ff8);
      DAT_00432bcc = iVar1;
    }
    iVar4 = FUN_00427d00((byte *)param_3,s_display_00433014,(void *)0x6);
    if (iVar4 != 0) {
      iVar4 = __strcmpi((char *)param_3,&DAT_0043301c);
      if (iVar4 == 0) {
        FUN_004014f6((byte *)s_secondary_driver_found__d_00433024);
        DAT_00432bc8 = iVar1;
      }
    }
    local_8 = _strrchr((char *)param_3,0x2e);
    if (local_8 != (char *)0x0) {
      iVar4 = __strcmpi((char *)param_3,&DAT_00433040);
      if (iVar4 == 0) {
        FUN_004014f6((byte *)s_secondary_driver_found__d_00433048);
        DAT_00432bc8 = iVar1;
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)(DAT_0043d790 + iVar1 * 0xd8);
      *puVar5 = *param_1;
      puVar5[1] = param_1[1];
      puVar5[2] = param_1[2];
      puVar5[3] = param_1[3];
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_0040f473 @ 0040f473 ==== 
 * signature: int __stdcall FUN_0040f473(void)
 * body: 0040f473-0040f4a0
 */

int FUN_0040f473(void)

{
  int iVar1;
  
  iVar1 = FUN_0040f12c(0x14);
  if (iVar1 == 0) {
    DirectDrawEnumerateA(FUN_0040f260,0);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_0040f4a1 @ 0040f4a1 ==== 
 * signature: int __cdecl FUN_0040f4a1(undefined4 param_1)
 * body: 0040f4a1-0040f5e2
 */

int __cdecl FUN_0040f4a1(undefined4 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 1:
    if (DAT_00432bcc == -1) {
      if (DAT_00432bc8 == -1) {
        iVar1 = 0;
      }
      else {
        FUN_004014f6((byte *)s_using_unknown_secondary_driver___004330b8);
        iVar1 = DAT_00432bc8 * 0xd8 + DAT_0043d790;
      }
    }
    else {
      FUN_004014f6((byte *)s_using_3dfx_driver__d_004330a0);
      iVar1 = DAT_00432bcc * 0xd8 + DAT_0043d790;
    }
    break;
  case 2:
    if (DAT_00432bc8 == -1) {
      iVar1 = 0;
    }
    else {
      FUN_004014f6((byte *)s_using_unknown_secondary_driver___0043307c);
      iVar1 = DAT_00432bc8 * 0xd8 + DAT_0043d790;
    }
    break;
  case 3:
    if (DAT_00432bcc == -1) {
      iVar1 = 0;
    }
    else {
      FUN_004014f6((byte *)s_using_3dfx_driver__d_00433064);
      iVar1 = DAT_0043d790 + DAT_00432bcc * 0xd8;
    }
    break;
  case 4:
    if (DAT_00432bd0 == -1) {
      iVar1 = 0;
    }
    else {
      FUN_004014f6((byte *)s_using_user_defined_driver__d_004330dc);
      iVar1 = DAT_00432bd0 * 0xd8 + DAT_0043d790;
    }
    break;
  default:
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_0040f5f3 @ 0040f5f3 ==== 
 * signature: undefined4 __stdcall FUN_0040f5f3(int param_1)
 * body: 0040f5f3-0040f66b
 */

undefined4 FUN_0040f5f3(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x54);
  FUN_004014f6((byte *)s_mode__d__d__d_004330fc);
  iVar3 = FUN_0040f095(iVar3,iVar1,iVar2);
  if (iVar3 != -1) {
    *(undefined4 *)(&DAT_0042c348 + iVar3 * 0x14) = 1;
  }
  return 1;
}



/* ==== FUN_0040f66c @ 0040f66c ==== 
 * signature: undefined4 __stdcall FUN_0040f66c(void)
 * body: 0040f66c-0040f6d8
 */

undefined4 FUN_0040f66c(void)

{
  int iVar1;
  
  FUN_004014f6((byte *)s_getting_screen_mode_info_0043310c);
  iVar1 = (**(code **)(*DAT_004383dc + 0x20))(DAT_004383dc,0,0,0,FUN_0040f5f3);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_get_mode_info_00433134);
  }
  FUN_004014f6((byte *)s_done_getting_screen_mode_info_00433164);
  return 0;
}



/* ==== FUN_0040f6d9 @ 0040f6d9 ==== 
 * signature: undefined4 __cdecl FUN_0040f6d9(int param_1)
 * body: 0040f6d9-0040f70c
 */

undefined4 __cdecl FUN_0040f6d9(int param_1)

{
  if ((param_1 < 0) || (0x11 < param_1)) {
    FUN_004017ca((byte *)s__s__d____illegal_mode_index__und_00433190);
  }
  return *(undefined4 *)(&DAT_0042c348 + param_1 * 0x14);
}



/* ==== FUN_0040f710 @ 0040f710 ==== 
 * signature: undefined __cdecl FUN_0040f710(undefined4 param_1)
 * body: 0040f710-0040f71c
 */

void __cdecl FUN_0040f710(undefined4 param_1)

{
  DAT_004331c8 = param_1;
  return;
}



/* ==== FUN_0040f71d @ 0040f71d ==== 
 * signature: undefined __cdecl FUN_0040f71d(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0040f71d-0040f74c
 */

void __cdecl
FUN_0040f71d(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_1 = DAT_0043d7d0;
  *param_2 = DAT_0043d7d4;
  *param_3 = DAT_0043d7cc;
  *param_4 = DAT_0043d7c8;
  return;
}



/* ==== FUN_0040f74d @ 0040f74d ==== 
 * signature: undefined __cdecl FUN_0040f74d(int param_1, int param_2, int param_3, int param_4)
 * body: 0040f74d-0040f800
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040f74d(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_1 < 0) || (param_3 < param_1)) {
    FUN_004017ca((byte *)s__s__d____illegal_clipping_limit_t_004331dc);
  }
  if ((param_2 < 0) || (param_4 < param_2)) {
    FUN_004017ca((byte *)s__s__d____illegal_clipping_limit_t_00433214);
  }
  if (DAT_0042c320 < param_3) {
    FUN_004017ca((byte *)s__s__d____illegal_clipping_limit_b_0043324c);
  }
  if (_DAT_0042c324 < param_4) {
    FUN_004017ca((byte *)s__s__d____illegal_clipping_limit_b_00433288);
  }
  DAT_0043d7d0 = param_1;
  DAT_0043d7d4 = param_2;
  DAT_0043d7cc = param_3;
  DAT_0043d7c8 = param_4;
  DAT_0043d7dc = 1;
  return;
}



/* ==== FUN_0040f801 @ 0040f801 ==== 
 * signature: undefined __cdecl FUN_0040f801(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7)
 * body: 0040f801-0040fbd4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0040f801(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7)

{
  int iVar1;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0x1000000;
  if ((param_7 & 8) != 0) {
    local_8 = 0x1008000;
  }
  if ((((-1 < param_5) && (param_3 <= DAT_0042c320)) && (-1 < param_6)) &&
     ((param_4 <= _DAT_0042c324 && (param_1 != param_2)))) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (_DAT_0042c324 < param_6) {
      param_6 = _DAT_0042c324;
    }
    if (DAT_0042c320 < param_5) {
      param_5 = DAT_0042c320;
    }
    if ((param_3 < param_5) && (param_4 < param_6)) {
      local_18 = param_3;
      local_10 = param_5;
      local_14 = param_4;
      local_c = param_6;
      local_28 = param_3;
      local_20 = param_5;
      local_24 = param_4;
      local_1c = param_6;
      local_38 = param_3;
      local_30 = param_5;
      local_34 = param_4;
      local_2c = param_6;
      if (param_2 == 0) {
        FUN_00402812(DAT_004383fc);
        if (param_1 == 1) {
          FUN_00402812(DAT_00438400);
          iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_28,DAT_00438400,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___004332c4);
          }
        }
        else {
          FUN_00402812(DAT_004383e0);
          iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_28,DAT_004383e0,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___004332f4);
          }
        }
      }
      else if (param_2 == 1) {
        FUN_00402812(DAT_00438400);
        if (param_1 == 0) {
          FUN_00402812(DAT_004383fc);
          iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                            (DAT_00438400,&local_28,DAT_004383fc,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433324);
          }
        }
        else {
          FUN_00402812(DAT_004383e0);
          iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                            (DAT_00438400,&local_28,DAT_004383e0,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433354);
          }
        }
      }
      else if (param_2 == 2) {
        FUN_00402812(DAT_004383e0);
        if (param_1 == 0) {
          FUN_00402812(DAT_004383fc);
          iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                            (DAT_004383e0,&local_28,DAT_004383fc,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433384);
          }
        }
        else {
          FUN_00402812(DAT_00438400);
          iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                            (DAT_004383e0,&local_28,DAT_00438400,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___004333b4);
          }
        }
      }
      else {
        FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_004333e4);
      }
    }
  }
  return;
}



/* ==== FUN_0040fbd5 @ 0040fbd5 ==== 
 * signature: undefined __cdecl FUN_0040fbd5(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, uint param_11)
 * body: 0040fbd5-004100da
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0040fbd5(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            uint param_11)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x1000000;
  if ((param_11 & 8) != 0) {
    local_8 = 0x1008000;
  }
  if ((((-1 < param_5) && (param_3 <= DAT_0042c320)) && (-1 < param_6)) &&
     (param_4 <= _DAT_0042c324)) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (_DAT_0042c324 < param_6) {
      param_6 = _DAT_0042c324;
    }
    if (DAT_0042c320 < param_5) {
      param_5 = DAT_0042c320;
    }
    if ((param_3 < param_5) && (param_4 < param_6)) {
      local_18 = param_7;
      local_10 = param_9;
      local_14 = param_8;
      local_c = param_10;
      local_28 = param_3;
      local_20 = param_5;
      local_24 = param_4;
      local_1c = param_6;
      if (param_2 == 0) {
        FUN_00402812(DAT_004383fc);
        if (param_1 == 0) {
          iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_18,DAT_004383fc,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433420);
          }
        }
        else if (param_1 == 1) {
          FUN_00402812(DAT_00438400);
          iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_18,DAT_00438400,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433450);
          }
        }
        else if (param_1 == 2) {
          FUN_00402812(DAT_004383e0);
          iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_18,DAT_004383e0,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433480);
          }
        }
      }
      else if (param_2 == 1) {
        FUN_00402812(DAT_00438400);
        if (param_1 == 0) {
          FUN_00402812(DAT_004383fc);
          iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                            (DAT_00438400,&local_18,DAT_004383fc,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433540);
          }
        }
        else if (param_1 == 1) {
          iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                            (DAT_00438400,&local_18,DAT_00438400,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00433570);
          }
        }
        else if (param_1 == 2) {
          FUN_00402812(DAT_004383e0);
          iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                            (DAT_00438400,&local_18,DAT_004383e0,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___004335a0);
          }
        }
      }
      else if (param_2 == 2) {
        FUN_00402812(DAT_004383e0);
        if (param_1 == 0) {
          FUN_00402812(DAT_004383fc);
          iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                            (DAT_004383e0,&local_18,DAT_004383fc,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___004334b0);
          }
        }
        else if (param_1 == 1) {
          FUN_00402812(DAT_00438400);
          iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                            (DAT_004383e0,&local_18,DAT_00438400,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_00401eb1(iVar1);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___004334e0);
          }
        }
        else if ((param_1 == 2) &&
                (iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                                   (DAT_004383e0,&local_18,DAT_004383e0,&local_28,local_8,0),
                iVar1 != 0)) {
          FUN_00401eb1(iVar1);
          FUN_004017ca((byte *)s__s__d____blitting_error___s___00433510);
        }
      }
      else {
        FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_004335d0);
      }
    }
  }
  return;
}



/* ==== FUN_004100db @ 004100db ==== 
 * signature: undefined __cdecl FUN_004100db(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 004100db-00410389
 */

void __cdecl
FUN_004100db(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = FUN_004022ac(DAT_004383fc);
  }
  else if (param_1 == 1) {
    local_8 = FUN_004022ac(DAT_00438400);
  }
  else if (param_1 == 2) {
    local_8 = FUN_004022ac(DAT_004383e0);
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_0043360c);
  }
  if (param_7 == 0) {
    FUN_00414ff0();
  }
  else {
    if (DAT_0043d7dc == 0) {
      FUN_004017ca((byte *)s__s__d____no_clipping_limit_set_00433648);
    }
    if (param_3 + param_5 < DAT_0043d7d0) {
      return;
    }
    if (DAT_0043d7cc < param_3) {
      return;
    }
    if (param_4 + param_6 < DAT_0043d7d4) {
      return;
    }
    if (DAT_0043d7c8 < param_4) {
      return;
    }
    if (param_4 < DAT_0043d7d4) {
      param_6 = param_6 - (DAT_0043d7d4 - param_4);
      param_4 = DAT_0043d7d4;
      if (param_6 < 1) {
        return;
      }
    }
    if ((DAT_0043d7c8 < param_4 + param_6) && (DAT_0043d7c8 - param_4 < 1)) {
      return;
    }
    if (param_3 < DAT_0043d7d0) {
      param_5 = param_5 - (DAT_0043d7d0 - param_3);
      param_3 = DAT_0043d7d0;
      if (param_5 < 1) {
        return;
      }
    }
    if ((DAT_0043d7cc < param_3 + param_5) && (DAT_0043d7cc - param_3 < 1)) {
      return;
    }
    FUN_00414ff0();
  }
  if (param_1 == 0) {
    FUN_00402749(DAT_004383fc,local_8);
  }
  else if (param_1 == 1) {
    FUN_00402749(DAT_00438400,local_8);
  }
  else if (param_1 == 2) {
    FUN_00402749(DAT_004383e0,local_8);
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_0043367c);
  }
  return;
}



/* ==== FUN_0041038a @ 0041038a ==== 
 * signature: undefined __cdecl FUN_0041038a(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 0041038a-0041053d
 */

void __cdecl
FUN_0041038a(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  if (param_7 == 0) {
    FUN_00414ff0();
  }
  else {
    if (DAT_0043d7dc == 0) {
      FUN_004017ca((byte *)s__s__d____no_clipping_limit_set_004336b8);
    }
    if ((((DAT_0043d7d0 <= param_3 + param_5) && (param_3 <= DAT_0043d7cc)) &&
        (DAT_0043d7d4 <= param_4 + param_6)) && (param_4 <= DAT_0043d7c8)) {
      if (param_4 < DAT_0043d7d4) {
        param_6 = param_6 - (DAT_0043d7d4 - param_4);
        param_4 = DAT_0043d7d4;
        if (param_6 < 1) {
          return;
        }
      }
      if ((param_4 + param_6 <= DAT_0043d7c8) || (0 < DAT_0043d7c8 - param_4)) {
        if (param_3 < DAT_0043d7d0) {
          param_5 = param_5 - (DAT_0043d7d0 - param_3);
          param_3 = DAT_0043d7d0;
          if (param_5 < 1) {
            return;
          }
        }
        if ((param_3 + param_5 <= DAT_0043d7cc) || (0 < DAT_0043d7cc - param_3)) {
          FUN_00414ff0();
        }
      }
    }
  }
  return;
}



/* ==== FUN_0041053e @ 0041053e ==== 
 * signature: undefined __cdecl FUN_0041053e(int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 0041053e-00410d41
 */

void __cdecl FUN_0041053e(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x1008000;
  if ((param_2 < 0) || (DAT_00431b34 < param_2)) {
    FUN_004017ca((byte *)s__s__d____illegal_array_index__d_004336ec);
  }
  if (*(int *)(DAT_0043d6b0 + 0x1c + param_2 * 0x20) == 0) {
    FUN_004017ca((byte *)s__s__d____blt_with_unallocated_me_00433720);
  }
  if (*(int *)(DAT_0043d6b0 + 0x18 + param_2 * 0x20) == 4) {
    if (param_1 == 0) {
      local_8 = FUN_004022ac(DAT_004383fc);
      local_18 = DAT_0043837c;
    }
    else if (param_1 == 1) {
      local_8 = FUN_004022ac(DAT_00438400);
      local_18 = DAT_004383e8;
    }
    else if (param_1 == 2) {
      local_8 = FUN_004022ac(DAT_004383e0);
      local_18 = DAT_004383f8;
    }
    else {
      FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_00433760);
    }
    local_10 = *(int *)(DAT_0043d6b0 + 8 + param_2 * 0x20);
    local_1c = *(int *)(DAT_0043d6b0 + 0xc + param_2 * 0x20);
    if ((param_5 & 2) == 0) {
      param_3 = param_3 - *(int *)(DAT_0043d6b0 + 0x10 + param_2 * 0x20);
      param_4 = param_4 - *(int *)(DAT_0043d6b0 + 0x14 + param_2 * 0x20);
    }
    local_14 = *(int *)(DAT_0043d6b0 + param_2 * 0x20);
    if ((param_5 & 1) == 0) {
      FUN_00414ff0();
    }
    else {
      local_20 = 0;
      if (DAT_0043d7dc == 0) {
        FUN_004017ca((byte *)s__s__d____no_clipping_limit_set_0043379c);
      }
      if (param_3 + local_10 < DAT_0043d7d0) {
        return;
      }
      if (DAT_0043d7cc < param_3) {
        return;
      }
      if (param_4 + local_1c < DAT_0043d7d4) {
        return;
      }
      if (DAT_0043d7c8 < param_4) {
        return;
      }
      if (param_4 < DAT_0043d7d4) {
        local_24 = local_10 * (DAT_0043d7d4 - param_4);
        local_14 = local_14 + local_24;
        local_1c = local_1c - (DAT_0043d7d4 - param_4);
        param_4 = DAT_0043d7d4;
        if (local_1c < 1) {
          return;
        }
      }
      if ((DAT_0043d7c8 < param_4 + local_1c) && (local_1c = DAT_0043d7c8 - param_4, local_1c < 1))
      {
        return;
      }
      if (param_3 < DAT_0043d7d0) {
        local_20 = DAT_0043d7d0 - param_3;
        local_14 = local_14 + local_20;
        local_10 = local_10 - local_20;
        param_3 = DAT_0043d7d0;
        if (local_10 < 1) {
          return;
        }
      }
      if (DAT_0043d7cc < param_3 + local_10) {
        local_20 = local_10 - (DAT_0043d7cc - param_3);
        local_10 = DAT_0043d7cc - param_3;
        if (local_10 < 1) {
          return;
        }
      }
      FUN_00414ff0();
    }
    if (param_1 == 0) {
      FUN_00402749(DAT_004383fc,local_8);
    }
    else if (param_1 == 1) {
      FUN_00402749(DAT_00438400,local_8);
    }
    else if (param_1 == 2) {
      FUN_00402749(DAT_004383e0,local_8);
    }
    else {
      FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_004337d0);
    }
    return;
  }
  local_38 = 0;
  local_50 = 0;
  if ((param_5 & 4) != 0) {
    local_c = 0x1000000;
  }
  local_10 = *(int *)(DAT_0043d6b0 + 8 + param_2 * 0x20);
  local_1c = *(int *)(DAT_0043d6b0 + 0xc + param_2 * 0x20);
  if ((param_5 & 2) == 0) {
    param_3 = param_3 - *(int *)(DAT_0043d6b0 + 0x10 + param_2 * 0x20);
    param_4 = param_4 - *(int *)(DAT_0043d6b0 + 0x14 + param_2 * 0x20);
  }
  if (DAT_0043d7dc == 0) {
    FUN_004017ca((byte *)s__s__d____no_clipping_limit_set_0043380c);
  }
  if (param_3 + local_10 < DAT_0043d7d0) {
    return;
  }
  if (DAT_0043d7cc < param_3) {
    return;
  }
  if (param_4 + local_1c < DAT_0043d7d4) {
    return;
  }
  if (DAT_0043d7c8 < param_4) {
    return;
  }
  if (param_4 < DAT_0043d7d4) {
    local_50 = DAT_0043d7d4 - param_4;
    local_1c = local_1c - local_50;
    param_4 = DAT_0043d7d4;
    if (local_1c < 1) {
      return;
    }
  }
  if ((DAT_0043d7c8 < param_4 + local_1c) && (local_1c = DAT_0043d7c8 - param_4, local_1c < 1)) {
    return;
  }
  if (param_3 < DAT_0043d7d0) {
    local_38 = DAT_0043d7d0 - param_3;
    local_10 = local_10 - local_38;
    param_3 = DAT_0043d7d0;
    if (local_10 < 1) {
      return;
    }
  }
  if ((DAT_0043d7cc < param_3 + local_10) && (local_10 = DAT_0043d7cc - param_3, local_10 < 1)) {
    return;
  }
  local_34 = param_3;
  local_2c = param_3 + local_10;
  local_30 = param_4;
  local_28 = param_4 + local_1c;
  local_48 = local_38;
  local_40 = local_38 + local_10;
  local_44 = local_50;
  local_3c = local_50 + local_1c;
  iVar1 = (**(code **)(**(int **)(DAT_0043d6b0 + 4 + param_2 * 0x20) + 0x60))
                    (*(undefined4 *)(DAT_0043d6b0 + 4 + param_2 * 0x20));
  if (iVar1 != 0) {
    FUN_004014f6((byte *)s__s__d____had_to_restore__d_00433840);
    (**(code **)(**(int **)(DAT_0043d6b0 + 4 + param_2 * 0x20) + 0x6c))
              (*(undefined4 *)(DAT_0043d6b0 + 4 + param_2 * 0x20));
  }
  if (param_1 == 0) {
    FUN_00402812(DAT_004383fc);
    iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                      (DAT_004383fc,&local_34,*(undefined4 *)(DAT_0043d6b0 + 4 + param_2 * 0x20),
                       &local_48,local_c,0);
    if (iVar1 == 0) {
      return;
    }
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____set_mem_image___d__to_s_00433870);
    return;
  }
  if (param_1 == 1) {
    FUN_00402812(DAT_00438400);
    iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                      (DAT_00438400,&local_34,*(undefined4 *)(DAT_0043d6b0 + 4 + param_2 * 0x20),
                       &local_48,local_c,0);
    if (iVar1 == 0) {
      return;
    }
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____set_mem_image___d__to_b_004338e0);
    return;
  }
  if (param_1 != 2) {
    return;
  }
  FUN_00402812(DAT_004383e0);
  iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                    (DAT_004383e0,&local_34,*(undefined4 *)(DAT_0043d6b0 + 4 + param_2 * 0x20),
                     &local_48,local_c,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_00401eb1(iVar1);
  FUN_004017ca((byte *)s__s__d____set_mem_image___d__to_b_00433958);
  return;
}



/* ==== FUN_00410d42 @ 00410d42 ==== 
 * signature: undefined __cdecl FUN_00410d42(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, uint param_6)
 * body: 00410d42-00410fb7
 */

void __cdecl
FUN_00410d42(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  int local_10;
  int local_8;
  
  if ((param_2 < 0) || (DAT_00431b34 < param_2)) {
    FUN_004017ca((byte *)s__s__d____illegal_array_index__d_004339d0);
  }
  if (*(int *)(DAT_0043d6b0 + 0x1c + param_2 * 0x20) == 0) {
    FUN_004017ca((byte *)s__s__d____blt_with_unallocated_me_00433a04);
  }
  local_8 = *(int *)(DAT_0043d6b0 + 8 + param_2 * 0x20);
  local_10 = *(int *)(DAT_0043d6b0 + 0xc + param_2 * 0x20);
  if ((param_6 & 2) == 0) {
    param_3 = param_3 - *(int *)(DAT_0043d6b0 + 0x10 + param_2 * 0x20);
    param_4 = param_4 - *(int *)(DAT_0043d6b0 + 0x14 + param_2 * 0x20);
  }
  if ((param_6 & 1) == 0) {
    FUN_00414ff0();
  }
  else {
    if (DAT_0043d7dc == 0) {
      FUN_004017ca((byte *)s__s__d____no_clipping_limit_set_00433a44);
    }
    if ((((DAT_0043d7d0 <= param_3 + local_8) && (param_3 <= DAT_0043d7cc)) &&
        (DAT_0043d7d4 <= param_4 + local_10)) && (param_4 <= DAT_0043d7c8)) {
      if (param_4 < DAT_0043d7d4) {
        local_10 = local_10 - (DAT_0043d7d4 - param_4);
        param_4 = DAT_0043d7d4;
        if (local_10 < 1) {
          return;
        }
      }
      if ((param_4 + local_10 <= DAT_0043d7c8) || (0 < DAT_0043d7c8 - param_4)) {
        if (param_3 < DAT_0043d7d0) {
          local_8 = local_8 - (DAT_0043d7d0 - param_3);
          param_3 = DAT_0043d7d0;
          if (local_8 < 1) {
            return;
          }
        }
        if ((param_3 + local_8 <= DAT_0043d7cc) || (0 < DAT_0043d7cc - param_3)) {
          FUN_00414ff0();
        }
      }
    }
  }
  return;
}



/* ==== FUN_00410fb8 @ 00410fb8 ==== 
 * signature: undefined __cdecl FUN_00410fb8(int param_1, int param_2, int param_3, int param_4)
 * body: 00410fb8-00411477
 */

void __cdecl FUN_00410fb8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_14 = 0;
  if ((param_2 < 0) || (*(int *)(DAT_0043db50 + 100) <= param_2)) {
    FUN_004017ca((byte *)s__s__d____illegal_character_index_00433a68);
  }
  iVar1 = *(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + param_2 * 0xc);
  if ((iVar1 != 0) && (iVar1 == 1)) {
    local_c = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc) + 4);
    local_10 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc) + 8);
    if (DAT_0043d7dc == 0) {
      FUN_004017ca((byte *)s__s__d____no_clipping_limit_set_00433ab4);
    }
    if ((((DAT_0043d7d0 <= param_3 + local_c) && (param_3 <= DAT_0043d7cc)) &&
        (DAT_0043d7d4 <= param_4 + local_10)) && (param_4 <= DAT_0043d7c8)) {
      if (param_4 < DAT_0043d7d4) {
        local_14 = DAT_0043d7d4 - param_4;
        local_10 = local_10 - local_14;
        param_4 = DAT_0043d7d4;
        if (local_10 < 1) {
          return;
        }
      }
      if ((param_4 + local_10 <= DAT_0043d7c8) || (local_10 = DAT_0043d7c8 - param_4, 0 < local_10))
      {
        if (param_3 < DAT_0043d7d0) {
          local_8 = DAT_0043d7d0 - param_3;
          local_c = local_c - local_8;
          param_3 = DAT_0043d7d0;
          if (local_c < 1) {
            return;
          }
        }
        if ((param_3 + local_c <= DAT_0043d7cc) || (local_c = DAT_0043d7cc - param_3, 0 < local_c))
        {
          if (DAT_004331c8 != 0) {
            param_3 = param_3 / 2 << 1;
          }
          local_24 = param_3;
          local_1c = param_3 + local_c;
          local_20 = param_4;
          local_18 = param_4 + local_10;
          local_34 = local_8;
          local_2c = local_8 + local_c;
          local_30 = local_14;
          local_28 = local_14 + local_10;
          iVar1 = (**(code **)(*(int *)**(undefined4 **)
                                         (*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc) + 0x60))
                            (**(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc));
          if (iVar1 != 0) {
            FUN_004014f6((byte *)s__s__d____had_to_restore__d_00433ae8);
            (**(code **)(*(int *)**(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc) +
                        0x6c))(**(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc));
          }
          if (param_1 == 0) {
            FUN_00402812(DAT_004383fc);
            iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                              (DAT_004383fc,&local_24,
                               **(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc),
                               &local_34,0x1008000,0);
            if (iVar1 != 0) {
              FUN_00401eb1(iVar1);
              FUN_004017ca((byte *)s__s__d____set_mem_image___d__to_s_00433b18);
            }
          }
          else if (param_1 == 1) {
            FUN_00402812(DAT_00438400);
            iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                              (DAT_00438400,&local_24,
                               **(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc),
                               &local_34,0x1008000,0);
            if (iVar1 != 0) {
              FUN_00401eb1(iVar1);
              FUN_004017ca((byte *)s__s__d____set_mem_image___d__to_b_00433b88);
            }
          }
          else if (param_1 == 2) {
            FUN_00402812(DAT_004383e0);
            iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                              (DAT_004383e0,&local_24,
                               **(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc),
                               &local_34,0x1008000,0);
            if (iVar1 != 0) {
              FUN_00401eb1(iVar1);
              FUN_004017ca((byte *)s__s__d____set_mem_image___d__to_b_00433c00);
            }
          }
        }
      }
    }
  }
  return;
}



/* ==== FUN_00411478 @ 00411478 ==== 
 * signature: undefined __cdecl FUN_00411478(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00411478-0041182c
 */

void __cdecl FUN_00411478(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_1c = 0;
  if ((param_2 < 0) || (*(int *)(DAT_0043db50 + 100) <= param_2)) {
    FUN_004017ca((byte *)s__s__d____illegal_character_index_00433c68);
  }
  iVar1 = *(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + param_2 * 0xc);
  if ((iVar1 != 0) && (iVar1 == 1)) {
    local_c = param_5;
    local_18 = param_6;
    local_14 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc) + 4);
    local_10 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc) + 8);
    if (DAT_004331c8 != 0) {
      param_3 = param_3 / 2 << 1;
    }
    local_2c = param_3;
    local_24 = param_3 + param_5;
    local_28 = param_4;
    local_20 = param_4 + param_6;
    local_3c = local_8;
    local_34 = local_8 + local_14;
    local_38 = local_1c;
    local_30 = local_1c + local_10;
    iVar1 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc) +
                        0x60))(**(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc));
    if (iVar1 != 0) {
      FUN_004014f6((byte *)s__s__d____had_to_restore__d_00433cb4);
      (**(code **)(*(int *)**(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc) + 0x6c))
                (**(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc));
    }
    if (param_1 == 0) {
      FUN_00402812(DAT_004383fc);
      iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                        (DAT_004383fc,&local_2c,
                         **(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc),&local_3c,
                         0x1000000,0);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____set_mem_image___d__to_s_00433ce4);
      }
    }
    else if (param_1 == 1) {
      FUN_00402812(DAT_00438400);
      iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                        (DAT_00438400,&local_2c,
                         **(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc),&local_3c,
                         0x1008000,0);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____set_mem_image___d__to_b_00433d54);
      }
    }
    else if (param_1 == 2) {
      FUN_00402812(DAT_004383e0);
      iVar1 = (**(code **)(*DAT_004383e0 + 0x14))
                        (DAT_004383e0,&local_2c,
                         **(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_2 * 0xc),&local_3c,
                         0x1008000,0);
      if (iVar1 != 0) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____set_mem_image___d__to_b_00433dcc);
      }
    }
  }
  return;
}



/* ==== FUN_0041182d @ 0041182d ==== 
 * signature: undefined __cdecl FUN_0041182d(int * param_1, int * param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11)
 * body: 0041182d-00411ac1
 */

void __cdecl
FUN_0041182d(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11)

{
  int iVar1;
  undefined4 local_100;
  undefined4 local_fc;
  int local_f8;
  int local_f4;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  int local_78;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0x1000000;
  local_100 = 0x6c;
  local_fc = 6;
  local_84 = 0x6c;
  local_80 = 6;
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,&local_100);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____DDError__blt_surf_2_sur_00433e44);
  }
  iVar1 = (**(code **)(*param_2 + 0x58))(param_2,&local_84);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____DDError__blt_surf_2_sur_00433e9c);
  }
  if ((param_11 & 8) != 0) {
    local_8 = local_8 | 0x8000;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_4 < 0) {
    param_4 = 0;
  }
  if (param_7 < 0) {
    param_7 = 0;
  }
  if (param_8 < 0) {
    param_8 = 0;
  }
  if (((((0 < param_5) && (0 < param_6)) && (param_3 <= local_f4)) &&
      ((param_4 <= local_f8 && (0 < param_9)))) &&
     ((0 < param_10 && ((param_7 <= local_78 && (param_8 <= local_7c)))))) {
    if (local_f4 < param_5) {
      param_5 = local_f4;
    }
    if (local_f8 < param_6) {
      param_6 = local_f8;
    }
    if (local_78 < param_9) {
      param_9 = local_78;
    }
    if (local_7c < param_10) {
      param_10 = local_7c;
    }
    if ((((param_3 != param_5) && (param_4 != param_6)) && (param_7 != param_9)) &&
       (param_8 != param_10)) {
      local_94 = param_3;
      local_8c = param_5;
      local_90 = param_4;
      local_88 = param_6;
      local_18 = param_7;
      local_10 = param_9;
      local_14 = param_8;
      local_c = param_10;
      if (((0 < param_9) && (0 < param_10)) &&
         ((0 < param_5 &&
          ((0 < param_6 &&
           (iVar1 = (**(code **)(*param_2 + 0x14))(param_2,&local_18,param_1,&local_94,local_8,0),
           iVar1 != 0)))))) {
        FUN_00401eb1(iVar1);
        FUN_004017ca((byte *)s__s__d____blt_surf_2_surf_blittin_00433ef4);
      }
    }
  }
  return;
}



/* ==== FUN_00411ac2 @ 00411ac2 ==== 
 * signature: bool __cdecl FUN_00411ac2(int * param_1, int * param_2)
 * body: 00411ac2-00411c05
 */

bool __cdecl FUN_00411ac2(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x1000000;
  local_100 = 0x6c;
  local_fc = 6;
  local_84 = 0x6c;
  local_80 = 6;
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,&local_100);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____DDError__blt_surf_2_sur_00433f34);
  }
  iVar1 = (**(code **)(*param_2 + 0x58))(param_2,&local_84);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____DDError__blt_surf_2_sur_00433f8c);
  }
  local_94 = 0;
  local_8c = local_f4;
  local_90 = 0;
  local_88 = local_f8;
  local_18 = 0;
  local_10 = local_78;
  local_14 = 0;
  local_c = local_7c;
  iVar1 = (**(code **)(*param_2 + 0x14))(param_2,&local_18,param_1,&local_94,local_8,0);
  return iVar1 == 0;
}



/* ==== FUN_00411c10 @ 00411c10 ==== 
 * signature: undefined4 __cdecl FUN_00411c10(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00411c10-00411c9b
 */

undefined4 __cdecl
FUN_00411c10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004129ed(param_1);
  iVar1 = *(int *)(DAT_0043d818 + 8 + iVar1 * 0x1c);
  if ((iVar1 == -1) || ((&DAT_0043db58)[iVar1 * 0x1c] == '\0')) {
    FUN_004017ca((byte *)s__s__d_____dispatch_form_message__00433fec);
  }
  else if (*(int *)(&DAT_0043db70 + iVar1 * 0x1c) != 0) {
    uVar2 = (**(code **)(&DAT_0043db70 + iVar1 * 0x1c))(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}



/* ==== FUN_00411c9c @ 00411c9c ==== 
 * signature: undefined __cdecl FUN_00411c9c(int param_1)
 * body: 00411c9c-00411cea
 */

void __cdecl FUN_00411c9c(int param_1)

{
  HWND pHVar1;
  undefined4 local_8;
  
  local_8 = FUN_004129ed(param_1);
  do {
    if (local_8 == DAT_0043d814) {
      local_8 = 0;
    }
    else {
      local_8 = local_8 + 1;
    }
    pHVar1 = SetFocus(*(HWND *)(DAT_0043d818 + 0x18 + local_8 * 0x1c));
  } while (pHVar1 == (HWND)0x0);
  return;
}



/* ==== FUN_00411ceb @ 00411ceb ==== 
 * signature: undefined __cdecl FUN_00411ceb(int param_1)
 * body: 00411ceb-00411d36
 */

void __cdecl FUN_00411ceb(int param_1)

{
  HWND pHVar1;
  undefined4 local_8;
  
  local_8 = FUN_004129ed(param_1);
  do {
    if (local_8 == 0) {
      local_8 = DAT_0043d814;
    }
    else {
      local_8 = local_8 + -1;
    }
    pHVar1 = SetFocus(*(HWND *)(DAT_0043d818 + 0x18 + local_8 * 0x1c));
  } while (pHVar1 == (HWND)0x0);
  return;
}



/* ==== FUN_00411d37 @ 00411d37 ==== 
 * signature: undefined __cdecl FUN_00411d37(int param_1, undefined4 param_2)
 * body: 00411d37-00411e9c
 */

void __cdecl FUN_00411d37(int param_1,undefined4 param_2)

{
  HWND pHVar1;
  
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____set_control_state__con_0043403c);
  }
  if (DAT_0043d818 == 0) {
    FUN_004017ca((byte *)s__s__d_____set_control_state__No_a_00434098);
  }
  *(undefined4 *)(DAT_0043d818 + 0x14 + param_1 * 0x1c) =
       *(undefined4 *)(DAT_0043d818 + 0x10 + param_1 * 0x1c);
  *(undefined4 *)(DAT_0043d818 + 0x10 + param_1 * 0x1c) = param_2;
  switch(param_2) {
  case 1:
    pHVar1 = GetFocus();
    if (pHVar1 != *(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c)) {
      if (*(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) == 4) {
        FUN_004017ca((byte *)s__s__d_____set_control_state__are_004340d4);
      }
      else {
        SetFocus(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c));
      }
    }
    break;
  case 2:
    EnableWindow(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),0);
    break;
  case 3:
    EnableWindow(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),1);
    break;
  case 4:
    DAT_00433fd8 = param_1;
  }
  return;
}



/* ==== FUN_00411ead @ 00411ead ==== 
 * signature: undefined __cdecl FUN_00411ead(int param_1)
 * body: 00411ead-00411f2e
 */

void __cdecl FUN_00411ead(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____enable_control__contro_0043412c);
  }
  if (DAT_0043d818 == 0) {
    FUN_004017ca((byte *)s__s__d_____enable_control__No_act_00434184);
  }
  EnableWindow(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),1);
  return;
}



/* ==== FUN_00411f2f @ 00411f2f ==== 
 * signature: undefined __cdecl FUN_00411f2f(int param_1)
 * body: 00411f2f-00411fb0
 */

void __cdecl FUN_00411f2f(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____disable_control__contr_004341bc);
  }
  if (DAT_0043d818 == 0) {
    FUN_004017ca((byte *)s__s__d_____disable_control__No_ac_00434218);
  }
  EnableWindow(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),0);
  return;
}



/* ==== FUN_00411fb1 @ 00411fb1 ==== 
 * signature: undefined4 __stdcall FUN_00411fb1(void)
 * body: 00411fb1-00411fba
 */

undefined4 FUN_00411fb1(void)

{
  return DAT_0043d81c;
}



/* ==== FUN_00411fbb @ 00411fbb ==== 
 * signature: undefined __cdecl FUN_00411fbb(int param_1)
 * body: 00411fbb-00412025
 */

void __cdecl FUN_00411fbb(int param_1)

{
  if (DAT_0043d818 != 0) {
    FUN_004017ca((byte *)s_trying_to_change_the_focus_of_an_00434250);
  }
  if (param_1 == 0) {
    DAT_0043d81c = 0;
  }
  else if (param_1 == 1) {
    DAT_0043d81c = 1;
  }
  else {
    FUN_004017ca((byte *)s_trying_to_set_an_illegal_from_fo_004342a4);
  }
  return;
}



/* ==== FUN_00412026 @ 00412026 ==== 
 * signature: undefined __stdcall FUN_00412026(void)
 * body: 00412026-00412042
 */

void FUN_00412026(void)

{
  HWND pHVar1;
  
  pHVar1 = GetFocus();
  FUN_004129ed((int)pHVar1);
  return;
}



/* ==== FUN_00412043 @ 00412043 ==== 
 * signature: undefined __cdecl FUN_00412043(int param_1)
 * body: 00412043-004120c2
 */

void __cdecl FUN_00412043(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____focus_control__control_004342f4);
  }
  if (DAT_0043d818 == 0) {
    FUN_004017ca((byte *)s__s__d_____focus_control__No_acti_0043434c);
  }
  SetFocus(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c));
  return;
}



/* ==== FUN_004120c3 @ 004120c3 ==== 
 * signature: undefined __cdecl FUN_004120c3(int param_1, LPCSTR param_2, int param_3, int param_4)
 * body: 004120c3-00412244
 */

void __cdecl FUN_004120c3(int param_1,LPCSTR param_2,int param_3,int param_4)

{
  HDC hdc;
  tagRECT local_14;
  
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____draw_control_text__con_00434384);
  }
  GetClientRect(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),&local_14);
  hdc = GetDC(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c));
  if (*(int *)(&DAT_004357f0 + param_3 * 0x10) != 0) {
    SelectObject(hdc,*(HGDIOBJ *)(&DAT_004357f0 + param_3 * 0x10));
    SetTextColor(hdc,*(COLORREF *)(&DAT_004357fc + param_3 * 0x10));
    SetBkColor(hdc,*(COLORREF *)(&DAT_004357f8 + param_3 * 0x10));
    SetBkMode(hdc,*(int *)(&DAT_004357f4 + param_3 * 0x10));
  }
  if (param_4 == 0) {
    DrawTextA(hdc,param_2,-1,&local_14,0x25);
  }
  else if (param_4 == 1) {
    DrawTextA(hdc,param_2,-1,&local_14,0x24);
  }
  else if (param_4 == 2) {
    DrawTextA(hdc,param_2,-1,&local_14,0x26);
  }
  else {
    DrawTextA(hdc,param_2,-1,&local_14,0x25);
  }
  ReleaseDC(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),hdc);
  return;
}



/* ==== FUN_00412245 @ 00412245 ==== 
 * signature: undefined __cdecl FUN_00412245(int param_1, byte * param_2, int param_3, int param_4)
 * body: 00412245-004124d9
 */

void __cdecl FUN_00412245(int param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  tagRECT local_28;
  tagRECT local_18;
  int local_8;
  
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____draw_control_text__con_004343e0);
  }
  GetClientRect(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),&local_18);
  GetWindowRect(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),&local_28);
  if (*(int *)(param_3 + 0x90) == 0) {
    FUN_004017ca((byte *)s__s__d_____draw_control_text__try_0043443c);
  }
  local_8 = FUN_004151f3();
  FUN_004151fd(param_3);
  if (param_4 == 0) {
    local_28.left = local_28.left + (local_18.right + 1) / 2;
    local_28.top = local_28.top + (local_18.bottom + 1) / 2;
    iVar1 = FUN_00416ed3((char *)param_2);
    local_28.left = local_28.left - iVar1 / 2;
    iVar1 = FUN_00416fdc();
    iVar2 = local_28.top - iVar1 / 2;
    LVar4 = local_28.left;
    local_28.top = iVar2;
    iVar1 = FUN_00411fb1();
    FUN_004162ae(iVar1,LVar4,iVar2,param_2);
  }
  else if (param_4 == 1) {
    local_28.top = local_28.top + local_18.bottom / 2;
    iVar1 = FUN_00416fdc();
    iVar2 = local_28.top - iVar1 / 2;
    iVar3 = local_28.left + 8;
    local_28.left = iVar3;
    local_28.top = iVar2;
    iVar1 = FUN_00411fb1();
    FUN_004162ae(iVar1,iVar3,iVar2,param_2);
  }
  else if (param_4 == 2) {
    local_28.top = local_28.top + local_18.bottom / 2;
    iVar1 = FUN_00416fdc();
    local_28.top = local_28.top - iVar1 / 2;
    local_28.left = local_28.left + local_18.right;
    iVar1 = FUN_00416ed3((char *)param_2);
    iVar2 = (local_28.left - iVar1 / 2) + -8;
    LVar4 = local_28.top;
    local_28.left = iVar2;
    iVar1 = FUN_00411fb1();
    FUN_004162ae(iVar1,iVar2,LVar4,param_2);
  }
  else {
    local_28.left = local_28.left + local_18.right / 2;
    local_28.top = local_28.top + local_18.bottom / 2;
    iVar1 = FUN_00416ed3((char *)param_2);
    local_28.left = local_28.left - iVar1 / 2;
    iVar1 = FUN_00416fdc();
    iVar2 = local_28.top - iVar1 / 2;
    LVar4 = local_28.left;
    local_28.top = iVar2;
    iVar1 = FUN_00411fb1();
    FUN_004162ae(iVar1,LVar4,iVar2,param_2);
  }
  FUN_004151fd(local_8);
  return;
}



/* ==== FUN_004124da @ 004124da ==== 
 * signature: undefined __cdecl FUN_004124da(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004124da-00412567
 */

void __cdecl FUN_004124da(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte local_38 [52];
  
  GetWindowTextA(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),(LPSTR)local_38,0x32);
  if (param_2 == 0) {
    FUN_004120c3(param_1,(LPCSTR)local_38,param_3,param_5);
  }
  else if (param_2 == 1) {
    FUN_00412245(param_1,local_38,param_4,param_5);
  }
  else {
    FUN_004017ca((byte *)s__s__d_____draw_control_text__inv_004344ac);
  }
  return;
}



/* ==== FUN_00412568 @ 00412568 ==== 
 * signature: undefined __cdecl FUN_00412568(int param_1, byte * param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00412568-004125d6
 */

void __cdecl FUN_00412568(int param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  if (param_3 == 0) {
    FUN_004120c3(param_1,(LPCSTR)param_2,param_4,param_6);
  }
  else if (param_3 == 1) {
    FUN_00412245(param_1,param_2,param_5,param_6);
  }
  else {
    FUN_004017ca((byte *)s__s__d_____draw_control_text__inv_00434500);
  }
  return;
}



/* ==== FUN_004125d7 @ 004125d7 ==== 
 * signature: int __cdecl FUN_004125d7(int param_1, int param_2)
 * body: 004125d7-00412623
 */

int __cdecl FUN_004125d7(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_0043d820 + 8 + param_1 * 0xc) + 4 + param_2 * 8);
  if ((iVar1 < 0) || (DAT_00431b34 < iVar1)) {
    FUN_004017ca((byte *)s__s__d____control_illegal_frame_i_00434554);
  }
  return iVar1;
}



/* ==== FUN_00412624 @ 00412624 ==== 
 * signature: undefined __cdecl FUN_00412624(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00412624-004126ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00412624(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  if ((((param_2 < 0) || (param_3 < 0)) || (DAT_0042c320 < param_2)) || (_DAT_0042c324 < param_3)) {
    FUN_004017ca((byte *)s__s__d_____check_control_position_00434588);
  }
  if ((param_4 < 1) || (param_5 < 1)) {
    FUN_004017ca((byte *)s__s__d_____check_control_position_004345f4);
  }
  if (((DAT_0042c320 < param_4) || (_DAT_0042c324 < param_5)) ||
     ((DAT_0042c320 < param_2 + param_4 || (_DAT_0042c324 < param_5 + param_3)))) {
    FUN_004017ca((byte *)s__s__d_____check_control_position_00434664);
  }
  return;
}



/* ==== FUN_00412700 @ 00412700 ==== 
 * signature: int __cdecl FUN_00412700(int param_1, int param_2)
 * body: 00412700-00412770
 */

int __cdecl FUN_00412700(int param_1,int param_2)

{
  if ((param_1 < 0) || (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_previous_control_i_004346e4);
  }
  if (param_1 == 0) {
    param_1 = -1;
  }
  else {
    do {
      if (param_1 < 1) {
        return -1;
      }
      param_1 = param_1 + -1;
    } while (*(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) != param_2);
  }
  return param_1;
}



/* ==== FUN_00412771 @ 00412771 ==== 
 * signature: int __cdecl FUN_00412771(int param_1, int param_2)
 * body: 00412771-004127eb
 */

int __cdecl FUN_00412771(int param_1,int param_2)

{
  if ((param_1 < 0) || (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_next_control_index_00434748);
  }
  if (param_1 == DAT_0043d814) {
    param_1 = -1;
  }
  else {
    do {
      if (DAT_0043d814 <= param_1) {
        return -1;
      }
      param_1 = param_1 + 1;
    } while (*(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) != param_2);
  }
  return param_1;
}



/* ==== FUN_004127ec @ 004127ec ==== 
 * signature: undefined4 __stdcall FUN_004127ec(void)
 * body: 004127ec-004127f5
 */

undefined4 FUN_004127ec(void)

{
  return DAT_0043d814;
}



/* ==== FUN_004127f6 @ 004127f6 ==== 
 * signature: undefined4 __cdecl FUN_004127f6(int param_1)
 * body: 004127f6-00412849
 */

undefined4 __cdecl FUN_004127f6(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_old_control_state__004347a8);
  }
  return *(undefined4 *)(DAT_0043d818 + 0x14 + param_1 * 0x1c);
}



/* ==== FUN_0041284a @ 0041284a ==== 
 * signature: undefined4 __cdecl FUN_0041284a(int param_1)
 * body: 0041284a-0041289d
 */

undefined4 __cdecl FUN_0041284a(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_control_type__cont_004347f4);
  }
  return *(undefined4 *)(DAT_0043d818 + 8 + param_1 * 0x1c);
}



/* ==== FUN_0041289e @ 0041289e ==== 
 * signature: undefined4 __cdecl FUN_0041289e(int param_1)
 * body: 0041289e-004128f1
 */

undefined4 __cdecl FUN_0041289e(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_control_state__con_0043483c);
  }
  return *(undefined4 *)(DAT_0043d818 + 0x10 + param_1 * 0x1c);
}



/* ==== FUN_004128f2 @ 004128f2 ==== 
 * signature: undefined4 __cdecl FUN_004128f2(int param_1)
 * body: 004128f2-00412945
 */

undefined4 __cdecl FUN_004128f2(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_control_x__control_00434884);
  }
  return *(undefined4 *)(DAT_0043d818 + 0x18 + param_1 * 0x1c);
}



/* ==== FUN_00412946 @ 00412946 ==== 
 * signature: undefined4 __cdecl FUN_00412946(int param_1)
 * body: 00412946-00412998
 */

undefined4 __cdecl FUN_00412946(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_control_x__control_004348c8);
  }
  return *(undefined4 *)(DAT_0043d818 + param_1 * 0x1c);
}



/* ==== FUN_00412999 @ 00412999 ==== 
 * signature: undefined4 __cdecl FUN_00412999(int param_1)
 * body: 00412999-004129ec
 */

undefined4 __cdecl FUN_00412999(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_control_y__control_0043490c);
  }
  return *(undefined4 *)(DAT_0043d818 + 4 + param_1 * 0x1c);
}



/* ==== FUN_004129ed @ 004129ed ==== 
 * signature: int __cdecl FUN_004129ed(int param_1)
 * body: 004129ed-00412a50
 */

int __cdecl FUN_004129ed(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) == -1) {
      FUN_004017ca((byte *)s__s__d_____get_control_index__win_00434950);
      return -1;
    }
    if (*(int *)(DAT_0043d818 + 0x18 + local_8 * 0x1c) == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_00412a51 @ 00412a51 ==== 
 * signature: undefined4 __cdecl FUN_00412a51(int param_1)
 * body: 00412a51-00412abf
 */

undefined4 __cdecl FUN_00412a51(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) == -1) {
      FUN_004017ca((byte *)s__s__d_____get_control_pointer__w_00434998);
      return 0;
    }
    if (*(int *)(DAT_0043d818 + 0x18 + local_8 * 0x1c) == param_1) break;
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(DAT_0043d818 + 0xc + local_8 * 0x1c);
}



/* ==== FUN_00412ac0 @ 00412ac0 ==== 
 * signature: undefined4 __cdecl FUN_00412ac0(int param_1)
 * body: 00412ac0-00412b07
 */

undefined4 __cdecl FUN_00412ac0(int param_1)

{
  if ((param_1 < 0) || (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_control_pointer__c_004349e4);
  }
  return *(undefined4 *)(DAT_0043d818 + 0xc + param_1 * 0x1c);
}



/* ==== FUN_00412b08 @ 00412b08 ==== 
 * signature: undefined __cdecl FUN_00412b08(int param_1)
 * body: 00412b08-00412bf0
 */

void __cdecl FUN_00412b08(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____call_help_function__co_00434a34);
  }
  if ((*(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) == -1) ||
     ((&DAT_0043db58)[*(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) * 0x1c] == '\0')) {
    FUN_004017ca((byte *)s__s__d_____destroy_form__Unused_c_00434a90);
  }
  else if (*(int *)(&DAT_0043db68 + *(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) * 0x1c) != 0) {
    (**(code **)(&DAT_0043db68 + *(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) * 0x1c))
              (DAT_0043d818 + param_1 * 0x1c);
  }
  return;
}



/* ==== FUN_00412bf1 @ 00412bf1 ==== 
 * signature: undefined __stdcall FUN_00412bf1(void)
 * body: 00412bf1-00412ce5
 */

void FUN_00412bf1(void)

{
  int local_8;
  
  local_8 = 0;
  if (DAT_0043d818 != 0) {
    for (; *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) != -1; local_8 = local_8 + 1) {
      if ((*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) == -1) ||
         ((&DAT_0043db58)[*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c] == '\0')) {
        FUN_004017ca((byte *)s__s__d_____destroy_form__Unused_c_00434ad8);
      }
      else if (*(int *)(&DAT_0043db60 + *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c) != 0) {
        (**(code **)(&DAT_0043db60 + *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c))
                  (DAT_0043d818 + local_8 * 0x1c);
      }
    }
    DAT_0043d818 = 0;
    DAT_0043d814 = 0;
  }
  return;
}



/* ==== FUN_00412ce6 @ 00412ce6 ==== 
 * signature: int __stdcall FUN_00412ce6(void)
 * body: 00412ce6-00412cfc
 */

int FUN_00412ce6(void)

{
  int iVar1;
  
  iVar1 = DAT_0043d818;
  if (DAT_0043d818 == 0) {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_00412cfd @ 00412cfd ==== 
 * signature: undefined __cdecl FUN_00412cfd(int param_1)
 * body: 00412cfd-00412e1d
 */

void __cdecl FUN_00412cfd(int param_1)

{
  int local_8;
  
  local_8 = 0;
  if (DAT_0043d818 != 0) {
    FUN_00412bf1();
  }
  DAT_0043d818 = param_1;
  DAT_00433fd8 = 0xffffffff;
  DAT_0043d814 = 0;
  for (; *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) != -1; local_8 = local_8 + 1) {
    if ((*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) == -1) ||
       ((&DAT_0043db58)[*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c] == '\0')) {
      FUN_004017ca((byte *)s__s__d_____destroy_form__Unused_c_00434b20);
    }
    else if (*(int *)(&DAT_0043db5c + *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c) != 0) {
      (**(code **)(&DAT_0043db5c + *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c))
                (DAT_0043d818 + local_8 * 0x1c,local_8);
    }
    DAT_0043d814 = DAT_0043d814 + 1;
  }
  DAT_0043d814 = DAT_0043d814 + -1;
  return;
}



/* ==== FUN_00412e1e @ 00412e1e ==== 
 * signature: undefined4 __stdcall FUN_00412e1e(void)
 * body: 00412e1e-00412e93
 */

undefined4 FUN_00412e1e(void)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = GetFocus();
  if (((pHVar1 != DAT_004383f4) && (iVar2 = FUN_00412026(), iVar2 != -1)) &&
     (*(int *)(&DAT_0043db6c + *(int *)(DAT_0043d818 + 8 + iVar2 * 0x1c) * 0x1c) != 0)) {
    (**(code **)(&DAT_0043db6c + *(int *)(DAT_0043d818 + 8 + iVar2 * 0x1c) * 0x1c))
              (DAT_0043d818 + iVar2 * 0x1c);
  }
  return 1;
}



/* ==== FUN_00412e94 @ 00412e94 ==== 
 * signature: undefined __cdecl FUN_00412e94(undefined4 param_1)
 * body: 00412e94-004130a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00412e94(undefined4 param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00413340(0x12);
  if (iVar1 == 0) {
    switch(param_1) {
    case 0xd:
      DAT_00433fd8 = 0x2715;
      break;
    case 0x1b:
      DAT_00433fd8 = 10000;
      break;
    case 0x21:
      DAT_00433fd8 = 0x2716;
      break;
    case 0x22:
      DAT_00433fd8 = 0x2717;
      break;
    case 0x23:
      DAT_00433fd8 = 0x2719;
      break;
    case 0x24:
      DAT_00433fd8 = 0x2718;
      break;
    case 0x25:
      DAT_00433fd8 = 0x2713;
      break;
    case 0x26:
      DAT_00433fd8 = 0x2711;
      break;
    case 0x27:
      DAT_00433fd8 = 0x2714;
      break;
    case 0x28:
      DAT_00433fd8 = 0x2712;
    }
  }
  else {
    for (; *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) != -1; local_8 = local_8 + 1) {
      if ((*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) == -1) ||
         ((&DAT_0043db58)[*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c] == '\0')) {
        FUN_004017ca((byte *)s__s__d_____check_form_key_pressed_00434b68);
      }
      else if ((*(int *)(&DAT_0043db64 + *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c) != 0)
              && (iVar1 = (**(code **)(&DAT_0043db64 +
                                      *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c))
                                    (DAT_0043d818 + local_8 * 0x1c,param_1), iVar1 != 0)) {
        DAT_00433fdc = param_1;
        FUN_00411d37(local_8,4);
        SetFocus(*(HWND *)(DAT_0043d818 + 0x18 + local_8 * 0x1c));
        _DAT_0043d7f4 = *(undefined4 *)(DAT_0043d818 + 0x18 + local_8 * 0x1c);
        _DAT_0043d7f0 = 0x11;
        SendMessageA(*(HWND *)(DAT_0043d818 + 0x18 + local_8 * 0x1c),0x2b,0,0x43d7e0);
        return;
      }
    }
  }
  return;
}



/* ==== FUN_004130ec @ 004130ec ==== 
 * signature: undefined4 __stdcall FUN_004130ec(void)
 * body: 004130ec-00413183
 */

undefined4 FUN_004130ec(void)

{
  int iVar1;
  
  if (DAT_0043d818 == 0) {
    FUN_004017ca((byte *)s__s__d_____handle_form__No_active_00434bb8);
  }
  DAT_00433fd8 = 0xffffffff;
  DAT_00433fdc = 0xffffffff;
  DAT_0043d810 = DAT_0043d810 + 1;
  if (DAT_0043d810 == DAT_00433fd4) {
    DAT_0043d810 = 0;
    FUN_00412e1e();
  }
  FUN_00405564();
  iVar1 = FUN_0040a8cd();
  if (iVar1 != 0) {
    DAT_00433fd8 = 0xfffffffe;
  }
  iVar1 = FUN_00411fb1();
  if (iVar1 == 1) {
    FUN_00401c43();
  }
  return DAT_00433fd8;
}



/* ==== FUN_00413184 @ 00413184 ==== 
 * signature: undefined __stdcall FUN_00413184(void)
 * body: 00413184-004131b2
 */

void FUN_00413184(void)

{
  int iVar1;
  
  if (DAT_00433fdc != 0xffffffff) {
    do {
      iVar1 = FUN_00413340(DAT_00433fdc);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = FUN_0040a8cd();
    } while (iVar1 == 0);
  }
  return;
}



/* ==== FUN_004131c0 @ 004131c0 ==== 
 * signature: undefined4 __cdecl FUN_004131c0(int param_1)
 * body: 004131c0-004132a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004131c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  for (local_c = 0;
      (*(int *)(param_1 + 4 + local_c * 0xc) != -1 && (*(int *)(param_1 + local_c * 0xc) != -1));
      local_c = local_c + 1) {
  }
  DAT_00434bec = local_c;
  iVar1 = FUN_004132a5(local_c);
  if (iVar1 == 0) {
    for (local_c = 0; local_c < DAT_00434bec; local_c = local_c + 1) {
      *(undefined4 *)(DAT_0043d820 + local_c * 0xc) = *(undefined4 *)(param_1 + local_c * 0xc);
      *(undefined4 *)(DAT_0043d820 + 4 + local_c * 0xc) =
           *(undefined4 *)(param_1 + 4 + local_c * 0xc);
      *(undefined4 *)(DAT_0043d820 + 8 + local_c * 0xc) =
           *(undefined4 *)(param_1 + 8 + local_c * 0xc);
    }
    _DAT_0043d824 = 1;
    uVar2 = 0;
  }
  else {
    uVar2 = 2000;
  }
  return uVar2;
}



/* ==== FUN_004132a5 @ 004132a5 ==== 
 * signature: undefined4 __cdecl FUN_004132a5(int param_1)
 * body: 004132a5-00413333
 */

undefined4 __cdecl FUN_004132a5(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  DAT_00434bec = param_1;
  DAT_0043d820 = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_0043d820 == (HLOCAL)0x0) {
    uVar1 = 2000;
  }
  else {
    for (local_8 = 0; local_8 < param_1; local_8 = local_8 + 1) {
      *(undefined4 *)((int)DAT_0043d820 + local_8 * 0xc + 8) = 0;
      *(undefined4 *)((int)DAT_0043d820 + local_8 * 0xc + 4) = 0;
      *(undefined4 *)((int)DAT_0043d820 + local_8 * 0xc) = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_00413340 @ 00413340 ==== 
 * signature: undefined4 __cdecl FUN_00413340(uint param_1)
 * body: 00413340-004133a8
 */

undefined4 __cdecl FUN_00413340(uint param_1)

{
  SHORT SVar1;
  undefined4 uVar2;
  
  if ((param_1 & 0x100) == 0) {
    SVar1 = GetAsyncKeyState(0x10);
    if (SVar1 < 0) {
      uVar2 = 0;
    }
    else {
      SVar1 = GetAsyncKeyState(param_1);
      if (SVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    SVar1 = GetAsyncKeyState(0x10);
    if (SVar1 < 0) {
      SVar1 = GetAsyncKeyState(param_1);
      if (SVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* ==== FUN_004133a9 @ 004133a9 ==== 
 * signature: undefined4 __cdecl FUN_004133a9(uint param_1, uint param_2)
 * body: 004133a9-0041344e
 */

undefined4 __cdecl FUN_004133a9(uint param_1,uint param_2)

{
  SHORT SVar1;
  int iVar2;
  
  if (((int)param_2 < 0) || (3 < (int)param_2)) {
    FUN_004017ca((byte *)s__keyispressed__illegal_device_re_00434bf0);
  }
  if (((param_2 & 2) != 0) && (iVar2 = FUN_004190f1(param_1), iVar2 != 0)) {
    return 0xffffffff;
  }
  if ((param_2 & 1) != 0) {
    if ((param_1 & 0x100) == 0) {
      SVar1 = GetAsyncKeyState(0x10);
      if ((-1 < SVar1) && (SVar1 = GetAsyncKeyState(param_1), SVar1 < 0)) {
        return 0xffffffff;
      }
    }
    else {
      SVar1 = GetAsyncKeyState(0x10);
      if ((SVar1 < 0) && (SVar1 = GetAsyncKeyState(param_1), SVar1 < 0)) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}



/* ==== FUN_00413450 @ 00413450 ==== 
 * signature: undefined4 __cdecl FUN_00413450(LPCSTR param_1, int param_2)
 * body: 00413450-00413571
 */

undefined4 __cdecl FUN_00413450(LPCSTR param_1,int param_2)

{
  FILE *pFVar1;
  undefined4 uVar2;
  char local_308 [768];
  int local_8;
  
  pFVar1 = (FILE *)FUN_00409cb9(param_1);
  if (pFVar1 == (FILE *)0x0) {
    uVar2 = 1000;
  }
  else {
    FUN_00409a68((int *)pFVar1,-0x300,2);
    FUN_0041f30e(local_308,0x300,1,(int *)pFVar1);
    if ((pFVar1->_flag & 0x20U) != 0) {
      FUN_004017ca((byte *)s__s__d____error_reading_00434c34);
    }
    for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
      *(char *)((int)DAT_0043d728 + local_8 * 4) = local_308[local_8 * 3];
      *(char *)((int)DAT_0043d728 + local_8 * 4 + 1) = local_308[local_8 * 3 + 1];
      *(char *)((int)DAT_0043d728 + local_8 * 4 + 2) = local_308[local_8 * 3 + 2];
    }
    if (param_2 != 0) {
      FUN_0040e8bf(DAT_0043d728,DAT_0043d728,0,0x100);
    }
    FUN_00409e70(pFVar1);
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_00413572 @ 00413572 ==== 
 * signature: undefined4 __cdecl FUN_00413572(int * param_1, char * param_2)
 * body: 00413572-00413789
 */

undefined4 __cdecl FUN_00413572(int *param_1,char *param_2)

{
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_00409a68(param_1,-0x300,2);
  FUN_0041f30e(param_2,0x300,1,param_1);
  if ((param_1[3] & 0x20U) != 0) {
    FUN_004017ca((byte *)s__s__d____error_reading_00434c5c);
  }
  for (local_14 = 0; local_14 < 0x100; local_14 = local_14 + 1) {
    *(char *)(DAT_0043d728 + local_14 * 4) = param_2[local_14 * 3];
    *(char *)(DAT_0043d728 + 1 + local_14 * 4) = param_2[local_14 * 3 + 1];
    *(char *)(DAT_0043d728 + 2 + local_14 * 4) = param_2[local_14 * 3 + 2];
    if (local_14 == DAT_00434c20) {
      param_2[local_14 * 3] = (char)DAT_0043db28;
      *(char *)(DAT_0043d728 + local_14 * 4) = (char)DAT_0043db28;
      param_2[local_14 * 3 + 1] = (char)DAT_0043db2c;
      *(char *)(DAT_0043d728 + 1 + local_14 * 4) = (char)DAT_0043db2c;
      param_2[local_14 * 3 + 2] = (char)DAT_0043db30;
      *(char *)(DAT_0043d728 + 2 + local_14 * 4) = (char)DAT_0043db30;
      local_c = (uint)*(byte *)(DAT_0043d728 + local_14 * 4);
      local_10 = (uint)*(byte *)(DAT_0043d728 + 1 + local_14 * 4);
      local_8 = (uint)*(byte *)(DAT_0043d728 + 2 + local_14 * 4);
    }
  }
  if (DAT_00434c24 != 0) {
    for (local_14 = 0; local_14 < 0x100; local_14 = local_14 + 1) {
      if ((((local_14 != DAT_00434c20) && (local_c == *(byte *)(DAT_0043d728 + local_14 * 4))) &&
          (local_10 == *(byte *)(DAT_0043d728 + 1 + local_14 * 4))) &&
         (local_8 == *(byte *)(DAT_0043d728 + 2 + local_14 * 4))) {
        *(char *)(DAT_0043d728 + local_14 * 4) = (char)DAT_0043db28 + '\x01';
        param_2[local_14 * 3] = (char)DAT_0043db28 + '\x01';
      }
    }
  }
  return 0;
}



/* ==== FUN_0041378a @ 0041378a ==== 
 * signature: undefined4 __cdecl FUN_0041378a(LPCSTR param_1, int * param_2, int * param_3)
 * body: 0041378a-00413807
 */

undefined4 __cdecl FUN_0041378a(LPCSTR param_1,int *param_2,int *param_3)

{
  FILE *pFVar1;
  undefined4 uVar2;
  char local_84 [4];
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  
  pFVar1 = (FILE *)FUN_00409cb9(param_1);
  if (pFVar1 == (FILE *)0x0) {
    uVar2 = 1000;
  }
  else {
    FUN_0041f30e(local_84,0x80,1,(int *)pFVar1);
    *param_3 = ((int)local_7a - (int)local_7e) + 1;
    *param_2 = ((int)local_7c - (int)local_80) + 1;
    FUN_00409e70(pFVar1);
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_00413808 @ 00413808 ==== 
 * signature: undefined4 __cdecl FUN_00413808(LPCSTR param_1, uint param_2)
 * body: 00413808-00413a21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00413808(LPCSTR param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *this;
  void *extraout_ECX;
  undefined4 local_3ac;
  undefined4 local_3a8;
  int local_3a4;
  int local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  undefined4 local_394;
  int local_390;
  FILE *local_38c;
  char local_388 [768];
  int local_88;
  char local_84;
  char local_83;
  short local_7e;
  short local_7a;
  short local_42;
  
  local_38c = (FILE *)FUN_00409cb9(param_1);
  if (local_38c == (FILE *)0x0) {
    uVar1 = 1000;
  }
  else {
    if ((param_2 & 2) != 0) {
      FUN_00413572((int *)local_38c,local_388);
    }
    FUN_00409a68((int *)local_38c,0,0);
    FUN_0041f30e(&local_84,0x80,1,(int *)local_38c);
    if ((local_38c->_flag & 0x20U) == 0) {
      this = (void *)(param_2 & 1);
      if (((this != (void *)0x0) && (local_84 == '\n')) && (local_83 == '\x05')) {
        local_88 = ((int)local_7a - (int)local_7e) + 1;
        if (_DAT_0042c324 < local_88) {
          local_88 = _DAT_0042c324;
        }
        FUN_004149e0(2,&local_38c->_ptr,(int)local_42,local_88);
        this = extraout_ECX;
      }
      if ((param_2 & 6) == 6) {
        FUN_0040e8bf(this,DAT_0043d728,0,0x100);
      }
      if ((param_2 & 8) != 0) {
        if ((param_2 & 0x10) == 0) {
          FUN_004032ce();
        }
        else {
          local_3ac = 0;
          local_3a8 = 0;
          local_3a0 = local_88;
          local_3a4 = (int)local_42;
          local_39c = 0;
          local_398 = 0;
          local_390 = _DAT_0042c324;
          local_394 = DAT_0042c320;
          iVar2 = (**(code **)(*DAT_004383fc + 0x14))
                            (DAT_004383fc,&local_39c,DAT_004383e0,&local_3ac,0x1000000,0);
          if (iVar2 != 0) {
            FUN_00401eb1(iVar2);
            FUN_004017ca((byte *)s__s__d____blitting_error___s___00434c84);
          }
        }
      }
      FUN_00409e70(local_38c);
      uVar1 = 0;
    }
    else {
      FUN_0041f2b8(local_38c);
      uVar1 = 0x3e9;
    }
  }
  return uVar1;
}



/* ==== FUN_00413a22 @ 00413a22 ==== 
 * signature: undefined4 __cdecl FUN_00413a22(int param_1, LPCSTR param_2, uint param_3)
 * body: 00413a22-00413b96
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00413a22(int param_1,LPCSTR param_2,uint param_3)

{
  FILE *pFVar1;
  undefined4 uVar2;
  char local_38c [768];
  int local_8c;
  int local_88;
  char local_84;
  char local_83;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_42;
  
  pFVar1 = (FILE *)FUN_00409cb9(param_2);
  if (pFVar1 == (FILE *)0x0) {
    uVar2 = 1000;
  }
  else {
    if ((param_3 & 2) != 0) {
      FUN_00413572((int *)pFVar1,local_38c);
    }
    FUN_00409a68((int *)pFVar1,0,0);
    FUN_0041f30e(&local_84,0x80,1,(int *)pFVar1);
    if ((pFVar1->_flag & 0x20U) == 0) {
      if ((((param_3 & 1) != 0) && (local_84 == '\n')) && (local_83 == '\x05')) {
        local_8c = ((int)local_7a - (int)local_7e) + 1;
        local_88 = ((int)local_7c - (int)local_80) + 1;
        if (_DAT_0042c324 < local_8c) {
          local_8c = _DAT_0042c324;
        }
        FUN_004014f6((byte *)s_bpl__d__width__d_00434ca4);
        FUN_004149e0(param_1,(undefined4 *)pFVar1,(int)local_42,local_8c);
      }
      if ((param_3 & 6) == 6) {
        FUN_0040e8bf((void *)0x6,DAT_0043d728,0,0x100);
      }
      FUN_00409e70(pFVar1);
      uVar2 = 0;
    }
    else {
      FUN_0041f2b8(pFVar1);
      uVar2 = 0x3e9;
    }
  }
  return uVar2;
}



/* ==== FUN_00413b97 @ 00413b97 ==== 
 * signature: int * __cdecl FUN_00413b97(LPCSTR param_1, int * param_2, int * param_3)
 * body: 00413b97-00413d3c
 */

int * __cdecl FUN_00413b97(LPCSTR param_1,int *param_2,int *param_3)

{
  FILE *pFVar1;
  char local_388 [768];
  int *local_88;
  char local_84;
  char local_83;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_42;
  
  pFVar1 = (FILE *)FUN_00409cb9(param_1);
  if (pFVar1 == (FILE *)0x0) {
    local_88 = (int *)0x0;
  }
  else {
    if (DAT_0043d71c != 0) {
      FUN_00413572((int *)pFVar1,local_388);
    }
    FUN_00409a68((int *)pFVar1,0,0);
    FUN_0041f30e(&local_84,0x80,1,(int *)pFVar1);
    FUN_004014f6((byte *)s__s__d____header_read__00434cc4);
    if ((pFVar1->_flag & 0x20U) == 0) {
      FUN_004014f6((byte *)s__s__d____no_error_header_read__00434cec);
      if ((local_84 == '\n') && (local_83 == '\x05')) {
        *param_2 = ((int)local_7c - (int)local_80) + 1;
        *param_3 = ((int)local_7a - (int)local_7e) + 1;
        FUN_004014f6((byte *)s_creating_surface__d__d_00434d10);
        local_88 = (int *)FUN_00402833(*param_2,*param_3);
        FUN_004014f6((byte *)s_creation_succesfull_00434d28);
        FUN_00414e90(local_88,(undefined4 *)pFVar1,(int)local_42,*param_3);
      }
      FUN_004014f6((byte *)s__s__d____closing_00434d4c);
      FUN_00409e70(pFVar1);
    }
    else {
      FUN_00409e70(pFVar1);
      local_88 = (int *)0x0;
    }
  }
  return local_88;
}



/* ==== FUN_00413d3d @ 00413d3d ==== 
 * signature: int * __cdecl FUN_00413d3d(LPCSTR param_1, int * param_2, int * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 00413d3d-00413efe
 */

int * __cdecl
FUN_00413d3d(LPCSTR param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  FILE *pFVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 in_stack_fffffc4c;
  uint in_stack_fffffc50;
  undefined4 in_stack_fffffc54;
  undefined4 in_stack_fffffc58;
  uint in_stack_fffffc5c;
  uint in_stack_fffffc60;
  uint in_stack_fffffc64;
  char local_388 [768];
  int *local_88;
  char local_84;
  char local_83;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_42;
  
  puVar3 = param_5;
  puVar4 = (undefined4 *)&stack0xfffffc4c;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0040e494(in_stack_fffffc4c,in_stack_fffffc50,in_stack_fffffc54,in_stack_fffffc58,
               in_stack_fffffc5c,in_stack_fffffc60,in_stack_fffffc64);
  pFVar1 = (FILE *)FUN_00409cb9(param_1);
  if (pFVar1 == (FILE *)0x0) {
    local_88 = (int *)0x0;
  }
  else {
    if (DAT_0043d71c != 0) {
      FUN_00413572((int *)pFVar1,local_388);
    }
    FUN_00409a68((int *)pFVar1,0,0);
    FUN_0041f30e(&local_84,0x80,1,(int *)pFVar1);
    FUN_004014f6((byte *)s__s__d____header_read__00434d6c);
    if ((pFVar1->_flag & 0x20U) == 0) {
      FUN_004014f6((byte *)s__s__d____no_error_header_read__00434d94);
      if ((local_84 == '\n') && (local_83 == '\x05')) {
        *param_2 = ((int)local_7c - (int)local_80) + 1;
        *param_3 = ((int)local_7a - (int)local_7e) + 1;
        FUN_004014f6((byte *)s_creating_surface__d__d_00434db8);
        local_88 = (int *)FUN_00402d8b(*param_2,*param_3,param_4,param_5);
        FUN_004014f6((byte *)s_creation_succesfull_00434dd0);
        FUN_00414e90(local_88,(undefined4 *)pFVar1,(int)local_42,*param_3);
      }
      FUN_004014f6((byte *)s__s__d____closing_00434df4);
      FUN_00409e70(pFVar1);
      FUN_0040e271();
    }
    else {
      FUN_00409e70(pFVar1);
      local_88 = (int *)0x0;
    }
  }
  return local_88;
}



/* ==== FUN_00413eff @ 00413eff ==== 
 * signature: int * __cdecl FUN_00413eff(LPCSTR param_1, int * param_2, int * param_3, undefined4 param_4)
 * body: 00413eff-004140a8
 */

int * __cdecl FUN_00413eff(LPCSTR param_1,int *param_2,int *param_3,undefined4 param_4)

{
  FILE *pFVar1;
  char local_388 [768];
  int *local_88;
  char local_84;
  char local_83;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_42;
  
  pFVar1 = (FILE *)FUN_00409cb9(param_1);
  if (pFVar1 == (FILE *)0x0) {
    local_88 = (int *)0x0;
  }
  else {
    if (DAT_0043d71c != 0) {
      FUN_00413572((int *)pFVar1,local_388);
    }
    FUN_00409a68((int *)pFVar1,0,0);
    FUN_0041f30e(&local_84,0x80,1,(int *)pFVar1);
    FUN_004014f6((byte *)s__s__d____header_read__00434e14);
    if ((pFVar1->_flag & 0x20U) == 0) {
      FUN_004014f6((byte *)s__s__d____no_error_header_read__00434e3c);
      if ((local_84 == '\n') && (local_83 == '\x05')) {
        *param_2 = ((int)local_7c - (int)local_80) + 1;
        *param_3 = ((int)local_7a - (int)local_7e) + 1;
        FUN_004014f6((byte *)s_creating_surface__d__d_00434e60);
        local_88 = (int *)FUN_00402982(*param_2,*param_3,param_4);
        FUN_004014f6((byte *)s_creation_succesfull_00434e78);
        FUN_00414e90(local_88,(undefined4 *)pFVar1,(int)local_42,*param_3);
      }
      FUN_004014f6((byte *)s__s__d____closing_00434e9c);
      FUN_00409e70(pFVar1);
    }
    else {
      FUN_00409e70(pFVar1);
      local_88 = (int *)0x0;
    }
  }
  return local_88;
}



/* ==== FUN_004140a9 @ 004140a9 ==== 
 * signature: undefined4 __cdecl FUN_004140a9(LPCSTR param_1, int * param_2)
 * body: 004140a9-00414323
 */

undefined4 __cdecl FUN_004140a9(LPCSTR param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 local_3c0;
  undefined4 local_3bc;
  int local_3b8;
  int local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  FILE *local_3a0;
  char local_39c [768];
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int *local_90;
  char local_8c;
  char local_8b;
  short local_88;
  short local_86;
  short local_84;
  short local_82;
  short local_4a;
  int local_c;
  int local_8;
  
  local_3a0 = (FILE *)FUN_00409cb9(param_1);
  if (local_3a0 == (FILE *)0x0) {
    uVar1 = 1000;
  }
  else {
    if (DAT_0043d71c != 0) {
      FUN_00413572((int *)local_3a0,local_39c);
    }
    FUN_00409a68((int *)local_3a0,0,0);
    FUN_0041f30e(&local_8c,0x80,1,(int *)local_3a0);
    FUN_004014f6((byte *)s__s__d____header_read__00434ebc);
    if ((local_3a0->_flag & 0x20U) == 0) {
      FUN_004014f6((byte *)s__s__d____no_error_header_read__00434ee4);
      FUN_0040307d(param_2,&local_94,&local_98);
      if ((local_8c == '\n') && (local_8b == '\x05')) {
        local_3b8 = ((int)local_84 - (int)local_88) + 1;
        local_3b4 = ((int)local_82 - (int)local_86) + 1;
        local_3bc = 0;
        local_3c0 = 0;
        local_3ac = 0;
        local_3a4 = local_98;
        local_3b0 = 0;
        local_3a8 = local_94;
        local_c = local_3b8;
        local_8 = local_3b4;
        local_90 = (int *)FUN_00402833(local_3b8,local_3b4);
        FUN_004014f6((byte *)s_creation_succesfull_00434f08);
        FUN_00414e90(local_90,&local_3a0->_ptr,(int)local_4a,local_8);
        FUN_004014f6((byte *)s_blitting_to_destination_00434f20);
        local_9c = (**(code **)(*param_2 + 0x14))
                             (param_2,&local_3b0,local_90,&local_3c0,0x1000000,0);
        if (local_9c != 0) {
          FUN_00401eb1(local_9c);
          FUN_004017ca((byte *)s__s__d____blitting_error___s__00434f48);
        }
        FUN_004014f6((byte *)s_Release_buffer_surface_00434f68);
        (**(code **)(*local_90 + 8))(local_90);
      }
      FUN_004014f6((byte *)s__s__d____closing_00434f8c);
      FUN_00409e70(local_3a0);
      uVar1 = 0;
    }
    else {
      FUN_00409e70(local_3a0);
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== FUN_00414324 @ 00414324 ==== 
 * signature: undefined4 __cdecl FUN_00414324(LPCSTR param_1, int * param_2, int param_3, int param_4)
 * body: 00414324-0041456a
 */

undefined4 __cdecl FUN_00414324(LPCSTR param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  FILE *local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int *local_90;
  char local_8c;
  char local_8b;
  short local_88;
  short local_86;
  short local_84;
  short local_82;
  short local_4a;
  int local_c;
  int local_8;
  
  local_a0 = (FILE *)FUN_00409cb9(param_1);
  if (local_a0 == (FILE *)0x0) {
    uVar1 = 1000;
  }
  else {
    FUN_0041f30e(&local_8c,0x80,1,(int *)local_a0);
    FUN_004014f6((byte *)s__s__d____header_read__00434fac);
    if ((local_a0->_flag & 0x20U) == 0) {
      FUN_004014f6((byte *)s__s__d____no_error_header_read__00434fd4);
      FUN_0040307d(param_2,&local_94,&local_98);
      if ((local_8c == '\n') && (local_8b == '\x05')) {
        local_b8 = ((int)local_84 - (int)local_88) + 1;
        local_b4 = ((int)local_82 - (int)local_86) + 1;
        local_bc = 0;
        local_c0 = 0;
        local_ac = param_4;
        local_a4 = param_4 + local_b4;
        local_b0 = param_3;
        local_a8 = param_3 + local_b8;
        local_c = local_b8;
        local_8 = local_b4;
        local_90 = (int *)FUN_00402833(local_b8,local_b4);
        FUN_004014f6((byte *)s_creation_succesfull_00434ff8);
        FUN_00414e90(local_90,&local_a0->_ptr,(int)local_4a,local_8);
        FUN_004014f6((byte *)s_blitting_to_destination_00435010);
        local_9c = (**(code **)(*param_2 + 0x14))(param_2,&local_b0,local_90,&local_c0,0x1000000,0);
        if (local_9c != 0) {
          FUN_00401eb1(local_9c);
          FUN_004017ca((byte *)s__s__d____blitting_error___s__00435038);
        }
        FUN_004014f6((byte *)s_Release_buffer_surface_00435058);
        (**(code **)(*local_90 + 8))(local_90);
      }
      FUN_004014f6((byte *)s__s__d____closing_0043507c);
      FUN_00409e70(local_a0);
      uVar1 = 0;
    }
    else {
      FUN_00409e70(local_a0);
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== FUN_0041456b @ 0041456b ==== 
 * signature: undefined1 __cdecl FUN_0041456b(int param_1, int param_2, int param_3, int param_4)
 * body: 0041456b-00414583
 */

undefined1 __cdecl FUN_0041456b(int param_1,int param_2,int param_3,int param_4)

{
  return *(undefined1 *)(param_1 + param_2 + param_3 * param_4);
}



/* ==== FUN_00414584 @ 00414584 ==== 
 * signature: int __cdecl FUN_00414584(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00414584-00414612
 */

int __cdecl FUN_00414584(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_2 < param_5) {
    while( true ) {
      uVar1 = FUN_0041456b(param_1,param_2 + local_8,param_3,param_5);
      uVar2 = FUN_0041456b(param_1,param_2 + 1 + local_8,param_3,param_5);
      if (((CONCAT31(extraout_var,uVar1) != CONCAT31(extraout_var_00,uVar2)) || (param_4 <= local_8)
          ) || (0x3e < local_8)) break;
      local_8 = local_8 + 1;
    }
  }
  if (local_8 == 0) {
    local_c = 1;
  }
  else {
    local_c = local_8;
  }
  return local_c;
}



/* ==== FUN_00414613 @ 00414613 ==== 
 * signature: uint __cdecl FUN_00414613(int * param_1, int param_2, int param_3, uint param_4, int param_5)
 * body: 00414613-00414726
 */

uint __cdecl FUN_00414613(int *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint local_14;
  byte local_10 [4];
  byte local_c [4];
  int local_8;
  
  local_14 = 0;
  FUN_004014f6((byte *)s__s__d__0043509c);
  FUN_004014f6((byte *)s_y____d___xsize____d___pitch____d_004350a4);
  do {
    bVar1 = *(byte *)(param_2 + local_14 + param_3 * param_5);
    local_c[0] = bVar1;
    if ((bVar1 & 0xc0) == 0xc0) {
      local_8 = FUN_00414584(param_2,local_14,param_3,param_4 - local_14,param_4);
      local_10[0] = (byte)local_8 | 0xc0;
      FUN_0041fdd2((char *)local_10,1,1,param_1);
      FUN_0041fdd2((char *)local_c,1,1,param_1);
      local_14 = local_14 + local_8;
    }
    else {
      FUN_0041fdd2((char *)local_c,1,1,param_1);
      local_14 = local_14 + 1;
    }
  } while (local_14 < param_4);
  FUN_004014f6((byte *)s__s__d__004350d4);
  return local_14;
}



/* ==== FUN_00414727 @ 00414727 ==== 
 * signature: undefined4 __cdecl FUN_00414727(int * param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 00414727-004147ad
 */

undefined4 __cdecl FUN_00414727(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int local_8;
  
  FUN_004014f6((byte *)s__s__d__004350e8);
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    FUN_004014f6((byte *)s__s__d__004350fc);
    FUN_00414613(param_1,param_2,local_8,param_3,param_5);
  }
  FUN_004014f6((byte *)s__s__d__00435110);
  return 0;
}



/* ==== FUN_004147ae @ 004147ae ==== 
 * signature: undefined4 __cdecl FUN_004147ae(int param_1, LPCSTR param_2)
 * body: 004147ae-004149d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004147ae(int param_1,LPCSTR param_2)

{
  undefined4 uVar1;
  char local_398 [768];
  FILE *local_98;
  int local_94;
  int local_90;
  char local_8c [4];
  char local_88 [8];
  short local_80;
  short local_7e;
  short local_7c;
  undefined1 local_48;
  undefined1 local_47;
  short local_46;
  int local_8;
  
  local_8c[0] = '\f';
  if (DAT_0042c328 != 8) {
    FUN_004017ca((byte *)s__s__d____save_pcx_file____s___bi_00435124);
  }
  builtin_strncpy(local_88,"\n\x05\x01\b",5);
  local_7c = DAT_0042c324;
  local_48 = 0;
  local_47 = 1;
  local_46 = (short)DAT_0042c320;
  local_88[5] = '\0';
  local_88[6] = '\0';
  local_88[7] = '\0';
  local_80 = (short)DAT_0042c320 + -1;
  local_7e = DAT_0042c324 + -1;
  local_98 = (FILE *)FUN_0041f416(param_2,&DAT_00435174);
  if (local_98 == (FILE *)0x0) {
    uVar1 = 1000;
  }
  else {
    FUN_0041fdd2(local_88,0x80,1,(int *)local_98);
    local_8 = FUN_00402481(param_1,&local_94);
    if (local_8 == 0) {
      FUN_0041f2b8(local_98);
      FUN_004017ca((byte *)s__s__d____Unable_to_lock_focus_fo_00435178);
    }
    FUN_00414727((int *)local_98,local_8,DAT_0042c320,_DAT_0042c324,local_94);
    FUN_00402677(param_1,local_8);
    for (local_90 = 0; local_90 < 0x100; local_90 = local_90 + 1) {
      local_398[local_90 * 3] = *(char *)(DAT_0043d728 + local_90 * 4);
      local_398[local_90 * 3 + 1] = *(char *)(DAT_0043d728 + 1 + local_90 * 4);
      local_398[local_90 * 3 + 2] = *(char *)(DAT_0043d728 + 2 + local_90 * 4);
    }
    FUN_0041fdd2(local_8c,1,1,(int *)local_98);
    FUN_0041fdd2(local_398,1,0x300,(int *)local_98);
    FUN_0041f2b8(local_98);
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_004149e0 @ 004149e0 ==== 
 * signature: undefined __cdecl FUN_004149e0(int param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 004149e0-00414bab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004149e0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (_DAT_0042c324 <= param_4) {
    param_4 = _DAT_0042c324;
  }
  if (param_1 == 0) {
    local_10 = DAT_0043837c;
    local_14 = DAT_004383fc;
  }
  else if (param_1 == 1) {
    local_10 = DAT_004383e8;
    local_14 = DAT_00438400;
  }
  else if (param_1 == 2) {
    local_10 = DAT_004383f8;
    local_14 = DAT_004383e0;
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_004351a4);
  }
  FUN_00402812(local_14);
  if (DAT_0043d71c == 0) {
    local_8 = FUN_0040238c(param_1);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00414dd0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00402677(param_1,local_8);
  }
  else if (DAT_0043d71c == 1) {
    local_8 = FUN_0040238c(param_1);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00414bb0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00402677(param_1,local_8);
  }
  else if (DAT_0043d71c == 2) {
    local_8 = FUN_0040238c(param_1);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00414cb0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00402677(param_1,local_8);
  }
  return;
}



/* ==== FUN_00414bb0 @ 00414bb0 ==== 
 * signature: int __cdecl FUN_00414bb0(int param_1, undefined4 * param_2, int param_3)
 * body: 00414bb0-00414ca7
 */

int __cdecl FUN_00414bb0(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_c;
  
  local_18 = 0;
  do {
    uVar1 = FUN_0041fdb8(param_2);
    if ((uVar1 & 0xc0) == 0xc0) {
      uVar2 = FUN_0041fdb8(param_2);
      uVar2 = FUN_0040dde3(uVar2 & 0xff,8);
      for (local_c = 0; local_c < (int)(uVar1 & 0x3f); local_c = local_c + 1) {
        *(short *)(param_1 + local_18 * 2) = (short)uVar2;
        local_18 = local_18 + 1;
      }
    }
    else {
      uVar1 = FUN_0040dde3(uVar1 & 0xff,8);
      *(short *)(param_1 + local_18 * 2) = (short)uVar1;
      local_18 = local_18 + 1;
    }
  } while (local_18 < param_3);
  return local_18;
}



/* ==== FUN_00414cb0 @ 00414cb0 ==== 
 * signature: int __cdecl FUN_00414cb0(int param_1, undefined4 * param_2, int param_3)
 * body: 00414cb0-00414dc2
 */

int __cdecl FUN_00414cb0(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  int local_1c;
  uint local_14;
  int local_10;
  undefined1 local_c;
  undefined3 uStack_b;
  uint *local_8;
  
  local_1c = 0;
  local_10 = 0;
  local_8 = &local_14;
  do {
    uVar1 = FUN_0041fdb8(param_2);
    _local_c = CONCAT31(uStack_b,(char)uVar1);
    if ((uVar1 & 0xc0) == 0xc0) {
      uVar2 = FUN_0041fdb8(param_2);
      _local_c = CONCAT31(uStack_b,(char)uVar2);
      local_14 = FUN_0040dde3(uVar2 & 0xff,8);
      for (local_10 = 0; local_10 < (int)(uVar1 & 0x3f); local_10 = local_10 + 1) {
        puVar3 = (undefined2 *)(param_1 + local_1c * 3);
        *puVar3 = (short)*local_8;
        *(undefined1 *)(puVar3 + 1) = *(undefined1 *)((int)local_8 + 2);
        local_1c = local_1c + 1;
      }
    }
    else {
      local_14 = FUN_0040dde3(uVar1 & 0xff,8);
      puVar3 = (undefined2 *)(param_1 + local_1c * 3);
      *puVar3 = (short)*local_8;
      *(undefined1 *)(puVar3 + 1) = *(undefined1 *)((int)local_8 + 2);
      local_1c = local_1c + 1;
    }
  } while (local_1c < param_3);
  return local_1c;
}



/* ==== FUN_00414dd0 @ 00414dd0 ==== 
 * signature: int __cdecl FUN_00414dd0(int param_1, undefined4 * param_2, int param_3)
 * body: 00414dd0-00414e80
 */

int __cdecl FUN_00414dd0(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_10;
  
  local_10 = 0;
  do {
    uVar1 = FUN_0041fdb8(param_2);
    if ((uVar1 & 0xc0) == 0xc0) {
      uVar2 = FUN_0041fdb8(param_2);
      _memset((void *)(param_1 + local_10),uVar2 & 0xff,uVar1 & 0x3f);
      local_10 = local_10 + (uVar1 & 0x3f);
    }
    else {
      *(char *)(param_1 + local_10) = (char)uVar1;
      local_10 = local_10 + 1;
    }
  } while (local_10 < param_3);
  return local_10;
}



/* ==== FUN_00414e90 @ 00414e90 ==== 
 * signature: undefined __cdecl FUN_00414e90(int * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 00414e90-00414fe4
 */

void __cdecl FUN_00414e90(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00402812(param_1);
  if (DAT_0043d71c == 0) {
    local_8 = FUN_00402581(param_1,&local_10);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00414dd0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00402749(param_1,local_8);
  }
  else if (DAT_0043d71c == 1) {
    local_8 = FUN_00402581(param_1,&local_10);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00414bb0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00402749(param_1,local_8);
  }
  else if (DAT_0043d71c == 2) {
    local_8 = FUN_00402581(param_1,&local_10);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00414cb0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_00402749(param_1,local_8);
  }
  return;
}



/* ==== FUN_00414ff0 @ 00414ff0 ==== 
 * signature: undefined __stdcall FUN_00414ff0(void)
 * body: 00414ff0-00414ff4
 */

void FUN_00414ff0(void)

{
  return;
}



/* ==== FUN_00415000 @ 00415000 ==== 
 * signature: undefined __cdecl FUN_00415000(undefined4 param_1, undefined4 param_2)
 * body: 00415000-00415015
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00415000(undefined4 param_1,undefined4 param_2)

{
  _DAT_0043db44 = param_1;
  _DAT_0043db48 = param_2;
  return;
}



/* ==== FUN_00415016 @ 00415016 ==== 
 * signature: undefined __cdecl FUN_00415016(undefined4 param_1, undefined4 param_2)
 * body: 00415016-00415048
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00415016(undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)(DAT_0043db50 + 0x88) = param_1;
  _DAT_0043db48 = param_1;
  *(undefined4 *)(DAT_0043db50 + 0x8c) = param_2;
  _DAT_0043db44 = param_2;
  return;
}



/* ==== FUN_00415049 @ 00415049 ==== 
 * signature: undefined4 __stdcall FUN_00415049(void)
 * body: 00415049-00415072
 */

undefined4 FUN_00415049(void)

{
  if (DAT_0043db4c == 0) {
    FUN_004017ca((byte *)s__s__d____set_a_ascii_set_first__b_004351e8);
  }
  return *(undefined4 *)(DAT_0043db50 + 0x70);
}



/* ==== FUN_00415073 @ 00415073 ==== 
 * signature: undefined4 __stdcall FUN_00415073(void)
 * body: 00415073-0041509c
 */

undefined4 FUN_00415073(void)

{
  if (DAT_0043db4c == 0) {
    FUN_004017ca((byte *)s__s__d____set_a_ascii_set_first__b_00435230);
  }
  return *(undefined4 *)(DAT_0043db50 + 0x74);
}



/* ==== FUN_0041509d @ 0041509d ==== 
 * signature: undefined4 __stdcall FUN_0041509d(void)
 * body: 0041509d-004150c6
 */

undefined4 FUN_0041509d(void)

{
  if (DAT_0043db4c == 0) {
    FUN_004017ca((byte *)s__s__d____set_a_ascii_set_first__b_00435278);
  }
  return *(undefined4 *)(DAT_0043db50 + 0x7c);
}



/* ==== FUN_004150c7 @ 004150c7 ==== 
 * signature: undefined4 __stdcall FUN_004150c7(void)
 * body: 004150c7-004150f0
 */

undefined4 FUN_004150c7(void)

{
  if (DAT_0043db4c == 0) {
    FUN_004017ca((byte *)s__s__d____set_a_ascii_set_first__b_004352c0);
  }
  return *(undefined4 *)(DAT_0043db50 + 0x78);
}



/* ==== FUN_004150f1 @ 004150f1 ==== 
 * signature: undefined4 __cdecl FUN_004150f1(int param_1)
 * body: 004150f1-0041515e
 */

undefined4 __cdecl FUN_004150f1(int param_1)

{
  if ((param_1 < 0) || (0xff < param_1)) {
    FUN_004017ca((byte *)s__s__d____illegal_character_refer_00435308);
  }
  if (*(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + param_1 * 0xc) == 0) {
    FUN_004017ca((byte *)s__s__d____character_not_available_00435340);
  }
  return *(undefined4 *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + param_1 * 0xc) + 8);
}



/* ==== FUN_0041515f @ 0041515f ==== 
 * signature: undefined4 __cdecl FUN_0041515f(int param_1)
 * body: 0041515f-004151d2
 */

undefined4 __cdecl FUN_0041515f(int param_1)

{
  if ((param_1 < 0) || (0xff < param_1)) {
    FUN_004017ca((byte *)s__s__d____illegal_character_refer_00435380);
  }
  if (*(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + param_1 * 0xc) == 0) {
    FUN_004017ca((byte *)s__s__d____character_not_available_004353b8);
  }
  return *(undefined4 *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + param_1 * 0xc) + 4);
}



/* ==== FUN_004151d3 @ 004151d3 ==== 
 * signature: undefined4 __stdcall FUN_004151d3(void)
 * body: 004151d3-004151e2
 */

undefined4 FUN_004151d3(void)

{
  return *(undefined4 *)(DAT_0043db50 + 0x80);
}



/* ==== FUN_004151e3 @ 004151e3 ==== 
 * signature: undefined4 __stdcall FUN_004151e3(void)
 * body: 004151e3-004151f2
 */

undefined4 FUN_004151e3(void)

{
  return *(undefined4 *)(DAT_0043db50 + 0x84);
}



/* ==== FUN_004151f3 @ 004151f3 ==== 
 * signature: undefined4 __stdcall FUN_004151f3(void)
 * body: 004151f3-004151fc
 */

undefined4 FUN_004151f3(void)

{
  return DAT_0043db50;
}



/* ==== FUN_004151fd @ 004151fd ==== 
 * signature: undefined __cdecl FUN_004151fd(int param_1)
 * body: 004151fd-00415269
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004151fd(int param_1)

{
  if (DAT_0043db50 != param_1) {
    DAT_0043db50 = param_1;
    if (param_1 == 0) {
      DAT_0043db4c = 0;
      _DAT_0043db44 = 0;
      _DAT_0043db48 = 0;
    }
    else {
      DAT_0043db4c = 1;
      _DAT_0043db44 = *(undefined4 *)(param_1 + 0x8c);
      _DAT_0043db48 = *(undefined4 *)(param_1 + 0x88);
    }
  }
  return;
}



/* ==== FUN_0041526a @ 0041526a ==== 
 * signature: undefined4 __cdecl FUN_0041526a(int param_1, undefined4 * param_2)
 * body: 0041526a-00415361
 */

undefined4 __cdecl FUN_0041526a(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_8;
  
  if (DAT_0043db4c == 0) {
    FUN_004017ca((byte *)s__s__d____current_ascii_set_not_d_004353f8);
  }
  if ((param_1 < 0) || (*(int *)(DAT_0043db50 + 100) <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_00435430);
  }
  iVar1 = *(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + param_1 * 0xc);
  if (iVar1 == 0) {
    FUN_004017ca((byte *)s__s__d____locking_ascii_char_that_00435470);
  }
  else if (iVar1 == 1) {
    local_8 = FUN_00402581((int *)**(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_1 * 0xc),
                           param_2);
  }
  else if (iVar1 == 2) {
    local_8 = FUN_00402581(*(int **)(DAT_0043d6b0 + 4 +
                                    *(int *)(*(int *)(DAT_0043db50 + 0x68) + 4 + param_1 * 0xc) *
                                    0x20),param_2);
  }
  return local_8;
}



/* ==== FUN_00415362 @ 00415362 ==== 
 * signature: undefined4 __cdecl FUN_00415362(int param_1, undefined4 param_2)
 * body: 00415362-00415450
 */

undefined4 __cdecl FUN_00415362(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (DAT_0043db4c == 0) {
    FUN_004017ca((byte *)s__s__d____current_ascii_set_not_d_004354b4);
  }
  if ((param_1 < 0) || (*(int *)(DAT_0043db50 + 100) <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_004354ec);
  }
  iVar1 = *(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + param_1 * 0xc);
  if (iVar1 == 0) {
    FUN_004017ca((byte *)s__s__d____unlocking_ascii_char_th_0043552c);
  }
  else if (iVar1 == 1) {
    FUN_00402749((int *)**(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + param_1 * 0xc),param_2);
  }
  else if (iVar1 == 2) {
    FUN_00402749(*(int **)(DAT_0043d6b0 + 4 +
                          *(int *)(*(int *)(DAT_0043db50 + 0x68) + 4 + param_1 * 0xc) * 0x20),
                 param_2);
  }
  return 0;
}



/* ==== FUN_00415451 @ 00415451 ==== 
 * signature: undefined4 __cdecl FUN_00415451(LPCSTR param_1)
 * body: 00415451-00415d0c
 */

undefined4 __cdecl FUN_00415451(LPCSTR param_1)

{
  undefined4 uVar1;
  HLOCAL pvVar2;
  uint uVar3;
  int local_174;
  uint local_170;
  short *local_16c;
  int local_168;
  int local_164;
  uint local_160;
  short *local_15c;
  int local_158;
  int local_154;
  short *local_150;
  int local_14c;
  int local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  int *local_138;
  int local_134;
  short local_130 [2];
  int local_12c;
  char *local_128;
  short local_124 [2];
  short local_120 [2];
  char local_11c [256];
  int local_1c;
  short *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  short local_8 [2];
  
  local_138 = FUN_00409cb9(param_1);
  if (local_138 == (int *)0x0) {
    uVar1 = 1000;
  }
  else {
    FUN_004014f6((byte *)s_resetting_data_00435564);
    _memset(local_11c,0,0x100);
    FUN_004014f6((byte *)s_reading_init_data_00435574);
    FUN_0041f30e(local_11c,1,0x100,local_138);
    FUN_0041f30e((char *)local_120,1,2,local_138);
    FUN_0041f30e((char *)local_8,1,2,local_138);
    FUN_0041f30e((char *)local_124,1,2,local_138);
    FUN_0041f30e((char *)local_130,1,2,local_138);
    FUN_004014f6((byte *)s_reading_init_data_done_00435588);
    *(int *)(param_1 + 0x80) = (int)local_120[0];
    *(int *)(param_1 + 0x84) = (int)local_8[0];
    *(int *)(param_1 + 0x70) = (int)local_124[0];
    *(int *)(param_1 + 0x74) = (int)local_130[0];
    param_1[0x88] = '\0';
    param_1[0x89] = '\0';
    param_1[0x8a] = '\0';
    param_1[0x8b] = '\0';
    param_1[0x8c] = '\0';
    param_1[0x8d] = '\0';
    param_1[0x8e] = '\0';
    param_1[0x8f] = '\0';
    param_1[0x6c] = '\x01';
    param_1[0x6d] = '\0';
    param_1[0x6e] = '\0';
    param_1[0x6f] = '\0';
    param_1[100] = '\0';
    param_1[0x65] = '\x01';
    param_1[0x66] = '\0';
    param_1[0x67] = '\0';
    pvVar2 = LocalAlloc(0x40,0xc00);
    *(HLOCAL *)(param_1 + 0x68) = pvVar2;
    if (*(int *)(param_1 + 0x68) == 0) {
      uVar1 = 2000;
    }
    else {
      for (local_1c = 0; local_1c < 0x100; local_1c = local_1c + 1) {
        pvVar2 = LocalAlloc(0x40,0xc);
        *(HLOCAL *)(*(int *)(param_1 + 0x68) + local_1c * 0xc) = pvVar2;
        if (*(int *)(*(int *)(param_1 + 0x68) + local_1c * 0xc) == 0) {
          return 2000;
        }
      }
      local_128 = LocalAlloc(0x40,*(int *)(param_1 + 0x80) * *(int *)(param_1 + 0x84));
      if (local_128 == (char *)0x0) {
        uVar1 = 2000;
      }
      else {
        local_c = FUN_004151f3();
        FUN_004151fd((int)param_1);
        FUN_004014f6((byte *)s_resetting_types_004355a0);
        for (local_1c = 0; local_1c < 0x100; local_1c = local_1c + 1) {
          *(undefined4 *)(*(int *)(DAT_0043db50 + 0x68) + 8 + local_1c * 0xc) = 0;
        }
        FUN_004014f6((byte *)s_reading_char_data_004355b4);
        for (local_1c = 0; local_1c < 0x100; local_1c = local_1c + 1) {
          if (local_11c[local_1c] == '\0') {
            FUN_004014f6((byte *)s___d__not_available_004355c8);
            FUN_0041f30e(local_128,*(int *)(param_1 + 0x80) * *(int *)(param_1 + 0x84),1,local_138);
            *(undefined4 *)(*(int *)(DAT_0043db50 + 0x68) + 8 + local_1c * 0xc) = 0;
          }
          else {
            FUN_004014f6((byte *)s___d__WEL_available_004355dc);
            *(undefined4 *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_1c * 0xc) + 4) =
                 *(undefined4 *)(param_1 + 0x80);
            *(undefined4 *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_1c * 0xc) + 8) =
                 *(undefined4 *)(param_1 + 0x84);
            *(undefined4 *)(*(int *)(DAT_0043db50 + 0x68) + 8 + local_1c * 0xc) = 1;
            FUN_004014f6((byte *)s_creating_surface__d___d__d__004355f0);
            uVar1 = FUN_00402833(*(undefined4 *)
                                  (*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_1c * 0xc) + 4),
                                 *(undefined4 *)
                                  (*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_1c * 0xc) + 8));
            **(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + local_1c * 0xc) = uVar1;
            if (**(int **)(*(int *)(DAT_0043db50 + 0x68) + local_1c * 0xc) == 0) {
              return 2000;
            }
            if (DAT_0043d71c == 0) {
              local_10 = DAT_0042c4a0;
            }
            else if (DAT_0043d71c == 4) {
              local_10 = FUN_0040dde3(DAT_0043843c,0x18);
            }
            else {
              local_10 = FUN_0040dde3(DAT_0042c4a0,8);
            }
            local_14 = local_10;
            FUN_004014f6((byte *)s_color_keying_surface__d___d__d__00435610);
            local_12c = (**(code **)(*(int *)**(undefined4 **)
                                               (*(int *)(DAT_0043db50 + 0x68) + local_1c * 0xc) +
                                    0x74))(**(undefined4 **)
                                             (*(int *)(DAT_0043db50 + 0x68) + local_1c * 0xc),8,
                                           &local_14);
            if (local_12c != 0) {
              FUN_00401eb1(local_12c);
              FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_00435640);
            }
            FUN_004014f6((byte *)s_Reading_data_to_surface__d___d___00435668);
            local_18 = (short *)FUN_0041526a(local_1c,&local_134);
            switch(DAT_0043d71c) {
            case 0:
              for (local_174 = 0; local_174 < *(int *)(param_1 + 0x84); local_174 = local_174 + 1) {
                FUN_0041f30e((char *)local_18,1,*(uint *)(param_1 + 0x80),local_138);
                local_18 = (short *)((int)local_18 + local_134);
              }
              break;
            case 1:
              for (local_158 = 0; local_158 < *(int *)(param_1 + 0x84); local_158 = local_158 + 1) {
                local_15c = local_18;
                for (local_154 = 0; local_154 < *(int *)(param_1 + 0x80); local_154 = local_154 + 1)
                {
                  FUN_0041f30e((char *)&local_160,1,1,local_138);
                  uVar3 = FUN_0040dde3(local_160 & 0xff,8);
                  *local_15c = (short)uVar3;
                  local_15c = local_15c + 1;
                }
                local_18 = (short *)((int)local_18 + local_134);
              }
              break;
            case 2:
              for (local_168 = 0; local_168 < *(int *)(param_1 + 0x84); local_168 = local_168 + 1) {
                local_16c = local_18;
                for (local_164 = 0; local_164 < *(int *)(param_1 + 0x80); local_164 = local_164 + 1)
                {
                  FUN_0041f30e((char *)&local_170,1,1,local_138);
                  FUN_0040e013(local_170 & 0xff,8,local_16c);
                  local_16c = (short *)((int)local_16c + 3);
                }
                local_18 = (short *)((int)local_18 + local_134);
              }
              break;
            case 4:
              for (local_14c = 0; local_14c < *(int *)(param_1 + 0x84); local_14c = local_14c + 1) {
                local_150 = local_18;
                for (local_148 = 0; local_148 < *(int *)(param_1 + 0x80); local_148 = local_148 + 1)
                {
                  FUN_0041f30e((char *)&local_140,1,1,local_138);
                  FUN_0041f30e((char *)&local_144,1,1,local_138);
                  FUN_0041f30e((char *)&local_13c,1,1,local_138);
                  uVar3 = FUN_0040dde3(local_140 & 0xff | (local_144 & 0xff) << 8 |
                                       (local_13c & 0xff) << 0x10,0x18);
                  *local_150 = (short)uVar3;
                  local_150 = local_150 + 1;
                }
                local_18 = (short *)((int)local_18 + local_134);
              }
            }
            FUN_00415362(local_1c,local_18);
            if ((local_138[3] & 0x20U) != 0) {
              return 0x3e9;
            }
          }
        }
        *(undefined4 *)(DAT_0043db50 + 0x90) = 0x457;
        FUN_004151fd(local_c);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_00415d21 @ 00415d21 ==== 
 * signature: undefined __cdecl FUN_00415d21(uint param_1)
 * body: 00415d21-00415d50
 */

void __cdecl FUN_00415d21(uint param_1)

{
  if (param_1 != *(uint *)(DAT_0043db50 + 0x70)) {
    FUN_00416c90(*(uint *)(DAT_0043db50 + 0x70),param_1);
    *(uint *)(DAT_0043db50 + 0x70) = param_1;
  }
  return;
}



/* ==== FUN_00415d51 @ 00415d51 ==== 
 * signature: undefined __cdecl FUN_00415d51(uint param_1)
 * body: 00415d51-00415d80
 */

void __cdecl FUN_00415d51(uint param_1)

{
  if (param_1 != *(uint *)(DAT_0043db50 + 0x74)) {
    FUN_00416c90(*(uint *)(DAT_0043db50 + 0x74),param_1);
    *(uint *)(DAT_0043db50 + 0x74) = param_1;
  }
  return;
}



/* ==== FUN_00415d81 @ 00415d81 ==== 
 * signature: undefined __cdecl FUN_00415d81(uint param_1)
 * body: 00415d81-00415db0
 */

void __cdecl FUN_00415d81(uint param_1)

{
  if (param_1 != *(uint *)(DAT_0043db50 + 0x78)) {
    FUN_00416c90(*(uint *)(DAT_0043db50 + 0x78),param_1);
    *(uint *)(DAT_0043db50 + 0x78) = param_1;
  }
  return;
}



/* ==== FUN_00415db1 @ 00415db1 ==== 
 * signature: undefined __cdecl FUN_00415db1(uint param_1)
 * body: 00415db1-00415de0
 */

void __cdecl FUN_00415db1(uint param_1)

{
  if (param_1 != *(uint *)(DAT_0043db50 + 0x7c)) {
    FUN_00416c90(*(uint *)(DAT_0043db50 + 0x7c),param_1);
    *(uint *)(DAT_0043db50 + 0x7c) = param_1;
  }
  return;
}



/* ==== FUN_00415de1 @ 00415de1 ==== 
 * signature: undefined __cdecl FUN_00415de1(int param_1, byte * param_2)
 * body: 00415de1-00415f8b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00415de1(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  
  while (*param_2 != 0) {
    if ((int)(uint)*param_2 < *(int *)(DAT_0043db50 + 100)) {
      iVar1 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + (uint)*param_2 * 0xc) + 8);
      iVar2 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + (uint)*param_2 * 0xc) + 4);
      if (*param_2 == 9) {
        DAT_0043db34 = DAT_0043db34 + iVar2 + _DAT_0043db48;
      }
      else if (*param_2 == 10) {
        if (DAT_0043db38 + iVar1 + _DAT_0043db44 < _DAT_0042c324) {
          DAT_0043db38 = DAT_0043db38 + iVar1 + _DAT_0043db44;
        }
        DAT_0043db34 = 0;
      }
      else {
        if (*(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + (uint)*param_2 * 0xc) == 1) {
          FUN_00410fb8(param_1,(uint)*param_2,DAT_0043db34,DAT_0043db38);
        }
        DAT_0043db34 = DAT_0043db34 + iVar2 + _DAT_0043db48;
      }
      param_2 = param_2 + 1;
      if (DAT_0042c320 < DAT_0043db34) {
        if (DAT_0043db38 + iVar1 + _DAT_0043db44 < _DAT_0042c324) {
          DAT_0043db38 = DAT_0043db38 + iVar1 + _DAT_0043db44;
        }
        DAT_0043db34 = 0;
      }
    }
    else {
      param_2 = param_2 + 1;
    }
  }
  return;
}



/* ==== FUN_00415f8c @ 00415f8c ==== 
 * signature: undefined __cdecl FUN_00415f8c(int param_1, int param_2, int param_3, byte * param_4)
 * body: 00415f8c-00416117
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00415f8c(int param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  int iVar2;
  
  DAT_0043db34 = param_2;
  DAT_0043db38 = param_3;
  do {
    while( true ) {
      if (*param_4 == 0) {
        return;
      }
      if ((int)(uint)*param_4 < *(int *)(DAT_0043db50 + 100)) break;
      param_4 = param_4 + 1;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + (uint)*param_4 * 0xc) + 8);
    iVar2 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + (uint)*param_4 * 0xc) + 4);
    if (*param_4 == 9) {
      DAT_0043db34 = DAT_0043db34 + iVar2 + _DAT_0043db48;
    }
    else if (*param_4 == 10) {
      if (_DAT_0042c324 <= DAT_0043db38 + iVar1 + _DAT_0043db44) {
        return;
      }
      DAT_0043db38 = DAT_0043db38 + iVar1 + _DAT_0043db44;
      DAT_0043db34 = 0;
    }
    else {
      if (*(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + (uint)*param_4 * 0xc) == 1) {
        FUN_00410fb8(param_1,(uint)*param_4,DAT_0043db34,DAT_0043db38);
      }
      DAT_0043db34 = DAT_0043db34 + iVar2 + _DAT_0043db48;
    }
    param_4 = param_4 + 1;
  } while (DAT_0043db34 <= DAT_0042c320);
  return;
}



/* ==== FUN_00416118 @ 00416118 ==== 
 * signature: undefined __cdecl FUN_00416118(int param_1, int param_2, int param_3, int param_4, int param_5, byte * param_6)
 * body: 00416118-004162ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00416118(int param_1,int param_2,int param_3,int param_4,int param_5,byte *param_6)

{
  int iVar1;
  int iVar2;
  
  DAT_0043db34 = param_2;
  DAT_0043db38 = param_3;
  do {
    while( true ) {
      if (*param_6 == 0) {
        return;
      }
      if ((int)(uint)*param_6 < *(int *)(DAT_0043db50 + 100)) break;
      param_6 = param_6 + 1;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + (uint)*param_6 * 0xc) + 8);
    iVar2 = *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + (uint)*param_6 * 0xc) + 4);
    if (*param_6 == 9) {
      DAT_0043db34 = DAT_0043db34 + iVar2 + _DAT_0043db48;
    }
    else if (*param_6 == 10) {
      if (_DAT_0042c324 <= DAT_0043db38 + iVar1 + _DAT_0043db44) {
        return;
      }
      DAT_0043db38 = DAT_0043db38 + iVar1 + _DAT_0043db44;
      DAT_0043db34 = 0;
    }
    else {
      if (*(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + (uint)*param_6 * 0xc) == 1) {
        FUN_00411478(param_1,(uint)*param_6,DAT_0043db34,DAT_0043db38,param_4,param_5);
      }
      DAT_0043db34 = DAT_0043db34 + iVar2 + _DAT_0043db48;
    }
    param_6 = param_6 + 1;
  } while (DAT_0043db34 <= DAT_0042c320);
  return;
}



/* ==== FUN_004162ae @ 004162ae ==== 
 * signature: int __cdecl FUN_004162ae(int param_1, int param_2, int param_3, byte * param_4)
 * body: 004162ae-0041630e
 */

int __cdecl FUN_004162ae(int param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  byte local_194 [400];
  
  iVar1 = FUN_0041f59a(local_194,param_4,(undefined4 *)&stack0x00000014);
  FUN_00415f8c(param_1,param_2,param_3,local_194);
  return iVar1;
}



/* ==== FUN_0041630f @ 0041630f ==== 
 * signature: int __cdecl FUN_0041630f(int param_1, int param_2, int param_3, int param_4, int param_5, byte * param_6)
 * body: 0041630f-00416377
 */

int __cdecl FUN_0041630f(int param_1,int param_2,int param_3,int param_4,int param_5,byte *param_6)

{
  int iVar1;
  byte local_194 [400];
  
  iVar1 = FUN_0041f59a(local_194,param_6,(undefined4 *)&stack0x0000001c);
  FUN_00416118(param_1,param_2,param_3,param_4,param_5,local_194);
  return iVar1;
}



/* ==== FUN_00416378 @ 00416378 ==== 
 * signature: undefined4 __cdecl FUN_00416378(LPCSTR param_1)
 * body: 00416378-00416c7b
 */

undefined4 __cdecl FUN_00416378(LPCSTR param_1)

{
  undefined4 uVar1;
  HLOCAL pvVar2;
  uint uVar3;
  int iVar4;
  int local_878;
  uint local_874;
  short *local_870;
  int local_86c;
  int local_868;
  uint local_864;
  short *local_860;
  int local_85c;
  int local_858;
  short *local_854;
  int local_850;
  int local_84c;
  uint local_848;
  uint local_844;
  uint local_840;
  int *local_83c;
  int local_838;
  int local_834;
  short local_830 [2];
  short local_82c [2];
  int aiStack_828 [511];
  short local_2c [2];
  int local_28;
  short local_24 [2];
  short *local_20;
  int local_1c;
  int local_18;
  int local_14;
  short local_10 [2];
  uint local_c;
  uint local_8;
  
  local_1c = 0xffffffff;
  local_28 = 0xffffffff;
  local_18 = FUN_004151f3();
  FUN_004014f6((byte *)s_Load_new_ascii_set__s__0043568c);
  local_83c = FUN_00409cb9(param_1);
  if (local_83c == (int *)0x0) {
    uVar1 = 1000;
  }
  else {
    _memset(local_82c,0,0x800);
    FUN_0041f30e((char *)local_82c,8,0x100,local_83c);
    local_1c = -1;
    local_28 = -1;
    for (local_14 = 0; local_14 < 0x100; local_14 = local_14 + 1) {
      if (((0 < local_82c[local_14 * 4]) && (0 < *(short *)((int)aiStack_828 + local_14 * 8 + -2)))
         && (iVar4 = (int)local_82c[local_14 * 4] *
                     (int)*(short *)((int)aiStack_828 + local_14 * 8 + -2),
            iVar4 - local_1c != 0 && local_1c <= iVar4)) {
        local_1c = (int)local_82c[local_14 * 4] *
                   (int)*(short *)((int)aiStack_828 + local_14 * 8 + -2);
        local_28 = local_14;
      }
    }
    if ((local_1c < 0) || (local_28 < 0)) {
      uVar1 = 1000;
    }
    else {
      FUN_004014f6((byte *)s_Largest_buffer_size_of_character_004356a8);
      FUN_0041f30e((char *)local_2c,1,2,local_83c);
      FUN_0041f30e((char *)local_830,1,2,local_83c);
      FUN_0041f30e((char *)local_10,1,2,local_83c);
      FUN_0041f30e((char *)local_24,1,2,local_83c);
      param_1[0x6c] = '\x03';
      param_1[0x6d] = '\0';
      param_1[0x6e] = '\0';
      param_1[0x6f] = '\0';
      param_1[100] = '\0';
      param_1[0x65] = '\x01';
      param_1[0x66] = '\0';
      param_1[0x67] = '\0';
      *(int *)(param_1 + 0x70) = (int)local_2c[0];
      *(int *)(param_1 + 0x74) = (int)local_830[0];
      *(int *)(param_1 + 0x78) = (int)local_10[0];
      *(int *)(param_1 + 0x7c) = (int)local_24[0];
      *(int *)(param_1 + 0x80) = (int)local_82c[local_28 * 4];
      *(int *)(param_1 + 0x84) = (int)*(short *)((int)aiStack_828 + local_28 * 8 + -2);
      param_1[0x88] = '\0';
      param_1[0x89] = '\0';
      param_1[0x8a] = '\0';
      param_1[0x8b] = '\0';
      param_1[0x8c] = '\0';
      param_1[0x8d] = '\0';
      param_1[0x8e] = '\0';
      param_1[0x8f] = '\0';
      pvVar2 = LocalAlloc(0x40,0xc00);
      *(HLOCAL *)(param_1 + 0x68) = pvVar2;
      if (*(int *)(param_1 + 0x68) == 0) {
        uVar1 = 2000;
      }
      else {
        for (local_14 = 0; local_14 < 0x100; local_14 = local_14 + 1) {
          pvVar2 = LocalAlloc(0x40,0xc);
          *(HLOCAL *)(*(int *)(param_1 + 0x68) + local_14 * 0xc) = pvVar2;
          if (*(int *)(*(int *)(param_1 + 0x68) + local_14 * 0xc) == 0) {
            return 2000;
          }
        }
        FUN_004151fd((int)param_1);
        FUN_004014f6((byte *)s_Importing_char_data_004356e8);
        for (local_14 = 0; local_14 < 0x100; local_14 = local_14 + 1) {
          if ((local_82c[local_14 * 4] < 1) ||
             (*(short *)((int)aiStack_828 + local_14 * 8 + -2) < 1)) {
            *(undefined4 *)(*(int *)(DAT_0043db50 + 0x68) + 8 + local_14 * 0xc) = 0;
            *(undefined4 *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 4) = 0;
            *(undefined4 *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 8) = 0;
          }
          else {
            *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 4) =
                 (int)local_82c[local_14 * 4];
            *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 8) =
                 (int)*(short *)((int)aiStack_828 + local_14 * 8 + -2);
            *(undefined4 *)(*(int *)(DAT_0043db50 + 0x68) + 8 + local_14 * 0xc) = 1;
            FUN_00409a68(local_83c,aiStack_828[local_14 * 2],0);
            uVar1 = FUN_00402833(*(undefined4 *)
                                  (*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 4),
                                 *(undefined4 *)
                                  (*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 8));
            **(undefined4 **)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) = uVar1;
            if (**(int **)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) == 0) {
              return 2000;
            }
            if (DAT_0043d71c == 0) {
              local_8 = DAT_0042c4a0;
            }
            else if (DAT_0043d71c == 4) {
              local_8 = FUN_0040dde3(DAT_0043843c,0x18);
            }
            else {
              local_8 = FUN_0040dde3(DAT_0042c4a0,8);
            }
            local_c = local_8;
            local_838 = (**(code **)(*(int *)**(undefined4 **)
                                               (*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) +
                                    0x74))(**(undefined4 **)
                                             (*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc),8,
                                           &local_c);
            if (local_838 != 0) {
              FUN_00401eb1(local_838);
              FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_0043570c);
            }
            local_20 = (short *)FUN_0041526a(local_14,&local_834);
            switch(DAT_0043d71c) {
            case 0:
              for (local_878 = 0;
                  local_878 < *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 8)
                  ; local_878 = local_878 + 1) {
                FUN_0041f30e((char *)local_20,1,
                             *(uint *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 4)
                             ,local_83c);
                local_20 = (short *)((int)local_20 + local_834);
              }
              break;
            case 1:
              for (local_85c = 0;
                  local_85c < *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 8)
                  ; local_85c = local_85c + 1) {
                local_860 = local_20;
                for (local_858 = 0;
                    local_858 <
                    *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 4);
                    local_858 = local_858 + 1) {
                  FUN_0041f30e((char *)&local_864,1,1,local_83c);
                  uVar3 = FUN_0040dde3(local_864 & 0xff,8);
                  *local_860 = (short)uVar3;
                  local_860 = local_860 + 1;
                }
                local_20 = (short *)((int)local_20 + local_834);
              }
              break;
            case 2:
              for (local_86c = 0;
                  local_86c < *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 8)
                  ; local_86c = local_86c + 1) {
                local_870 = local_20;
                for (local_868 = 0;
                    local_868 <
                    *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 4);
                    local_868 = local_868 + 1) {
                  FUN_0041f30e((char *)&local_874,1,1,local_83c);
                  FUN_0040e013(local_874 & 0xff,8,local_870);
                  local_870 = (short *)((int)local_870 + 3);
                }
                local_20 = (short *)((int)local_20 + local_834);
              }
              break;
            case 4:
              for (local_850 = 0;
                  local_850 < *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 8)
                  ; local_850 = local_850 + 1) {
                local_854 = local_20;
                for (local_84c = 0;
                    local_84c <
                    *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_14 * 0xc) + 4);
                    local_84c = local_84c + 1) {
                  FUN_0041f30e((char *)&local_844,1,1,local_83c);
                  FUN_0041f30e((char *)&local_848,1,1,local_83c);
                  FUN_0041f30e((char *)&local_840,1,1,local_83c);
                  uVar3 = FUN_0040dde3(local_844 & 0xff | (local_848 & 0xff) << 8 |
                                       (local_840 & 0xff) << 0x10,0x18);
                  *local_854 = (short)uVar3;
                  local_854 = local_854 + 1;
                }
                local_20 = (short *)((int)local_20 + local_834);
              }
            }
            FUN_00415362(local_14,local_20);
            FUN_004014f6((byte *)s_Data_read_to_surface__d___d__d__00435734);
            if ((local_83c[3] & 0x20U) != 0) {
              return 0x3e9;
            }
          }
        }
        *(undefined4 *)(DAT_0043db50 + 0x90) = 0x457;
        FUN_004151fd(local_18);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_00416c90 @ 00416c90 ==== 
 * signature: undefined __stdcall FUN_00416c90(uint param_1, uint param_2)
 * body: 00416c90-00416ed2
 */

void FUN_00416c90(uint param_1,uint param_2)

{
  uint uVar1;
  int local_28;
  short *local_24;
  int local_20;
  int local_1c;
  short local_18;
  short local_14;
  int local_10;
  undefined4 local_c;
  short *local_8;
  
  local_c = FUN_004151f3();
  if (DAT_0042c328 == 8) {
    for (local_10 = 0; local_10 < 0x100; local_10 = local_10 + 1) {
      if (*(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + local_10 * 0xc) != 0) {
        local_8 = (short *)FUN_0041526a(local_10,&local_28);
        for (local_20 = 0;
            local_20 < *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_10 * 0xc) + 8);
            local_20 = local_20 + 1) {
          for (local_1c = 0;
              local_1c < *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_10 * 0xc) + 4);
              local_1c = local_1c + 1) {
            if ((uint)*(byte *)((int)local_8 + local_1c) == (param_1 & 0xff)) {
              *(undefined1 *)((int)local_8 + local_1c) = (undefined1)param_2;
            }
          }
          local_8 = (short *)((int)local_8 + local_28);
        }
        FUN_00415362(local_10,local_8);
      }
    }
  }
  else if (DAT_0042c328 == 0x10) {
    uVar1 = FUN_0040dde3(param_1,0x18);
    local_18 = (short)uVar1;
    uVar1 = FUN_0040dde3(param_2,0x18);
    local_14 = (short)uVar1;
    for (local_10 = 0; local_10 < 0x100; local_10 = local_10 + 1) {
      if (*(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + local_10 * 0xc) != 0) {
        local_8 = (short *)FUN_0041526a(local_10,&local_28);
        for (local_20 = 0;
            local_20 < *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_10 * 0xc) + 8);
            local_20 = local_20 + 1) {
          local_24 = local_8;
          for (local_1c = 0;
              local_1c < *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + local_10 * 0xc) + 4);
              local_1c = local_1c + 1) {
            if (*local_24 == local_18) {
              *local_24 = local_14;
            }
            local_24 = local_24 + 1;
          }
          local_8 = (short *)((int)local_8 + local_28);
        }
        FUN_00415362(local_10,local_8);
      }
    }
  }
  else {
    FUN_004017ca((byte *)s__s___d___Only_8_and_16_bit_ascii_00435764);
  }
  return;
}



/* ==== FUN_00416ed3 @ 00416ed3 ==== 
 * signature: int __cdecl FUN_00416ed3(char * param_1)
 * body: 00416ed3-00416f54
 */

int __cdecl FUN_00416ed3(char *param_1)

{
  size_t sVar1;
  int local_c;
  int local_8;
  
  sVar1 = _strlen(param_1);
  local_8 = 0;
  for (local_c = 0; local_c < (int)sVar1; local_c = local_c + 1) {
    local_8 = local_8 + *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) +
                                         (uint)(byte)param_1[local_c] * 0xc) + 4);
  }
  if (0 < (int)sVar1) {
    local_8 = local_8 + (sVar1 - 1) * *(int *)(DAT_0043db50 + 0x88);
  }
  return local_8;
}



/* ==== FUN_00416f55 @ 00416f55 ==== 
 * signature: int __cdecl FUN_00416f55(char * param_1, size_t param_2)
 * body: 00416f55-00416fdb
 */

int __cdecl FUN_00416f55(char *param_1,size_t param_2)

{
  size_t local_10;
  int local_c;
  int local_8;
  
  local_10 = _strlen(param_1);
  local_8 = 0;
  if ((int)param_2 < (int)local_10) {
    local_10 = param_2;
  }
  for (local_c = 0; local_c < (int)local_10; local_c = local_c + 1) {
    local_8 = local_8 + *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) +
                                         (uint)(byte)param_1[local_c] * 0xc) + 4);
  }
  return local_8 + local_10 * *(int *)(DAT_0043db50 + 0x88);
}



/* ==== FUN_00416fdc @ 00416fdc ==== 
 * signature: undefined4 __stdcall FUN_00416fdc(void)
 * body: 00416fdc-00416feb
 */

undefined4 FUN_00416fdc(void)

{
  return *(undefined4 *)(DAT_0043db50 + 0x84);
}



/* ==== FUN_00416ff0 @ 00416ff0 ==== 
 * signature: undefined __stdcall FUN_00416ff0(void)
 * body: 00416ff0-00417125
 */

void FUN_00416ff0(void)

{
  FUN_00417126();
  FUN_00417155(0,FUN_0041a511,FUN_0041a4b1,0,FUN_0041a44c,0,FUN_0041a8da);
  FUN_00417155(3,FUN_0041a511,FUN_0041a4b1,0,FUN_0041a44c,0,FUN_0041a8da);
  FUN_00417155(1,FUN_0041cb9f,FUN_0041cb70,FUN_0041ca70,FUN_0041cd78,FUN_0041ca96,FUN_0041d145);
  FUN_00417155(2,FUN_0041c2e8,FUN_0041c2b9,FUN_0041c170,FUN_0041c466,0,FUN_0041c872);
  FUN_00417155(4,FUN_0041bd85,FUN_0041bd56,FUN_0041bd30,FUN_0041bf5c,0,FUN_0041c018);
  FUN_00417155(5,FUN_0041b345,FUN_0041b316,FUN_0041b2f0,FUN_0041b636,0,FUN_0041baf6);
  FUN_00417155(6,FUN_0041ab25,FUN_0041aaf6,FUN_0041aad0,FUN_0041adb8,0,FUN_0041b154);
  FUN_00417155(7,FUN_00419dc3,FUN_00419d85,0,FUN_00419d03,0,FUN_0041a020);
  FUN_0041a300();
  FUN_00419160();
  return;
}



/* ==== FUN_00417126 @ 00417126 ==== 
 * signature: undefined __stdcall FUN_00417126(void)
 * body: 00417126-00417154
 */

void FUN_00417126(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 10; local_8 = local_8 + 1) {
    (&DAT_0043db58)[local_8 * 0x1c] = 0;
  }
  return;
}



/* ==== FUN_00417155 @ 00417155 ==== 
 * signature: undefined __cdecl FUN_00417155(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00417155-004171eb
 */

void __cdecl
FUN_00417155(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  if ((&DAT_0043db58)[param_1 * 0x1c] == '\0') {
    (&DAT_0043db58)[param_1 * 0x1c] = 1;
    *(undefined4 *)(&DAT_0043db5c + param_1 * 0x1c) = param_2;
    *(undefined4 *)(&DAT_0043db60 + param_1 * 0x1c) = param_3;
    *(undefined4 *)(&DAT_0043db64 + param_1 * 0x1c) = param_4;
    *(undefined4 *)(&DAT_0043db68 + param_1 * 0x1c) = param_5;
    *(undefined4 *)(&DAT_0043db6c + param_1 * 0x1c) = param_6;
    *(undefined4 *)(&DAT_0043db70 + param_1 * 0x1c) = param_7;
  }
  else {
    FUN_004017ca((byte *)s__s__d_____add_control_to_list__c_004357a8);
  }
  return;
}



/* ==== FUN_004171f0 @ 004171f0 ==== 
 * signature: LONG __cdecl FUN_004171f0(LPCSTR param_1, int param_2)
 * body: 004171f0-00417277
 */

LONG __cdecl FUN_004171f0(LPCSTR param_1,int param_2)

{
  int iVar1;
  HDC local_10;
  tagSIZE local_c;
  
  FUN_00402812(DAT_004383fc);
  iVar1 = (**(code **)(*DAT_004383fc + 0x44))(DAT_004383fc,&local_10);
  if (iVar1 == 0) {
    if (DAT_0043dc70 != 0) {
      SelectObject(local_10,*(HGDIOBJ *)(&DAT_004357f0 + DAT_004357e8 * 0x10));
    }
    GetTextExtentPoint32A(local_10,param_1,param_2,&local_c);
    (**(code **)(*DAT_004383fc + 0x68))(DAT_004383fc,local_10);
  }
  else {
    local_c.cx = -1;
  }
  return local_c.cx;
}



/* ==== FUN_00417278 @ 00417278 ==== 
 * signature: LONG __cdecl FUN_00417278(LPCSTR param_1, int param_2)
 * body: 00417278-004172ff
 */

LONG __cdecl FUN_00417278(LPCSTR param_1,int param_2)

{
  int iVar1;
  HDC local_10;
  tagSIZE local_c;
  
  FUN_00402812(DAT_004383fc);
  iVar1 = (**(code **)(*DAT_004383fc + 0x44))(DAT_004383fc,&local_10);
  if (iVar1 == 0) {
    if (DAT_0043dc70 != 0) {
      SelectObject(local_10,*(HGDIOBJ *)(&DAT_004357f0 + DAT_004357e8 * 0x10));
    }
    GetTextExtentPoint32A(local_10,param_1,param_2,&local_c);
    (**(code **)(*DAT_004383fc + 0x68))(DAT_004383fc,local_10);
  }
  else {
    local_c.cy = -1;
  }
  return local_c.cy;
}



/* ==== FUN_00417300 @ 00417300 ==== 
 * signature: undefined4 __cdecl FUN_00417300(int param_1, int param_2, int param_3, byte * param_4)
 * body: 00417300-004178ba
 */

undefined4 __cdecl FUN_00417300(int param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  UINT UVar2;
  tagSIZE *ptVar3;
  INT *pIVar4;
  tagRECT local_1ec;
  tagSIZE local_1dc;
  tagRECT local_1d4;
  tagSIZE local_1c4;
  tagRECT local_1bc;
  tagSIZE local_1ac;
  undefined4 *local_1a4;
  HDC local_1a0;
  HGDIOBJ local_19c;
  int local_198;
  CHAR local_194 [400];
  
  local_1a4 = (undefined4 *)&stack0x00000014;
  local_198 = FUN_0041f59a(local_194,param_4,local_1a4);
  local_1a4 = (undefined4 *)0x0;
  if (param_1 == 0) {
    if (DAT_00438420 == 0) {
      return 0x2711;
    }
    FUN_00402812(DAT_004383fc);
    iVar1 = (**(code **)(*DAT_004383fc + 0x44))(DAT_004383fc,&local_1a0);
    if (iVar1 == 0) {
      if (DAT_0043dc70 == 0) {
        SetBkColor(local_1a0,0xff0000);
        SetTextColor(local_1a0,0xffff);
        iVar1 = lstrlenA(local_194);
        TextOutA(local_1a0,param_2,param_3,local_194,iVar1);
      }
      else {
        local_19c = SelectObject(local_1a0,*(HGDIOBJ *)(&DAT_004357f0 + DAT_004357e8 * 0x10));
        SetTextColor(local_1a0,*(COLORREF *)(&DAT_004357fc + DAT_004357e8 * 0x10));
        SetBkColor(local_1a0,*(COLORREF *)(&DAT_004357f8 + DAT_004357e8 * 0x10));
        SetBkMode(local_1a0,*(int *)(&DAT_004357f4 + DAT_004357e8 * 0x10));
        ptVar3 = &local_1ac;
        iVar1 = lstrlenA(local_194);
        GetTextExtentPoint32A(local_1a0,local_194,iVar1,ptVar3);
        SetRect(&local_1bc,param_2,param_3,param_2 + local_1ac.cx,param_3 + local_1ac.cy);
        pIVar4 = (INT *)0x0;
        UVar2 = lstrlenA(local_194);
        ExtTextOutA(local_1a0,param_2,param_3,0,&local_1bc,local_194,UVar2,pIVar4);
      }
      (**(code **)(*DAT_004383fc + 0x68))(DAT_004383fc,local_1a0);
    }
  }
  else if (param_1 == 1) {
    if (DAT_00438424 == 0) {
      return 0x2711;
    }
    FUN_00402812(DAT_00438400);
    iVar1 = (**(code **)(*DAT_00438400 + 0x44))(DAT_00438400,&local_1a0);
    if (iVar1 == 0) {
      if (DAT_0043dc70 == 0) {
        SetBkColor(local_1a0,0xff0000);
        SetTextColor(local_1a0,0xffff);
        iVar1 = lstrlenA(local_194);
        TextOutA(local_1a0,param_2,param_3,local_194,iVar1);
      }
      else {
        local_19c = SelectObject(local_1a0,*(HGDIOBJ *)(&DAT_004357f0 + DAT_004357e8 * 0x10));
        SetTextColor(local_1a0,*(COLORREF *)(&DAT_004357fc + DAT_004357e8 * 0x10));
        SetBkColor(local_1a0,*(COLORREF *)(&DAT_004357f8 + DAT_004357e8 * 0x10));
        SetBkMode(local_1a0,*(int *)(&DAT_004357f4 + DAT_004357e8 * 0x10));
        ptVar3 = &local_1c4;
        iVar1 = lstrlenA(local_194);
        GetTextExtentPoint32A(local_1a0,local_194,iVar1,ptVar3);
        SetRect(&local_1d4,param_2,param_3,param_2 + local_1c4.cx,param_3 + local_1c4.cy);
        pIVar4 = (INT *)0x0;
        UVar2 = lstrlenA(local_194);
        ExtTextOutA(local_1a0,param_2,param_3,0,&local_1d4,local_194,UVar2,pIVar4);
      }
      (**(code **)(*DAT_00438400 + 0x68))(DAT_00438400,local_1a0);
    }
  }
  else if (param_1 == 2) {
    if (DAT_00438428 == 0) {
      return 0x2711;
    }
    FUN_00402812(DAT_004383e0);
    iVar1 = (**(code **)(*DAT_004383e0 + 0x44))(DAT_004383e0,&local_1a0);
    if (iVar1 == 0) {
      if (DAT_0043dc70 == 0) {
        SetBkColor(local_1a0,0xff0000);
        SetTextColor(local_1a0,0xffff);
        iVar1 = lstrlenA(local_194);
        TextOutA(local_1a0,param_2,param_3,local_194,iVar1);
      }
      else {
        local_19c = SelectObject(local_1a0,*(HGDIOBJ *)(&DAT_004357f0 + DAT_004357e8 * 0x10));
        SetTextColor(local_1a0,*(COLORREF *)(&DAT_004357fc + DAT_004357e8 * 0x10));
        SetBkColor(local_1a0,*(COLORREF *)(&DAT_004357f8 + DAT_004357e8 * 0x10));
        SetBkMode(local_1a0,*(int *)(&DAT_004357f4 + DAT_004357e8 * 0x10));
        ptVar3 = &local_1dc;
        iVar1 = lstrlenA(local_194);
        GetTextExtentPoint32A(local_1a0,local_194,iVar1,ptVar3);
        SetRect(&local_1ec,param_2,param_3,param_2 + local_1dc.cx,param_3 + local_1dc.cy);
        pIVar4 = (INT *)0x0;
        UVar2 = lstrlenA(local_194);
        ExtTextOutA(local_1a0,param_2,param_3,0,&local_1ec,local_194,UVar2,pIVar4);
      }
      (**(code **)(*DAT_004383e0 + 0x68))(DAT_004383e0,local_1a0);
    }
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_0043591c);
  }
  return 0;
}



/* ==== FUN_004178bb @ 004178bb ==== 
 * signature: undefined4 __cdecl FUN_004178bb(int param_1, int param_2, int param_3, COLORREF param_4, COLORREF param_5, byte * param_6)
 * body: 004178bb-00417e0e
 */

undefined4 __cdecl
FUN_004178bb(int param_1,int param_2,int param_3,COLORREF param_4,COLORREF param_5,byte *param_6)

{
  int iVar1;
  UINT UVar2;
  tagSIZE *ptVar3;
  INT *pIVar4;
  tagRECT local_1dc;
  tagRECT local_1cc;
  tagRECT local_1bc;
  undefined4 *local_1ac;
  HDC local_1a8;
  HGDIOBJ local_1a4;
  int local_1a0;
  CHAR local_19c [400];
  tagSIZE local_c;
  
  local_1ac = (undefined4 *)&stack0x0000001c;
  local_1a0 = FUN_0041f59a(local_19c,param_6,local_1ac);
  local_1ac = (undefined4 *)0x0;
  if (param_1 == 0) {
    if (DAT_00438420 == 0) {
      return 0x2711;
    }
    FUN_00402812(DAT_004383fc);
    iVar1 = (**(code **)(*DAT_004383fc + 0x44))(DAT_004383fc,&local_1a8);
    if (iVar1 == 0) {
      if (DAT_0043dc70 == 0) {
        SetBkColor(local_1a8,param_4);
        SetTextColor(local_1a8,param_5);
        iVar1 = lstrlenA(local_19c);
        TextOutA(local_1a8,param_2,param_3,local_19c,iVar1);
      }
      else {
        local_1a4 = SelectObject(local_1a8,*(HGDIOBJ *)(&DAT_004357f0 + DAT_004357e8 * 0x10));
        SetTextColor(local_1a8,param_5);
        SetBkColor(local_1a8,param_4);
        SetBkMode(local_1a8,*(int *)(&DAT_004357f4 + DAT_004357e8 * 0x10));
        ptVar3 = &local_c;
        iVar1 = lstrlenA(local_19c);
        GetTextExtentPoint32A(local_1a8,local_19c,iVar1,ptVar3);
        SetRect(&local_1bc,param_2,param_3,param_2 + local_c.cx,param_3 + local_c.cy);
        pIVar4 = (INT *)0x0;
        UVar2 = lstrlenA(local_19c);
        ExtTextOutA(local_1a8,param_2,param_3,0,&local_1bc,local_19c,UVar2,pIVar4);
      }
      (**(code **)(*DAT_004383fc + 0x68))(DAT_004383fc,local_1a8);
    }
  }
  else if (param_1 == 1) {
    if (DAT_00438424 == 0) {
      return 0x2711;
    }
    FUN_00402812(DAT_00438400);
    iVar1 = (**(code **)(*DAT_00438400 + 0x44))(DAT_00438400,&local_1a8);
    if (iVar1 == 0) {
      if (DAT_0043dc70 == 0) {
        SetBkColor(local_1a8,param_4);
        SetTextColor(local_1a8,param_5);
        iVar1 = lstrlenA(local_19c);
        TextOutA(local_1a8,param_2,param_3,local_19c,iVar1);
      }
      else {
        local_1a4 = SelectObject(local_1a8,*(HGDIOBJ *)(&DAT_004357f0 + DAT_004357e8 * 0x10));
        SetTextColor(local_1a8,param_5);
        SetBkColor(local_1a8,param_4);
        SetBkMode(local_1a8,*(int *)(&DAT_004357f4 + DAT_004357e8 * 0x10));
        ptVar3 = &local_c;
        iVar1 = lstrlenA(local_19c);
        GetTextExtentPoint32A(local_1a8,local_19c,iVar1,ptVar3);
        SetRect(&local_1cc,param_2,param_3,param_2 + local_c.cx,param_3 + local_c.cy);
        pIVar4 = (INT *)0x0;
        UVar2 = lstrlenA(local_19c);
        ExtTextOutA(local_1a8,param_2,param_3,0,&local_1cc,local_19c,UVar2,pIVar4);
      }
      (**(code **)(*DAT_00438400 + 0x68))(DAT_00438400,local_1a8);
    }
  }
  else if (param_1 == 2) {
    if (DAT_00438428 == 0) {
      return 0x2711;
    }
    FUN_00402812(DAT_004383e0);
    iVar1 = (**(code **)(*DAT_004383e0 + 0x44))(DAT_004383e0,&local_1a8);
    if (iVar1 == 0) {
      if (DAT_0043dc70 == 0) {
        SetBkColor(local_1a8,param_4);
        SetTextColor(local_1a8,param_5);
        iVar1 = lstrlenA(local_19c);
        TextOutA(local_1a8,param_2,param_3,local_19c,iVar1);
      }
      else {
        local_1a4 = SelectObject(local_1a8,*(HGDIOBJ *)(&DAT_004357f0 + DAT_004357e8 * 0x10));
        SetTextColor(local_1a8,param_5);
        SetBkColor(local_1a8,param_4);
        SetBkMode(local_1a8,*(int *)(&DAT_004357f4 + DAT_004357e8 * 0x10));
        ptVar3 = &local_c;
        iVar1 = lstrlenA(local_19c);
        GetTextExtentPoint32A(local_1a8,local_19c,iVar1,ptVar3);
        SetRect(&local_1dc,param_2,param_3,param_2 + local_c.cx,param_3 + local_c.cy);
        pIVar4 = (INT *)0x0;
        UVar2 = lstrlenA(local_19c);
        ExtTextOutA(local_1a8,param_2,param_3,0,&local_1dc,local_19c,UVar2,pIVar4);
      }
      (**(code **)(*DAT_004383e0 + 0x68))(DAT_004383e0,local_1a8);
    }
  }
  else {
    FUN_004017ca((byte *)s__s__d____unidentified_focus_erro_00435950);
  }
  return 0;
}



/* ==== FUN_00417e0f @ 00417e0f ==== 
 * signature: int __cdecl FUN_00417e0f(LPCSTR param_1, int param_2, DWORD param_3, DWORD param_4)
 * body: 00417e0f-00417e66
 */

int __cdecl FUN_00417e0f(LPCSTR param_1,int param_2,DWORD param_3,DWORD param_4)

{
  int iVar1;
  
  iVar1 = FUN_00418253();
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d____No_Free_Font_index__00435984);
  }
  FUN_00417f7e(iVar1,param_1,param_2,param_3,param_4);
  FUN_00418023(iVar1);
  return iVar1;
}



/* ==== FUN_00417e67 @ 00417e67 ==== 
 * signature: undefined4 __cdecl FUN_00417e67(int param_1, LPCSTR param_2, int param_3, DWORD param_4, DWORD param_5, undefined4 param_6)
 * body: 00417e67-00417f69
 */

undefined4 __cdecl
FUN_00417e67(int param_1,LPCSTR param_2,int param_3,DWORD param_4,DWORD param_5,undefined4 param_6)

{
  HFONT pHVar1;
  undefined4 uVar2;
  int local_8;
  
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004017ca((byte *)s__s__d____Font_index_out_of_bound_004359b0);
  }
  if (*(int *)(&DAT_004357f0 + param_1 * 0x10) != 0) {
    FUN_004017ca((byte *)s__s__d____Font_index_already_in_u_004359ec);
  }
  switch(param_6) {
  case 0:
    local_8 = 100;
    break;
  case 1:
    local_8 = 400;
    break;
  case 2:
    local_8 = 700;
    break;
  case 3:
    local_8 = 800;
    break;
  case 4:
    local_8 = 900;
    break;
  default:
    FUN_004017ca((byte *)s__s__d____Font_illegal_thickness__00435a24);
  }
  pHVar1 = CreateFontA(param_3,0,0,0,local_8,param_4,param_5,0,0,0,0,0,2,param_2);
  *(HFONT *)(&DAT_004357f0 + param_1 * 0x10) = pHVar1;
  if (*(int *)(&DAT_004357f0 + param_1 * 0x10) == 0) {
    uVar2 = 10000;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_00417f7e @ 00417f7e ==== 
 * signature: undefined4 __cdecl FUN_00417f7e(int param_1, LPCSTR param_2, int param_3, DWORD param_4, DWORD param_5)
 * body: 00417f7e-00418022
 */

undefined4 __cdecl FUN_00417f7e(int param_1,LPCSTR param_2,int param_3,DWORD param_4,DWORD param_5)

{
  HFONT pHVar1;
  undefined4 uVar2;
  
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004017ca((byte *)s__s__d____Font_index_out_of_bound_00435a54);
  }
  if (*(int *)(&DAT_004357f0 + param_1 * 0x10) != 0) {
    FUN_004017ca((byte *)s__s__d____Font_index_already_in_u_00435a90);
  }
  pHVar1 = CreateFontA(param_3,0,0,0,400,param_4,param_5,0,0,0,0,0,2,param_2);
  *(HFONT *)(&DAT_004357f0 + param_1 * 0x10) = pHVar1;
  if (*(int *)(&DAT_004357f0 + param_1 * 0x10) == 0) {
    uVar2 = 10000;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_00418023 @ 00418023 ==== 
 * signature: undefined4 __cdecl FUN_00418023(int param_1)
 * body: 00418023-0041808b
 */

undefined4 __cdecl FUN_00418023(int param_1)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004017ca((byte *)s__s__d____Font_index_out_of_bound_00435ac8);
  }
  if (*(int *)(&DAT_004357f0 + param_1 * 0x10) == 0) {
    FUN_004017ca((byte *)s__s__d____Font_is_not_loaded___d__00435b04);
  }
  DAT_004357e8 = param_1;
  DAT_0043dc70 = 1;
  return 0;
}



/* ==== FUN_0041808c @ 0041808c ==== 
 * signature: undefined __cdecl FUN_0041808c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041808c-004180d3
 */

void __cdecl FUN_0041808c(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004017ca((byte *)s__s__d____Font_index_out_of_bound_00435b34);
  }
  *(undefined4 *)(&DAT_004357f8 + param_1 * 0x10) = param_2;
  *(undefined4 *)(&DAT_004357fc + param_1 * 0x10) = param_3;
  return;
}



/* ==== FUN_004180d4 @ 004180d4 ==== 
 * signature: undefined __cdecl FUN_004180d4(int param_1, int param_2)
 * body: 004180d4-0041814f
 */

void __cdecl FUN_004180d4(int param_1,int param_2)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004017ca((byte *)s__s__d____Font_index_out_of_bound_00435b70);
  }
  if (param_2 == 1) {
    *(undefined4 *)(&DAT_004357f4 + param_1 * 0x10) = 1;
  }
  else if (param_2 == 2) {
    *(undefined4 *)(&DAT_004357f4 + param_1 * 0x10) = 2;
  }
  else {
    FUN_004017ca((byte *)s__s__d____illegal_bkmode_for_font_00435bac);
  }
  return;
}



/* ==== FUN_00418150 @ 00418150 ==== 
 * signature: undefined __cdecl FUN_00418150(int param_1)
 * body: 00418150-004181ca
 */

void __cdecl FUN_00418150(int param_1)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004017ca((byte *)s__s__d____Font_index_out_of_bound_00435bdc);
  }
  if (*(int *)(&DAT_004357f0 + param_1 * 0x10) != 0) {
    if (param_1 == DAT_004357e8) {
      DAT_0043dc70 = 0;
      DAT_004357e8 = -1;
    }
    DeleteObject(*(HGDIOBJ *)(&DAT_004357f0 + param_1 * 0x10));
    *(undefined4 *)(&DAT_004357f0 + param_1 * 0x10) = 0;
  }
  return;
}



/* ==== FUN_004181cb @ 004181cb ==== 
 * signature: undefined __stdcall FUN_004181cb(void)
 * body: 004181cb-00418232
 */

void FUN_004181cb(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    if (*(int *)(&DAT_004357f0 + local_8 * 0x10) != 0) {
      DeleteObject(*(HGDIOBJ *)(&DAT_004357f0 + local_8 * 0x10));
      *(undefined4 *)(&DAT_004357f0 + local_8 * 0x10) = 0;
    }
  }
  DAT_0043dc70 = 0;
  DAT_004357e8 = 0xffffffff;
  return;
}



/* ==== FUN_00418233 @ 00418233 ==== 
 * signature: undefined4 __stdcall FUN_00418233(void)
 * body: 00418233-00418252
 */

undefined4 FUN_00418233(void)

{
  undefined4 uVar1;
  
  if (DAT_004357e8 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_004357f0 + DAT_004357e8 * 0x10);
  }
  return uVar1;
}



/* ==== FUN_00418253 @ 00418253 ==== 
 * signature: int __stdcall FUN_00418253(void)
 * body: 00418253-00418289
 */

int FUN_00418253(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0xf < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_004357f0 + local_8 * 0x10) == 0) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_00418290 @ 00418290 ==== 
 * signature: undefined __stdcall FUN_00418290(void)
 * body: 00418290-0041829a
 */

void FUN_00418290(void)

{
  joyGetNumDevs();
  return;
}



/* ==== FUN_0041829b @ 0041829b ==== 
 * signature: char __stdcall FUN_0041829b(void)
 * body: 0041829b-0041837f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0041829b(void)

{
  MMRESULT MVar1;
  char local_8;
  
  _DAT_0043dc78 = 0x34;
  _DAT_0043dc7c = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_0043dc78);
  switch(MVar1) {
  case 0:
    DAT_0043dd0c = 1;
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_0043dd0c = 0;
    break;
  case 0xb:
    FUN_004017ca((byte *)(s__Joystick_invalid_params_00435c17 + 1));
  }
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_0043dc78);
  switch(MVar1) {
  case 0:
    DAT_0043dd68 = 1;
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_0043dd68 = 0;
    break;
  case 0xb:
    FUN_004017ca((byte *)s_Joystick_invalid_params_00435c34);
  }
  local_8 = DAT_0043dd0c != 0;
  if (DAT_0043dd68 != 0) {
    local_8 = local_8 + '\x02';
  }
  return local_8;
}



/* ==== FUN_00418500 @ 00418500 ==== 
 * signature: undefined __stdcall FUN_00418500(void)
 * body: 00418500-0041881a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00418500(void)

{
  MMRESULT MVar1;
  tagJOYCAPSA local_198;
  
  _DAT_0043dc78 = 0x34;
  _DAT_0043dc7c = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_0043dc78);
  switch(MVar1) {
  case 0:
    FUN_004014f6((byte *)s_Joystick_One_Found_00435c6c);
    DAT_0043dd0c = 1;
    _DAT_0043dd50 = DAT_0043dc80;
    _DAT_0043dd54 = DAT_0043dc84;
    FUN_004014f6((byte *)s__1_Xbase____d_00435c80);
    FUN_004014f6((byte *)s__1_Ybase____d_00435c90);
    break;
  case 2:
    DAT_0043dd0c = 0;
    break;
  case 6:
    DAT_0043dd0c = 0;
    break;
  case 0xb:
    FUN_004017ca((byte *)s_Joystick_invalid_params_00435c50);
    break;
  case 0xa6:
    DAT_0043dd0c = 0;
    break;
  case 0xa7:
    DAT_0043dd0c = 0;
  }
  MVar1 = joyGetDevCapsA(0,&local_198,0x194);
  if (MVar1 == 0) {
    _DAT_0043dd5c = local_198.wXmin;
    _DAT_0043dd58 = local_198.wXmax;
    _DAT_0043dd64 = local_198.wYmin;
    _DAT_0043dd60 = local_198.wYmax;
    FUN_004014f6((byte *)s__1_Xmin____d_00435ca0);
    FUN_004014f6((byte *)s__1_Xmax____d_00435cb0);
    FUN_004014f6((byte *)s__1_Ymin____d_00435cc0);
    FUN_004014f6((byte *)s__1_Ymax____d_00435cd0);
  }
  _DAT_0043dc78 = 0x34;
  _DAT_0043dc7c = 0x83;
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_0043dc78);
  switch(MVar1) {
  case 0:
    FUN_004014f6((byte *)s_Joystick_Two_Found_00435cf8);
    DAT_0043dd68 = 1;
    _DAT_0043ddac = DAT_0043dc80;
    _DAT_0043ddb0 = DAT_0043dc84;
    FUN_004014f6((byte *)s__2_Xbase____d_00435d0c);
    FUN_004014f6((byte *)s__2_Ybase____d_00435d1c);
    break;
  case 2:
    DAT_0043dd68 = 0;
    break;
  case 6:
    DAT_0043dd68 = 0;
    break;
  case 0xb:
    FUN_004017ca((byte *)s_Joystick_invalid_param_00435ce0);
    break;
  case 0xa6:
    DAT_0043dd68 = 0;
    break;
  case 0xa7:
    DAT_0043dd68 = 0;
  }
  MVar1 = joyGetDevCapsA(1,&local_198,0x194);
  if (MVar1 == 0) {
    _DAT_0043ddb8 = local_198.wXmin;
    _DAT_0043ddb4 = local_198.wXmax;
    _DAT_0043ddc0 = local_198.wYmin;
    _DAT_0043ddbc = local_198.wYmax;
    FUN_004014f6((byte *)s__2_Xmin____d_00435d2c);
    FUN_004014f6((byte *)s__2_Xmax____d_00435d3c);
    FUN_004014f6((byte *)s__2_Ymin____d_00435d4c);
    FUN_004014f6((byte *)s__2_Ymax____d_00435d5c);
  }
  return;
}



/* ==== FUN_004189a3 @ 004189a3 ==== 
 * signature: undefined __cdecl FUN_004189a3(int param_1)
 * body: 004189a3-00418a27
 */

void __cdecl FUN_004189a3(int param_1)

{
  *(undefined4 *)(&DAT_0043dcc0 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_0043dcb8 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_0043dcc8 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_0043dcd0 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_0043dcd8 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_0043dce0 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_0043dce8 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_0043dcf0 + param_1 * 0x5c) = 0;
  return;
}



/* ==== FUN_00418a28 @ 00418a28 ==== 
 * signature: undefined __cdecl FUN_00418a28(int param_1, int param_2, int param_3, uint param_4)
 * body: 00418a28-00418b90
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00418a28(int param_1,int param_2,int param_3,uint param_4)

{
  FUN_004189a3(param_1);
  if ((double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) * _DAT_00435c10 +
      (double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) < (double)param_2) {
    *(undefined4 *)(&DAT_0043dcc0 + param_1 * 0x5c) = 1;
  }
  if ((double)param_2 <
      (double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) -
      (double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) * _DAT_00435c10) {
    *(undefined4 *)(&DAT_0043dcb8 + param_1 * 0x5c) = 1;
  }
  if ((double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) * _DAT_00435c10 +
      (double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) < (double)param_3) {
    *(undefined4 *)(&DAT_0043dcd0 + param_1 * 0x5c) = 1;
  }
  if ((double)param_3 <
      (double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) -
      (double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) * _DAT_00435c10) {
    *(undefined4 *)(&DAT_0043dcc8 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 1) != 0) {
    *(undefined4 *)(&DAT_0043dcd8 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 2) != 0) {
    *(undefined4 *)(&DAT_0043dce0 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 4) != 0) {
    *(undefined4 *)(&DAT_0043dce8 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 8) != 0) {
    *(undefined4 *)(&DAT_0043dcf0 + param_1 * 0x5c) = 1;
  }
  return;
}



/* ==== FUN_00418b91 @ 00418b91 ==== 
 * signature: undefined __stdcall FUN_00418b91(void)
 * body: 00418b91-00418c58
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00418b91(void)

{
  MMRESULT MVar1;
  
  if (DAT_0043dd0c != 0) {
    _DAT_0043dc78 = 0x34;
    _DAT_0043dc7c = 0x83;
    MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_0043dc78);
    if (MVar1 == 0) {
      FUN_00418a28(1,DAT_0043dc80,DAT_0043dc84,DAT_0043dc98);
    }
    else {
      FUN_004189a3(1);
    }
  }
  if (DAT_0043dd68 != 0) {
    _DAT_0043dc78 = 0x34;
    _DAT_0043dc7c = 0x83;
    MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_0043dc78);
    if (MVar1 == 0) {
      FUN_00418a28(2,DAT_0043dc80,DAT_0043dc84,DAT_0043dc98);
    }
    else {
      FUN_004189a3(2);
    }
  }
  return;
}



/* ==== FUN_00418c59 @ 00418c59 ==== 
 * signature: undefined __cdecl FUN_00418c59(int param_1, int param_2, undefined4 param_3)
 * body: 00418c59-00418d62
 */

void __cdecl FUN_00418c59(int param_1,int param_2,undefined4 param_3)

{
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_004017ca((byte *)s__set_joystick_keys__invalid_joys_00435d6c);
  }
  switch(param_2) {
  case 0:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 1:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 2:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 3:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 4:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 5:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 6:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 7:
    *(undefined4 *)(&DAT_0043dcb4 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  default:
    FUN_004017ca((byte *)s__set_joystick_keys__invalid_joys_00435da0);
  }
  return;
}



/* ==== FUN_00418d83 @ 00418d83 ==== 
 * signature: undefined __cdecl FUN_00418d83(undefined4 param_1, undefined4 param_2)
 * body: 00418d83-00418dc5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00418d83(undefined4 param_1,undefined4 param_2)

{
  if ((1.0 < (double)CONCAT44(param_2,param_1)) || ((double)CONCAT44(param_2,param_1) < 0.05)) {
    FUN_004017ca((byte *)s__set_joystick_sencesibility__inv_00435dd8);
  }
  _DAT_00435c10 = param_1;
  _DAT_00435c14 = param_2;
  return;
}



/* ==== FUN_00418dc6 @ 00418dc6 ==== 
 * signature: undefined4 __cdecl FUN_00418dc6(int param_1, int param_2, int param_3, uint * param_4, int * param_5, uint * param_6)
 * body: 00418dc6-004190f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_00418dc6(int param_1,int param_2,int param_3,uint *param_4,int *param_5,uint *param_6)

{
  uint uVar1;
  int iVar2;
  MMRESULT MVar3;
  UINT local_c;
  
  uVar1 = param_2 / 2;
  iVar2 = param_3 / 2;
  if (param_1 == 1) {
    local_c = 0;
  }
  else if (param_1 == 2) {
    local_c = 1;
  }
  else {
    FUN_004017ca((byte *)s__get_joystick_position__invalid_j_00435e24);
  }
  if (*(int *)(&DAT_0043dcb0 + param_1 * 0x5c) != 0) {
    *param_6 = 0;
    _DAT_0043dc78 = 0x34;
    _DAT_0043dc7c = 0x83;
    MVar3 = joyGetPosEx(local_c,(LPJOYINFOEX)&DAT_0043dc78);
    if (MVar3 == 0) {
      if ((double)DAT_0043dc80 <=
          (double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) * _DAT_00435c10 +
          (double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c)) {
        if ((double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) -
            (double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) * _DAT_00435c10 <= (double)DAT_0043dc80
           ) {
          *param_4 = uVar1;
        }
        else {
          *param_4 = DAT_0043dc80 /
                     (uint)((*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) -
                            *(int *)(&DAT_0043dd00 + param_1 * 0x5c)) / (int)uVar1);
          *param_6 = *param_6 | 4;
        }
      }
      else {
        *param_4 = DAT_0043dc80 /
                   (uint)((*(int *)(&DAT_0043dcfc + param_1 * 0x5c) -
                          *(int *)(&DAT_0043dcf4 + param_1 * 0x5c)) / (int)uVar1);
        *param_6 = *param_6 | 8;
      }
      if ((double)DAT_0043dc84 <=
          (double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) * _DAT_00435c10 +
          (double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c)) {
        if ((double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) -
            (double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) * _DAT_00435c10 <= (double)DAT_0043dc84
           ) {
          *param_5 = iVar2;
        }
        else {
          *param_5 = iVar2 * 2 -
                     DAT_0043dc84 /
                     (uint)((*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) -
                            *(int *)(&DAT_0043dd08 + param_1 * 0x5c)) / iVar2);
          *param_6 = *param_6 | 1;
        }
      }
      else {
        *param_5 = iVar2 * 2 -
                   DAT_0043dc84 /
                   (uint)((*(int *)(&DAT_0043dd04 + param_1 * 0x5c) -
                          *(int *)(&DAT_0043dcf8 + param_1 * 0x5c)) / iVar2);
        *param_6 = *param_6 | 2;
      }
      if ((DAT_0043dc98 & 1) != 0) {
        *param_6 = *param_6 | 0x10;
      }
      if ((DAT_0043dc98 & 2) != 0) {
        *param_6 = *param_6 | 0x20;
      }
      if ((DAT_0043dc98 & 4) != 0) {
        *param_6 = *param_6 | 0x40;
      }
      if ((DAT_0043dc98 & 8) != 0) {
        *param_6 = *param_6 | 0x80;
      }
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_004190f1 @ 004190f1 ==== 
 * signature: undefined4 __cdecl FUN_004190f1(int param_1)
 * body: 004190f1-0041915a
 */

undefined4 __cdecl FUN_004190f1(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return 0;
    }
    if ((*(int *)(&DAT_0043dd10 + local_8 * 8) == param_1) &&
       (*(int *)(&DAT_0043dd14 + local_8 * 8) != 0)) break;
    if ((*(int *)(&DAT_0043dd6c + local_8 * 8) == param_1) &&
       (*(int *)(&DAT_0043dd70 + local_8 * 8) != 0)) {
      return 1;
    }
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ==== FUN_00419160 @ 00419160 ==== 
 * signature: undefined __stdcall FUN_00419160(void)
 * body: 00419160-00419170
 */

void FUN_00419160(void)

{
  FUN_004191b3();
  DAT_0043df5c = 1;
  return;
}



/* ==== FUN_00419171 @ 00419171 ==== 
 * signature: undefined __cdecl FUN_00419171(uint * param_1)
 * body: 00419171-004191b2
 */

void __cdecl FUN_00419171(uint *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen((char *)param_1);
  if (400 < sVar1) {
    FUN_004017ca((byte *)s__s__d_____set_ownedit_keys_allow_00435e68);
  }
  FUN_0041f6f0((uint *)&DAT_0043ddc8,param_1);
  return;
}



/* ==== FUN_004191b3 @ 004191b3 ==== 
 * signature: undefined __stdcall FUN_004191b3(void)
 * body: 004191b3-004191c4
 */

void FUN_004191b3(void)

{
  FUN_00419171((uint *)s_abcdefghijklmnopqrstuvwxyzABCDEF_00435ea8);
  return;
}



/* ==== FUN_004191c5 @ 004191c5 ==== 
 * signature: undefined4 __cdecl FUN_004191c5(int param_1, int * param_2)
 * body: 004191c5-0041941c
 */

undefined4 __cdecl FUN_004191c5(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  iVar3 = *param_2;
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x90) == 0) {
    FUN_004017ca((byte *)s__s__d_____show_cursor__trying_to_00435f08);
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    uVar1 = 0;
  }
  else {
    FUN_00415d21(*(uint *)(param_1 + 0x1c));
    FUN_00415d51(*(uint *)(param_1 + 0x18));
    if (((*(int *)(param_1 + 0x3c) != -1) && (*(int *)(param_1 + 0x40) != -1)) &&
       ((*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x30) ||
        (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x2c))))) {
      iVar2 = FUN_00416f55((char *)(param_1 + 0x50 + *(int *)(param_1 + 0x30) * 0x65),
                           *(size_t *)(param_1 + 0x3c));
      iVar3 = iVar3 + iVar2;
      if (*(char *)(param_1 + 0x50 + *(int *)(param_1 + 0x40) * 0x65 + *(int *)(param_1 + 0x3c)) ==
          '\0') {
        pbVar5 = &DAT_00435f58;
        iVar4 = param_2[1] + *(int *)(param_1 + 0x40) * *(int *)(param_1 + 0x44);
        iVar2 = FUN_00411fb1();
        FUN_004162ae(iVar2,iVar3,iVar4,pbVar5);
      }
      else {
        pbVar5 = &DAT_00435f5c;
        iVar2 = param_2[1] + *(int *)(param_1 + 0x40) * *(int *)(param_1 + 0x44);
        iVar4 = FUN_00411fb1();
        FUN_004162ae(iVar4,iVar3,iVar2,pbVar5);
      }
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
    iVar3 = *param_2;
    FUN_00415d21(*(uint *)(param_1 + 0x24));
    FUN_00415d51(*(uint *)(param_1 + 0x20));
    iVar2 = FUN_00416f55((char *)(param_1 + 0x50 + *(int *)(param_1 + 0x30) * 0x65),
                         *(size_t *)(param_1 + 0x2c));
    iVar3 = iVar3 + iVar2;
    if (*(char *)(param_1 + 0x50 + *(int *)(param_1 + 0x30) * 0x65 + *(int *)(param_1 + 0x2c)) ==
        '\0') {
      pbVar5 = &DAT_00435f60;
      iVar4 = param_2[1] + *(int *)(param_1 + 0x30) * *(int *)(param_1 + 0x44);
      iVar2 = FUN_00411fb1();
      FUN_004162ae(iVar2,iVar3,iVar4,pbVar5);
    }
    else {
      pbVar5 = &DAT_00435f64;
      iVar2 = param_2[1] + *(int *)(param_1 + 0x30) * *(int *)(param_1 + 0x44);
      iVar4 = FUN_00411fb1();
      FUN_004162ae(iVar4,iVar3,iVar2,pbVar5);
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_0041941d @ 0041941d ==== 
 * signature: undefined __cdecl FUN_0041941d(int * param_1, int * param_2)
 * body: 0041941d-00419518
 */

void __cdecl FUN_0041941d(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 local_70 [104];
  int local_8;
  
  FUN_0041fd66(local_70,(byte *)s___99s_00435f6c);
  if (*(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + 0x180) + 4) < 1) {
    local_8 = *param_1 + 1;
  }
  else {
    local_8 = ((*param_1 + 1) * *(int *)(DAT_0043db50 + 0x80)) /
              *(int *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + 0x180) + 4);
  }
  if (0x65 < local_8) {
    local_8 = 100;
  }
  local_70[local_8] = 0;
  if (param_1[0x13] == 0) {
    FUN_00415d21(param_1[5]);
    FUN_00415d51(param_1[4]);
  }
  else {
    FUN_00415d21(param_1[7]);
    FUN_00415d51(param_1[6]);
  }
  pbVar4 = &DAT_00435f74;
  iVar2 = param_2[1] + param_1[0xc] * param_1[0x11];
  iVar3 = *param_2;
  iVar1 = FUN_00411fb1();
  FUN_004162ae(iVar1,iVar3,iVar2,pbVar4);
  return;
}



/* ==== FUN_00419519 @ 00419519 ==== 
 * signature: undefined __cdecl FUN_00419519(int * param_1, int * param_2)
 * body: 00419519-004195a3
 */

void __cdecl FUN_00419519(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  if (*(int *)(param_1[3] + 0x90) == 0) {
    FUN_004017ca((byte *)s__s__d_____show_edit_string__tryi_00435f84);
  }
  FUN_0041941d(param_1,param_2);
  pbVar4 = &DAT_00435fdc;
  iVar1 = param_2[1] + param_1[0xc] * param_1[0x11];
  iVar3 = *param_2;
  iVar2 = FUN_00411fb1();
  FUN_004162ae(iVar2,iVar3,iVar1,pbVar4);
  FUN_004191c5((int)param_1,param_2);
  return;
}



/* ==== FUN_004195a4 @ 004195a4 ==== 
 * signature: undefined __cdecl FUN_004195a4(int * param_1, int * param_2, undefined1 param_3)
 * body: 004195a4-004196a7
 */

void __cdecl FUN_004195a4(int *param_1,int *param_2,undefined1 param_3)

{
  size_t sVar1;
  int local_8;
  
  sVar1 = _strlen((char *)((int)param_1 + param_1[0xc] * 0x65 + 0x50));
  if ((uint)param_1[0xb] < sVar1) {
    sVar1 = _strlen((char *)((int)param_1 + param_1[0xc] * 0x65 + 0x50));
    for (local_8 = sVar1 + 1; param_1[0xb] <= local_8; local_8 = local_8 + -1) {
      *(undefined1 *)((int)param_1 + local_8 + param_1[0xc] * 0x65 + 0x51) =
           *(undefined1 *)((int)param_1 + local_8 + param_1[0xc] * 0x65 + 0x50);
    }
  }
  *(undefined1 *)((int)param_1 + param_1[0xb] + param_1[0xc] * 0x65 + 0x50) = param_3;
  param_1[0xb] = param_1[0xb] + 1;
  sVar1 = _strlen((char *)((int)param_1 + param_1[0xc] * 0x65 + 0x50));
  if (sVar1 < (uint)param_1[0xb]) {
    *(undefined1 *)((int)param_1 + param_1[0xb] + param_1[0xc] * 0x65 + 0x50) = 0;
  }
  FUN_00419519(param_1,param_2);
  return;
}



/* ==== FUN_004196a8 @ 004196a8 ==== 
 * signature: undefined __cdecl FUN_004196a8(int * param_1, int * param_2, undefined1 param_3)
 * body: 004196a8-00419722
 */

void __cdecl FUN_004196a8(int *param_1,int *param_2,undefined1 param_3)

{
  size_t sVar1;
  
  *(undefined1 *)((int)param_1 + param_1[0xb] + param_1[0xc] * 0x65 + 0x50) = param_3;
  param_1[0xb] = param_1[0xb] + 1;
  sVar1 = _strlen((char *)((int)param_1 + param_1[0xc] * 0x65 + 0x50));
  if (sVar1 < (uint)param_1[0xb]) {
    *(undefined1 *)((int)param_1 + param_1[0xb] + param_1[0xc] * 0x65 + 0x50) = 0;
  }
  FUN_00419519(param_1,param_2);
  return;
}



/* ==== FUN_00419723 @ 00419723 ==== 
 * signature: undefined __cdecl FUN_00419723(int param_1, undefined4 param_2, char * param_3, size_t param_4)
 * body: 00419723-00419788
 */

void __cdecl FUN_00419723(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00412ac0(param_1);
  iVar2 = FUN_0041284a(param_1);
  if (iVar2 != 7) {
    FUN_004017ca((byte *)s__s__d_____get_ownedit_box_text__c_00435fec);
  }
  _strncpy(param_3,(char *)(iVar1 + 0x50 + *(int *)(iVar1 + 0x30) * 0x65),param_4);
  return;
}



/* ==== FUN_00419789 @ 00419789 ==== 
 * signature: undefined __cdecl FUN_00419789(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00419789-004197c3
 */

void __cdecl
FUN_00419789(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  *(undefined4 *)(param_1 + 0x18) = param_5;
  *(undefined4 *)(param_1 + 0x24) = param_6;
  *(undefined4 *)(param_1 + 0x20) = param_7;
  return;
}



/* ==== FUN_004197c4 @ 004197c4 ==== 
 * signature: undefined4 __cdecl FUN_004197c4(int param_1, char param_2)
 * body: 004197c4-00419cab
 */

undefined4 __cdecl FUN_004197c4(int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  size_t sVar5;
  uint local_c;
  
  iVar1 = FUN_004129ed(param_1);
  piVar2 = (int *)FUN_00412a51(param_1);
  iVar3 = FUN_00412ce6();
  FUN_004191c5((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
  switch(param_2) {
  case '\b':
    if (piVar2[0xb] != 0) {
      sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
      if ((uint)piVar2[0xb] < sVar5) {
        for (local_c = piVar2[0xb];
            sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50)), local_c < sVar5 + 1;
            local_c = local_c + 1) {
          *(undefined1 *)((int)piVar2 + local_c + piVar2[0xc] * 0x65 + 0x4f) =
               *(undefined1 *)((int)piVar2 + local_c + piVar2[0xc] * 0x65 + 0x50);
        }
        piVar2[0xb] = piVar2[0xb] + -1;
        FUN_00419519(piVar2,(int *)(iVar3 + iVar1 * 0x1c));
      }
      else {
        piVar2[0xb] = piVar2[0xb] + -1;
        *(undefined1 *)((int)piVar2 + piVar2[0xb] + piVar2[0xc] * 0x65 + 0x50) = 0;
        FUN_00419519(piVar2,(int *)(iVar3 + iVar1 * 0x1c));
      }
    }
    break;
  default:
    puVar4 = FUN_0041fac0((uint *)&DAT_0043ddc8,&param_2);
    if (puVar4 == (uint *)0x0) {
      return 0;
    }
    sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
    if ((piVar2[0xb] < *piVar2) && ((int)sVar5 < *piVar2)) {
      if (piVar2[0xd] == 0) {
        FUN_004196a8(piVar2,(int *)(iVar3 + iVar1 * 0x1c),param_2);
      }
      else {
        FUN_004195a4(piVar2,(int *)(iVar3 + iVar1 * 0x1c),param_2);
      }
    }
    break;
  case '\r':
  case '(':
    if (piVar2[0xc] < piVar2[1] + -1) {
      piVar2[0xc] = piVar2[0xc] + 1;
      sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
      if (sVar5 < (uint)piVar2[0xb]) {
        sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
        piVar2[0xb] = sVar5;
      }
      FUN_004191c5((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    }
    break;
  case '\x1b':
    piVar2[0xb] = 0;
    *(undefined1 *)((int)piVar2 + piVar2[0xb] + piVar2[0xc] * 0x65 + 0x50) = 0;
    FUN_00419519(piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    break;
  case '#':
    sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
    piVar2[0xb] = sVar5;
    FUN_004191c5((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    break;
  case '$':
    piVar2[0xb] = 0;
    FUN_004191c5((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    break;
  case '%':
    if (0 < piVar2[0xb]) {
      piVar2[0xb] = piVar2[0xb] + -1;
      FUN_004191c5((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    }
    break;
  case '&':
    if (0 < piVar2[0xc]) {
      piVar2[0xc] = piVar2[0xc] + -1;
      sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
      if (sVar5 < (uint)piVar2[0xb]) {
        sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
        piVar2[0xb] = sVar5;
      }
      FUN_004191c5((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    }
    break;
  case '\'':
    sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
    if ((uint)piVar2[0xb] < sVar5) {
      piVar2[0xb] = piVar2[0xb] + 1;
      FUN_004191c5((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    }
    break;
  case '-':
    if (piVar2[0xd] == 0) {
      piVar2[0xd] = 1;
    }
    else {
      piVar2[0xd] = 0;
    }
    break;
  case '.':
    sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
    if (piVar2[0xb] != sVar5) {
      for (local_c = piVar2[0xb]; sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50))
          , local_c < sVar5; local_c = local_c + 1) {
        *(undefined1 *)((int)piVar2 + local_c + piVar2[0xc] * 0x65 + 0x50) =
             *(undefined1 *)((int)piVar2 + local_c + piVar2[0xc] * 0x65 + 0x51);
      }
      FUN_00419519(piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    }
  }
  return 1;
}



/* ==== FUN_00419d03 @ 00419d03 ==== 
 * signature: undefined __cdecl FUN_00419d03(int * param_1)
 * body: 00419d03-00419d84
 */

void __cdecl FUN_00419d03(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  FUN_004129ed(param_1[6]);
  piVar1 = (int *)FUN_00412a51(param_1[6]);
  uVar7 = 0;
  iVar4 = param_1[1] + *(int *)(DAT_0043db50 + 0x84) * piVar1[1];
  iVar3 = *param_1 + *(int *)(DAT_0043db50 + 0x80) * *piVar1;
  iVar6 = param_1[1];
  iVar5 = *param_1;
  iVar2 = FUN_00411fb1();
  FUN_0040f801(2,iVar2,iVar5,iVar6,iVar3,iVar4,uVar7);
  return;
}



/* ==== FUN_00419d85 @ 00419d85 ==== 
 * signature: undefined __cdecl FUN_00419d85(int param_1)
 * body: 00419d85-00419dc2
 */

void __cdecl FUN_00419d85(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004017ca((byte *)s__s__d_____destroy_ownedit_box__n_0043603c);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_00419dc3 @ 00419dc3 ==== 
 * signature: undefined __cdecl FUN_00419dc3(int * param_1, HMENU param_2)
 * body: 00419dc3-0041a01f
 */

void __cdecl FUN_00419dc3(int *param_1,HMENU param_2)

{
  uint *puVar1;
  HINSTANCE hInstance;
  HWND pHVar2;
  size_t sVar3;
  LPVOID lpParam;
  
  puVar1 = (uint *)param_1[3];
  if (((int)puVar1[1] < 1) || (10 < (int)puVar1[1])) {
    FUN_004017ca((byte *)s__s__d_____create_ownedit_box__nu_00436080);
  }
  if (((int)*puVar1 < 1) || (100 < (int)*puVar1)) {
    FUN_004017ca((byte *)s__s__d_____create_ownedit_box__nu_004360f0);
  }
  if (*(int *)(puVar1[3] + 0x90) == 0) {
    FUN_004017ca((byte *)s__s__d_____create_ownedit_box__tr_0043615c);
  }
  puVar1[0x11] = *(uint *)(puVar1[3] + 0x84);
  puVar1[0x12] = *(uint *)(puVar1[3] + 0x80);
  FUN_00412624(param_2,*param_1,param_1[1],puVar1[0x12] * *puVar1,puVar1[0x11] * puVar1[1]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
  pHVar2 = CreateWindowExA(0,s_BUTTON_004361b4,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],
                           puVar1[0x12] * *puVar1,puVar1[0x11] * puVar1[1],DAT_004383f4,param_2,
                           hInstance,lpParam);
  param_1[6] = (int)pHVar2;
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_ow_004361bc);
  }
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0xffffffff;
  puVar1[0x10] = 0xffffffff;
  puVar1[0x13] = 0;
  FUN_00419789((int)puVar1,0xfe,1,2,0xfe,200,0xc9);
  if (puVar1[2] == 0) goto LAB_00419ff0;
  sVar3 = _strlen((char *)puVar1[2]);
  if (*puVar1 < sVar3) {
LAB_00419fbf:
    FUN_004017ca((byte *)s__s__d_____create_ownedit_box__de_004361f8);
  }
  else {
    sVar3 = _strlen((char *)puVar1[2]);
    if (100 < sVar3) goto LAB_00419fbf;
  }
  _strncpy((char *)(puVar1 + 0x14),(char *)puVar1[2],100);
LAB_00419ff0:
  DAT_0043df58 = SetWindowLongA((HWND)param_1[6],-4,0x41a020);
  FUN_00411d37((int)param_2,param_1[4]);
  return;
}



/* ==== FUN_0041a020 @ 0041a020 ==== 
 * signature: undefined4 __stdcall FUN_0041a020(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 0041a020-0041a2bb
 */

undefined4 FUN_0041a020(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  SHORT SVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  HWND pHVar7;
  
  iVar2 = FUN_004129ed((int)param_1);
  piVar3 = (int *)FUN_00412a51((int)param_1);
  iVar4 = FUN_00412ce6();
  iVar5 = FUN_004151f3();
  FUN_004151fd(piVar3[3]);
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 7) {
      piVar3[0x13] = 1;
      FUN_0040495d();
      FUN_00419519(piVar3,(int *)(iVar4 + iVar2 * 0x1c));
      FUN_004049d1();
    }
    else if (param_2 == 8) {
      piVar3[0x13] = 0;
      FUN_0040495d();
      FUN_00419519(piVar3,(int *)(iVar4 + iVar2 * 0x1c));
      FUN_004049d1();
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00412e94(param_3);
      switch(param_3) {
      case (HDC)0x9:
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar7 = GetFocus();
          FUN_00411ceb((int)pHVar7);
        }
        else {
          pHVar7 = GetFocus();
          FUN_00411c9c((int)pHVar7);
        }
        return 1;
      default:
        break;
      case (HDC)0xd:
      case (HDC)0x23:
      case (HDC)0x24:
      case (HDC)0x25:
      case (HDC)0x26:
      case (HDC)0x27:
      case (HDC)0x28:
      case (HDC)0x2d:
      case (HDC)0x2e:
        FUN_0040495d();
        FUN_004197c4((int)param_1,(char)param_3);
        FUN_004049d1();
        return 1;
      }
    }
    else if (param_2 == 0x2b) {
      FUN_0040495d();
      FUN_00419519(piVar3,(int *)(iVar4 + iVar2 * 0x1c));
      FUN_004049d1();
      return 1;
    }
  }
  else if (param_2 < 0x134) {
    if (param_2 == 0x133) {
      uVar6 = FUN_0041a85c(param_3,param_4);
      return uVar6;
    }
    if (param_2 == 0x102) {
      FUN_0040495d();
      iVar2 = FUN_004197c4((int)param_1,(char)param_3);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_004049d1();
    }
    else if (param_2 == 0x104) {
      FUN_00412e94(param_3);
    }
  }
  else if (param_2 == 0x204) {
    return 0;
  }
  FUN_004151fd(iVar5);
  CallWindowProcA(DAT_0043df58,param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
  return 1;
}



/* ==== FUN_0041a300 @ 0041a300 ==== 
 * signature: undefined __stdcall FUN_0041a300(void)
 * body: 0041a300-0041a310
 */

void FUN_0041a300(void)

{
  FUN_0041a353();
  DAT_0043e0f4 = 1;
  return;
}



/* ==== FUN_0041a311 @ 0041a311 ==== 
 * signature: undefined __cdecl FUN_0041a311(uint * param_1)
 * body: 0041a311-0041a352
 */

void __cdecl FUN_0041a311(uint *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen((char *)param_1);
  if (400 < sVar1) {
    FUN_004017ca((byte *)s__s__d_____set_edit_keys_allowed__0043625c);
  }
  FUN_0041f6f0((uint *)&DAT_0043df60,param_1);
  return;
}



/* ==== FUN_0041a353 @ 0041a353 ==== 
 * signature: undefined __stdcall FUN_0041a353(void)
 * body: 0041a353-0041a364
 */

void FUN_0041a353(void)

{
  FUN_0041a311((uint *)s_abcdefghijklmnopqrstuvwxyzABCDEF_00436298);
  return;
}



/* ==== FUN_0041a365 @ 0041a365 ==== 
 * signature: undefined __cdecl FUN_0041a365(int param_1, undefined2 * param_2, undefined2 param_3)
 * body: 0041a365-0041a3d0
 */

void __cdecl FUN_0041a365(int param_1,undefined2 *param_2,undefined2 param_3)

{
  int iVar1;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  iVar1 = FUN_0041284a(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0041284a(param_1);
    if (iVar1 != 3) {
      FUN_004017ca((byte *)s__s__d_____get_edit_box_text__con_004362f8);
    }
  }
  *param_2 = param_3;
  wParam = 0;
  Msg = 0xc4;
  hWnd = (HWND)FUN_004128f2(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)param_2);
  return;
}



/* ==== FUN_0041a3d1 @ 0041a3d1 ==== 
 * signature: undefined __cdecl FUN_0041a3d1(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0041a3d1-0041a44b
 */

void __cdecl
FUN_0041a3d1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  HBRUSH pHVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  pHVar1 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x14));
  *(HBRUSH *)(param_1 + 0x1c) = pHVar1;
  *(undefined4 *)(param_1 + 0x20) = param_4;
  *(undefined4 *)(param_1 + 0x24) = param_5;
  pHVar1 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x20));
  *(HBRUSH *)(param_1 + 0x28) = pHVar1;
  return;
}



/* ==== FUN_0041a44c @ 0041a44c ==== 
 * signature: undefined __cdecl FUN_0041a44c(int * param_1)
 * body: 0041a44c-0041a4b0
 */

void __cdecl FUN_0041a44c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  FUN_004129ed(param_1[6]);
  piVar1 = (int *)FUN_00412a51(param_1[6]);
  uVar7 = 0;
  iVar3 = param_1[1] + piVar1[1];
  iVar4 = *param_1 + *piVar1;
  iVar6 = param_1[1];
  iVar5 = *param_1;
  iVar2 = FUN_00411fb1();
  FUN_0040f801(2,iVar2,iVar5,iVar6,iVar4,iVar3,uVar7);
  return;
}



/* ==== FUN_0041a4b1 @ 0041a4b1 ==== 
 * signature: undefined __cdecl FUN_0041a4b1(int param_1)
 * body: 0041a4b1-0041a510
 */

void __cdecl FUN_0041a4b1(int param_1)

{
  if (DAT_0043e0f4 == '\0') {
    FUN_004017ca((byte *)s__s__d_____destroy_edit_box__edit_00436340);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004017ca((byte *)s__s__d_____destroy_edit_box__no_v_0043639c);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_0041a511 @ 0041a511 ==== 
 * signature: undefined __cdecl FUN_0041a511(int * param_1, HMENU param_2)
 * body: 0041a511-0041a85b
 */

void __cdecl FUN_0041a511(int *param_1,HMENU param_2)

{
  int *piVar1;
  LONG LVar2;
  HINSTANCE pHVar3;
  HWND pHVar4;
  WPARAM wParam;
  HBRUSH pHVar5;
  LPVOID pvVar6;
  
  piVar1 = (int *)param_1[3];
  if (DAT_0043e0f4 == '\0') {
    FUN_004017ca((byte *)s__s__d_____edit_windows_box__edit_004363e0);
  }
  if (piVar1[3] < 1) {
    FUN_004017ca((byte *)s__s__d_____edit_windows_box__numb_0043643c);
  }
  if (piVar1[2] < 1) {
    FUN_004017ca((byte *)s__s__d_____edit_windows_box__numb_0043649c);
  }
  LVar2 = FUN_00417278(&DAT_004364e8,1);
  if (piVar1[1] < LVar2 * piVar1[3]) {
    FUN_00417278(&DAT_004364ec,1);
    FUN_004017ca((byte *)s__s__d_____edit_windows_box__heig_004364fc);
  }
  FUN_00412624(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
  if (piVar1[3] == 1) {
    if (param_1[2] == 0) {
      pvVar6 = (LPVOID)0x0;
      pHVar3 = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
      pHVar4 = CreateWindowExA(0,&DAT_00436550,(LPCSTR)0x0,0x50010000,*param_1,param_1[1],*piVar1,
                               piVar1[1],DAT_004383f4,param_2,pHVar3,pvVar6);
      param_1[6] = (int)pHVar4;
    }
    else if (param_1[2] == 3) {
      pvVar6 = (LPVOID)0x0;
      pHVar3 = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
      pHVar4 = CreateWindowExA(0,&DAT_00436558,(LPCSTR)0x0,0x50012000,*param_1,param_1[1],*piVar1,
                               piVar1[1],DAT_004383f4,param_2,pHVar3,pvVar6);
      param_1[6] = (int)pHVar4;
    }
  }
  else if (param_1[2] == 0) {
    pvVar6 = (LPVOID)0x0;
    pHVar3 = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
    pHVar4 = CreateWindowExA(0,&DAT_00436560,(LPCSTR)0x0,0x50010004,*param_1,param_1[1],*piVar1,
                             piVar1[1],DAT_004383f4,param_2,pHVar3,pvVar6);
    param_1[6] = (int)pHVar4;
  }
  else if (param_1[2] == 3) {
    pvVar6 = (LPVOID)0x0;
    pHVar3 = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
    pHVar4 = CreateWindowExA(0,&DAT_00436568,(LPCSTR)0x0,0x50012004,*param_1,param_1[1],*piVar1,
                             piVar1[1],DAT_004383f4,param_2,pHVar3,pvVar6);
    param_1[6] = (int)pHVar4;
  }
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_ed_00436570);
  }
  DAT_0043e0f0 = SetWindowLongA((HWND)param_1[6],-4,0x41a8da);
  wParam = FUN_00418233();
  if (wParam != 0) {
    SendMessageA((HWND)param_1[6],0x30,wParam,1);
  }
  if (piVar1[4] != 0) {
    SendMessageA((HWND)param_1[6],0xc,0,piVar1[4]);
  }
  piVar1[5] = 0;
  piVar1[6] = 0xffffff;
  pHVar5 = CreateSolidBrush(piVar1[5]);
  piVar1[7] = (int)pHVar5;
  piVar1[8] = 0xff;
  piVar1[9] = 0xffffff;
  pHVar5 = CreateSolidBrush(piVar1[8]);
  piVar1[10] = (int)pHVar5;
  FUN_00411d37((int)param_2,param_1[4]);
  return;
}



/* ==== FUN_0041a85c @ 0041a85c ==== 
 * signature: undefined4 __cdecl FUN_0041a85c(HDC param_1, HWND param_2)
 * body: 0041a85c-0041a8d9
 */

undefined4 __cdecl FUN_0041a85c(HDC param_1,HWND param_2)

{
  int iVar1;
  HWND pHVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00412a51((int)param_2);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    pHVar2 = GetFocus();
    if (param_2 == pHVar2) {
      SetTextColor(param_1,*(COLORREF *)(iVar1 + 0x24));
      SetBkColor(param_1,*(COLORREF *)(iVar1 + 0x20));
      uVar3 = *(undefined4 *)(iVar1 + 0x28);
    }
    else {
      SetTextColor(param_1,*(COLORREF *)(iVar1 + 0x18));
      SetBkColor(param_1,*(COLORREF *)(iVar1 + 0x14));
      uVar3 = *(undefined4 *)(iVar1 + 0x1c);
    }
  }
  return uVar3;
}



/* ==== FUN_0041a8da @ 0041a8da ==== 
 * signature: undefined4 __stdcall FUN_0041a8da(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 0041a8da-0041aaa0
 */

undefined4 FUN_0041a8da(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  SHORT SVar1;
  undefined4 uVar2;
  uint *puVar3;
  HWND pHVar4;
  undefined2 local_8;
  
  local_8 = DAT_0043659c;
  if (param_2 < 0x2c) {
    if (param_2 == 0x2b) {
      return 1;
    }
    if (param_2 == 7) {
      InvalidateRect(param_1,(RECT *)0x0,1);
      PostMessageA(param_1,0xf,0,0);
    }
    else if (param_2 == 8) {
      InvalidateRect(param_1,(RECT *)0x0,1);
      PostMessageA(param_1,0xf,0,0);
    }
  }
  else if (param_2 < 0x134) {
    if (param_2 == 0x133) {
      uVar2 = FUN_0041a85c(param_3,param_4);
      return uVar2;
    }
    if (param_2 == 0x100) {
      FUN_00412e94(param_3);
      if (param_3 == (HDC)0x9) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar4 = GetFocus();
          FUN_00411ceb((int)pHVar4);
        }
        else {
          pHVar4 = GetFocus();
          FUN_00411c9c((int)pHVar4);
        }
        return 1;
      }
    }
    else if (param_2 == 0x102) {
      local_8 = CONCAT11((char)((ushort)DAT_0043659c >> 8),param_3._0_1_);
      switch(param_3._0_1_) {
      case 3:
      case 8:
      case 0x16:
      case 0x18:
        break;
      default:
        puVar3 = FUN_0041fac0((uint *)&DAT_0043df60,(char *)&local_8);
        if (puVar3 == (uint *)0x0) {
          return 0;
        }
      }
    }
    else if (param_2 == 0x104) {
      FUN_00412e94(param_3);
    }
  }
  else if (param_2 == 0x204) {
    return 0;
  }
  CallWindowProcA(DAT_0043e0f0,param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
  return 1;
}



/* ==== FUN_0041aad0 @ 0041aad0 ==== 
 * signature: bool __cdecl FUN_0041aad0(int param_1, int param_2)
 * body: 0041aad0-0041aaf5
 */

bool __cdecl FUN_0041aad0(int param_1,int param_2)

{
  return *(char *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}



/* ==== FUN_0041aaf6 @ 0041aaf6 ==== 
 * signature: undefined __cdecl FUN_0041aaf6(int param_1)
 * body: 0041aaf6-0041ab24
 */

void __cdecl FUN_0041aaf6(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004017ca((byte *)s__s__d_____destroy_radiobutton__n_004365b0);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_0041ab25 @ 0041ab25 ==== 
 * signature: undefined __cdecl FUN_0041ab25(int * param_1, HMENU param_2)
 * body: 0041ab25-0041ac90
 */

void __cdecl FUN_0041ab25(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_004125d7(*piVar1,0);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(DAT_0043d6b0 + 8 + iVar2 * 0x20);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(DAT_0043d6b0 + 0xc + iVar2 * 0x20);
  }
  if (*(int *)(DAT_0043d820 + *piVar1 * 0xc) < 5) {
    FUN_004017ca((byte *)s__s__d_____create_radiobutton__no_004365f8);
  }
  FUN_00412624(param_2,*param_1,param_1[1],piVar1[1],piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_0043664c,(LPCSTR)piVar1[4],0x5001000b,*param_1,param_1[1],
                           piVar1[1],piVar1[2],DAT_004383f4,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_ra_00436654);
  }
  DAT_0043e128 = SetWindowLongA((HWND)param_1[6],-4,0x41b154);
  FUN_00411d37((int)param_2,param_1[4]);
  piVar1[8] = param_1[4];
  return;
}



/* ==== FUN_0041ac91 @ 0041ac91 ==== 
 * signature: undefined __cdecl FUN_0041ac91(int param_1)
 * body: 0041ac91-0041adb7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041ac91(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  do {
    local_8 = FUN_00412700(local_8,6);
    if (local_8 == -1) {
      local_8 = param_1;
      do {
        local_8 = FUN_00412771(local_8,6);
        if (local_8 == -1) {
          return;
        }
        iVar1 = FUN_00412ac0(local_8);
      } while (*(int *)(iVar1 + 0x20) != 4);
      *(undefined4 *)(iVar1 + 0x20) = 0;
      DAT_0043e10c = (HWND)FUN_004128f2(local_8);
      _DAT_0043e108 = 0;
      SendMessageA(DAT_0043e10c,0x2b,0,0x43e0f8);
      return;
    }
    iVar1 = FUN_00412ac0(local_8);
  } while (*(int *)(iVar1 + 0x20) != 4);
  *(undefined4 *)(iVar1 + 0x20) = 0;
  DAT_0043e10c = (HWND)FUN_004128f2(local_8);
  _DAT_0043e108 = 0;
  SendMessageA(DAT_0043e10c,0x2b,0,0x43e0f8);
  return;
}



/* ==== FUN_0041adb8 @ 0041adb8 ==== 
 * signature: undefined __cdecl FUN_0041adb8(int param_1)
 * body: 0041adb8-0041ae70
 */

void __cdecl FUN_0041adb8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = FUN_004129ed(*(int *)(param_1 + 0x18));
  iVar6 = piVar1[1];
  iVar5 = piVar1[2];
  iVar3 = FUN_004125d7(*piVar1,0);
  uVar7 = 1;
  iVar4 = FUN_00412999(iVar2);
  iVar4 = iVar4 + iVar5 / 2;
  iVar5 = FUN_00412946(iVar2);
  iVar5 = iVar5 + iVar6 / 2;
  iVar6 = FUN_00411fb1();
  FUN_0041053e(iVar6,iVar3,iVar5,iVar4,uVar7);
  if (piVar1[4] != 0) {
    FUN_004124da(iVar2,piVar1[5],piVar1[6],piVar1[6],piVar1[7]);
  }
  return;
}



/* ==== FUN_0041ae71 @ 0041ae71 ==== 
 * signature: undefined __cdecl FUN_0041ae71(int param_1)
 * body: 0041ae71-0041b153
 */

void __cdecl FUN_0041ae71(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = FUN_004129ed(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_00412a51(*(int *)(param_1 + 0x14));
  iVar3 = piVar2[1] / 2;
  iVar4 = piVar2[2] / 2;
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d_____draw_radiobutton__no_v_00436694);
  }
  FUN_0040495d();
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 4) {
    FUN_00411d37(iVar1,2);
    iVar5 = FUN_004125d7(*piVar2,4);
    uVar7 = 1;
    iVar6 = FUN_00412999(iVar1);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00412946(iVar1);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar7);
  }
  else if (iVar5 == 0x10) {
    FUN_00411d37(iVar1,1);
    if (piVar2[8] == 4) {
      iVar5 = FUN_004125d7(*piVar2,3);
      uVar7 = 1;
      iVar6 = FUN_00412999(iVar1);
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_00412946(iVar1);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_00411fb1();
      FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar7);
    }
    else {
      iVar5 = FUN_004125d7(*piVar2,1);
      uVar7 = 1;
      iVar6 = FUN_00412999(iVar1);
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_00412946(iVar1);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_00411fb1();
      FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar7);
    }
  }
  else if (iVar5 == 0x11) {
    FUN_00411d37(iVar1,4);
    piVar2[8] = 4;
    iVar5 = FUN_004125d7(*piVar2,3);
    uVar7 = 1;
    iVar6 = FUN_00412999(iVar1);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00412946(iVar1);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar7);
    FUN_0041ac91(iVar1);
  }
  else {
    FUN_00411d37(iVar1,0);
    if (piVar2[8] == 4) {
      iVar5 = FUN_004125d7(*piVar2,2);
      uVar7 = 1;
      iVar6 = FUN_00412999(iVar1);
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_00412946(iVar1);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_00411fb1();
      FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar7);
    }
    else {
      iVar5 = FUN_004125d7(*piVar2,0);
      uVar7 = 1;
      iVar6 = FUN_00412999(iVar1);
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_00412946(iVar1);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_00411fb1();
      FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar7);
    }
  }
  if (piVar2[4] != 0) {
    FUN_004124da(iVar1,piVar2[5],piVar2[6],piVar2[6],piVar2[7]);
  }
  FUN_004049d1();
  return;
}



/* ==== FUN_0041b154 @ 0041b154 ==== 
 * signature: undefined4 __stdcall FUN_0041b154(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 0041b154-0041b2e5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041b154(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00412e94(param_3);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar2 = GetFocus();
          FUN_00411ceb((int)pHVar2);
        }
        else {
          pHVar2 = GetFocus();
          FUN_00411c9c((int)pHVar2);
        }
      }
      else if (param_3 == 0xd) {
        DAT_0043e10c = param_1;
        _DAT_0043e108 = 0x11;
        SendMessageA(param_1,0x2b,0,0x43e0f8);
      }
    }
    else if (param_2 == 0x2b) {
      FUN_0041ae71(param_4);
      return 1;
    }
  }
  else if (param_2 == 0x101) {
    if (param_3 == 0xd) {
      DAT_0043e10c = param_1;
      pHVar2 = GetFocus();
      if (pHVar2 == param_1) {
        _DAT_0043e108 = 0x10;
      }
      else {
        _DAT_0043e108 = 0;
      }
      SendMessageA(param_1,0x2b,0,0x43e0f8);
    }
  }
  else if (param_2 == 0x104) {
    FUN_00412e94(param_3);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_0043e128,param_1,param_2,param_3,param_4);
  return 1;
}



/* ==== FUN_0041b2f0 @ 0041b2f0 ==== 
 * signature: bool __cdecl FUN_0041b2f0(int param_1, int param_2)
 * body: 0041b2f0-0041b315
 */

bool __cdecl FUN_0041b2f0(int param_1,int param_2)

{
  return *(char *)(*(int *)(param_1 + 0xc) + 0x1c) == param_2;
}



/* ==== FUN_0041b316 @ 0041b316 ==== 
 * signature: undefined __cdecl FUN_0041b316(int param_1)
 * body: 0041b316-0041b344
 */

void __cdecl FUN_0041b316(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004017ca((byte *)s__s__d_____destroy_animbutton__no_004366e8);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_0041b345 @ 0041b345 ==== 
 * signature: undefined __cdecl FUN_0041b345(int * param_1, HMENU param_2)
 * body: 0041b345-0041b488
 */

void __cdecl FUN_0041b345(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_004125d7(*piVar1,0);
  if (piVar1[4] == -1) {
    piVar1[4] = *(int *)(DAT_0043d6b0 + 8 + iVar2 * 0x20);
  }
  if (piVar1[5] == -1) {
    piVar1[5] = *(int *)(DAT_0043d6b0 + 0xc + iVar2 * 0x20);
  }
  FUN_00412624(param_2,*param_1,param_1[1],piVar1[4],piVar1[5]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_00436720,(LPCSTR)piVar1[8],0x5001000b,*param_1,param_1[1],
                           piVar1[4],piVar1[5],DAT_004383f4,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_an_00436728);
  }
  DAT_0043e160 = SetWindowLongA((HWND)param_1[6],-4,0x41baf6);
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
  FUN_00411d37((int)param_2,param_1[4]);
  param_1[5] = 0;
  return;
}



/* ==== FUN_0041b489 @ 0041b489 ==== 
 * signature: undefined __cdecl FUN_0041b489(int param_1, int param_2, DWORD param_3, int param_4)
 * body: 0041b489-0041b635
 */

void __cdecl FUN_0041b489(int param_1,int param_2,DWORD param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_c;
  
  iVar1 = FUN_00412ac0(param_2);
  iVar8 = *(int *)(DAT_0043d820 + param_1 * 0xc);
  iVar2 = *(int *)(iVar1 + 0x10) / 2;
  iVar3 = *(int *)(iVar1 + 0x14) / 2;
  if (param_4 == 2) {
    while (local_c = iVar8 + -1, -1 < local_c) {
      iVar8 = FUN_004125d7(param_1,local_c);
      uVar9 = 1;
      iVar4 = FUN_00412999(param_2);
      iVar4 = iVar4 + iVar3;
      iVar5 = FUN_00412946(param_2);
      iVar5 = iVar5 + iVar2;
      iVar6 = FUN_00411fb1();
      FUN_0041053e(iVar6,iVar8,iVar5,iVar4,uVar9);
      if (*(int *)(iVar1 + 0x20) != 0) {
        FUN_004124da(param_2,*(int *)(iVar1 + 0x24),*(int *)(iVar1 + 0x28),*(int *)(iVar1 + 0x28),
                     *(int *)(iVar1 + 0x2c));
      }
      Sleep(param_3);
      iVar8 = local_c;
    }
  }
  else {
    for (local_c = 0; local_c < iVar8; local_c = local_c + 1) {
      iVar4 = FUN_004125d7(param_1,local_c);
      uVar9 = 1;
      iVar5 = FUN_00412999(param_2);
      iVar5 = iVar5 + iVar3;
      iVar6 = FUN_00412946(param_2);
      iVar6 = iVar6 + iVar2;
      iVar7 = FUN_00411fb1();
      FUN_0041053e(iVar7,iVar4,iVar6,iVar5,uVar9);
      if (*(int *)(iVar1 + 0x20) != 0) {
        FUN_004124da(param_2,*(int *)(iVar1 + 0x24),*(int *)(iVar1 + 0x28),*(int *)(iVar1 + 0x28),
                     *(int *)(iVar1 + 0x2c));
      }
      Sleep(param_3);
    }
  }
  return;
}



/* ==== FUN_0041b636 @ 0041b636 ==== 
 * signature: undefined __cdecl FUN_0041b636(int param_1)
 * body: 0041b636-0041b7d4
 */

void __cdecl FUN_0041b636(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = FUN_004129ed(*(int *)(param_1 + 0x18));
  iVar3 = piVar1[4] / 2;
  iVar4 = piVar1[5] / 2;
  iVar5 = FUN_004125d7(*piVar1,*(int *)(DAT_0043d820 + *piVar1 * 0xc) + -1);
  uVar9 = 1;
  iVar6 = FUN_00412999(iVar2);
  iVar6 = iVar6 + iVar4;
  iVar7 = FUN_00412946(iVar2);
  iVar7 = iVar7 + iVar3;
  iVar8 = FUN_00411fb1();
  FUN_0041053e(iVar8,iVar5,iVar7,iVar6,uVar9);
  iVar5 = FUN_0041289e(iVar2);
  if ((iVar5 == 1) || (iVar5 == 4)) {
    iVar5 = FUN_004125d7(piVar1[3],*(int *)(DAT_0043d820 + piVar1[3] * 0xc) + -1);
    uVar9 = 1;
    iVar6 = FUN_00412999(iVar2);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00412946(iVar2);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar9);
  }
  else {
    iVar5 = FUN_004125d7(*piVar1,*(int *)(DAT_0043d820 + *piVar1 * 0xc) + -1);
    uVar9 = 1;
    iVar6 = FUN_00412999(iVar2);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00412946(iVar2);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,iVar5,iVar4,iVar6,uVar9);
  }
  if (piVar1[8] != 0) {
    FUN_004124da(iVar2,piVar1[9],piVar1[10],piVar1[10],piVar1[0xb]);
  }
  return;
}



/* ==== FUN_0041b7d5 @ 0041b7d5 ==== 
 * signature: undefined __cdecl FUN_0041b7d5(int param_1)
 * body: 0041b7d5-0041bae1
 */

void __cdecl FUN_0041b7d5(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  iVar1 = FUN_004129ed(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_00412a51(*(int *)(param_1 + 0x14));
  iVar6 = piVar2[4];
  iVar5 = piVar2[5];
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d_____draw_animbutton__no_va_00436768);
  }
  FUN_0040495d();
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 4) {
    iVar6 = FUN_004127f6(iVar1);
    if (iVar6 != 2) {
      FUN_00411d37(iVar1,2);
      FUN_0041b489(piVar2[2],iVar1,piVar2[6],1);
    }
  }
  else if (iVar3 == 0x10) {
    iVar3 = FUN_0041289e(iVar1);
    if (iVar3 == 4) {
      FUN_00411d37(iVar1,1);
      iVar3 = FUN_004125d7(piVar2[3],*(int *)(DAT_0043d820 + piVar2[3] * 0xc) + -1);
      uVar8 = 1;
      iVar4 = FUN_00412999(iVar1);
      iVar4 = iVar4 + iVar5 / 2;
      iVar5 = FUN_00412946(iVar1);
      iVar5 = iVar5 + iVar6 / 2;
      iVar6 = FUN_00411fb1();
      FUN_0041053e(iVar6,iVar3,iVar5,iVar4,uVar8);
    }
    else {
      FUN_00411d37(iVar1,1);
      FUN_0041b489(piVar2[3],iVar1,piVar2[6],1);
    }
  }
  else if (iVar3 == 0x11) {
    FUN_00411d37(iVar1,4);
    FUN_0041b489(piVar2[1],iVar1,piVar2[6],1);
  }
  else {
    uVar7 = FUN_0041289e(iVar1);
    switch(uVar7) {
    case 0:
      iVar6 = FUN_004127f6(iVar1);
      if (iVar6 == 0) {
        FUN_00411d37(iVar1,0);
        FUN_0041b489(*piVar2,iVar1,piVar2[6],1);
      }
      break;
    case 1:
    case 4:
      FUN_00411d37(iVar1,0);
      iVar3 = FUN_004125d7(*piVar2,*(int *)(DAT_0043d820 + *piVar2 * 0xc) + -1);
      uVar8 = 1;
      iVar4 = FUN_00412999(iVar1);
      iVar4 = iVar4 + iVar5 / 2;
      iVar5 = FUN_00412946(iVar1);
      iVar5 = iVar5 + iVar6 / 2;
      iVar6 = FUN_00411fb1();
      FUN_0041053e(iVar6,iVar3,iVar5,iVar4,uVar8);
      break;
    case 2:
      FUN_00411d37(iVar1,0);
      FUN_0041b489(piVar2[2],iVar1,piVar2[6],2);
      break;
    default:
      FUN_00411d37(iVar1,0);
      FUN_0041b489(*piVar2,iVar1,piVar2[6],1);
    }
  }
  if (piVar2[8] != 0) {
    FUN_004124da(iVar1,piVar2[9],piVar2[10],piVar2[10],piVar2[0xb]);
  }
  FUN_004049d1();
  return;
}



/* ==== FUN_0041baf6 @ 0041baf6 ==== 
 * signature: undefined4 __stdcall FUN_0041baf6(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 0041baf6-0041bd2f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041baf6(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  int iVar2;
  HWND pHVar3;
  undefined4 uVar4;
  
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 7) {
      if (DAT_0043d530 != (code *)0x0) {
        (*DAT_0043d530)(param_1,7,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 8) && (DAT_0043d52c != (code *)0x0)) {
      (*DAT_0043d52c)(param_1,8,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00412e94(param_3);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar3 = GetFocus();
          FUN_00411ceb((int)pHVar3);
        }
        else {
          pHVar3 = GetFocus();
          FUN_00411c9c((int)pHVar3);
        }
      }
      else if (param_3 == 0xd) {
        _DAT_0043e144 = param_1;
        _DAT_0043e140 = 0x11;
        SendMessageA(param_1,0x2b,0,0x43e130);
      }
    }
    else if (param_2 == 0x2b) {
      FUN_0041b7d5(param_4);
      return 1;
    }
  }
  else if (param_2 < 0x105) {
    if (param_2 == 0x104) {
      FUN_00412e94(param_3);
    }
    else if ((param_2 == 0x101) && (param_3 == 0xd)) {
      _DAT_0043e144 = param_1;
      pHVar3 = GetFocus();
      if (pHVar3 == param_1) {
        _DAT_0043e140 = 0x10;
      }
      else {
        _DAT_0043e140 = 0;
      }
      SendMessageA(param_1,0x2b,0,0x43e130);
    }
  }
  else if (param_2 == 0x201) {
    uVar4 = 4;
    iVar2 = FUN_004129ed((int)param_1);
    FUN_00411d37(iVar2,uVar4);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_0043e160,param_1,param_2,param_3,param_4);
  return 1;
}



/* ==== FUN_0041bd30 @ 0041bd30 ==== 
 * signature: bool __cdecl FUN_0041bd30(int param_1, int param_2)
 * body: 0041bd30-0041bd55
 */

bool __cdecl FUN_0041bd30(int param_1,int param_2)

{
  return *(char *)(*(int *)(param_1 + 0xc) + 0x10) == param_2;
}



/* ==== FUN_0041bd56 @ 0041bd56 ==== 
 * signature: undefined __cdecl FUN_0041bd56(int param_1)
 * body: 0041bd56-0041bd84
 */

void __cdecl FUN_0041bd56(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004017ca((byte *)s__s__d_____destroy_areabutton__no_004367bc);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_0041bd85 @ 0041bd85 ==== 
 * signature: undefined __cdecl FUN_0041bd85(int * param_1, HMENU param_2)
 * body: 0041bd85-0041bf5b
 */

void __cdecl FUN_0041bd85(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  HINSTANCE hInstance;
  HWND pHVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar3 = *piVar1;
  iVar5 = piVar1[1];
  if (((piVar1[2] != -1) && (piVar1[3] != 0)) && ((*piVar1 == -1 || (piVar1[1] == -1)))) {
    FUN_004017ca((byte *)s__s__d_____create_areabutton__no_w_00436804);
  }
  if (piVar1[2] != -1) {
    iVar2 = FUN_004125d7(piVar1[2],0);
    if (*piVar1 == -1) {
      *piVar1 = *(int *)(DAT_0043d6b0 + 8 + iVar2 * 0x20);
    }
    if (piVar1[1] == -1) {
      piVar1[1] = *(int *)(DAT_0043d6b0 + 0xc + iVar2 * 0x20);
    }
    FUN_00412624(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
    uVar7 = 1;
    iVar6 = param_1[1] + iVar5 / 2;
    iVar5 = *param_1 + iVar3 / 2;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,iVar2,iVar5,iVar6,uVar7);
  }
  FUN_00412624(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
  pHVar4 = CreateWindowExA(0,s_STATIC_00436854,(LPCSTR)0x0,0x50000000,*param_1,param_1[1],*piVar1,
                           piVar1[1],DAT_004383f4,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar4;
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_ar_0043685c);
  }
  DAT_0043e164 = SetWindowLongA((HWND)param_1[6],-4,0x41c018);
  FUN_00411d37((int)param_2,param_1[4]);
  return;
}



/* ==== FUN_0041bf5c @ 0041bf5c ==== 
 * signature: undefined __cdecl FUN_0041bf5c(int * param_1)
 * body: 0041bf5c-0041bfc0
 */

void __cdecl FUN_0041bf5c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  FUN_004129ed(param_1[6]);
  piVar1 = (int *)FUN_00412a51(param_1[6]);
  uVar7 = 0;
  iVar3 = param_1[1] + piVar1[1];
  iVar4 = *param_1 + *piVar1;
  iVar6 = param_1[1];
  iVar5 = *param_1;
  iVar2 = FUN_00411fb1();
  FUN_0040f801(2,iVar2,iVar5,iVar6,iVar4,iVar3,uVar7);
  return;
}



/* ==== FUN_0041bfc1 @ 0041bfc1 ==== 
 * signature: undefined __cdecl FUN_0041bfc1(int param_1)
 * body: 0041bfc1-0041c017
 */

void __cdecl FUN_0041bfc1(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004129ed(*(int *)(param_1 + 0x14));
  FUN_00412a51(*(int *)(param_1 + 0x14));
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d_____draw_areabutton__no_va_0043689c);
  }
  FUN_0040495d();
  FUN_00404a7d();
  FUN_004049d1();
  return;
}



/* ==== FUN_0041c018 @ 0041c018 ==== 
 * signature: undefined4 __stdcall FUN_0041c018(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 0041c018-0041c166
 */

undefined4 FUN_0041c018(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  int iVar3;
  undefined4 uVar4;
  tagPAINTSTRUCT local_44;
  
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_44);
      EndPaint(param_1,&local_44);
      return 1;
    }
    if (param_2 == 7) {
      SVar1 = GetKeyState(0x10);
      if (SVar1 < 0) {
        pHVar2 = GetFocus();
        FUN_00411ceb((int)pHVar2);
      }
      else {
        pHVar2 = GetFocus();
        FUN_00411c9c((int)pHVar2);
      }
    }
  }
  else if (param_2 < 0x2c) {
    if (param_2 == 0x2b) {
      return 1;
    }
    if (param_2 == 0x14) {
      return 1;
    }
  }
  else if (param_2 < 0x105) {
    if (param_2 == 0x104) {
      FUN_00412e94(param_3);
    }
    else if (param_2 == 0x100) {
      FUN_00412e94(param_3);
    }
  }
  else if (param_2 == 0x201) {
    uVar4 = 4;
    iVar3 = FUN_004129ed((int)param_1);
    FUN_00411d37(iVar3,uVar4);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_0043e164,param_1,param_2,param_3,param_4);
  return 1;
}



/* ==== FUN_0041c170 @ 0041c170 ==== 
 * signature: bool __cdecl FUN_0041c170(int param_1, int param_2)
 * body: 0041c170-0041c195
 */

bool __cdecl FUN_0041c170(int param_1,int param_2)

{
  return *(char *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}



/* ==== FUN_0041c196 @ 0041c196 ==== 
 * signature: undefined4 __cdecl FUN_0041c196(int param_1)
 * body: 0041c196-0041c203
 */

undefined4 __cdecl FUN_0041c196(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    iVar1 = FUN_004127ec();
    if (param_1 <= iVar1) goto LAB_0041c1c2;
  }
  FUN_004017ca((byte *)s__s__d_____get_togglebutton_toggl_004368f0);
LAB_0041c1c2:
  iVar1 = FUN_0041284a(param_1);
  if (iVar1 != 2) {
    FUN_004017ca((byte *)s__s__d_____get_togglebutton_toggl_00436948);
  }
  iVar1 = FUN_00412ac0(param_1);
  return *(undefined4 *)(iVar1 + 0x10);
}



/* ==== FUN_0041c204 @ 0041c204 ==== 
 * signature: undefined __cdecl FUN_0041c204(int param_1, int param_2)
 * body: 0041c204-0041c2b8
 */

void __cdecl FUN_0041c204(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < param_1) {
    iVar1 = FUN_004127ec();
    if (param_1 <= iVar1) goto LAB_0041c230;
  }
  FUN_004017ca((byte *)s__s__d_____set_togglebutton_toggl_004369a4);
LAB_0041c230:
  iVar1 = FUN_0041284a(param_1);
  if (iVar1 != 2) {
    FUN_004017ca((byte *)s__s__d_____get_togglebutton_toggl_004369fc);
  }
  piVar2 = (int *)FUN_00412ac0(param_1);
  if (*(int *)(DAT_0043d820 + *piVar2 * 0xc) / 2 < param_2) {
    FUN_004017ca((byte *)s__s__d_____set_togglebutton_toggl_00436a58);
  }
  piVar2[4] = param_2;
  return;
}



/* ==== FUN_0041c2b9 @ 0041c2b9 ==== 
 * signature: undefined __cdecl FUN_0041c2b9(int param_1)
 * body: 0041c2b9-0041c2e7
 */

void __cdecl FUN_0041c2b9(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004017ca((byte *)s__s__d_____destroy_togglebutton__n_00436ab4);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_0041c2e8 @ 0041c2e8 ==== 
 * signature: undefined __cdecl FUN_0041c2e8(int * param_1, HMENU param_2)
 * body: 0041c2e8-0041c465
 */

/* WARNING: Removing unreachable block (ram,0x0041c368) */

void __cdecl FUN_0041c2e8(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_004125d7(*piVar1,0);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(DAT_0043d6b0 + 8 + iVar2 * 0x20);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(DAT_0043d6b0 + 0xc + iVar2 * 0x20);
  }
  FUN_00412624(param_2,*param_1,param_1[1],piVar1[1],piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_00436b6c,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],piVar1[1],
                           piVar1[2],DAT_004383f4,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_to_00436b74);
  }
  FUN_0041c204((int)param_2,piVar1[4]);
  DAT_0043e168 = SetWindowLongA((HWND)param_1[6],-4,0x41c872);
  FUN_00411d37((int)param_2,param_1[4]);
  return;
}



/* ==== FUN_0041c466 @ 0041c466 ==== 
 * signature: undefined __cdecl FUN_0041c466(int param_1)
 * body: 0041c466-0041c547
 */

void __cdecl FUN_0041c466(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar3 = FUN_004129ed(*(int *)(param_1 + 0x18));
  iVar2 = piVar1[4];
  iVar7 = piVar1[1];
  iVar6 = piVar1[2];
  iVar4 = FUN_004125d7(*piVar1,iVar2 << 1);
  uVar8 = 1;
  iVar5 = FUN_00412999(iVar3);
  iVar5 = iVar5 + iVar6 / 2;
  iVar6 = FUN_00412946(iVar3);
  iVar6 = iVar6 + iVar7 / 2;
  iVar7 = FUN_00411fb1();
  FUN_0041053e(iVar7,iVar4,iVar6,iVar5,uVar8);
  if ((piVar1[5] != 0) && (*(int *)(piVar1[5] + iVar2 * 4) != 0)) {
    FUN_00412568(iVar3,*(byte **)(piVar1[5] + iVar2 * 4),piVar1[6],piVar1[7],piVar1[7],piVar1[8]);
  }
  return;
}



/* ==== FUN_0041c548 @ 0041c548 ==== 
 * signature: undefined __cdecl FUN_0041c548(int param_1)
 * body: 0041c548-0041c871
 */

void __cdecl FUN_0041c548(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_18;
  int local_10;
  
  iVar1 = FUN_004129ed(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_00412a51(*(int *)(param_1 + 0x14));
  local_18 = piVar2[4];
  iVar3 = piVar2[1] / 2;
  iVar4 = piVar2[2] / 2;
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d_____draw_togglebutton__no_v_00436bb4);
  }
  FUN_0040495d();
  iVar8 = *(int *)(param_1 + 0x10);
  if (iVar8 == 4) {
    FUN_00411d37(iVar1,2);
    if (piVar2[5] == 0) {
      local_10 = FUN_004125d7(*piVar2,local_18 << 1);
    }
    else {
      local_10 = FUN_004125d7(*piVar2,local_18 << 1);
    }
    uVar9 = 1;
    iVar5 = FUN_00412999(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00412946(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_10;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else if (iVar8 == 0x10) {
    FUN_00411d37(iVar1,1);
    local_10 = FUN_004125d7(*piVar2,local_18 * 2 + 1);
    uVar9 = 1;
    iVar5 = FUN_00412999(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00412946(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_10;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else if (iVar8 == 0x11) {
    FUN_00411d37(iVar1,4);
    if (local_18 == *(int *)(DAT_0043d820 + *piVar2 * 0xc) / 2 + -1) {
      local_18 = 0;
    }
    else {
      local_18 = local_18 + 1;
    }
    FUN_0041c204(iVar1,local_18);
    local_10 = FUN_004125d7(*piVar2,local_18 * 2 + 1);
    uVar9 = 1;
    iVar5 = FUN_00412999(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00412946(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_10;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else {
    FUN_00411d37(iVar1,0);
    local_10 = FUN_004125d7(*piVar2,local_18 << 1);
    uVar9 = 1;
    iVar5 = FUN_00412999(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00412946(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_10;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  if ((piVar2[5] != 0) && (*(int *)(piVar2[5] + local_18 * 4) != 0)) {
    FUN_00412568(iVar1,*(byte **)(piVar2[5] + local_18 * 4),piVar2[6],piVar2[7],piVar2[7],piVar2[8])
    ;
  }
  if (*(int *)(param_1 + 0x10) == 4) {
    if (piVar2[5] != 0) {
      local_10 = FUN_004125d7(*piVar2,local_18 << 1);
    }
    uVar9 = 1;
    iVar8 = FUN_00412999(iVar1);
    iVar8 = iVar8 + iVar4;
    iVar1 = FUN_00412946(iVar1);
    iVar1 = iVar1 + iVar3;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,local_10,iVar1,iVar8,uVar9);
  }
  FUN_004049d1();
  return;
}



/* ==== FUN_0041c872 @ 0041c872 ==== 
 * signature: undefined4 __stdcall FUN_0041c872(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 0041c872-0041ca68
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041c872(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 0;
    }
    if (param_2 == 7) {
      if (DAT_0043d530 != (code *)0x0) {
        (*DAT_0043d530)(param_1,7,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 8) && (DAT_0043d52c != (code *)0x0)) {
      (*DAT_0043d52c)(param_1,8,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00412e94(param_3);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar2 = GetFocus();
          FUN_00411ceb((int)pHVar2);
        }
        else {
          pHVar2 = GetFocus();
          FUN_00411c9c((int)pHVar2);
        }
      }
      else if (param_3 == 0xd) {
        _DAT_0043e184 = param_1;
        _DAT_0043e180 = 0x11;
        SendMessageA(param_1,0x2b,0,0x43e170);
      }
    }
    else if (param_2 == 0x2b) {
      FUN_0041c548(param_4);
      return 0;
    }
  }
  else if (param_2 == 0x101) {
    if (param_3 == 0xd) {
      _DAT_0043e184 = param_1;
      pHVar2 = GetFocus();
      if (pHVar2 == param_1) {
        _DAT_0043e180 = 0x10;
      }
      else {
        _DAT_0043e180 = 0;
      }
      SendMessageA(param_1,0x2b,0,0x43e170);
    }
  }
  else if (param_2 == 0x104) {
    FUN_00412e94(param_3);
  }
  else if (param_2 == 0x204) {
    return 0;
  }
  CallWindowProcA(DAT_0043e168,param_1,param_2,param_3,param_4);
  return 1;
}



/* ==== FUN_0041ca70 @ 0041ca70 ==== 
 * signature: bool __cdecl FUN_0041ca70(int param_1, int param_2)
 * body: 0041ca70-0041ca95
 */

bool __cdecl FUN_0041ca70(int param_1,int param_2)

{
  return *(char *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}



/* ==== FUN_0041ca96 @ 0041ca96 ==== 
 * signature: undefined __cdecl FUN_0041ca96(int param_1)
 * body: 0041ca96-0041cb6f
 */

void __cdecl FUN_0041ca96(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x20) != -1) {
    iVar3 = FUN_004129ed(*(int *)(param_1 + 0x18));
    iVar2 = *(int *)(DAT_0043d820 + *(int *)(iVar1 + 0x20) * 0xc);
    iVar7 = *(int *)(iVar1 + 4);
    iVar6 = *(int *)(iVar1 + 8);
    iVar4 = FUN_004125d7(*(int *)(iVar1 + 0x20),*(int *)(iVar1 + 0x24));
    uVar8 = 1;
    iVar5 = FUN_00412999(iVar3);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_00412946(iVar3);
    iVar6 = iVar6 + iVar7 / 2;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar4,iVar6,iVar5,uVar8);
    if (*(int *)(iVar1 + 0x24) < iVar2 + -1) {
      *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x24) = 0;
    }
  }
  return;
}



/* ==== FUN_0041cb70 @ 0041cb70 ==== 
 * signature: undefined __cdecl FUN_0041cb70(int param_1)
 * body: 0041cb70-0041cb9e
 */

void __cdecl FUN_0041cb70(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004017ca((byte *)s__s__d_____destroy_button__no_val_00436c04);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_0041cb9f @ 0041cb9f ==== 
 * signature: undefined __cdecl FUN_0041cb9f(int * param_1, HMENU param_2)
 * body: 0041cb9f-0041cd77
 */

void __cdecl FUN_0041cb9f(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_004125d7(*piVar1,0);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(DAT_0043d6b0 + 8 + iVar2 * 0x20);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(DAT_0043d6b0 + 0xc + iVar2 * 0x20);
  }
  if (*(int *)(DAT_0043d820 + *piVar1 * 0xc) < 4) {
    FUN_004017ca((byte *)s__s__d_____create_button__not_eno_00436c44);
  }
  FUN_00412624(param_2,*param_1,param_1[1],piVar1[1],piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_004383f4,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_00436c90,(LPCSTR)piVar1[4],0x5001000b,*param_1,param_1[1],
                           piVar1[1],piVar1[2],DAT_004383f4,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_004017ca((byte *)s_Unable_to_create_a_window_for_co_00436c98);
  }
  DAT_0043e1a0 = SetWindowLongA((HWND)param_1[6],-4,0x41d145);
  piVar1[9] = 0;
  if (piVar1[8] == -1) {
    piVar1[8] = -1;
  }
  else {
    FUN_004125d7(piVar1[8],0);
    if (*(int *)(DAT_0043d820 + piVar1[8] * 0xc) == 1) {
      FUN_004017ca((byte *)s__s__d_____create_button__Anim_fo_00436cd8);
    }
  }
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
  FUN_00411d37((int)param_2,param_1[4]);
  return;
}



/* ==== FUN_0041cd78 @ 0041cd78 ==== 
 * signature: undefined __cdecl FUN_0041cd78(int param_1)
 * body: 0041cd78-0041ce9f
 */

void __cdecl FUN_0041cd78(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = FUN_004129ed(*(int *)(param_1 + 0x18));
  piVar2 = (int *)FUN_00412a51(*(int *)(param_1 + 0x18));
  iVar6 = piVar2[1];
  iVar5 = piVar2[2];
  iVar3 = FUN_0041289e(iVar1);
  if ((iVar3 == 1) || (iVar3 == 4)) {
    iVar3 = FUN_004125d7(*piVar2,1);
    uVar7 = 1;
    iVar4 = FUN_00412999(iVar1);
    iVar4 = iVar4 + iVar5 / 2;
    iVar5 = FUN_00412946(iVar1);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_00411fb1();
    FUN_0041053e(iVar6,iVar3,iVar5,iVar4,uVar7);
  }
  else {
    iVar3 = FUN_004125d7(*piVar2,0);
    uVar7 = 1;
    iVar4 = FUN_00412999(iVar1);
    iVar4 = iVar4 + iVar5 / 2;
    iVar5 = FUN_00412946(iVar1);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_00411fb1();
    FUN_0041053e(iVar6,iVar3,iVar5,iVar4,uVar7);
  }
  if (piVar2[4] != 0) {
    FUN_004124da(iVar1,piVar2[5],piVar2[6],piVar2[6],piVar2[7]);
  }
  return;
}



/* ==== FUN_0041cea0 @ 0041cea0 ==== 
 * signature: undefined __cdecl FUN_0041cea0(int param_1)
 * body: 0041cea0-0041d144
 */

void __cdecl FUN_0041cea0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_8;
  
  iVar1 = FUN_004129ed(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_00412a51(*(int *)(param_1 + 0x14));
  iVar3 = piVar2[1] / 2;
  iVar4 = piVar2[2] / 2;
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d_____draw_button__no_valid_w_00436d28);
  }
  FUN_0040495d();
  iVar8 = *(int *)(param_1 + 0x10);
  if (iVar8 == 4) {
    FUN_00411d37(iVar1,2);
    if (piVar2[4] == 0) {
      local_8 = FUN_004125d7(*piVar2,2);
    }
    else {
      local_8 = FUN_004125d7(*piVar2,0);
    }
    uVar9 = 1;
    iVar5 = FUN_00412999(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00412946(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_8;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else if (iVar8 == 0x10) {
    FUN_00411d37(iVar1,1);
    local_8 = FUN_004125d7(*piVar2,3);
    uVar9 = 1;
    iVar5 = FUN_00412999(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00412946(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_8;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else if (iVar8 == 0x11) {
    FUN_00411d37(iVar1,4);
    local_8 = FUN_004125d7(*piVar2,1);
    uVar9 = 1;
    iVar5 = FUN_00412999(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00412946(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_8;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else {
    FUN_00411d37(iVar1,0);
    local_8 = FUN_004125d7(*piVar2,0);
    uVar9 = 1;
    iVar5 = FUN_00412999(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00412946(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_8;
    iVar7 = FUN_00411fb1();
    FUN_0041053e(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  if (piVar2[4] != 0) {
    FUN_004124da(iVar1,piVar2[5],piVar2[6],piVar2[6],piVar2[7]);
  }
  if (*(int *)(param_1 + 0x10) == 4) {
    if (piVar2[4] != 0) {
      local_8 = FUN_004125d7(*piVar2,2);
    }
    uVar9 = 1;
    iVar8 = FUN_00412999(iVar1);
    iVar8 = iVar8 + iVar4;
    iVar1 = FUN_00412946(iVar1);
    iVar1 = iVar1 + iVar3;
    iVar3 = FUN_00411fb1();
    FUN_0041053e(iVar3,local_8,iVar1,iVar8,uVar9);
  }
  FUN_004049d1();
  return;
}



/* ==== FUN_0041d145 @ 0041d145 ==== 
 * signature: undefined4 __stdcall FUN_0041d145(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 0041d145-0041d34d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041d145(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 7) {
      if (DAT_0043d530 != (code *)0x0) {
        (*DAT_0043d530)(param_1,7,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 8) && (DAT_0043d52c != (code *)0x0)) {
      (*DAT_0043d52c)(param_1,8,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00412e94(param_3);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar2 = GetFocus();
          FUN_00411ceb((int)pHVar2);
        }
        else {
          pHVar2 = GetFocus();
          FUN_00411c9c((int)pHVar2);
        }
      }
      else if (param_3 == 0xd) {
        _DAT_0043e1bc = param_1;
        _DAT_0043e1b8 = 0x11;
        SendMessageA(param_1,0x2b,0,0x43e1a8);
      }
      return 1;
    }
    if (param_2 == 0x2b) {
      FUN_0041cea0(param_4);
      return 1;
    }
  }
  else if (param_2 == 0x101) {
    if (param_3 == 0xd) {
      _DAT_0043e1bc = param_1;
      pHVar2 = GetFocus();
      if (pHVar2 == param_1) {
        _DAT_0043e1b8 = 0x10;
      }
      else {
        _DAT_0043e1b8 = 0;
      }
      SendMessageA(param_1,0x2b,0,0x43e1a8);
    }
  }
  else if (param_2 == 0x104) {
    FUN_00412e94(param_3);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_0043e1a0,param_1,param_2,param_3,param_4);
  return 1;
}



/* ==== DDRAW.DLL::DirectDrawCreate @ 0041d34e ==== 
 * signature: undefined DirectDrawCreate(void)
 * body: 0041d34e-0041d353
 * thunk to: DDRAW.DLL::DirectDrawCreate
 */

void DirectDrawCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x0041d34e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawCreate();
  return;
}



/* ==== DDRAW.DLL::DirectDrawEnumerateA @ 0041d354 ==== 
 * signature: undefined DirectDrawEnumerateA(void)
 * body: 0041d354-0041d359
 * thunk to: DDRAW.DLL::DirectDrawEnumerateA
 */

void DirectDrawEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x0041d354. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawEnumerateA();
  return;
}



/* ==== DINPUT.DLL::DirectInputCreateA @ 0041e378 ==== 
 * signature: undefined DirectInputCreateA(void)
 * body: 0041e378-0041e37d
 * thunk to: DINPUT.DLL::DirectInputCreateA
 */

void DirectInputCreateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x0041e378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectInputCreateA();
  return;
}



/* ==== DSOUND.DLL::DirectSoundEnumerateA @ 0041e37e ==== 
 * signature: undefined DirectSoundEnumerateA(void)
 * body: 0041e37e-0041e383
 * thunk to: DSOUND.DLL::DirectSoundEnumerateA
 */

void DirectSoundEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x0041e37e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectSoundEnumerateA();
  return;
}



/* ==== DSOUND.DLL::DirectSoundCreate @ 0041e384 ==== 
 * signature: undefined DirectSoundCreate(void)
 * body: 0041e384-0041e389
 * thunk to: DSOUND.DLL::DirectSoundCreate
 */

void DirectSoundCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x0041e384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectSoundCreate();
  return;
}



/* ==== FUN_0041e390 @ 0041e390 ==== 
 * signature: undefined4 __cdecl FUN_0041e390(undefined4 param_1)
 * body: 0041e390-0041e420
 */

uint __cdecl FUN_0041e390(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 local_90 [20];
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int *piStack_1c;
  int *piStack_18;
  
  puVar4 = local_90;
  uStack_94 = 0;
  uStack_98 = 0;
  uStack_9c = 0;
  uStack_a0 = 0x73646976;
  uStack_a4 = param_1;
  uVar1 = AVIStreamOpenFromFileA(local_90);
  if ((int)uVar1 < 0) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = AVIStreamInfoA(puVar4,&uStack_a4,0x8c);
  if (iVar2 < 0) {
    uVar1 = AVIStreamRelease(puVar4);
    return uVar1 & 0xffffff00;
  }
  *piStack_1c = iStack_74 - iStack_7c;
  *piStack_18 = iStack_70 - iStack_78;
  uVar3 = AVIStreamRelease(puVar4);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}



/* ==== FUN_0041e430 @ 0041e430 ==== 
 * signature: undefined4 __cdecl FUN_0041e430(int param_1, undefined4 param_2)
 * body: 0041e430-0041e5ca
 */

undefined4 __cdecl FUN_0041e430(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char in_stack_0000001c;
  undefined4 uStack_a4;
  undefined1 *local_80 [2];
  int local_78 [27];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00427e58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041ef30(local_78);
  uVar6 = 0;
  local_4 = 0;
  FUN_0041efe0((int)local_78);
  uStack_a4 = 0x41e47d;
  FUN_0041e390(param_2);
  FUN_0041ed60(local_78,param_2);
  FUN_0041efb0(local_78,param_1);
  uVar3 = FUN_0041e850((int *)&stack0x0000000c);
  if ((char)uVar3 != '\0') {
    iVar4 = FUN_0041ef00((int)local_78);
    puVar5 = (undefined4 *)FUN_0041e820(iVar4);
    FUN_0041e800(&stack0x0000000c,puVar5);
  }
  local_80[0] = (undefined1 *)&uStack_a4;
  FUN_0041e7c0(&uStack_a4,(undefined4 *)&stack0x0000000c);
  FUN_0041efc0((int)local_78);
  FUN_0041efa0(local_78);
  FUN_0041ee10((int)local_78);
  bVar1 = false;
LAB_0041e502:
  while( true ) {
    if (DAT_0043d4fc == 0) {
      FUN_0041ee60((int)local_78);
      while (DAT_0043d4fc == 0) {
        FUN_0040a8cd();
      }
      FUN_0041ee10((int)local_78);
    }
    iVar4 = FUN_0041e5d0();
    if (iVar4 == 1) break;
    if (iVar4 == 2) {
      if (bVar1) {
        bVar1 = false;
        FUN_0041ee10((int)local_78);
      }
      goto LAB_0041e56a;
    }
    if ((iVar4 != 3) || (bVar1)) goto LAB_0041e565;
    bVar1 = true;
    FUN_0041ee60((int)local_78);
  }
  uVar6 = 0xfffffffe;
LAB_0041e59d:
  local_4 = 0xffffffff;
  FUN_0041e8d0(local_78);
  ExceptionList = pvStack_c;
  return uVar6;
LAB_0041e565:
  if (!bVar1) {
LAB_0041e56a:
    cVar2 = FUN_0041ed80(local_78);
    if (cVar2 == '\0') {
      if (in_stack_0000001c == '\0') goto LAB_0041e59d;
      FUN_0041ef10(local_80,0);
      FUN_0041eeb0(local_78,(undefined8 *)local_80);
    }
  }
  goto LAB_0041e502;
}



/* ==== FUN_0041e5d0 @ 0041e5d0 ==== 
 * signature: undefined4 __stdcall FUN_0041e5d0(void)
 * body: 0041e5d0-0041e63f
 */

undefined4 FUN_0041e5d0(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  
  iVar6 = 0;
  if (DAT_0043e1d8 != 0) {
    puVar5 = (uint *)&DAT_0043e1d8;
    do {
      iVar3 = FUN_00413340(*puVar5);
      if (iVar3 != 0) {
        uVar2 = (&DAT_0043e1d8)[iVar6 * 2];
        if (uVar2 == 0) {
          return 0;
        }
        iVar6 = FUN_00413340(uVar2);
        while (iVar6 != 0) {
          FUN_0040a8cd();
          iVar6 = FUN_00413340(uVar2);
        }
        uVar4 = FUN_0041e640(uVar2);
        return uVar4;
      }
      puVar1 = puVar5 + 2;
      puVar5 = puVar5 + 2;
      iVar6 = iVar6 + 1;
    } while (*puVar1 != 0);
  }
  return 0;
}



/* ==== FUN_0041e640 @ 0041e640 ==== 
 * signature: undefined4 __cdecl FUN_0041e640(int param_1)
 * body: 0041e640-0041e664
 */

undefined4 __cdecl FUN_0041e640(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_0043e1d8;
  do {
    if (*piVar1 == param_1) {
      return (&DAT_0043e1dc)[iVar2 * 2];
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x43e278);
  return 0;
}



/* ==== thunk_FUN_0041e8d0 @ 0041e670 ==== 
 * signature: undefined __fastcall thunk_FUN_0041e8d0(int * param_1)
 * body: 0041e670-0041e674
 * thunk to: FUN_0041e8d0
 */

void __fastcall thunk_FUN_0041e8d0(int *param_1)

{
  *param_1 = (int)&PTR_FUN_00429f10;
  FUN_0041edd0(param_1);
  return;
}



/* ==== FUN_0041e680 @ 0041e680 ==== 
 * signature: undefined __stdcall FUN_0041e680(void)
 * body: 0041e680-0041e6a8
 */

void FUN_0041e680(void)

{
  FUN_004014f6((byte *)s_init_video_library__version__s_00436d68);
  CoInitialize((LPVOID)0x0);
  AVIFileInit();
  FUN_0041e6c0();
  FUN_0041e750();
  return;
}



/* ==== FUN_0041e6b0 @ 0041e6b0 ==== 
 * signature: undefined __stdcall FUN_0041e6b0(void)
 * body: 0041e6b0-0041e6bf
 */

void FUN_0041e6b0(void)

{
  FUN_0041e6c0();
  AVIFileExit();
                    /* WARNING: Could not recover jumptable at 0x0041e6ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CoUninitialize();
  return;
}



/* ==== FUN_0041e6c0 @ 0041e6c0 ==== 
 * signature: undefined __stdcall FUN_0041e6c0(void)
 * body: 0041e6c0-0041e6d6
 */

void FUN_0041e6c0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_0043e1dc;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x43e27c);
  return;
}



/* ==== FUN_0041e6e0 @ 0041e6e0 ==== 
 * signature: undefined __cdecl FUN_0041e6e0(undefined4 param_1, undefined4 param_2)
 * body: 0041e6e0-0041e71b
 */

void __cdecl FUN_0041e6e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041e720();
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d____Invalid_action_key_00436d94);
  }
  (&DAT_0043e1d8)[iVar1 * 2] = param_1;
  (&DAT_0043e1dc)[iVar1 * 2] = param_2;
  return;
}



/* ==== FUN_0041e720 @ 0041e720 ==== 
 * signature: int __stdcall FUN_0041e720(void)
 * body: 0041e720-0041e742
 */

int FUN_0041e720(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_0043e1dc;
  while ((piVar2[-1] != 0 || (*piVar2 != 0))) {
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
    if (0x43e27b < (int)piVar2) {
      return -1;
    }
  }
  return iVar1;
}



/* ==== FUN_0041e750 @ 0041e750 ==== 
 * signature: undefined __stdcall FUN_0041e750(void)
 * body: 0041e750-0041e777
 */

void FUN_0041e750(void)

{
  FUN_0041e6e0(0x20,1);
  FUN_0041e6e0(0x1b,1);
  FUN_0041e6e0(0xd,1);
  FUN_0041e6e0(1,1);
  return;
}



/* ==== CRect::CRect @ 0041e780 ==== 
 * signature: undefined __thiscall CRect(CRect * this, int param_1, int param_2, int param_3, int param_4)
 * body: 0041e780-0041e79f
 * note: Library Function - Single Match  public: __thiscall CRect::CRect(int,int,int,int)  Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release
 */

/* Library Function - Single Match
    public: __thiscall CRect::CRect(int,int,int,int)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall CRect::CRect(CRect *this,int param_1,int param_2,int param_3,int param_4)

{
  *(int *)this = param_1;
  *(int *)(this + 4) = param_2;
  *(int *)(this + 8) = param_3;
  *(int *)(this + 0xc) = param_4;
  return;
}



/* ==== FUN_0041e7a0 @ 0041e7a0 ==== 
 * signature: void * __thiscall FUN_0041e7a0(void * this, undefined4 * param_1)
 * body: 0041e7a0-0041e7b2
 */

void * __thiscall FUN_0041e7a0(void *this,undefined4 *param_1)

{
  FUN_0041e7e0(this,param_1);
  return this;
}



/* ==== FUN_0041e7c0 @ 0041e7c0 ==== 
 * signature: void * __thiscall FUN_0041e7c0(void * this, undefined4 * param_1)
 * body: 0041e7c0-0041e7d2
 */

void * __thiscall FUN_0041e7c0(void *this,undefined4 *param_1)

{
  FUN_0041e800(this,param_1);
  return this;
}



/* ==== FUN_0041e7e0 @ 0041e7e0 ==== 
 * signature: undefined __thiscall FUN_0041e7e0(void * this, undefined4 * param_1)
 * body: 0041e7e0-0041e7fe
 */

void __thiscall FUN_0041e7e0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  return;
}



/* ==== FUN_0041e800 @ 0041e800 ==== 
 * signature: undefined __thiscall FUN_0041e800(void * this, undefined4 * param_1)
 * body: 0041e800-0041e81e
 */

void __thiscall FUN_0041e800(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  return;
}



/* ==== FUN_0041e820 @ 0041e820 ==== 
 * signature: undefined4 __fastcall FUN_0041e820(undefined4 param_1)
 * body: 0041e820-0041e822
 */

undefined4 __fastcall FUN_0041e820(undefined4 param_1)

{
  return param_1;
}



/* ==== FUN_0041e830 @ 0041e830 ==== 
 * signature: int __fastcall FUN_0041e830(int param_1)
 * body: 0041e830-0041e838
 */

int __fastcall FUN_0041e830(int param_1)

{
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
}



/* ==== FUN_0041e840 @ 0041e840 ==== 
 * signature: int __fastcall FUN_0041e840(int * param_1)
 * body: 0041e840-0041e847
 */

int __fastcall FUN_0041e840(int *param_1)

{
  return param_1[2] - *param_1;
}



/* ==== FUN_0041e850 @ 0041e850 ==== 
 * signature: undefined4 __fastcall FUN_0041e850(int * param_1)
 * body: 0041e850-0041e871
 */

undefined4 __fastcall FUN_0041e850(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041e840(param_1);
  if (0 < iVar1) {
    iVar1 = FUN_0041e830((int)param_1);
    if (0 < iVar1) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_0041e880 @ 0041e880 ==== 
 * signature: undefined4 * __fastcall FUN_0041e880(undefined4 * param_1)
 * body: 0041e880-0041e8ad
 */

undefined4 * __fastcall FUN_0041e880(undefined4 *param_1)

{
  *(undefined4 *)((int)param_1 + 5) = 0;
  *(undefined4 *)((int)param_1 + 9) = 0;
  *(undefined4 *)((int)param_1 + 0xd) = 0;
  *(undefined4 *)((int)param_1 + 0x15) = 0;
  *(undefined4 *)((int)param_1 + 0x19) = 0;
  *(undefined4 *)((int)param_1 + 0x1d) = 0;
  FUN_0041eff0((CRect *)((int)param_1 + 0x21));
  *param_1 = &PTR_FUN_00429f10;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}



/* ==== FUN_0041e8b0 @ 0041e8b0 ==== 
 * signature: int * __thiscall FUN_0041e8b0(void * this, byte param_1)
 * body: 0041e8b0-0041e8cd
 */

int * __thiscall FUN_0041e8b0(void *this,byte param_1)

{
  FUN_0041e8d0(this);
  if ((param_1 & 1) != 0) {
    FUN_004202ae(this);
  }
  return this;
}



/* ==== FUN_0041e8d0 @ 0041e8d0 ==== 
 * signature: undefined __fastcall FUN_0041e8d0(int * param_1)
 * body: 0041e8d0-0041e8da
 */

void __fastcall FUN_0041e8d0(int *param_1)

{
  *param_1 = (int)&PTR_FUN_00429f10;
  FUN_0041edd0(param_1);
  return;
}



/* ==== FUN_0041e8e0 @ 0041e8e0 ==== 
 * signature: bool __fastcall FUN_0041e8e0(int param_1)
 * body: 0041e8e0-0041e8f6
 */

bool __fastcall FUN_0041e8e0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x19) + 0x18))(*(int **)(param_1 + 0x19),0,0,0,0);
  return iVar1 == 0;
}



/* ==== FUN_0041e900 @ 0041e900 ==== 
 * signature: undefined __fastcall FUN_0041e900(int param_1)
 * body: 0041e900-0041e979
 */

void __fastcall FUN_0041e900(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1d);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,0);
  }
  piVar1 = *(int **)(param_1 + 0x1d);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x1d) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x19);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x19) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x15);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x15) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x11);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x11) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xd);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0xd) = 0;
  }
  piVar1 = *(int **)(param_1 + 9);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 9) = 0;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



/* ==== FUN_0041e980 @ 0041e980 ==== 
 * signature: bool __fastcall FUN_0041e980(int param_1)
 * body: 0041e980-0041ea52
 */

bool __fastcall FUN_0041e980(int param_1)

{
  LPVOID *ppv;
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  ppv = (LPVOID *)(param_1 + 9);
  CoCreateInstance((IID *)&DAT_00429fb8,(LPUNKNOWN)0x0,1,(IID *)&DAT_00429fc8,ppv);
  pvVar1 = *ppv;
  if (pvVar1 == (LPVOID)0x0) {
    FUN_004014f6((byte *)s__s__d____Error_creating_stream_o_00436e54);
  }
  iVar2 = (**(code **)(*(int *)*ppv + 0x30))(*ppv,0,1,0);
  if (-1 >= iVar2) {
    FUN_004014f6((byte *)s__s__d____Failed_to_call_Initiali_00436e2c);
  }
  iVar3 = (**(code **)(*(int *)*ppv + 0x3c))(*ppv,DAT_004383dc,&DAT_00429fa8,0,0);
  if (-1 >= iVar3) {
    FUN_004014f6((byte *)s__s__d____Failed_adding_primary_v_00436e04);
  }
  iVar4 = (**(code **)(*(int *)*ppv + 0x3c))(*ppv,0,&DAT_00429f98,1,0);
  if (iVar4 < 0) {
    FUN_004014f6((byte *)s__s__d____Failed_adding_primary_s_00436ddc);
    return true;
  }
  return -1 < iVar3 && (-1 < iVar2 && pvVar1 != (LPVOID)0x0);
}



/* ==== FUN_0041ea60 @ 0041ea60 ==== 
 * signature: bool __thiscall FUN_0041ea60(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0041ea60-0041ea80
 */

bool __thiscall FUN_0041ea60(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00402833(param_1,param_2);
  *(int *)((int)this + 0x1d) = iVar1;
  return iVar1 != 0;
}



/* ==== FUN_0041ea90 @ 0041ea90 ==== 
 * signature: undefined4 __fastcall FUN_0041ea90(int param_1)
 * body: 0041ea90-0041ebe0
 */

uint __fastcall FUN_0041ea90(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piStack_54;
  undefined *puStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  
  piStack_38 = *(int **)(param_1 + 9);
  *(int **)(param_1 + 0xd) = piStack_38;
  puStack_3c = (undefined4 *)0x41eaa5;
  (**(code **)(*piStack_38 + 4))();
  puStack_40 = &DAT_00429fa8;
  puStack_3c = (undefined4 *)(param_1 + 0x11);
  iVar2 = (**(code **)(**(int **)(param_1 + 0xd) + 0x10))();
  if (iVar2 < 0) {
    piStack_54 = (int *)0x41eacf;
    uVar3 = FUN_004014f6((byte *)s__s__d__Failed_getting_media_stre_00436ee4);
    return uVar3 & 0xffffff00;
  }
  piStack_54 = (int *)0x41eaec;
  iVar2 = (**(code **)**(undefined4 **)(param_1 + 0x11))();
  if (iVar2 < 0) {
    piStack_54 = (int *)0x13d;
    uVar3 = FUN_004014f6((byte *)s__s__d__Failed_getting_media_stre_00436ee4);
    return uVar3 & 0xffffff00;
  }
  piVar1 = *(int **)(param_1 + 0x1d);
  if (piVar1 != (int *)0x0) {
    piStack_54 = DAT_0043d724;
    (**(code **)(*piVar1 + 0x7c))(piVar1);
  }
  piStack_54 = (int *)(param_1 + 0x19);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x15) + 0x34))
                    (*(int **)(param_1 + 0x15),*(undefined4 *)(param_1 + 0x1d),0,1);
  if (iVar2 < 0) {
    uVar3 = FUN_004014f6((byte *)s__s__d__Failed_creating_sample_00436ec4);
    return uVar3 & 0xffffff00;
  }
  piVar1 = *(int **)(param_1 + 0x19);
  piStack_54 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,&piStack_54,&stack0xffffffb0);
    if (iVar2 < 0) {
      uVar3 = FUN_004014f6((byte *)s__s__d__Failed_getting_surface_00436ea4);
      return uVar3 & 0xffffff00;
    }
  }
  FUN_0041e7a0(&puStack_40,(undefined4 *)&stack0xffffffb0);
  FUN_0041f010((void *)(param_1 + 0x21),&puStack_40);
  uVar4 = FUN_0041f030((void *)(param_1 + 0x21),piStack_54);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}



/* ==== FUN_0041ebf0 @ 0041ebf0 ==== 
 * signature: undefined __thiscall FUN_0041ebf0(void * this, int * param_1)
 * body: 0041ebf0-0041ec04
 */

void __thiscall FUN_0041ebf0(void *this,int *param_1)

{
  *(int **)((int)this + 5) = param_1;
  (**(code **)(*param_1 + 0xc))((int)this + 0x21);
  return;
}



/* ==== FUN_0041ec10 @ 0041ec10 ==== 
 * signature: undefined4 __thiscall FUN_0041ec10(void * this, LPCSTR param_1)
 * body: 0041ec10-0041ed5f
 */

uint __thiscall FUN_0041ec10(void *this,LPCSTR param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  
  cVar1 = (**(code **)(*(int *)this + 4))();
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*(int *)this + 0x10))();
    return uVar2 & 0xffffff00;
  }
  uVar3 = FUN_0041e390(param_1);
  if ((char)uVar3 == '\0') {
    FUN_004014f6((byte *)s__s__d____Error_getting_dims_of___00436f78);
    uVar2 = (**(code **)(*(int *)this + 0x10))();
    return uVar2 & 0xffffff00;
  }
  cVar1 = (**(code **)(*(int *)this + 8))(uStack_210,uStack_20c);
  if (cVar1 == '\0') {
    FUN_004014f6((byte *)s__s__d____Error_creating_surface_f_00436f50);
    uVar2 = (**(code **)(*(int *)this + 0x10))();
    return uVar2 & 0xffffff00;
  }
  MultiByteToWideChar(0,0,param_1,-1,(LPWSTR)&uStack_210,0x104);
  iVar4 = (**(code **)(**(int **)((int)this + 9) + 0x40))(*(int **)((int)this + 9),&uStack_210,0);
  if (iVar4 < 0) {
    (**(code **)(*(int *)this + 0x10))();
    uVar2 = FUN_004017ca((byte *)s__s__d__Failed_to_open_movie__s_00436f30);
    return uVar2 & 0xffffff00;
  }
  uVar3 = (**(code **)(*(int *)this + 0xc))();
  if ((char)uVar3 == '\0') {
    (**(code **)(*(int *)this + 0x10))();
    uVar2 = FUN_004017ca((byte *)s__s__d__Error_finalizing_video_fo_00436f08);
    return uVar2 & 0xffffff00;
  }
  *(undefined1 *)((int)this + 4) = 1;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}



/* ==== FUN_0041ed60 @ 0041ed60 ==== 
 * signature: undefined __thiscall FUN_0041ed60(void * this, undefined4 param_1)
 * body: 0041ed60-0041ed7d
 */

void __thiscall FUN_0041ed60(void *this,undefined4 param_1)

{
  if (*(char *)((int)this + 4) != '\0') {
    (**(code **)(*(int *)this + 0x20))();
  }
  (*(code *)**(undefined4 **)this)(param_1);
  return;
}



/* ==== FUN_0041ed80 @ 0041ed80 ==== 
 * signature: char __fastcall FUN_0041ed80(int * param_1)
 * body: 0041ed80-0041edcc
 */

char __fastcall FUN_0041ed80(int *param_1)

{
  char cVar1;
  
  if (DAT_0043d4fc == 0) {
    return '\x01';
  }
  cVar1 = (**(code **)(*param_1 + 0x14))();
  if (cVar1 == '\x01') {
    if (*(int **)((int)param_1 + 5) == (int *)0x0) {
      FUN_004014f6((byte *)s__s__d____Video_stream_has_no_ass_00436f9c);
      return '\0';
    }
    FUN_0041f160(*(int **)((int)param_1 + 5));
  }
  return cVar1;
}



/* ==== FUN_0041edd0 @ 0041edd0 ==== 
 * signature: undefined __fastcall FUN_0041edd0(int * param_1)
 * body: 0041edd0-0041edd4
 */

void __fastcall FUN_0041edd0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0041edd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}



/* ==== FUN_0041ede0 @ 0041ede0 ==== 
 * signature: uint __fastcall FUN_0041ede0(int param_1)
 * body: 0041ede0-0041ee0c
 */

uint __fastcall FUN_0041ede0(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 local_4;
  
  piVar2 = *(int **)(param_1 + 0xd);
  local_4 = 0;
  uVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,&local_4);
  if (-1 < (int)uVar1) {
    return (uint)(piVar2 == (int *)0x1);
  }
  return uVar1 & 0xffffff00;
}



/* ==== FUN_0041ee10 @ 0041ee10 ==== 
 * signature: undefined4 __fastcall FUN_0041ee10(int param_1)
 * body: 0041ee10-0041ee5c
 */

undefined4 __fastcall FUN_0041ee10(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 4) == '\0') {
    uVar2 = FUN_004014f6((byte *)s__s__d____Not_initialized_for_pla_00436fd0);
    return uVar2 & 0xffffff00;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0xd) + 0x1c))(*(int **)(param_1 + 0xd),1);
  if (-1 < iVar1) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = FUN_004014f6((byte *)s__s__d____Couldn_t_play_file_00436ff8);
  return uVar2 & 0xffffff00;
}



/* ==== FUN_0041ee60 @ 0041ee60 ==== 
 * signature: undefined4 __fastcall FUN_0041ee60(int param_1)
 * body: 0041ee60-0041eeac
 */

undefined4 __fastcall FUN_0041ee60(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 4) == '\0') {
    uVar2 = FUN_004014f6((byte *)s__s__d____Not_initialized_00437018);
    return uVar2 & 0xffffff00;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0xd) + 0x1c))(*(int **)(param_1 + 0xd),0);
  if (-1 < iVar1) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = FUN_004014f6((byte *)s__s__d____Couldn_t_stop_file_00437034);
  return uVar2 & 0xffffff00;
}



/* ==== FUN_0041eeb0 @ 0041eeb0 ==== 
 * signature: undefined __thiscall FUN_0041eeb0(void * this, undefined8 * param_1)
 * body: 0041eeb0-0041eef2
 */

void __thiscall FUN_0041eeb0(void *this,undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((*(char *)((int)this + 4) != '\0') &&
     (piVar1 = *(int **)((int)this + 0xd), piVar1 != (int *)0x0)) {
    iVar2 = *piVar1;
    uVar3 = FUN_0041ef20(param_1);
    iVar2 = (**(code **)(iVar2 + 0x28))(piVar1,uVar3);
    if (iVar2 < 0) {
      FUN_004014f6((byte *)s__s__d____Failed_seeking__00437054);
    }
  }
  return;
}



/* ==== FUN_0041ef00 @ 0041ef00 ==== 
 * signature: int __fastcall FUN_0041ef00(int param_1)
 * body: 0041ef00-0041ef03
 */

int __fastcall FUN_0041ef00(int param_1)

{
  return param_1 + 0x21;
}



/* ==== FUN_0041ef10 @ 0041ef10 ==== 
 * signature: int * __thiscall FUN_0041ef10(void * this, int param_1)
 * body: 0041ef10-0041ef1e
 */

int * __thiscall FUN_0041ef10(void *this,int param_1)

{
  *(int *)this = param_1;
  *(int *)((int)this + 4) = param_1 >> 0x1f;
  return this;
}



/* ==== FUN_0041ef20 @ 0041ef20 ==== 
 * signature: undefined8 __fastcall FUN_0041ef20(undefined8 * param_1)
 * body: 0041ef20-0041ef25
 */

undefined8 __fastcall FUN_0041ef20(undefined8 *param_1)

{
  return *param_1;
}



/* ==== FUN_0041ef30 @ 0041ef30 ==== 
 * signature: undefined4 * __fastcall FUN_0041ef30(undefined4 * param_1)
 * body: 0041ef30-0041ef7a
 */

undefined4 * __fastcall FUN_0041ef30(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00427e78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0041e880(param_1);
  local_4 = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  FUN_0041f1a0((undefined4 *)((int)param_1 + 0x36));
  *param_1 = &PTR_FUN_00429f48;
  ExceptionList = local_c;
  return param_1;
}



/* ==== FUN_0041ef80 @ 0041ef80 ==== 
 * signature: int * __thiscall FUN_0041ef80(void * this, byte param_1)
 * body: 0041ef80-0041ef9d
 */

int * __thiscall FUN_0041ef80(void *this,byte param_1)

{
  thunk_FUN_0041e8d0(this);
  if ((param_1 & 1) != 0) {
    FUN_004202ae(this);
  }
  return this;
}



/* ==== FUN_0041efa0 @ 0041efa0 ==== 
 * signature: undefined __fastcall FUN_0041efa0(void * param_1)
 * body: 0041efa0-0041efa9
 */

void __fastcall FUN_0041efa0(void *param_1)

{
  FUN_0041ebf0(param_1,(int *)((int)param_1 + 0x36));
  return;
}



/* ==== FUN_0041efb0 @ 0041efb0 ==== 
 * signature: undefined __thiscall FUN_0041efb0(void * this, int param_1)
 * body: 0041efb0-0041efbf
 */

void __thiscall FUN_0041efb0(void *this,int param_1)

{
  FUN_0041f230((void *)((int)this + 0x36),param_1);
  return;
}



/* ==== FUN_0041efc0 @ 0041efc0 ==== 
 * signature: undefined __fastcall FUN_0041efc0(int param_1)
 * body: 0041efc0-0041efdd
 */

void __fastcall FUN_0041efc0(int param_1)

{
  int iVar1;
  void *this;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&stack0x00000004;
  iVar1 = FUN_0041f090(param_1 + 0x36);
  this = (void *)FUN_0041e820(iVar1);
  FUN_0041e800(this,puVar2);
  return;
}



/* ==== FUN_0041efe0 @ 0041efe0 ==== 
 * signature: undefined __fastcall FUN_0041efe0(int param_1)
 * body: 0041efe0-0041efe4
 */

void __fastcall FUN_0041efe0(int param_1)

{
  *(undefined1 *)(param_1 + 0x35) = 1;
  return;
}



/* ==== FUN_0041eff0 @ 0041eff0 ==== 
 * signature: CRect * __fastcall FUN_0041eff0(CRect * param_1)
 * body: 0041eff0-0041f00a
 */

CRect * __fastcall FUN_0041eff0(CRect *param_1)

{
  CRect::CRect(param_1,0,0,0,0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return param_1;
}



/* ==== FUN_0041f010 @ 0041f010 ==== 
 * signature: undefined __thiscall FUN_0041f010(void * this, undefined4 * param_1)
 * body: 0041f010-0041f01c
 */

void __thiscall FUN_0041f010(void *this,undefined4 *param_1)

{
  FUN_0041e800(this,param_1);
  return;
}



/* ==== FUN_0041f020 @ 0041f020 ==== 
 * signature: int __fastcall FUN_0041f020(int param_1)
 * body: 0041f020-0041f023
 */

int __fastcall FUN_0041f020(int param_1)

{
  return param_1 + 0x10;
}



/* ==== FUN_0041f030 @ 0041f030 ==== 
 * signature: undefined __thiscall FUN_0041f030(void * this, undefined4 param_1)
 * body: 0041f030-0041f039
 */

void __thiscall FUN_0041f030(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x10) = param_1;
  return;
}



/* ==== FUN_0041f040 @ 0041f040 ==== 
 * signature: undefined4 __fastcall FUN_0041f040(int param_1)
 * body: 0041f040-0041f043
 */

undefined4 __fastcall FUN_0041f040(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* ==== FUN_0041f050 @ 0041f050 ==== 
 * signature: undefined __thiscall FUN_0041f050(void * this, undefined4 * param_1)
 * body: 0041f050-0041f06b
 */

void __thiscall FUN_0041f050(void *this,undefined4 *param_1)

{
  FUN_0041e800((void *)((int)this + 4),param_1);
  *(undefined4 *)((int)this + 0x14) = param_1[4];
  return;
}



/* ==== FUN_0041f070 @ 0041f070 ==== 
 * signature: undefined __thiscall FUN_0041f070(void * this, undefined4 * param_1)
 * body: 0041f070-0041f08b
 */

void __thiscall FUN_0041f070(void *this,undefined4 *param_1)

{
  FUN_0041e800((void *)((int)this + 0x18),param_1);
  *(undefined4 *)((int)this + 0x28) = param_1[4];
  return;
}



/* ==== FUN_0041f090 @ 0041f090 ==== 
 * signature: int __fastcall FUN_0041f090(int param_1)
 * body: 0041f090-0041f093
 */

int __fastcall FUN_0041f090(int param_1)

{
  return param_1 + 0x18;
}



/* ==== FUN_0041f0a0 @ 0041f0a0 ==== 
 * signature: undefined __fastcall FUN_0041f0a0(int param_1)
 * body: 0041f0a0-0041f155
 */

void __fastcall FUN_0041f0a0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = param_1 + 0x18;
  puVar3 = (undefined4 *)FUN_0041f020(iVar1);
  piVar2 = (int *)*puVar3;
  iVar8 = param_1 + 4;
  iVar7 = *piVar2;
  uVar4 = FUN_0041e820(iVar8);
  uVar5 = FUN_0041e820(uVar4);
  puVar3 = (undefined4 *)FUN_0041f020(iVar8);
  uVar4 = *puVar3;
  uVar6 = FUN_0041e820(iVar1);
  uVar6 = FUN_0041e820(uVar6);
  iVar7 = (**(code **)(iVar7 + 0x14))(piVar2,uVar6,uVar4,uVar5);
  if (iVar7 < 0) {
    FUN_0041e820(iVar1);
    FUN_0041e820(iVar1);
    FUN_0041e820(iVar1);
    FUN_0041e820(iVar1);
    FUN_0041e820(iVar8);
    FUN_0041e820(iVar8);
    FUN_0041e820(iVar8);
    FUN_0041e820(iVar8);
    FUN_004014f6((byte *)s_FAILED_rendering_from___d___d____00437070);
  }
  return;
}



/* ==== FUN_0041f160 @ 0041f160 ==== 
 * signature: undefined __fastcall FUN_0041f160(int * param_1)
 * body: 0041f160-0041f190
 */

void __fastcall FUN_0041f160(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041f040((int)(param_1 + 1));
  if (iVar1 != 0) {
    iVar1 = FUN_0041f040((int)(param_1 + 6));
    if (iVar1 != 0) {
      (**(code **)*param_1)();
      (**(code **)(*param_1 + 4))();
      (**(code **)(*param_1 + 8))();
    }
  }
  return;
}



/* ==== FUN_0041f1a0 @ 0041f1a0 ==== 
 * signature: undefined4 * __fastcall FUN_0041f1a0(undefined4 * param_1)
 * body: 0041f1a0-0041f1c4
 */

undefined4 * __fastcall FUN_0041f1a0(undefined4 *param_1)

{
  FUN_0041eff0((CRect *)(param_1 + 1));
  FUN_0041eff0((CRect *)(param_1 + 6));
  *param_1 = &PTR_FUN_00429f80;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}



/* ==== FUN_0041f1d0 @ 0041f1d0 ==== 
 * signature: undefined __fastcall FUN_0041f1d0(int param_1)
 * body: 0041f1d0-0041f22f
 */

void __fastcall FUN_0041f1d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(code **)(param_1 + 0x30) != (code *)0x0) {
    (**(code **)(param_1 + 0x30))();
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    FUN_00401c43();
  }
  else if (*(int *)(param_1 + 0x2c) == 2) {
    uVar6 = 0;
    iVar1 = *DAT_004383fc;
    uVar5 = 0x1000000;
    uVar2 = FUN_0041e820(param_1 + 0x18);
    uVar3 = FUN_0041e820(uVar2);
    uVar2 = DAT_004383e0;
    uVar4 = FUN_0041e820(param_1 + 0x18);
    uVar4 = FUN_0041e820(uVar4);
    (**(code **)(iVar1 + 0x14))(DAT_004383fc,uVar4,uVar2,uVar3,uVar5,uVar6);
    return;
  }
  return;
}



/* ==== FUN_0041f230 @ 0041f230 ==== 
 * signature: undefined __thiscall FUN_0041f230(void * this, int param_1)
 * body: 0041f230-0041f26f
 */

void __thiscall FUN_0041f230(void *this,int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  
  *(int *)((int)this + 0x2c) = param_1;
  if (param_1 == 1) {
    uVar2 = DAT_00438400;
    pvVar1 = (void *)FUN_0041f090((int)this);
    FUN_0041f030(pvVar1,uVar2);
    return;
  }
  uVar2 = DAT_004383e0;
  if (param_1 != 2) {
    uVar2 = DAT_004383fc;
  }
  pvVar1 = (void *)FUN_0041f090((int)this);
  FUN_0041f030(pvVar1,uVar2);
  return;
}



/* ==== FUN_0041f270 @ 0041f270 ==== 
 * signature: undefined __stdcall FUN_0041f270(void)
 * body: 0041f270-0041f270
 */

void FUN_0041f270(void)

{
  return;
}



/* ==== _strncmp @ 0041f280 ==== 
 * signature: int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 0041f280-0041f2b7
 * note: Library Function - Single Match  _strncmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ==== FUN_0041f2b8 @ 0041f2b8 ==== 
 * signature: undefined4 __cdecl FUN_0041f2b8(FILE * param_1)
 * body: 0041f2b8-0041f30d
 */

undefined4 __cdecl FUN_0041f2b8(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      uVar2 = FUN_004204bd((int *)param_1);
      __freebuf(param_1);
      iVar1 = FUN_004203a4(param_1->_file);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_0041fce3(param_1->_tmpfname);
        param_1->_tmpfname = (char *)0x0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  param_1->_flag = 0;
  return uVar2;
}



/* ==== FUN_0041f30e @ 0041f30e ==== 
 * signature: uint __cdecl FUN_0041f30e(char * param_1, uint param_2, uint param_3, int * param_4)
 * body: 0041f30e-0041f3f5
 */

uint __cdecl FUN_0041f30e(char *param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  piVar1 = param_4;
  pcVar6 = (char *)(param_2 * param_3);
  if (pcVar6 == (char *)0x0) {
    param_3 = 0;
  }
  else {
    pcVar5 = param_1;
    param_1 = pcVar6;
    if ((*(ushort *)(param_4 + 3) & 0x10c) == 0) {
      param_4 = (int *)0x1000;
    }
    else {
      param_4 = (int *)param_4[6];
    }
    do {
      if (((*(ushort *)(piVar1 + 3) & 0x10c) == 0) ||
         (pcVar2 = (char *)piVar1[1], pcVar2 == (char *)0x0)) {
        if (param_1 < param_4) {
          uVar4 = FUN_0042058f(piVar1);
          if (uVar4 == 0xffffffff) goto LAB_0041f3ea;
          *pcVar5 = (char)uVar4;
          param_4 = (int *)piVar1[6];
          pcVar5 = pcVar5 + 1;
          param_1 = param_1 + -1;
        }
        else {
          pcVar2 = param_1;
          if (param_4 != (int *)0x0) {
            pcVar2 = param_1 + -((uint)param_1 % (uint)param_4);
          }
          iVar3 = FUN_00420668(piVar1[4],pcVar5,pcVar2);
          if (iVar3 == 0) {
            piVar1[3] = piVar1[3] | 0x10;
LAB_0041f3ea:
            return (uint)((int)pcVar6 - (int)param_1) / param_2;
          }
          if (iVar3 == -1) {
            piVar1[3] = piVar1[3] | 0x20;
            goto LAB_0041f3ea;
          }
          param_1 = param_1 + -iVar3;
          pcVar5 = pcVar5 + iVar3;
        }
      }
      else {
        pcVar7 = param_1;
        if (pcVar2 <= param_1) {
          pcVar7 = pcVar2;
        }
        FUN_00420860((undefined4 *)pcVar5,(undefined4 *)*piVar1,(uint)pcVar7);
        param_1 = param_1 + -(int)pcVar7;
        piVar1[1] = piVar1[1] - (int)pcVar7;
        *piVar1 = (int)(pcVar7 + *piVar1);
        pcVar5 = pcVar5 + (int)pcVar7;
      }
    } while (param_1 != (char *)0x0);
  }
  return param_3;
}



/* ==== FUN_0041f3f6 @ 0041f3f6 ==== 
 * signature: undefined __cdecl FUN_0041f3f6(LPCSTR param_1, char * param_2, uint param_3)
 * body: 0041f3f6-0041f415
 */

void __cdecl FUN_0041f3f6(LPCSTR param_1,char *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00420d05();
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00420b95(param_1,param_2,param_3,puVar1);
  return;
}



/* ==== FUN_0041f416 @ 0041f416 ==== 
 * signature: undefined __cdecl FUN_0041f416(LPCSTR param_1, char * param_2)
 * body: 0041f416-0041f428
 */

void __cdecl FUN_0041f416(LPCSTR param_1,char *param_2)

{
  FUN_0041f3f6(param_1,param_2,0x40);
  return;
}



/* ==== entry @ 0041f429 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 0041f429-0041f513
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
  undefined4 uVar7;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00429fe8;
  pcStack_10 = FUN_00421580;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_0043e2a0 = DVar1 >> 8 & 0xff;
  _DAT_0043e29c = DVar1 & 0xff;
  _DAT_0043e298 = _DAT_0043e29c * 0x100 + _DAT_0043e2a0;
  _DAT_0043e294 = DVar1 >> 0x10;
  iVar2 = FUN_0042153c(0);
  if (iVar2 == 0) {
    FUN_0041f544(0x1c);
  }
  local_8 = 0;
  FUN_00421391();
  DAT_0043f8f4 = GetCommandLineA();
  DAT_0043e27c = FUN_0042125f();
  FUN_00421012();
  FUN_00420f59();
  FUN_0041f5eb();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_00420f01();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar7 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_00401290(pHVar5,uVar7,(LPCSTR)pbVar3,uVar4);
  FUN_0041f618(UVar6);
  FUN_00420d7d(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}



/* ==== FUN_0041f514 @ 0041f514 ==== 
 * signature: undefined __stdcall FUN_0041f514(void)
 * body: 0041f514-0041f51e
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0041f514(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = __amsg_exit;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 0041f51f ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 0041f51f-0041f540
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041f541-0041f543
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_0043e284 == 1) {
    FUN_00421658();
  }
  FUN_00421691(param_1);
  (*(code *)PTR___exit_004370b0)(0xff);
  return;
}



/* ==== FUN_0041f544 @ 0041f544 ==== 
 * signature: undefined __cdecl FUN_0041f544(DWORD param_1)
 * body: 0041f544-0041f566
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041f567-0041f567
 */

void __cdecl FUN_0041f544(DWORD param_1)

{
  if (DAT_0043e284 == 1) {
    FUN_00421658();
  }
  FUN_00421691(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_0041f568 @ 0041f568 ==== 
 * signature: int __cdecl FUN_0041f568(int * param_1, byte * param_2)
 * body: 0041f568-0041f599
 */

int __cdecl FUN_0041f568(int *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004217e4(param_1);
  iVar2 = FUN_004218ae(param_1,param_2,(undefined4 *)&stack0x0000000c);
  FUN_00421871(iVar1,param_1);
  return iVar2;
}



/* ==== FUN_0041f59a @ 0041f59a ==== 
 * signature: int __cdecl FUN_0041f59a(undefined1 * param_1, byte * param_2, undefined4 * param_3)
 * body: 0041f59a-0041f5ea
 */

int __cdecl FUN_0041f59a(undefined1 *param_1,byte *param_2,undefined4 *param_3)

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
  iVar1 = FUN_004218ae((int *)&local_24,param_2,param_3);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_004220b8(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}



/* ==== FUN_0041f5eb @ 0041f5eb ==== 
 * signature: undefined __stdcall FUN_0041f5eb(void)
 * body: 0041f5eb-0041f617
 */

void FUN_0041f5eb(void)

{
  if (PTR_FUN_004370d8 != (undefined *)0x0) {
    (*(code *)PTR_FUN_004370d8)();
  }
  FUN_0041f6d3((undefined4 *)&DAT_0042c008,(undefined4 *)&DAT_0042c018);
  FUN_0041f6d3((undefined4 *)&DAT_0042c000,(undefined4 *)&DAT_0042c004);
  return;
}



/* ==== FUN_0041f618 @ 0041f618 ==== 
 * signature: undefined __cdecl FUN_0041f618(UINT param_1)
 * body: 0041f618-0041f628
 */

void __cdecl FUN_0041f618(UINT param_1)

{
  FUN_0041f63a(param_1,0,0);
  return;
}



/* ==== __exit @ 0041f629 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 0041f629-0041f639
 * note: Library Function - Single Match  __exit  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  FUN_0041f63a(_Code,1,0);
  return;
}



/* ==== FUN_0041f63a @ 0041f63a ==== 
 * signature: undefined __cdecl FUN_0041f63a(UINT param_1, int param_2, int param_3)
 * body: 0041f63a-0041f6d2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041f63a(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_0043e2d0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0043e2cc = 1;
  DAT_0043e2c8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0043f8f0 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_0043f8ec - 4), DAT_0043f8f0 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_0043f8f0 <= puVar1);
    }
    FUN_0041f6d3((undefined4 *)&DAT_0042c01c,(undefined4 *)&DAT_0042c024);
  }
  FUN_0041f6d3((undefined4 *)&DAT_0042c028,(undefined4 *)&DAT_0042c030);
  if (param_3 != 0) {
    return;
  }
  DAT_0043e2d0 = 1;
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ==== FUN_0041f6d3 @ 0041f6d3 ==== 
 * signature: undefined __cdecl FUN_0041f6d3(undefined4 * param_1, undefined4 * param_2)
 * body: 0041f6d3-0041f6ec
 */

void __cdecl FUN_0041f6d3(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_0041f6f0 @ 0041f6f0 ==== 
 * signature: uint * __cdecl FUN_0041f6f0(uint * param_1, uint * param_2)
 * body: 0041f6f0-0041f6f6
 */

uint * __cdecl FUN_0041f6f0(uint *param_1,uint *param_2)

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
    if (bVar1 == 0) goto LAB_0041f7d8;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_0041f7d8:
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



/* ==== FUN_0041f6f7 @ 0041f6f7 ==== 
 * signature: uint * __stdcall FUN_0041f6f7(uint * param_1, uint * param_2)
 * body: 0041f6f7-0041f6ff
 */

uint * FUN_0041f6f7(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_0041f71c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0041f74f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0041f76b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_0041f71c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0041f76b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0041f76b;
    }
  }
LAB_0041f74f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0041f76b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_0041f7d8:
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
    if (bVar1 == 0) goto LAB_0041f7d8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_0041f700 @ 0041f700 ==== 
 * signature: uint * __cdecl FUN_0041f700(uint * param_1, uint * param_2)
 * body: 0041f700-0041f7df
 */

uint * __cdecl FUN_0041f700(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_0041f71c;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0041f74f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0041f76b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_0041f71c:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0041f76b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0041f76b;
    }
  }
LAB_0041f74f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0041f76b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_0041f7d8:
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
    if (bVar1 == 0) goto LAB_0041f7d8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== _memset @ 0041f7e0 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 0041f7e0-0041f837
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



/* ==== FUN_0041f838 @ 0041f838 ==== 
 * signature: undefined __cdecl FUN_0041f838(undefined4 param_1)
 * body: 0041f838-0041f841
 */

void __cdecl FUN_0041f838(undefined4 param_1)

{
  DAT_004370c0 = param_1;
  return;
}



/* ==== FUN_0041f842 @ 0041f842 ==== 
 * signature: uint __stdcall FUN_0041f842(void)
 * body: 0041f842-0041f85f
 */

uint FUN_0041f842(void)

{
  DAT_004370c0 = DAT_004370c0 * 0x343fd + 0x269ec3;
  return DAT_004370c0 >> 0x10 & 0x7fff;
}



/* ==== FUN_0041f860 @ 0041f860 ==== 
 * signature: undefined __cdecl FUN_0041f860(int * param_1)
 * body: 0041f860-0041f93b
 */

void __cdecl FUN_0041f860(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_0043e2e8._2_2_) {
    if (local_24.wHour == (WORD)DAT_0043e2e8) {
      if (local_24.wDay == DAT_0043e2e4._2_2_) {
        if (local_24.wMonth == DAT_0043e2e0._2_2_) {
          if (local_24.wYear == (WORD)DAT_0043e2e0) goto LAB_0041f90a;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_0043e2d8 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_0043e2d8 = 1;
  }
  else {
    DAT_0043e2d8 = 0;
  }
  DAT_0043e2e0._0_2_ = local_24.wYear;
  DAT_0043e2e0._2_2_ = local_24.wMonth;
  DAT_0043e2e4._0_2_ = local_24.wDayOfWeek;
  DAT_0043e2e4._2_2_ = local_24.wDay;
  DAT_0043e2e8._0_2_ = local_24.wHour;
  DAT_0043e2e8._2_2_ = local_24.wMinute;
  DAT_0043e2ec._0_2_ = local_24.wSecond;
  DAT_0043e2ec._2_2_ = local_24.wMilliseconds;
LAB_0041f90a:
  iVar2 = FUN_004221cd((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_0043e2d8);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}



/* ==== _strlen @ 0041f940 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 0041f940-0041f9ba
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
    if (((uint)puVar2 & 3) == 0) goto LAB_0041f960;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_0041f993:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_0041f960:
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
  goto LAB_0041f993;
}



/* ==== _strncpy @ 0041f9c0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 0041f9c0-0041fabd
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
        goto joined_r0x0041f9fe;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_0041fa3b;
        goto LAB_0041faa9;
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
joined_r0x0041faa5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_0041faa9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_0041fa3b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x0041faa5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x0041faa5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x0041faa5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x0041f9fe:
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
LAB_0041fa3b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_0041fac0 @ 0041fac0 ==== 
 * signature: uint * __cdecl FUN_0041fac0(uint * param_1, char * param_2)
 * body: 0041fac0-0041fb3f;00422290-00422294
 */

uint * __cdecl FUN_0041fac0(uint *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  
  cVar3 = *param_2;
  if (cVar3 == '\0') {
    return param_1;
  }
  if (param_2[1] == '\0') {
    while (((uint)param_1 & 3) != 0) {
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      param_1 = (uint *)((int)param_1 + 1);
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar5 = *param_1;
        uVar9 = uVar5 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));
        uVar7 = uVar5 ^ 0xffffffff ^ uVar5 + 0x7efefeff;
        puVar10 = param_1 + 1;
        if (((uVar9 ^ 0xffffffff ^ uVar9 + 0x7efefeff) & 0x81010100) != 0) break;
        param_1 = puVar10;
        if ((uVar7 & 0x81010100) != 0) {
          if ((uVar7 & 0x1010100) != 0) {
            return (uint *)0x0;
          }
          if ((uVar5 + 0x7efefeff & 0x80000000) == 0) {
            return (uint *)0x0;
          }
        }
      }
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 8);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 1);
      }
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 0x10);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 2);
      }
      if (cVar6 == '\0') break;
      cVar6 = (char)(uVar5 >> 0x18);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 3);
      }
      param_1 = puVar10;
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
    }
    return (uint *)0x0;
  }
  do {
    cVar6 = (char)*param_1;
    do {
      while (puVar10 = param_1, param_1 = (uint *)((int)puVar10 + 1), cVar6 != cVar3) {
        if (cVar6 == '\0') {
          return (uint *)0x0;
        }
        cVar6 = *(char *)param_1;
      }
      cVar6 = *(char *)param_1;
      pcVar8 = param_2;
      puVar4 = puVar10;
    } while (cVar6 != param_2[1]);
    do {
      if (pcVar8[2] == '\0') {
        return puVar10;
      }
      if (*(char *)((int)puVar4 + 2) != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') {
        return puVar10;
      }
      pcVar2 = (char *)((int)puVar4 + 3);
      pcVar8 = pcVar8 + 2;
      puVar4 = (uint *)((int)puVar4 + 2);
    } while (*pcVar1 == *pcVar2);
  } while( true );
}



/* ==== FUN_0041fb40 @ 0041fb40 ==== 
 * signature: int __thiscall FUN_0041fb40(void * this, byte * param_1)
 * body: 0041fb40-0041fbca
 */

int __thiscall FUN_0041fb40(void *this,byte *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined *puVar6;
  
  while( true ) {
    if (DAT_0043743c < 2) {
      uVar1 = (byte)PTR_DAT_00437230[(uint)*param_1 * 2] & 8;
      this = PTR_DAT_00437230;
    }
    else {
      puVar6 = (undefined *)0x8;
      uVar1 = FUN_0042235c(this,(uint)*param_1,8);
      this = puVar6;
    }
    if (uVar1 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar1 = (uint)*param_1;
  pbVar5 = param_1 + 1;
  if ((uVar1 == 0x2d) || (uVar4 = uVar1, uVar1 == 0x2b)) {
    uVar4 = (uint)*pbVar5;
    pbVar5 = param_1 + 2;
  }
  iVar3 = 0;
  while( true ) {
    if (DAT_0043743c < 2) {
      uVar2 = (byte)PTR_DAT_00437230[uVar4 * 2] & 4;
    }
    else {
      puVar6 = (undefined *)0x4;
      uVar2 = FUN_0042235c(this,uVar4,4);
      this = puVar6;
    }
    if (uVar2 == 0) break;
    iVar3 = (uVar4 - 0x30) + iVar3 * 10;
    uVar4 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  if (uVar1 == 0x2d) {
    iVar3 = -iVar3;
  }
  return iVar3;
}



/* ==== FUN_0041fbcb @ 0041fbcb ==== 
 * signature: undefined __thiscall FUN_0041fbcb(void * this, byte * param_1)
 * body: 0041fbcb-0041fbd5
 */

void __thiscall FUN_0041fbcb(void *this,byte *param_1)

{
  FUN_0041fb40(this,param_1);
  return;
}



/* ==== _strrchr @ 0041fbe0 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 0041fbe0-0041fc06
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



/* ==== FUN_0041fc07 @ 0041fc07 ==== 
 * signature: undefined __stdcall FUN_0041fc07(void)
 * body: 0041fc07-0041fc1d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041fc07(void)

{
  void *extraout_ECX;
  
  FUN_0041fc1f();
  _DAT_0043e2f4 = FUN_00422421();
  FUN_004223d1(extraout_ECX);
  return;
}



/* ==== FUN_0041fc1e @ 0041fc1e ==== 
 * signature: undefined __stdcall FUN_0041fc1e(void)
 * body: 0041fc1e-0041fc1e
 */

void FUN_0041fc1e(void)

{
  return;
}



/* ==== FUN_0041fc1f @ 0041fc1f ==== 
 * signature: undefined __stdcall FUN_0041fc1f(void)
 * body: 0041fc1f-0041fc56
 */

void FUN_0041fc1f(void)

{
  PTR_FUN_0043744c = FUN_004224a4;
  PTR_FUN_00437448 = __cfltcvt;
  PTR_FUN_00437450 = __fassign;
  PTR_FUN_00437454 = FUN_0042244a;
  PTR_FUN_00437458 = FUN_004224f2;
  PTR_FUN_0043745c = __cfltcvt;
  return;
}



/* ==== FUN_0041fc57 @ 0041fc57 ==== 
 * signature: int __cdecl FUN_0041fc57(int * param_1, int param_2, DWORD param_3)
 * body: 0041fc57-0041fce2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0041fc57(int *param_1,int param_2,DWORD param_3)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  
  if (((param_1[3] & 0x83U) == 0) || (((param_3 != 0 && (param_3 != 1)) && (param_3 != 2)))) {
    _DAT_0043e288 = 0x16;
    iVar2 = -1;
  }
  else {
    param_1[3] = param_1[3] & 0xffffffef;
    if (param_3 == 1) {
      iVar2 = FUN_0042291f((char *)param_1);
      param_2 = param_2 + iVar2;
      param_3 = 0;
    }
    FUN_004204bd(param_1);
    uVar1 = param_1[3];
    if ((uVar1 & 0x80) == 0) {
      if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
        param_1[6] = 0x200;
      }
    }
    else {
      param_1[3] = uVar1 & 0xfffffffc;
    }
    DVar3 = FUN_00422885(param_1[4],param_2,param_3);
    iVar2 = (DVar3 != 0xffffffff) - 1;
  }
  return iVar2;
}



/* ==== FUN_0041fce3 @ 0041fce3 ==== 
 * signature: undefined __cdecl FUN_0041fce3(LPVOID param_1)
 * body: 0041fce3-0041fd11
 */

void __cdecl FUN_0041fce3(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00422ab5((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00422ae0(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0043f7dc,0,param_1);
  }
  return;
}



/* ==== FUN_0041fd12 @ 0041fd12 ==== 
 * signature: undefined __cdecl FUN_0041fd12(int * param_1)
 * body: 0041fd12-0041fd65
 */

void __cdecl FUN_0041fd12(int *param_1)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = param_1[4];
  FUN_004204bd(param_1);
  param_1[3] = param_1[3] & 0xffffffcf;
  if (uVar1 == 0xffffffff) {
    puVar2 = &DAT_00437188;
  }
  else {
    puVar2 = (undefined *)((&DAT_0043f7e0)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
  }
  puVar2[4] = puVar2[4] & 0xfd;
  if ((param_1[3] & 0x80U) != 0) {
    param_1[3] = param_1[3] & 0xfffffffc;
  }
  FUN_00422885(uVar1,0,0);
  return;
}



/* ==== FUN_0041fd66 @ 0041fd66 ==== 
 * signature: int __cdecl FUN_0041fd66(undefined1 * param_1, byte * param_2)
 * body: 0041fd66-0041fdb7
 */

int __cdecl FUN_0041fd66(undefined1 *param_1,byte *param_2)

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
  iVar1 = FUN_004218ae((int *)&local_24,param_2,(undefined4 *)&stack0x0000000c);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_004220b8(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}



/* ==== FUN_0041fdb8 @ 0041fdb8 ==== 
 * signature: uint __cdecl FUN_0041fdb8(undefined4 * param_1)
 * body: 0041fdb8-0041fdd1
 */

uint __cdecl FUN_0041fdb8(undefined4 *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (-1 < *piVar1) {
    bVar2 = *(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
    return (uint)bVar2;
  }
  uVar3 = FUN_0042058f(param_1);
  return uVar3;
}



/* ==== FUN_0041fdd2 @ 0041fdd2 ==== 
 * signature: uint __cdecl FUN_0041fdd2(char * param_1, uint param_2, uint param_3, int * param_4)
 * body: 0041fdd2-0041fedb
 */

uint __cdecl FUN_0041fdd2(char *param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar1 = param_4;
  piVar6 = (int *)(param_2 * param_3);
  if (piVar6 == (int *)0x0) {
    param_3 = 0;
  }
  else {
    piVar5 = piVar6;
    if ((*(ushort *)(param_4 + 3) & 0x10c) == 0) {
      param_4 = (int *)0x1000;
    }
    else {
      param_4 = (int *)param_4[6];
    }
    do {
      if (((piVar1[3] & 0x108U) == 0) || (piVar7 = (int *)piVar1[1], piVar7 == (int *)0x0)) {
        if (param_4 <= piVar5) {
          if (((piVar1[3] & 0x108U) != 0) && (iVar2 = FUN_004204bd(piVar1), iVar2 != 0)) {
LAB_0041fed3:
            return (uint)((int)piVar6 - (int)piVar5) / param_2;
          }
          piVar7 = piVar5;
          if (param_4 != (int *)0x0) {
            piVar7 = (int *)((int)piVar5 - (uint)piVar5 % (uint)param_4);
          }
          piVar3 = (int *)FUN_004235b6(piVar1[4],param_1,(uint)piVar7);
          if ((piVar3 == (int *)0xffffffff) ||
             (piVar5 = (int *)((int)piVar5 - (int)piVar3), piVar3 < piVar7)) {
            piVar1[3] = piVar1[3] | 0x20;
            goto LAB_0041fed3;
          }
          goto LAB_0041fe8a;
        }
        uVar4 = FUN_004220b8((int)*param_1,piVar1);
        if (uVar4 == 0xffffffff) goto LAB_0041fed3;
        param_1 = param_1 + 1;
        param_4 = (int *)piVar1[6];
        piVar5 = (int *)((int)piVar5 - 1);
        if ((int)param_4 < 1) {
          param_4 = (int *)0x1;
        }
      }
      else {
        piVar3 = piVar5;
        if (piVar7 <= piVar5) {
          piVar3 = piVar7;
        }
        FUN_00420860((undefined4 *)*piVar1,(undefined4 *)param_1,(uint)piVar3);
        piVar1[1] = piVar1[1] - (int)piVar3;
        *piVar1 = *piVar1 + (int)piVar3;
        piVar5 = (int *)((int)piVar5 - (int)piVar3);
LAB_0041fe8a:
        param_1 = param_1 + (int)piVar3;
      }
    } while (piVar5 != (int *)0x0);
  }
  return param_3;
}



/* ==== FUN_0041fedc @ 0041fedc ==== 
 * signature: undefined __stdcall FUN_0041fedc(undefined * UNRECOVERED_JUMPTABLE)
 * body: 0041fedc-0041ff08
 */

void FUN_0041fedc(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x0041ff07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_0041ff09 @ 0041ff09 ==== 
 * signature: undefined __stdcall FUN_0041ff09(void)
 * body: 0041ff09-0041ff0f
 */

void FUN_0041ff09(void)

{
  return;
}



/* ==== FUN_0041ff10 @ 0041ff10 ==== 
 * signature: undefined __stdcall FUN_0041ff10(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 0041ff10-0041ff16
 */

void FUN_0041ff10(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0041ff15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_0041ff17 @ 0041ff17 ==== 
 * signature: undefined __stdcall FUN_0041ff17(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 0041ff17-0041ff1d
 */

void FUN_0041ff17(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0041ff1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== FUN_0041ff1e @ 0041ff1e ==== 
 * signature: undefined __stdcall FUN_0041ff1e(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 0041ff1e-0041ff6c
 */

void FUN_0041ff1e(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x41ff46,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}



/* ==== FUN_0041ff6d @ 0041ff6d ==== 
 * signature: undefined4 __cdecl FUN_0041ff6d(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
 * body: 0041ff6d-0041ffa2
 */

undefined4 __cdecl
FUN_0041ff6d(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  int *in_EAX;
  undefined4 uVar1;
  
  uVar1 = FUN_00423763(param_1,param_2,param_3,param_4,in_EAX,0,(PVOID)0x0,'\0');
  return uVar1;
}



/* ==== FUN_0041ffa3 @ 0041ffa3 ==== 
 * signature: undefined4 __cdecl FUN_0041ffa3(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 0041ffa3-0041fff6
 */

undefined4 __cdecl
FUN_0041ffa3(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  void *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = param_2;
  local_14 = FUN_0041fff7;
  local_8 = param_4 + 1;
  local_c = param_1;
  local_18 = ExceptionList;
  ExceptionList = &local_18;
  uVar1 = __CallSettingFrame_12(param_3,param_1,param_5);
  ExceptionList = local_18;
  return uVar1;
}



/* ==== FUN_0041fff7 @ 0041fff7 ==== 
 * signature: undefined __cdecl FUN_0041fff7(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
 * body: 0041fff7-0042001b
 */

void __cdecl FUN_0041fff7(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  FUN_00423763(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),param_2,'\0');
  return;
}



/* ==== FUN_0042001c @ 0042001c ==== 
 * signature: undefined4 __cdecl FUN_0042001c(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 0042001c-004200cf
 */

undefined4 __cdecl
FUN_0042001c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  code *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffbc;
  local_28 = FUN_004200d0;
  local_24 = param_5;
  local_20 = param_2;
  local_1c = param_6;
  local_18 = param_7;
  local_8 = 0;
  local_14 = 0x4200a2;
  local_2c = ExceptionList;
  ExceptionList = &local_2c;
  local_34 = param_1;
  local_30 = param_3;
  (*DAT_0043e428)(*param_1,&local_34);
  if (local_8 != 0) {
    *local_2c = *(undefined4 *)ExceptionList;
  }
  ExceptionList = local_2c;
  return 0;
}



/* ==== FUN_004200d0 @ 004200d0 ==== 
 * signature: undefined4 __cdecl FUN_004200d0(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3)
 * body: 004200d0-0042013c
 */

undefined4 __cdecl FUN_004200d0(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_1->ExceptionFlags & 0x66) != 0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    return 1;
  }
  FUN_00423763(param_1,*(PVOID *)((int)param_2 + 0xc),param_3,0,*(int **)((int)param_2 + 8),
               *(int *)((int)param_2 + 0x10),*(PVOID *)((int)param_2 + 0x14),'\x01');
  if (*(int *)((int)param_2 + 0x24) == 0) {
    FUN_0041ff1e(param_2,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0042013a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((int)param_2 + 0x18))();
  return uVar1;
}



/* ==== FUN_0042013d @ 0042013d ==== 
 * signature: undefined4 __stdcall FUN_0042013d(void)
 * body: 0042013d-00420144
 */

undefined4 FUN_0042013d(void)

{
  return 1;
}



/* ==== FUN_00420145 @ 00420145 ==== 
 * signature: int __cdecl FUN_00420145(int param_1, int param_2, int param_3, uint * param_4, uint * param_5)
 * body: 00420145-004201bf
 */

int __cdecl FUN_00420145(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 0x10);
  uVar4 = uVar5;
  uVar3 = uVar5;
  while (uVar2 = uVar4, -1 < param_2) {
    if (uVar5 == 0xffffffff) {
      FUN_00424002();
    }
    uVar5 = uVar5 - 1;
    if (((*(int *)(iVar1 + 4 + uVar5 * 0x14) < param_3) &&
        (param_3 <= *(int *)(iVar1 + uVar5 * 0x14 + 8))) || (uVar4 = uVar2, uVar5 == 0xffffffff)) {
      param_2 = param_2 + -1;
      uVar4 = uVar5;
      uVar3 = uVar2;
    }
  }
  uVar5 = uVar5 + 1;
  *param_4 = uVar5;
  *param_5 = uVar3;
  if ((*(uint *)(param_1 + 0xc) < uVar3) || (uVar3 < uVar5)) {
    FUN_00424002();
  }
  return iVar1 + uVar5 * 0x14;
}



/* ==== __global_unwind2 @ 004201c0 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 004201c0-004201df
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x4201d8,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_004201e0 @ 004201e0 ==== 
 * signature: undefined4 __cdecl FUN_004201e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 004201e0-00420201
 */

undefined4 __cdecl
FUN_004201e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00420202 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00420202-00420269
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
  pcStack_18 = FUN_004201e0;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00420296();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== __abnormal_termination @ 0042026a ==== 
 * signature: int __cdecl __abnormal_termination(void)
 * body: 0042026a-0042028c
 * note: Library Function - Single Match  __abnormal_termination  Library: Visual Studio
 */

/* Library Function - Single Match
    __abnormal_termination
   
   Library: Visual Studio */

int __cdecl __abnormal_termination(void)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_004201e0) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    iVar1 = 1;
  }
  return iVar1;
}



/* ==== __NLG_Notify1 @ 0042028d ==== 
 * signature: undefined __fastcall __NLG_Notify1(undefined4 param_1)
 * body: 0042028d-00420295
 * note: Library Function - Single Match  __NLG_Notify1  Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release
 */

/* Library Function - Single Match
    __NLG_Notify1
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_004370ec = param_1;
  DAT_004370e8 = in_EAX;
  DAT_004370f0 = unaff_EBP;
  return;
}



/* ==== FUN_00420296 @ 00420296 ==== 
 * signature: undefined __stdcall FUN_00420296(void)
 * body: 00420296-004202ad
 */

void FUN_00420296(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_004370ec = *(undefined4 *)(unaff_EBP + 8);
  DAT_004370e8 = in_EAX;
  DAT_004370f0 = unaff_EBP;
  return;
}



/* ==== FUN_004202ae @ 004202ae ==== 
 * signature: undefined __cdecl FUN_004202ae(LPVOID param_1)
 * body: 004202ae-004202b8
 */

void __cdecl FUN_004202ae(LPVOID param_1)

{
  FUN_0041fce3(param_1);
  return;
}



/* ==== FUN_004202c0 @ 004202c0 ==== 
 * signature: undefined8 __stdcall FUN_004202c0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 004202c0-00420369
 */

undefined8 FUN_004202c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar7 = param_1;
  uVar3 = param_3;
  uVar5 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar6 = uVar5 >> 1;
      uVar7 = (uint)(CONCAT14((uVar5 & 1) != 0,uVar7) >> 1);
      uVar5 = uVar6;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar6,uVar7) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== FUN_0042036a @ 0042036a ==== 
 * signature: undefined FUN_0042036a(void)
 * body: 0042036a-0042036a
 */

void FUN_0042036a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042036b @ 0042036b ==== 
 * signature: undefined FUN_0042036b(void)
 * body: 0042036b-0042036b
 */

void FUN_0042036b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042036c @ 0042036c ==== 
 * signature: undefined FUN_0042036c(void)
 * body: 0042036c-0042036c
 */

void FUN_0042036c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042036d @ 0042036d ==== 
 * signature: undefined FUN_0042036d(void)
 * body: 0042036d-0042036d
 */

void FUN_0042036d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042036e @ 0042036e ==== 
 * signature: undefined FUN_0042036e(void)
 * body: 0042036e-0042036e
 */

void FUN_0042036e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042036f @ 0042036f ==== 
 * signature: undefined FUN_0042036f(void)
 * body: 0042036f-0042036f
 */

void FUN_0042036f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00420370 @ 00420370 ==== 
 * signature: undefined FUN_00420370(void)
 * body: 00420370-004203a3
 */

longlong FUN_00420370(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_004203a4 @ 004203a4 ==== 
 * signature: undefined4 __cdecl FUN_004203a4(uint param_1)
 * body: 004203a4-00420456
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004203a4(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0043f8e0 <= param_1) {
    DAT_0043e28c = 0;
    _DAT_0043e288 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0043e288 = 9;
    DAT_0043e28c = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00424245(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00424245(2);
      iVar2 = FUN_00424245(1);
      if (iVar2 == iVar1) goto LAB_0042041d;
    }
    hObject = (HANDLE)FUN_00424245(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0042041f;
    }
  }
LAB_0042041d:
  DVar4 = 0;
LAB_0042041f:
  FUN_004241cb(param_1);
  *(undefined1 *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00424058(DVar4);
  return 0xffffffff;
}



/* ==== __freebuf @ 00420457 ==== 
 * signature: void __cdecl __freebuf(FILE * _File)
 * body: 00420457-00420481
 * note: Library Function - Single Match  __freebuf  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 2003 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_0041fce3(_File->_base);
    *(ushort *)&_File->_flag = (ushort)_File->_flag & 0xfbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ==== FUN_00420482 @ 00420482 ==== 
 * signature: int __cdecl FUN_00420482(int * param_1)
 * body: 00420482-004204bc
 */

int __cdecl FUN_00420482(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = FUN_004204bd(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
    iVar1 = FUN_00424282(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_004204bd @ 004204bd ==== 
 * signature: undefined4 __cdecl FUN_004204bd(int * param_1)
 * body: 004204bd-00420518
 */

undefined4 __cdecl FUN_004204bd(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar3 = *param_1 - param_1[2];
    if (0 < (int)uVar3) {
      uVar1 = FUN_004235b6(param_1[4],(char *)param_1[2],uVar3);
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



/* ==== FUN_00420519 @ 00420519 ==== 
 * signature: undefined __stdcall FUN_00420519(void)
 * body: 00420519-00420521
 */

void FUN_00420519(void)

{
  flsall(1);
  return;
}



/* ==== flsall @ 00420522 ==== 
 * signature: int __cdecl flsall(int param_1)
 * body: 00420522-0042058e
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
  if (0 < DAT_0043f7c0) {
    do {
      piVar1 = *(int **)(DAT_0043e7a8 + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00420482(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00420482(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_0043f7c0);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_0042058f @ 0042058f ==== 
 * signature: uint __cdecl FUN_0042058f(undefined4 * param_1)
 * body: 0042058f-00420667
 */

uint __cdecl FUN_0042058f(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  
  uVar2 = param_1[3];
  if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0)) {
    if ((uVar2 & 2) == 0) {
      param_1[3] = uVar2 | 1;
      if ((uVar2 & 0x10c) == 0) {
        FUN_00424392(param_1);
      }
      else {
        *param_1 = param_1[2];
      }
      iVar3 = FUN_00420668(param_1[4],(char *)param_1[2],(char *)param_1[6]);
      param_1[1] = iVar3;
      if ((iVar3 != 0) && (iVar3 != -1)) {
        if ((param_1[3] & 0x82) == 0) {
          uVar2 = param_1[4];
          if (uVar2 == 0xffffffff) {
            puVar4 = &DAT_00437188;
          }
          else {
            puVar4 = (undefined *)((&DAT_0043f7e0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
          }
          if ((puVar4[4] & 0x82) == 0x82) {
            param_1[3] = param_1[3] | 0x2000;
          }
        }
        if (((param_1[6] == 0x200) && ((param_1[3] & 8) != 0)) && ((param_1[3] & 0x400) == 0)) {
          param_1[6] = 0x1000;
        }
        param_1[1] = iVar3 + -1;
        bVar1 = *(byte *)*param_1;
        *param_1 = (byte *)*param_1 + 1;
        return (uint)bVar1;
      }
      param_1[3] = param_1[3] | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
      param_1[1] = 0;
    }
    else {
      param_1[3] = uVar2 | 0x20;
    }
  }
  return 0xffffffff;
}



/* ==== FUN_00420668 @ 00420668 ==== 
 * signature: int __cdecl FUN_00420668(uint param_1, char * param_2, char * param_3)
 * body: 00420668-0042085d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00420668(uint param_1,char *param_2,char *param_3)

{
  int *piVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  BOOL BVar5;
  DWORD DVar6;
  int iVar7;
  char *pcVar8;
  DWORD local_10;
  char *local_c;
  char local_5;
  
  if (param_1 < DAT_0043f8e0) {
    iVar7 = (param_1 & 0x1f) * 8;
    piVar1 = &DAT_0043f7e0 + ((int)param_1 >> 5);
    bVar4 = *(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + iVar7 + 4);
    if ((bVar4 & 1) != 0) {
      local_c = (char *)0x0;
      if ((param_3 == (char *)0x0) || ((bVar4 & 2) != 0)) {
        return 0;
      }
      pcVar8 = param_2;
      if (((bVar4 & 0x48) != 0) &&
         (cVar3 = *(char *)((&DAT_0043f7e0)[(int)param_1 >> 5] + iVar7 + 5), cVar3 != '\n')) {
        param_3 = param_3 + -1;
        *param_2 = cVar3;
        pcVar8 = param_2 + 1;
        local_c = (char *)0x1;
        *(undefined1 *)(*piVar1 + 5 + iVar7) = 10;
      }
      BVar5 = ReadFile(*(HANDLE *)(*piVar1 + iVar7),pcVar8,(DWORD)param_3,&local_10,
                       (LPOVERLAPPED)0x0);
      if (BVar5 == 0) {
        DVar6 = GetLastError();
        if (DVar6 == 5) {
          _DAT_0043e288 = 9;
          DAT_0043e28c = 5;
          return -1;
        }
        if (DVar6 != 0x6d) {
          FUN_00424058(DVar6);
          return -1;
        }
        return 0;
      }
      bVar4 = *(byte *)(*piVar1 + 4 + iVar7);
      if ((bVar4 & 0x80) == 0) {
        return (int)local_c + local_10;
      }
      if ((local_10 == 0) || (*param_2 != '\n')) {
        bVar4 = bVar4 & 0xfb;
      }
      else {
        bVar4 = bVar4 | 4;
      }
      *(byte *)(*piVar1 + 4 + iVar7) = bVar4;
      param_3 = param_2;
      local_c = param_2 + (int)local_c + local_10;
      pcVar8 = param_2;
      if (param_2 < local_c) {
        do {
          cVar3 = *param_3;
          if (cVar3 == '\x1a') {
            pbVar2 = (byte *)(*piVar1 + 4 + iVar7);
            bVar4 = *pbVar2;
            if ((bVar4 & 0x40) == 0) {
              *pbVar2 = bVar4 | 2;
            }
            break;
          }
          if (cVar3 == '\r') {
            if (param_3 < local_c + -1) {
              if (param_3[1] == '\n') {
                param_3 = param_3 + 2;
                goto LAB_004207fe;
              }
              *pcVar8 = '\r';
              pcVar8 = pcVar8 + 1;
              param_3 = param_3 + 1;
            }
            else {
              param_3 = param_3 + 1;
              BVar5 = ReadFile(*(HANDLE *)(*piVar1 + iVar7),&local_5,1,&local_10,(LPOVERLAPPED)0x0);
              if (((BVar5 == 0) && (DVar6 = GetLastError(), DVar6 != 0)) || (local_10 == 0)) {
LAB_00420818:
                *pcVar8 = '\r';
LAB_0042081b:
                pcVar8 = pcVar8 + 1;
              }
              else if ((*(byte *)(*piVar1 + 4 + iVar7) & 0x48) == 0) {
                if ((pcVar8 == param_2) && (local_5 == '\n')) {
LAB_004207fe:
                  *pcVar8 = '\n';
                  goto LAB_0042081b;
                }
                FUN_00422885(param_1,-1,1);
                if (local_5 != '\n') goto LAB_00420818;
              }
              else {
                if (local_5 == '\n') goto LAB_004207fe;
                *pcVar8 = '\r';
                pcVar8 = pcVar8 + 1;
                *(char *)(*piVar1 + 5 + iVar7) = local_5;
              }
            }
          }
          else {
            *pcVar8 = cVar3;
            pcVar8 = pcVar8 + 1;
            param_3 = param_3 + 1;
          }
        } while (param_3 < local_c);
      }
      return (int)pcVar8 - (int)param_2;
    }
  }
  DAT_0043e28c = 0;
  _DAT_0043e288 = 9;
  return -1;
}



/* ==== FUN_00420860 @ 00420860 ==== 
 * signature: undefined4 * __cdecl FUN_00420860(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00420860-004208ba;004208bc-004208c2;004208d0-004208f8;004209f8-00420a1d
 */

undefined4 * __cdecl FUN_00420860(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00420a17_caseD_2;
        case 3:
          goto switchD_00420a17_caseD_3;
        }
        goto switchD_00420a17_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00420a17_caseD_0;
      case 1:
        goto switchD_00420a17_caseD_1;
      case 2:
        goto switchD_00420a17_caseD_2;
      case 3:
        goto switchD_00420a17_caseD_3;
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
              goto switchD_00420a17_caseD_2;
            case 3:
              goto switchD_00420a17_caseD_3;
            }
            goto switchD_00420a17_caseD_1;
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
              goto switchD_00420a17_caseD_2;
            case 3:
              goto switchD_00420a17_caseD_3;
            }
            goto switchD_00420a17_caseD_1;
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
              goto switchD_00420a17_caseD_2;
            case 3:
              goto switchD_00420a17_caseD_3;
            }
            goto switchD_00420a17_caseD_1;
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
switchD_00420a17_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00420a17_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00420a17_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00420a17_caseD_0:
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
        goto switchD_00420895_caseD_2;
      case 3:
        goto switchD_00420895_caseD_3;
      }
      goto switchD_00420895_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00420895_caseD_0;
    case 1:
      goto switchD_00420895_caseD_1;
    case 2:
      goto switchD_00420895_caseD_2;
    case 3:
      goto switchD_00420895_caseD_3;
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
            goto switchD_00420895_caseD_2;
          case 3:
            goto switchD_00420895_caseD_3;
          }
          goto switchD_00420895_caseD_1;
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
            goto switchD_00420895_caseD_2;
          case 3:
            goto switchD_00420895_caseD_3;
          }
          goto switchD_00420895_caseD_1;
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
            goto switchD_00420895_caseD_2;
          case 3:
            goto switchD_00420895_caseD_3;
          }
          goto switchD_00420895_caseD_1;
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
switchD_00420895_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00420895_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00420895_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00420895_caseD_0:
  return param_1;
}



/* ==== FUN_004208f9 @ 004208f9 ==== 
 * signature: undefined __fastcall FUN_004208f9(uint param_1, uint param_2)
 * body: 004208f9-0042091e
 */

void __fastcall FUN_004208f9(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0042099f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00420895::switchdataD_004209a8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00420918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00420895::switchdataD_004209a8)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_004208ad::caseD_3 @ 00420920 ==== 
 * signature: undefined caseD_3(void)
 * body: 00420920-00420938;0042095c-004209a5;004209c0-004209ca;004209cc-004209dc
 */

void __fastcall switchD_004208ad::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0042099f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00420895::switchdataD_004209a8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00420932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00420895::switchdataD_004209a8)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00420939 @ 00420939 ==== 
 * signature: undefined __fastcall FUN_00420939(undefined2 * param_1, uint * param_2)
 * body: 00420939-0042093b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00420939(undefined2 *param_1,uint *param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined4 in_EAX;
  int unaff_EBX;
  undefined2 in_CS;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  
  bVar2 = in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF;
  *param_2 = *param_2 | CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(bVar2,(char)in_EAX));
  *param_1 = in_CS;
  pcVar1 = (char *)((int)param_1 * 2 + 0x97c0042);
  *pcVar1 = *pcVar1 + (char)in_EAX;
  pcVar1 = (char *)((int)param_1 * 2 + 0x42);
  *pcVar1 = *pcVar1 + (char)((uint)((int)param_2 + 2) >> 8);
  pcVar1 = (char *)((int)param_1 * 2 + 0x42);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)((int)param_1 * 2 + 0x42);
  *pcVar1 = *pcVar1 + bVar2;
  pcVar1 = (char *)((int)param_1 * 2 + 0x42);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_004209a6 @ 004209a6 ==== 
 * signature: undefined __fastcall FUN_004209a6(undefined4 param_1, uint * param_2)
 * body: 004209a6-004209a7
 */

void __fastcall FUN_004209a6(undefined4 param_1,uint *param_2)

{
  code *pcVar1;
  
  *param_2 = *param_2 | 0xc0004209;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== switchD_00420895::caseD_0 @ 004209b8 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 004209b8-004209be
 */

undefined4 switchD_00420895::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_004209dd @ 004209dd ==== 
 * signature: undefined4 __stdcall FUN_004209dd(void)
 * body: 004209dd-004209f6
 */

undefined4 FUN_004209dd(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00420a1e @ 00420a1e ==== 
 * signature: undefined __fastcall FUN_00420a1e(int param_1)
 * body: 00420a1e-00420a28
 */

void __fastcall FUN_00420a1e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00420a22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_00420af0)[-param_1])();
  return;
}



/* ==== FUN_00420a29 @ 00420a29 ==== 
 * signature: undefined4 __fastcall FUN_00420a29(int param_1)
 * body: 00420a29-00420a4a;00420a58-00420a74
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_00420a29(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_00420a17_caseD_0;
  case 1:
switchD_00420a17_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_00420a17_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_00420a17_caseD_3:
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
LAB_00420a20:
                    /* WARNING: Could not recover jumptable at 0x00420a22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_00420af0)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00420a17_caseD_1;
      case 2:
        goto switchD_00420a17_caseD_2;
      case 3:
        goto switchD_00420a17_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_00420a20;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00420a17_caseD_1;
      case 2:
        goto switchD_00420a17_caseD_2;
      case 3:
        goto switchD_00420a17_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_00420a20;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00420a17_caseD_1;
      case 2:
        goto switchD_00420a17_caseD_2;
      case 3:
        goto switchD_00420a17_caseD_3;
      }
    }
switchD_00420a17_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_00420a75 @ 00420a75 ==== 
 * signature: undefined __fastcall FUN_00420a75(uint param_1, uint param_2)
 * body: 00420a75-00420a9e
 */

void __fastcall FUN_00420a75(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00420b37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00420a17::switchdataD_00420b40)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00420a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00420a17::switchdataD_00420b40)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_00420a3d::caseD_3 @ 00420aa0 ==== 
 * signature: undefined caseD_3(void)
 * body: 00420aa0-00420ad0;00420af4-00420b3d;00420b58-00420b64;00420b7c-00420b94
 */

void __fastcall switchD_00420a3d::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00420b37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00420a17::switchdataD_00420b40)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00420aca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00420a17::switchdataD_00420b40)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00420ad1 @ 00420ad1 ==== 
 * signature: undefined __stdcall FUN_00420ad1(void)
 * body: 00420ad1-00420ad3
 */

void FUN_00420ad1(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* ==== FUN_00420b3e @ 00420b3e ==== 
 * signature: undefined4 __stdcall FUN_00420b3e(void)
 * body: 00420b3e-00420b3f
 */

undefined4 FUN_00420b3e(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== switchD_00420a17::caseD_0 @ 00420b50 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 00420b50-00420b56
 */

undefined4 switchD_00420a17::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00420b65 @ 00420b65 ==== 
 * signature: undefined4 __stdcall FUN_00420b65(void)
 * body: 00420b65-00420b7a
 */

undefined4 FUN_00420b65(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00420b95 @ 00420b95 ==== 
 * signature: undefined4 * __cdecl FUN_00420b95(LPCSTR param_1, char * param_2, uint param_3, undefined4 * param_4)
 * body: 00420b95-00420d04
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __cdecl FUN_00420b95(LPCSTR param_1,char *param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  
  bVar4 = false;
  bVar3 = false;
  cVar1 = *param_2;
  if (cVar1 == 'a') {
    uVar5 = 0x109;
  }
  else {
    if (cVar1 == 'r') {
      uVar5 = 0;
      uVar6 = DAT_0043e434 | 1;
      goto LAB_00420bd6;
    }
    if (cVar1 != 'w') {
      return (undefined4 *)0x0;
    }
    uVar5 = 0x301;
  }
  uVar6 = DAT_0043e434 | 2;
LAB_00420bd6:
  bVar2 = true;
LAB_00420bd9:
  cVar1 = param_2[1];
  param_2 = param_2 + 1;
  if ((cVar1 == '\0') || (!bVar2)) {
    uVar5 = FUN_004243d6(param_1,uVar5,param_3,0x1a4);
    if ((int)uVar5 < 0) {
      return (undefined4 *)0x0;
    }
    _DAT_0043e430 = _DAT_0043e430 + 1;
    param_4[3] = uVar6;
    param_4[1] = 0;
    *param_4 = 0;
    param_4[2] = 0;
    param_4[7] = 0;
    param_4[4] = uVar5;
    return param_4;
  }
  if (cVar1 < 'U') {
    if (cVar1 == 'T') {
      if ((uVar5 & 0x1000) == 0) {
        uVar5 = uVar5 | 0x1000;
        goto LAB_00420bd9;
      }
    }
    else if (cVar1 == '+') {
      if ((uVar5 & 2) == 0) {
        uVar5 = uVar5 & 0xfffffffe | 2;
        uVar6 = uVar6 & 0xfffffffc | 0x80;
        goto LAB_00420bd9;
      }
    }
    else if (cVar1 == 'D') {
      if ((uVar5 & 0x40) == 0) {
        uVar5 = uVar5 | 0x40;
        goto LAB_00420bd9;
      }
    }
    else if (cVar1 == 'R') {
      if (!bVar3) {
        bVar3 = true;
        uVar5 = uVar5 | 0x10;
        goto LAB_00420bd9;
      }
    }
    else if ((cVar1 == 'S') && (!bVar3)) {
      bVar3 = true;
      uVar5 = uVar5 | 0x20;
      goto LAB_00420bd9;
    }
  }
  else {
    if (cVar1 == 'b') {
      if ((uVar5 & 0xc000) != 0) goto LAB_00420cb9;
      uVar5 = uVar5 | 0x8000;
      goto LAB_00420bd9;
    }
    if (cVar1 == 'c') {
      if (!bVar4) {
        bVar4 = true;
        uVar6 = uVar6 | 0x4000;
        goto LAB_00420bd9;
      }
    }
    else {
      if (cVar1 != 'n') {
        if ((cVar1 != 't') || ((uVar5 & 0xc000) != 0)) goto LAB_00420cb9;
        uVar5 = uVar5 | 0x4000;
        goto LAB_00420bd9;
      }
      if (!bVar4) {
        bVar4 = true;
        uVar6 = uVar6 & 0xffffbfff;
        goto LAB_00420bd9;
      }
    }
  }
LAB_00420cb9:
  bVar2 = false;
  goto LAB_00420bd9;
}



/* ==== FUN_00420d05 @ 00420d05 ==== 
 * signature: undefined4 * __stdcall FUN_00420d05(void)
 * body: 00420d05-00420d7c
 */

undefined4 * FUN_00420d05(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = 0;
  piVar4 = DAT_0043e7a8;
  if (0 < DAT_0043f7c0) {
    do {
      if (*piVar4 == 0) {
        pvVar2 = _malloc(0x20);
        DAT_0043e7a8[iVar1] = (int)pvVar2;
        puVar3 = (undefined4 *)DAT_0043e7a8[iVar1];
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
LAB_00420d60:
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        puVar3[4] = 0xffffffff;
        puVar3[1] = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
        puVar3[7] = 0;
        return puVar3;
      }
      if ((*(byte *)(*piVar4 + 0xc) & 0x83) == 0) {
        puVar3 = (undefined4 *)DAT_0043e7a8[iVar1];
        goto LAB_00420d60;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < DAT_0043f7c0);
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_00420d7d @ 00420d7d ==== 
 * signature: LONG __cdecl FUN_00420d7d(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 00420d7d-00420ebd
 */

LONG __cdecl FUN_00420d7d(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar4 = FUN_00420ebe(param_1);
  uVar3 = DAT_0043e2f8;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
  }
  else if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    LVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_0043e2f8 = param_2;
      if (piVar4[1] == 8) {
        if (DAT_00437178 < DAT_0043717c + DAT_00437178) {
          iVar6 = (DAT_0043717c + DAT_00437178) - DAT_00437178;
          puVar7 = (undefined4 *)(DAT_00437178 * 0xc + 0x437108);
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = DAT_00437184;
        iVar6 = *piVar4;
        if (iVar6 == -0x3fffff72) {
          DAT_00437184 = 0x83;
        }
        else if (iVar6 == -0x3fffff70) {
          DAT_00437184 = 0x81;
        }
        else if (iVar6 == -0x3fffff6f) {
          DAT_00437184 = 0x84;
        }
        else if (iVar6 == -0x3fffff6d) {
          DAT_00437184 = 0x85;
        }
        else if (iVar6 == -0x3fffff73) {
          DAT_00437184 = 0x82;
        }
        else if (iVar6 == -0x3fffff71) {
          DAT_00437184 = 0x86;
        }
        else if (iVar6 == -0x3fffff6e) {
          DAT_00437184 = 0x8a;
        }
        (*pcVar1)(8,DAT_00437184);
        DAT_00437184 = uVar2;
      }
      else {
        piVar4[2] = 0;
        (*pcVar1)(piVar4[1]);
      }
    }
    LVar5 = -1;
    DAT_0043e2f8 = (_EXCEPTION_POINTERS *)uVar3;
  }
  return LVar5;
}



/* ==== FUN_00420ebe @ 00420ebe ==== 
 * signature: int * __cdecl FUN_00420ebe(int param_1)
 * body: 00420ebe-00420f00
 */

int * __cdecl FUN_00420ebe(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00437100;
  if (DAT_00437100 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00437100 + DAT_00437180 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00437100 + DAT_00437180 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_00420f01 @ 00420f01 ==== 
 * signature: byte * __stdcall FUN_00420f01(void)
 * body: 00420f01-00420f58
 */

byte * FUN_00420f01(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_0043f8e8 == 0) {
    FUN_00424b09();
  }
  bVar1 = *DAT_0043f8f4;
  pbVar4 = DAT_0043f8f4;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_00424703(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_00420f3e;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_00420f3e:
  }
  return pbVar4;
}



/* ==== FUN_00420f59 @ 00420f59 ==== 
 * signature: undefined __stdcall FUN_00420f59(void)
 * body: 00420f59-00421011
 */

void FUN_00420f59(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_0043f8e8 == 0) {
    FUN_00424b09();
  }
  iVar5 = 0;
  for (puVar6 = DAT_0043e27c; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_0043e2b0 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_0043e27c;
  puVar6 = DAT_0043e27c;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_0041f6f0((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_0041fce3(DAT_0043e27c);
  DAT_0043e27c = (uint *)0x0;
  *puVar3 = 0;
  DAT_0043f8e4 = 1;
  return;
}



/* ==== FUN_00421012 @ 00421012 ==== 
 * signature: undefined __stdcall FUN_00421012(void)
 * body: 00421012-004210aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421012(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_0043f8e8 == 0) {
    FUN_00424b09();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0043e2fc,0x104);
  _DAT_0043e2c0 = &DAT_0043e2fc;
  pbVar2 = &DAT_0043e2fc;
  if (*DAT_0043f8f4 != 0) {
    pbVar2 = DAT_0043f8f4;
  }
  FUN_004210ab(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_004210ab(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0043e2a8 = puVar1;
  _DAT_0043e2a4 = local_8 + -1;
  return;
}



/* ==== FUN_004210ab @ 004210ab ==== 
 * signature: undefined __cdecl FUN_004210ab(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 004210ab-0042125e
 */

void __cdecl FUN_004210ab(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_0043e6a0 + bVar1 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)&DAT_0043e6a0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar4;
          param_3 = param_3 + 1;
        }
        pbVar4 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_00421156;
      param_1 = pbVar4;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_00421156:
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
          if ((*(byte *)((int)&DAT_0043e6a0 + bVar1 + 1) & 4) != 0) {
            pbVar4 = pbVar4 + 1;
            *param_5 = *param_5 + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_0043e6a0 + bVar1 + 1) & 4) != 0) {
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



/* ==== FUN_0042125f @ 0042125f ==== 
 * signature: LPSTR __stdcall FUN_0042125f(void)
 * body: 0042125f-00421390
 */

LPSTR FUN_0042125f(void)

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
  if (DAT_0043e400 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_0043e400 = 1;
LAB_004212b6:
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
        FUN_0041fce3(pCVar6);
        local_8 = (LPSTR)0x0;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return local_8;
    }
    pCVar9 = GetEnvironmentStrings();
    if (pCVar9 == (LPCH)0x0) {
      return (LPSTR)0x0;
    }
    DAT_0043e400 = 2;
  }
  else {
    if (DAT_0043e400 == 1) goto LAB_004212b6;
    if (DAT_0043e400 != 2) {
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
    FUN_00420860((undefined4 *)pCVar6,(undefined4 *)pCVar9,(uint)(pcVar7 + (1 - (int)pCVar9)));
  }
  FreeEnvironmentStringsA(pCVar9);
  return pCVar6;
}



/* ==== FUN_00421391 @ 00421391 ==== 
 * signature: undefined __stdcall FUN_00421391(void)
 * body: 00421391-0042153b
 */

void FUN_00421391(void)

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
  DAT_0043f8e0 = 0x20;
  DAT_0043f7e0 = puVar2;
  for (; puVar2 < DAT_0043f7e0 + 0x40; puVar2 = puVar2 + 2) {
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
    if ((int)DAT_0043f8e0 < (int)UVar8) {
      puVar2 = &DAT_0043f7e4;
      do {
        puVar3 = _malloc(0x100);
        UVar9 = DAT_0043f8e0;
        if (puVar3 == (undefined4 *)0x0) break;
        DAT_0043f8e0 = DAT_0043f8e0 + 0x20;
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
      } while ((int)DAT_0043f8e0 < (int)UVar8);
    }
    uVar10 = 0;
    if (0 < (int)UVar9) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar7 & 1) != 0)) &&
           (((*pUVar7 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE *)pbVar5), DVar4 != 0)))) {
          puVar2 = (undefined4 *)((int)(&DAT_0043f7e0)[(int)uVar10 >> 5] + (uVar10 & 0x1f) * 8);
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
    puVar2 = DAT_0043f7e0 + iVar6 * 2;
    if (DAT_0043f7e0[iVar6 * 2] == -1) {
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
          goto LAB_00421522;
        }
      }
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x40;
    }
    else {
      *(byte *)(puVar2 + 1) = *(byte *)(puVar2 + 1) | 0x80;
    }
LAB_00421522:
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      SetHandleCount(DAT_0043f8e0);
      return;
    }
  } while( true );
}



/* ==== FUN_0042153c @ 0042153c ==== 
 * signature: undefined4 __cdecl FUN_0042153c(int param_1)
 * body: 0042153c-00421577
 */

undefined4 __cdecl FUN_0042153c(int param_1)

{
  int iVar1;
  
  DAT_0043f7dc = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0043f7dc != (HANDLE)0x0) {
    iVar1 = FUN_00422a77();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0043f7dc);
  }
  return 0;
}



/* ==== FUN_00421580 @ 00421580 ==== 
 * signature: undefined4 __cdecl FUN_00421580(int param_1, PVOID param_2, undefined4 param_3)
 * body: 00421580-0042163c
 */

undefined4 __cdecl FUN_00421580(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_00420296();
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



/* ==== FUN_0042163d @ 0042163d ==== 
 * signature: undefined __stdcall FUN_0042163d(int param_1)
 * body: 0042163d-00421657
 */

void FUN_0042163d(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_00421658 @ 00421658 ==== 
 * signature: undefined __stdcall FUN_00421658(void)
 * body: 00421658-00421690
 */

void FUN_00421658(void)

{
  if ((DAT_0043e284 == 1) || ((DAT_0043e284 == 0 && (DAT_004370b4 == 1)))) {
    FUN_00421691(0xfc);
    if (DAT_0043e404 != (code *)0x0) {
      (*DAT_0043e404)();
    }
    FUN_00421691(0xff);
  }
  return;
}



/* ==== FUN_00421691 @ 00421691 ==== 
 * signature: undefined __cdecl FUN_00421691(DWORD param_1)
 * body: 00421691-004217e3
 */

void __cdecl FUN_00421691(DWORD param_1)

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
  pDVar2 = &DAT_00437198;
  do {
    if (param_1 == *pDVar2) break;
    pDVar2 = pDVar2 + 2;
    iVar5 = iVar5 + 1;
  } while ((int)pDVar2 < 0x437228);
  if (param_1 == (&DAT_00437198)[iVar5 * 2]) {
    if ((DAT_0043e284 == 1) || ((DAT_0043e284 == 0 && (DAT_004370b4 == 1)))) {
      pDVar2 = &param_1;
      puVar1 = (undefined4 *)(iVar5 * 8 + 0x43719c);
      lpOverlapped = (LPOVERLAPPED)0x0;
      sVar4 = _strlen((char *)*puVar1);
      lpBuffer = (LPCVOID)*puVar1;
      hFile = GetStdHandle(0xfffffff4);
      WriteFile(hFile,lpBuffer,sVar4,pDVar2,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_1a8,0x104);
      if (DVar3 == 0) {
        FUN_0041f6f0(local_1a8,(uint *)"<program name unknown>");
      }
      _Dest = local_1a8;
      sVar4 = _strlen((char *)local_1a8);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)local_1a8);
        _Dest = (uint *)(auStackY_1e3 + sVar4);
        _strncpy((char *)_Dest,"...",3);
      }
      FUN_0041f6f0(local_a4,(uint *)"Runtime Error!\n\nProgram: ");
      FUN_0041f700(local_a4,_Dest);
      FUN_0041f700(local_a4,(uint *)&DAT_0042a2a8);
      FUN_0041f700(local_a4,*(uint **)(iVar5 * 8 + 0x43719c));
      auStackY_1e3._3_4_ = 0x4217b5;
      FUN_00424b25(local_a4,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



/* ==== FUN_004217e4 @ 004217e4 ==== 
 * signature: undefined4 __cdecl FUN_004217e4(undefined4 * param_1)
 * body: 004217e4-00421870
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004217e4(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  void *pvVar4;
  
  bVar2 = FUN_00424bae(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  if (param_1 == (undefined4 *)&DAT_00437600) {
    iVar3 = 0;
  }
  else {
    if (param_1 != (undefined4 *)&DAT_00437620) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_0043e430 = _DAT_0043e430 + 1;
  if ((*(ushort *)(param_1 + 3) & 0x10c) != 0) {
    return 0;
  }
  if ((&DAT_0043e408)[iVar3] == 0) {
    pvVar4 = _malloc(0x1000);
    (&DAT_0043e408)[iVar3] = pvVar4;
    if (pvVar4 == (void *)0x0) {
      param_1[2] = param_1 + 5;
      *param_1 = param_1 + 5;
      param_1[6] = 2;
      param_1[1] = 2;
      goto LAB_00421860;
    }
  }
  uVar1 = (&DAT_0043e408)[iVar3];
  param_1[6] = 0x1000;
  param_1[2] = uVar1;
  *param_1 = uVar1;
  param_1[1] = 0x1000;
LAB_00421860:
  *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 0x1102;
  return 1;
}



/* ==== FUN_00421871 @ 00421871 ==== 
 * signature: undefined __cdecl FUN_00421871(int param_1, int * param_2)
 * body: 00421871-004218ad
 */

void __cdecl FUN_00421871(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
      FUN_004204bd(param_2);
    }
  }
  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
    FUN_004204bd(param_2);
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;
    param_2[6] = 0;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}



/* ==== FUN_004218ae @ 004218ae ==== 
 * signature: int __cdecl FUN_004218ae(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 004218ae-00421fce
 */

int __cdecl FUN_004218ae(int *param_1,byte *param_2,undefined4 *param_3)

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
      uVar2 = (byte)"Runtime Error!\n\nProgram: "[(char)bVar9 + 0x18] & 0xf;
    }
    local_34 = (int)(char)(&DAT_0042a2e4)[uVar2 * 8 + local_34] >> 4;
    switch(local_34) {
    case 0:
switchD_0042191c_caseD_0:
      local_28 = 0;
      if ((PTR_DAT_00437230[(uint)bVar9 * 2 + 1] & 0x80) != 0) {
        FUN_00421fef((int)(char)bVar9,param_1,&local_18);
        bVar9 = *param_2;
        param_2 = pbVar1 + 2;
      }
      FUN_00421fef((int)(char)bVar9,param_1,&local_18);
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
        local_24 = FUN_0042208d((int *)&param_3);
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
        local_14 = FUN_0042208d((int *)&param_3);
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
          goto switchD_0042191c_caseD_0;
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
LAB_00421d2d:
              local_30 = 7;
LAB_00421d34:
              local_10 = (undefined1 *)0x10;
              if ((local_8 & 0x80) != 0) {
                local_1a = '0';
                local_19 = (char)local_30 + 'Q';
                local_20 = 2;
              }
              goto LAB_00421d9e;
            }
            if (bVar9 != 0x43) {
              if ((bVar9 != 0x45) && (bVar9 != 0x47)) {
                if (bVar9 == 0x53) {
                  if ((local_8 & 0x830) == 0) {
                    local_8 = local_8 | 0x800;
                  }
                  goto LAB_00421adb;
                }
                goto LAB_00421eb8;
              }
              local_38 = 1;
              bVar9 = bVar9 + 0x20;
              goto LAB_00421b3c;
            }
            if ((local_8 & 0x830) == 0) {
              local_8 = local_8 | 0x800;
            }
LAB_00421b69:
            if ((local_8 & 0x810) == 0) {
              uVar5 = FUN_0042208d((int *)&param_3);
              local_24c[0] = (char)uVar5;
              local_10 = (undefined1 *)0x1;
            }
            else {
              uVar5 = FUN_004220aa((int *)&param_3);
              local_10 = (undefined1 *)FUN_00424bd4(local_24c,(WCHAR)uVar5);
              if ((int)local_10 < 0) {
                local_2c = 1;
              }
            }
            pWVar4 = (WCHAR *)local_24c;
          }
          else if (bVar9 == 0x5a) {
            psVar6 = (short *)FUN_0042208d((int *)&param_3);
            if ((psVar6 == (short *)0x0) ||
               (pWVar4 = *(WCHAR **)(psVar6 + 2), pWVar4 == (WCHAR *)0x0)) {
              local_c = (WCHAR *)PTR_DAT_00437228;
              pWVar4 = (WCHAR *)PTR_DAT_00437228;
              goto LAB_00421cae;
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
            if (bVar9 == 99) goto LAB_00421b69;
            if (bVar9 == 100) goto LAB_00421d93;
          }
        }
        else {
LAB_00421b3c:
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
          (*(code *)PTR_FUN_00437448)(&local_4c,local_24c,(int)(char)bVar9,local_14,local_38);
          uVar2 = local_8 & 0x80;
          if ((uVar2 != 0) && (local_14 == 0)) {
            (*(code *)PTR_FUN_00437454)(local_24c);
          }
          if ((bVar9 == 0x67) && (uVar2 == 0)) {
            (*(code *)PTR_FUN_0043744c)(local_24c);
          }
          if (local_24c[0] == '-') {
            local_8 = local_8 | 0x100;
            pWVar4 = (WCHAR *)(local_24c + 1);
            local_c = pWVar4;
          }
LAB_00421cae:
          local_10 = (undefined1 *)_strlen((char *)pWVar4);
          pWVar4 = local_c;
        }
      }
      else {
        if (bVar9 == 0x69) {
LAB_00421d93:
          local_8 = local_8 | 0x40;
        }
        else {
          if (bVar9 == 0x6e) {
            piVar7 = (int *)FUN_0042208d((int *)&param_3);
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
            goto LAB_00421d9e;
          }
          if (bVar9 == 0x70) {
            local_14 = 8;
            goto LAB_00421d2d;
          }
          if (bVar9 == 0x73) {
LAB_00421adb:
            iVar10 = local_14;
            if (local_14 == -1) {
              iVar10 = 0x7fffffff;
            }
            pWVar3 = (WCHAR *)FUN_0042208d((int *)&param_3);
            if ((local_8 & 0x810) == 0) {
              pWVar4 = pWVar3;
              if (pWVar3 == (WCHAR *)0x0) {
                pWVar3 = (WCHAR *)PTR_DAT_00437228;
                pWVar4 = (WCHAR *)PTR_DAT_00437228;
              }
              for (; (iVar10 != 0 && ((char)*pWVar3 != '\0')); pWVar3 = (WCHAR *)((int)pWVar3 + 1))
              {
                iVar10 = iVar10 + -1;
              }
              local_10 = (undefined1 *)((int)pWVar3 - (int)pWVar4);
            }
            else {
              if (pWVar3 == (WCHAR *)0x0) {
                pWVar3 = (WCHAR *)PTR_DAT_0043722c;
              }
              local_28 = 1;
              for (pWVar4 = pWVar3; (iVar10 != 0 && (*pWVar4 != L'\0')); pWVar4 = pWVar4 + 1) {
                iVar10 = iVar10 + -1;
              }
              local_10 = (undefined1 *)((int)pWVar4 - (int)pWVar3 >> 1);
              pWVar4 = pWVar3;
            }
            goto LAB_00421eb8;
          }
          if (bVar9 != 0x75) {
            if (bVar9 != 0x78) goto LAB_00421eb8;
            local_30 = 0x27;
            goto LAB_00421d34;
          }
        }
        local_10 = (undefined1 *)0xa;
LAB_00421d9e:
        if ((local_8 & 0x8000) == 0) {
          if ((local_8 & 0x20) == 0) {
            if ((local_8 & 0x40) == 0) {
              uVar2 = FUN_0042208d((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
              goto LAB_00421df1;
            }
            uVar2 = FUN_0042208d((int *)&param_3);
          }
          else if ((local_8 & 0x40) == 0) {
            uVar2 = FUN_0042208d((int *)&param_3);
            uVar2 = uVar2 & 0xffff;
          }
          else {
            uVar5 = FUN_0042208d((int *)&param_3);
            uVar2 = (uint)(short)uVar5;
          }
          uVar13 = (ulonglong)(int)uVar2;
        }
        else {
          uVar13 = FUN_0042209a((int *)&param_3);
        }
LAB_00421df1:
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
LAB_00421eb8:
      local_c = pWVar4;
      uVar2 = local_8;
      if (local_2c == 0) {
        if ((local_8 & 0x40) != 0) {
          if ((local_8 & 0x100) == 0) {
            if ((local_8 & 1) == 0) {
              if ((local_8 & 2) == 0) goto LAB_00421ef0;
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
LAB_00421ef0:
        iVar10 = (local_24 - local_20) - (int)local_10;
        if ((local_8 & 0xc) == 0) {
          FUN_00422024(0x20,iVar10,param_1,&local_18);
        }
        FUN_00422055(&local_1a,local_20,param_1,&local_18);
        if (((uVar2 & 8) != 0) && ((uVar2 & 4) == 0)) {
          FUN_00422024(0x30,iVar10,param_1,&local_18);
        }
        if ((local_28 == 0) || (puVar12 = local_10, pWVar4 = local_c, (int)local_10 < 1)) {
          FUN_00422055((char *)local_c,(int)local_10,param_1,&local_18);
        }
        else {
          do {
            puVar12 = puVar12 + -1;
            iVar8 = FUN_00424bd4(local_3c,*pWVar4);
            if (iVar8 < 1) break;
            FUN_00422055(local_3c,iVar8,param_1,&local_18);
            pWVar4 = pWVar4 + 1;
          } while (puVar12 != (undefined1 *)0x0);
        }
        if ((local_8 & 4) != 0) {
          FUN_00422024(0x20,iVar10,param_1,&local_18);
        }
      }
    }
    bVar9 = *param_2;
    pbVar1 = param_2;
  } while( true );
}



/* ==== FUN_00421fef @ 00421fef ==== 
 * signature: undefined __cdecl FUN_00421fef(uint param_1, int * param_2, int * param_3)
 * body: 00421fef-00422023
 */

void __cdecl FUN_00421fef(uint param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar2 = FUN_004220b8(param_1,param_2);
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



/* ==== FUN_00422024 @ 00422024 ==== 
 * signature: undefined __cdecl FUN_00422024(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00422024-00422054
 */

void __cdecl FUN_00422024(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00421fef(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00422055 @ 00422055 ==== 
 * signature: undefined __cdecl FUN_00422055(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 00422055-0042208c
 */

void __cdecl FUN_00422055(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_00421fef((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_0042208d @ 0042208d ==== 
 * signature: undefined4 __cdecl FUN_0042208d(int * param_1)
 * body: 0042208d-00422099
 */

undefined4 __cdecl FUN_0042208d(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}



/* ==== FUN_0042209a @ 0042209a ==== 
 * signature: undefined8 __cdecl FUN_0042209a(int * param_1)
 * body: 0042209a-004220a9
 */

undefined8 __cdecl FUN_0042209a(int *param_1)

{
  *param_1 = *param_1 + 8;
  return *(undefined8 *)(*param_1 + -8);
}



/* ==== FUN_004220aa @ 004220aa ==== 
 * signature: undefined4 __cdecl FUN_004220aa(int * param_1)
 * body: 004220aa-004220b7
 */

undefined4 __cdecl FUN_004220aa(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}



/* ==== FUN_004220b8 @ 004220b8 ==== 
 * signature: uint __cdecl FUN_004220b8(uint param_1, int * param_2)
 * body: 004220b8-004221cc
 */

uint __cdecl FUN_004220b8(uint param_1,int *param_2)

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
LAB_004221c1:
    param_2[3] = uVar1 | 0x20;
  }
  else {
    if ((uVar1 & 1) != 0) {
      param_2[1] = 0;
      if ((uVar1 & 0x10) == 0) goto LAB_004221c1;
      *param_2 = param_2[2];
      param_2[3] = uVar1 & 0xfffffffe;
    }
    uVar1 = param_2[3];
    param_2[1] = 0;
    param_2 = (int *)0x0;
    piVar4[3] = uVar1 & 0xffffffef | 2;
    if (((uVar1 & 0x10c) == 0) &&
       (((piVar4 != (int *)&DAT_00437600 && (piVar4 != (int *)&DAT_00437620)) ||
        (bVar5 = FUN_00424bae(uVar2), CONCAT31(extraout_var,bVar5) == 0)))) {
      FUN_00424392(piVar4);
    }
    if ((*(ushort *)(piVar4 + 3) & 0x108) == 0) {
      piVar7 = (int *)0x1;
      param_2 = (int *)FUN_004235b6(uVar2,(char *)&param_1,1);
    }
    else {
      pcVar3 = (char *)piVar4[2];
      piVar7 = (int *)(*piVar4 - (int)pcVar3);
      *piVar4 = (int)(pcVar3 + 1);
      piVar4[1] = piVar4[6] + -1;
      if ((int)piVar7 < 1) {
        if (uVar2 == 0xffffffff) {
          puVar6 = &DAT_00437188;
        }
        else {
          puVar6 = (undefined *)((&DAT_0043f7e0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
        }
        if ((puVar6[4] & 0x20) != 0) {
          FUN_00422885(uVar2,0,2);
        }
      }
      else {
        param_2 = (int *)FUN_004235b6(uVar2,pcVar3,(uint)piVar7);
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



/* ==== FUN_004221cd @ 004221cd ==== 
 * signature: int __cdecl FUN_004221cd(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 004221cd-0042228e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl
FUN_004221cd(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_28 [2];
  int local_20;
  int local_18;
  uint local_14;
  int local_c;
  
  uVar3 = param_1 - 0x76c;
  if (((int)uVar3 < 0x46) || (0x8a < (int)uVar3)) {
    iVar2 = -1;
  }
  else {
    iVar4 = *(int *)(&DAT_00437a44 + param_2 * 4) + param_3;
    if (((uVar3 & 3) == 0) && (2 < param_2)) {
      iVar4 = iVar4 + 1;
    }
    FUN_00424d25();
    local_20 = param_4;
    local_18 = param_2 + -1;
    iVar2 = ((param_4 + (uVar3 * 0x16d + iVar4 + (param_1 + -0x76d >> 2)) * 0x18) * 0x3c + param_5)
            * 0x3c + DAT_00437960 + 0x7c558180 + param_6;
    if ((param_7 == 1) ||
       (((param_7 == -1 && (DAT_00437964 != 0)) &&
        (local_14 = uVar3, local_c = iVar4, bVar1 = FUN_00424f98(local_28),
        CONCAT31(extraout_var,bVar1) != 0)))) {
      iVar2 = iVar2 + _DAT_00437968;
    }
  }
  return iVar2;
}



/* ==== FUN_00422295 @ 00422295 ==== 
 * signature: uint * __stdcall FUN_00422295(uint * param_1, char param_2)
 * body: 00422295-0042229f
 */

uint * FUN_00422295(uint *param_1,char param_2)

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



/* ==== FUN_004222a0 @ 004222a0 ==== 
 * signature: uint * __cdecl FUN_004222a0(uint * param_1, char param_2)
 * body: 004222a0-0042235b
 */

uint * __cdecl FUN_004222a0(uint *param_1,char param_2)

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



/* ==== FUN_0042235c @ 0042235c ==== 
 * signature: uint __thiscall FUN_0042235c(void * this, int param_1, uint param_2)
 * body: 0042235c-004223d0
 */

uint __thiscall FUN_0042235c(void *this,int param_1,uint param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_1 + 1U < 0x101) {
    param_1._2_2_ = *(ushort *)(PTR_DAT_00437230 + param_1 * 2);
  }
  else {
    if ((PTR_DAT_00437230[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8 = CONCAT31((int3)((uint)this >> 8),(char)param_1) & 0xffff00ff;
      iVar2 = 1;
    }
    else {
      local_8._0_2_ = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
      local_8 = CONCAT22((short)((uint)this >> 0x10),(undefined2)local_8) & 0xff00ffff;
      iVar2 = 2;
    }
    BVar1 = FUN_00425284(1,(LPCSTR)&local_8,iVar2,(LPWORD)((int)&param_1 + 2),0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
  }
  return param_1._2_2_ & param_2;
}



/* ==== FUN_004223d1 @ 004223d1 ==== 
 * signature: undefined __fastcall FUN_004223d1(void * param_1)
 * body: 004223d1-004223e2
 */

void __fastcall FUN_004223d1(void *param_1)

{
  FUN_00425402(param_1,0x10000,0x30000);
  return;
}



/* ==== FUN_004223e3 @ 004223e3 ==== 
 * signature: undefined4 __stdcall FUN_004223e3(void)
 * body: 004223e3-00422420
 */

/* WARNING: Removing unreachable block (ram,0x00422418) */

undefined4 FUN_004223e3(void)

{
  return 0;
}



/* ==== FUN_00422421 @ 00422421 ==== 
 * signature: undefined __stdcall FUN_00422421(void)
 * body: 00422421-00422449
 */

void FUN_00422421(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_004223e3();
  return;
}



/* ==== FUN_0042244a @ 0042244a ==== 
 * signature: undefined __thiscall FUN_0042244a(void * this, char * param_1)
 * body: 0042244a-004224a3
 */

void __thiscall FUN_0042244a(void *this,char *param_1)

{
  char cVar1;
  char cVar2;
  undefined *this_00;
  uint uVar3;
  undefined *puVar4;
  
  this_00 = (undefined *)(int)*param_1;
  uVar3 = FUN_00425533(this,(uint)this_00);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_0043743c < 2) {
        uVar3 = (byte)PTR_DAT_00437230[*param_1 * 2] & 4;
        this_00 = PTR_DAT_00437230;
      }
      else {
        puVar4 = (undefined *)0x4;
        uVar3 = FUN_0042235c(this_00,(int)*param_1,4);
        this_00 = puVar4;
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_00437440;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}



/* ==== FUN_004224a4 @ 004224a4 ==== 
 * signature: undefined __cdecl FUN_004224a4(char * param_1)
 * body: 004224a4-004224f1
 */

void __cdecl FUN_004224a4(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != DAT_00437440))) {
    pcVar2 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar1 = *pcVar2;
  }
  if (*param_1 != '\0') {
    do {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
      pcVar2 = param_1;
      if ((cVar1 == '\0') || (cVar1 == 'e')) break;
    } while (cVar1 != 'E');
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + -1;
    } while (*pcVar2 == '0');
    if (*pcVar2 == DAT_00437440) {
      pcVar2 = pcVar3 + -2;
    }
    do {
      cVar1 = *param_1;
      pcVar2 = pcVar2 + 1;
      param_1 = param_1 + 1;
      *pcVar2 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}



/* ==== FUN_004224f2 @ 004224f2 ==== 
 * signature: undefined4 __cdecl FUN_004224f2(double * param_1)
 * body: 004224f2-00422509
 */

undefined4 __cdecl FUN_004224f2(double *param_1)

{
  if (0.0 <= *param_1) {
    return 1;
  }
  return 0;
}



/* ==== __fassign @ 0042250a ==== 
 * signature: void __cdecl __fassign(int flag, char * argument, char * number)
 * body: 0042250a-00422547
 * note: Library Function - Single Match  __fassign  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __fassign
   
   Library: Visual Studio 2003 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  void *in_ECX;
  void *local_c;
  void *local_8;
  
  if (flag != 0) {
    local_c = in_ECX;
    local_8 = in_ECX;
    FUN_00425990(in_ECX,(uint *)&local_c,(byte *)number);
    *(void **)argument = local_c;
    *(void **)(argument + 4) = local_8;
    return;
  }
  FUN_004259bd(in_ECX,(uint *)&number,(byte *)number);
  *(char **)argument = number;
  return;
}



/* ==== FUN_00422548 @ 00422548 ==== 
 * signature: undefined1 * __cdecl FUN_00422548(undefined4 param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 00422548-0042264b
 */

undefined1 * __cdecl FUN_00422548(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  int iVar5;
  
  piVar1 = DAT_0043e410;
  if (DAT_0043e414 == '\0') {
    piVar1 = (int *)FUN_00425a61();
    FUN_004259ea(param_2 + (uint)(0 < param_3) + (uint)(*piVar1 == 0x2d),param_3 + 1,(int)piVar1);
  }
  else {
    FUN_00422860(param_2 + (*DAT_0043e410 == 0x2d),(uint)(0 < param_3));
  }
  puVar2 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = 0x2d;
    puVar2 = param_2 + 1;
  }
  puVar3 = puVar2;
  if (0 < param_3) {
    puVar3 = puVar2 + 1;
    *puVar2 = puVar2[1];
    *puVar3 = DAT_00437440;
  }
  puVar4 = FUN_0041f6f0((uint *)(puVar3 + param_3 + (uint)(DAT_0043e414 == '\0')),(uint *)"e+000");
  if (param_4 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)piVar1[3] != '0') {
    iVar5 = piVar1[1] + -1;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar5) {
      *(char *)((int)puVar4 + 2) = *(char *)((int)puVar4 + 2) + (char)(iVar5 / 100);
      iVar5 = iVar5 % 100;
    }
    if (9 < iVar5) {
      *(char *)((int)puVar4 + 3) = *(char *)((int)puVar4 + 3) + (char)(iVar5 / 10);
      iVar5 = iVar5 % 10;
    }
    *(char *)(puVar4 + 1) = (char)puVar4[1] + (char)iVar5;
  }
  return param_2;
}



/* ==== FUN_0042264c @ 0042264c ==== 
 * signature: char * __cdecl FUN_0042264c(undefined4 param_1, char * param_2, size_t param_3)
 * body: 0042264c-00422729
 */

char * __cdecl FUN_0042264c(undefined4 param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = DAT_0043e410;
  if (DAT_0043e414 == '\0') {
    piVar1 = (int *)FUN_00425a61();
    FUN_004259ea(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);
  }
  else if (DAT_0043e418 == param_3) {
    iVar2 = (*DAT_0043e410 == 0x2d) + DAT_0043e418;
    param_2[iVar2] = '0';
    (param_2 + iVar2)[1] = '\0';
  }
  pcVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = '-';
    pcVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_00422860(pcVar3,1);
    *pcVar3 = '0';
    pcVar3 = pcVar3 + 1;
  }
  else {
    pcVar3 = pcVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_00422860(pcVar3,1);
    *pcVar3 = DAT_00437440;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_0043e414 != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_00422860(pcVar3 + 1,param_3);
      _memset(pcVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}



/* ==== FUN_0042272a @ 0042272a ==== 
 * signature: undefined __cdecl FUN_0042272a(undefined4 param_1, char * param_2, size_t param_3, int param_4)
 * body: 0042272a-004227c4
 */

void __cdecl FUN_0042272a(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_0043e410 = (int *)FUN_00425a61();
  DAT_0043e418 = DAT_0043e410[1] + -1;
  iVar1 = *DAT_0043e410;
  FUN_004259ea(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_0043e410);
  DAT_0043e41c = DAT_0043e418 < DAT_0043e410[1] + -1;
  DAT_0043e418 = DAT_0043e410[1] + -1;
  if ((DAT_0043e418 < -4) || ((int)param_3 <= DAT_0043e418)) {
    FUN_004227c5(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0043e41c) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_004227ec(param_1,param_2,param_3);
  }
  return;
}



/* ==== FUN_004227c5 @ 004227c5 ==== 
 * signature: undefined __cdecl FUN_004227c5(undefined4 param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 004227c5-004227eb
 */

void __cdecl FUN_004227c5(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  DAT_0043e414 = 1;
  FUN_00422548(param_1,param_2,param_3,param_4);
  DAT_0043e414 = 0;
  return;
}



/* ==== FUN_004227ec @ 004227ec ==== 
 * signature: undefined __cdecl FUN_004227ec(undefined4 param_1, char * param_2, size_t param_3)
 * body: 004227ec-0042280e
 */

void __cdecl FUN_004227ec(undefined4 param_1,char *param_2,size_t param_3)

{
  DAT_0043e414 = 1;
  FUN_0042264c(param_1,param_2,param_3);
  DAT_0043e414 = 0;
  return;
}



/* ==== __cfltcvt @ 0042280f ==== 
 * signature: errno_t __cdecl __cfltcvt(double * arg, char * buffer, size_t sizeInBytes, int format, int precision, int caps)
 * body: 0042280f-0042285f
 * note: Library Function - Single Match  __cfltcvt  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __cfltcvt
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  char *pcVar1;
  undefined1 *puVar2;
  
  if ((sizeInBytes == 0x65) || (sizeInBytes == 0x45)) {
    puVar2 = FUN_00422548(arg,buffer,format,precision);
  }
  else {
    if (sizeInBytes == 0x66) {
      pcVar1 = FUN_0042264c(arg,buffer,format);
      return (errno_t)pcVar1;
    }
    puVar2 = (undefined1 *)FUN_0042272a(arg,buffer,format,precision);
  }
  return (errno_t)puVar2;
}



/* ==== FUN_00422860 @ 00422860 ==== 
 * signature: undefined __cdecl FUN_00422860(char * param_1, int param_2)
 * body: 00422860-00422884
 */

void __cdecl FUN_00422860(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_00425b80((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}



/* ==== FUN_00422885 @ 00422885 ==== 
 * signature: DWORD __cdecl FUN_00422885(uint param_1, LONG param_2, DWORD param_3)
 * body: 00422885-0042291e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00422885(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < DAT_0043f8e0) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_00424245(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_0043e288 = 9;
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
        FUN_00424058(uVar3);
        return 0xffffffff;
      }
      pbVar1 = (byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      return DVar2;
    }
  }
  DAT_0043e28c = 0;
  _DAT_0043e288 = 9;
  return 0xffffffff;
}



/* ==== FUN_0042291f @ 0042291f ==== 
 * signature: int __cdecl FUN_0042291f(char * param_1)
 * body: 0042291f-00422a76
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0042291f(char *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char *pcVar4;
  DWORD DVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int local_c;
  DWORD local_8;
  
  pcVar7 = param_1;
  uVar1 = *(uint *)(param_1 + 0x10);
  if (*(int *)(param_1 + 4) < 0) {
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
  }
  local_8 = FUN_00422885(uVar1,0,1);
  if ((int)local_8 < 0) {
LAB_004229a9:
    local_c = -1;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xc);
    if ((uVar2 & 0x108) == 0) {
      return local_8 - *(int *)(param_1 + 4);
    }
    pcVar4 = *(char **)param_1;
    pcVar6 = *(char **)(param_1 + 8);
    local_c = (int)pcVar4 - (int)pcVar6;
    if ((uVar2 & 3) == 0) {
      if ((uVar2 & 0x80) == 0) {
        _DAT_0043e288 = 0x16;
        goto LAB_004229a9;
      }
    }
    else {
      pcVar8 = pcVar6;
      if ((*(byte *)((&DAT_0043f7e0)[(int)uVar1 >> 5] + 4 + (uVar1 & 0x1f) * 8) & 0x80) != 0) {
        for (; pcVar8 < pcVar4; pcVar8 = pcVar8 + 1) {
          if (*pcVar8 == '\n') {
            local_c = local_c + 1;
          }
        }
      }
    }
    if (local_8 != 0) {
      if ((param_1[0xc] & 1U) != 0) {
        if (*(int *)(param_1 + 4) == 0) {
          local_c = 0;
        }
        else {
          pcVar4 = pcVar4 + (*(int *)(param_1 + 4) - (int)pcVar6);
          iVar9 = (uVar1 & 0x1f) * 8;
          if ((*(byte *)(iVar9 + 4 + (&DAT_0043f7e0)[(int)uVar1 >> 5]) & 0x80) != 0) {
            DVar5 = FUN_00422885(uVar1,0,2);
            if (DVar5 == local_8) {
              pcVar6 = *(char **)(param_1 + 8);
              pcVar8 = pcVar4 + (int)pcVar6;
              param_1 = pcVar4;
              for (; pcVar6 < pcVar8; pcVar6 = pcVar6 + 1) {
                if (*pcVar6 == '\n') {
                  param_1 = param_1 + 1;
                }
              }
              bVar3 = pcVar7[0xd] & 0x20;
            }
            else {
              FUN_00422885(uVar1,local_8,0);
              pcVar7 = (char *)0x200;
              if ((((char *)0x200 < pcVar4) || ((*(uint *)(param_1 + 0xc) & 8) == 0)) ||
                 ((*(uint *)(param_1 + 0xc) & 0x400) != 0)) {
                pcVar7 = *(char **)(param_1 + 0x18);
              }
              bVar3 = *(byte *)(iVar9 + 4 + (&DAT_0043f7e0)[(int)uVar1 >> 5]) & 4;
              param_1 = pcVar7;
            }
            pcVar4 = param_1;
            if (bVar3 != 0) {
              pcVar4 = param_1 + 1;
            }
          }
          param_1 = pcVar4;
          local_8 = local_8 - (int)param_1;
        }
      }
      local_c = local_c + local_8;
    }
  }
  return local_c;
}



/* ==== FUN_00422a77 @ 00422a77 ==== 
 * signature: undefined4 __stdcall FUN_00422a77(void)
 * body: 00422a77-00422ab4
 */

undefined4 FUN_00422a77(void)

{
  DAT_0043f7d8 = HeapAlloc(DAT_0043f7dc,0,0x140);
  if (DAT_0043f7d8 == (LPVOID)0x0) {
    return 0;
  }
  DAT_0043f7d0 = 0;
  DAT_0043f7d4 = 0;
  DAT_0043f7cc = DAT_0043f7d8;
  DAT_0043f7c4 = 0x10;
  return 1;
}



/* ==== FUN_00422ab5 @ 00422ab5 ==== 
 * signature: uint __cdecl FUN_00422ab5(int param_1)
 * body: 00422ab5-00422adf
 */

uint __cdecl FUN_00422ab5(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0043f7d8;
  while( true ) {
    if (DAT_0043f7d8 + DAT_0043f7d4 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}



/* ==== FUN_00422ae0 @ 00422ae0 ==== 
 * signature: undefined __cdecl FUN_00422ae0(uint * param_1, uint param_2)
 * body: 00422ae0-00422e0a
 */

void __cdecl FUN_00422ae0(uint *param_1,uint param_2)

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
  uVar5 = DAT_0043f7c8;
  puVar2 = DAT_0043f7d0;
  if ((*piVar3 == 0) && (uVar5 = uVar10, puVar2 = param_1, DAT_0043f7d0 != (uint *)0x0)) {
    VirtualFree((LPVOID)(DAT_0043f7c8 * 0x8000 + DAT_0043f7d0[3]),0x8000,0x4000);
    DAT_0043f7d0[2] = DAT_0043f7d0[2] | 0x80000000U >> ((byte)DAT_0043f7c8 & 0x1f);
    *(undefined4 *)(DAT_0043f7d0[4] + 0xc4 + DAT_0043f7c8 * 4) = 0;
    *(char *)(DAT_0043f7d0[4] + 0x43) = *(char *)(DAT_0043f7d0[4] + 0x43) + -1;
    if (*(char *)(DAT_0043f7d0[4] + 0x43) == '\0') {
      DAT_0043f7d0[1] = DAT_0043f7d0[1] & 0xfffffffe;
    }
    puVar2 = param_1;
    if (DAT_0043f7d0[2] == 0xffffffff) {
      VirtualFree((LPVOID)DAT_0043f7d0[3],0,0x8000);
      HeapFree(DAT_0043f7dc,0,(LPVOID)DAT_0043f7d0[4]);
      FUN_00425b80(DAT_0043f7d0,DAT_0043f7d0 + 5,
                   (DAT_0043f7d4 * 0x14 - (int)DAT_0043f7d0) + -0x14 + DAT_0043f7d8);
      DAT_0043f7d4 = DAT_0043f7d4 + -1;
      if (DAT_0043f7d0 < param_1) {
        param_1 = param_1 + -5;
      }
      DAT_0043f7cc = DAT_0043f7d8;
      puVar2 = param_1;
    }
  }
  DAT_0043f7d0 = puVar2;
  DAT_0043f7c8 = uVar5;
  return;
}



/* ==== FUN_00422e0b @ 00422e0b ==== 
 * signature: int * __cdecl FUN_00422e0b(uint * param_1)
 * body: 00422e0b-00423113
 */

int * __cdecl FUN_00422e0b(uint *param_1)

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
  
  puVar8 = DAT_0043f7d8 + DAT_0043f7d4 * 5;
  uVar6 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar7 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar5 = (byte)iVar7;
  param_1 = DAT_0043f7cc;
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
  puVar11 = DAT_0043f7d8;
  if (param_1 == puVar8) {
    for (; (puVar11 < DAT_0043f7cc && ((puVar11[1] & local_c) == 0 && (*puVar11 & local_10) == 0));
        puVar11 = puVar11 + 5) {
    }
    param_1 = puVar11;
    if (puVar11 == DAT_0043f7cc) {
      for (; (puVar11 < puVar8 && (puVar11[2] == 0)); puVar11 = puVar11 + 5) {
      }
      puVar12 = DAT_0043f7d8;
      param_1 = puVar11;
      if (puVar11 == puVar8) {
        for (; (puVar12 < DAT_0043f7cc && (puVar12[2] == 0)); puVar12 = puVar12 + 5) {
        }
        param_1 = puVar12;
        if ((puVar12 == DAT_0043f7cc) && (param_1 = FUN_00423114(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar7 = FUN_004231c5((int)param_1);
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
  DAT_0043f7cc = param_1;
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
    if (iVar9 == 0) goto LAB_004230d1;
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
LAB_004230d1:
  piVar10 = (int *)((int)piVar10 + iVar9);
  *piVar10 = uVar6 + 1;
  *(uint *)((int)piVar10 + (uVar6 - 4)) = uVar6 + 1;
  iVar7 = *piVar2;
  *piVar2 = iVar7 + 1;
  if (((iVar7 == 0) && (param_1 == DAT_0043f7d0)) && (local_8 == DAT_0043f7c8)) {
    DAT_0043f7d0 = (uint *)0x0;
  }
  *piVar4 = local_8;
  return piVar10 + 1;
}



/* ==== FUN_00423114 @ 00423114 ==== 
 * signature: undefined4 * __stdcall FUN_00423114(void)
 * body: 00423114-004231c4
 */

undefined4 * FUN_00423114(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_0043f7d4 == DAT_0043f7c4) {
    pvVar2 = HeapReAlloc(DAT_0043f7dc,0,DAT_0043f7d8,(DAT_0043f7c4 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_0043f7c4 = DAT_0043f7c4 + 0x10;
    DAT_0043f7d8 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_0043f7d8 + DAT_0043f7d4 * 0x14);
  pvVar2 = HeapAlloc(DAT_0043f7dc,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_0043f7d4 = DAT_0043f7d4 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_0043f7dc,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_004231c5 @ 004231c5 ==== 
 * signature: int __cdecl FUN_004231c5(int param_1)
 * body: 004231c5-004232bf
 */

int __cdecl FUN_004231c5(int param_1)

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



/* ==== FUN_004232c0 @ 004232c0 ==== 
 * signature: undefined4 __cdecl FUN_004232c0(uint * param_1, int param_2, int param_3)
 * body: 004232c0-004235b5
 */

undefined4 __cdecl FUN_004232c0(uint *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_c;
  
  uVar5 = param_1[4];
  uVar12 = param_3 + 0x17U & 0xfffffff0;
  uVar10 = param_2 - param_1[3] >> 0xf;
  iVar3 = uVar10 * 0x204 + 0x144 + uVar5;
  iVar6 = *(int *)(param_2 + -4);
  iVar9 = iVar6 + -1;
  uVar13 = *(uint *)(iVar6 + -5 + param_2);
  iVar6 = iVar6 + -5 + param_2;
  if (iVar9 < (int)uVar12) {
    if (((uVar13 & 1) != 0) || ((int)(uVar13 + iVar9) < (int)uVar12)) {
      return 0;
    }
    local_c = ((int)uVar13 >> 4) - 1;
    if (0x3f < local_c) {
      local_c = 0x3f;
    }
    if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
      if (local_c < 0x20) {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)local_c & 0x1f));
        puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        *puVar7 = *puVar7 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(local_c + 4 + uVar5);
        uVar11 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        *puVar7 = *puVar7 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
    iVar6 = uVar13 + (iVar9 - uVar12);
    if (0 < iVar6) {
      uVar13 = (iVar6 >> 4) - 1;
      iVar9 = param_2 + -4 + uVar12;
      if (0x3f < uVar13) {
        uVar13 = 0x3f;
      }
      iVar3 = iVar3 + uVar13 * 8;
      *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar3 + 4);
      *(int *)(iVar9 + 8) = iVar3;
      *(int *)(iVar3 + 4) = iVar9;
      *(int *)(*(int *)(iVar9 + 4) + 8) = iVar9;
      if (*(int *)(iVar9 + 4) == *(int *)(iVar9 + 8)) {
        cVar4 = *(char *)(uVar13 + 4 + uVar5);
        *(char *)(uVar13 + 4 + uVar5) = cVar4 + '\x01';
        bVar8 = (byte)uVar13;
        if (uVar13 < 0x20) {
          if (cVar4 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
        }
        else {
          if (cVar4 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
          }
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          bVar8 = bVar8 - 0x20;
        }
        *puVar7 = *puVar7 | 0x80000000U >> (bVar8 & 0x1f);
      }
      piVar2 = (int *)(param_2 + -4 + uVar12);
      *piVar2 = iVar6;
      *(int *)(iVar6 + -4 + (int)piVar2) = iVar6;
    }
    *(uint *)(param_2 + -4) = uVar12 + 1;
    *(uint *)(param_2 + -8 + uVar12) = uVar12 + 1;
  }
  else if ((int)uVar12 < iVar9) {
    param_3 = iVar9 - uVar12;
    *(uint *)(param_2 + -4) = uVar12 + 1;
    piVar2 = (int *)(param_2 + -4 + uVar12);
    uVar11 = (param_3 >> 4) - 1;
    piVar2[-1] = uVar12 + 1;
    if (0x3f < uVar11) {
      uVar11 = 0x3f;
    }
    if ((uVar13 & 1) == 0) {
      uVar12 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar12) {
        uVar12 = 0x3f;
      }
      if (*(int *)(iVar6 + 4) == *(int *)(iVar6 + 8)) {
        if (uVar12 < 0x20) {
          pcVar1 = (char *)(uVar12 + 4 + uVar5);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
          *puVar7 = *puVar7 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar12;
          }
        }
        else {
          pcVar1 = (char *)(uVar12 + 4 + uVar5);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f));
          puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
          *puVar7 = *puVar7 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar12;
          }
        }
      }
      *(undefined4 *)(*(int *)(iVar6 + 8) + 4) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(*(int *)(iVar6 + 4) + 8) = *(undefined4 *)(iVar6 + 8);
      param_3 = param_3 + uVar13;
      uVar11 = (param_3 >> 4) - 1;
      if (0x3f < uVar11) {
        uVar11 = 0x3f;
      }
    }
    iVar6 = iVar3 + uVar11 * 8;
    piVar2[1] = *(int *)(iVar3 + 4 + uVar11 * 8);
    piVar2[2] = iVar6;
    *(int **)(iVar6 + 4) = piVar2;
    *(int **)(piVar2[1] + 8) = piVar2;
    if (piVar2[1] == piVar2[2]) {
      cVar4 = *(char *)(uVar11 + 4 + uVar5);
      *(char *)(uVar11 + 4 + uVar5) = cVar4 + '\x01';
      bVar8 = (byte)uVar11;
      if (uVar11 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0x44 + uVar10 * 4);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
        puVar7 = (uint *)(uVar5 + 0xc4 + uVar10 * 4);
        bVar8 = bVar8 - 0x20;
      }
      *puVar7 = *puVar7 | 0x80000000U >> (bVar8 & 0x1f);
    }
    *piVar2 = param_3;
    *(int *)(param_3 + -4 + (int)piVar2) = param_3;
  }
  return 1;
}



/* ==== FUN_004235b6 @ 004235b6 ==== 
 * signature: int __cdecl FUN_004235b6(DWORD param_1, char * param_2, uint param_3)
 * body: 004235b6-00423762
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_004235b6(DWORD param_1,char *param_2,uint param_3)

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
  
  if (param_1 < DAT_0043f8e0) {
    piVar1 = &DAT_0043f7e0 + ((int)param_1 >> 5);
    iVar7 = (param_1 & 0x1f) * 8;
    bVar3 = *(byte *)(*piVar1 + 4 + iVar7);
    if ((bVar3 & 1) != 0) {
      local_c = 0;
      local_14 = 0;
      if (param_3 == 0) {
        return 0;
      }
      if ((bVar3 & 0x20) != 0) {
        FUN_00422885(param_1,0,2);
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
LAB_004236af:
        if (local_c != 0) {
          return local_c - local_14;
        }
        if (param_1 != 0) {
          if (param_1 == 5) {
            _DAT_0043e288 = 9;
            DAT_0043e28c = 5;
            return -1;
          }
          FUN_00424058(param_1);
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
              goto LAB_004236af;
            }
            local_c = local_c + local_10;
            if (((int)local_10 < (int)pcVar5 - (int)local_418) ||
               (param_3 <= (uint)((int)local_8 - (int)param_2))) goto LAB_004236af;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar7) & 0x40) != 0) && (*param_2 == '\x1a')) {
        return 0;
      }
      _DAT_0043e288 = 0x1c;
      DAT_0043e28c = 0;
      return -1;
    }
  }
  DAT_0043e28c = 0;
  _DAT_0043e288 = 9;
  return -1;
}



/* ==== FUN_00423763 @ 00423763 ==== 
 * signature: undefined4 __cdecl FUN_00423763(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int * param_5, int param_6, PVOID param_7, char param_8)
 * body: 00423763-004237fd
 */

undefined4 __cdecl
FUN_00423763(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6,PVOID param_7,char param_8)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (*param_5 != 0x19930520) {
    FUN_00424002();
  }
  if ((param_1->ExceptionFlags & 0x66) == 0) {
    if (param_5[3] != 0) {
      if (((param_1->ExceptionCode == 0xe06d7363) && (0x19930520 < param_1->ExceptionInformation[0])
          ) && (pcVar1 = *(code **)(param_1->ExceptionInformation[2] + 8), pcVar1 != (code *)0x0)) {
        uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return uVar2;
      }
      FUN_004237fe(param_1,param_2,param_3,param_4,(int)param_5,param_8,param_6,param_7);
    }
  }
  else if ((param_5[1] != 0) && (param_6 == 0)) {
    FUN_00423aaa((int)param_2,param_4,(int)param_5,-1);
  }
  return 1;
}



/* ==== FUN_004237fe @ 004237fe ==== 
 * signature: undefined __cdecl FUN_004237fe(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, char param_6, int param_7, PVOID param_8)
 * body: 004237fe-004239a4
 */

void __cdecl
FUN_004237fe(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,char param_6,int param_7,PVOID param_8)

{
  byte *pbVar1;
  PEXCEPTION_RECORD pEVar2;
  bool bVar3;
  undefined3 extraout_var;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_18 = local_18 & 0xffffff00;
  local_14 = *(int *)((int)param_2 + 8);
  if ((local_14 < -1) || (*(int *)(param_5 + 4) <= local_14)) {
    FUN_00424002();
  }
  pEVar2 = DAT_0043e420;
  if (param_1->ExceptionCode == 0xe06d7363) {
    if (((param_1->NumberParameters == 3) && (param_1->ExceptionInformation[0] == 0x19930520)) &&
       (param_1->ExceptionInformation[2] == 0)) {
      if (DAT_0043e420 == (PEXCEPTION_RECORD)0x0) {
        return;
      }
      param_3 = DAT_0043e424;
      local_18 = CONCAT31(local_18._1_3_,1);
      bVar3 = FUN_00425f22(DAT_0043e420,1);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        FUN_00424002();
      }
      param_1 = pEVar2;
      if (pEVar2->ExceptionCode != 0xe06d7363) goto LAB_0042397a;
      if (((pEVar2->NumberParameters == 3) && (pEVar2->ExceptionInformation[0] == 0x19930520)) &&
         (pEVar2->ExceptionInformation[2] == 0)) {
        FUN_00424002();
      }
    }
    iVar5 = local_14;
    if (((param_1->ExceptionCode == 0xe06d7363) && (param_1->NumberParameters == 3)) &&
       (param_1->ExceptionInformation[0] == 0x19930520)) {
      piVar4 = (int *)FUN_00420145(param_5,param_7,local_14,&local_8,&local_1c);
      do {
        if (local_1c <= local_8) {
          if (param_6 == '\0') {
            return;
          }
          FUN_00423ed3((int)param_1);
          return;
        }
        if ((*piVar4 <= iVar5) && (iVar5 <= piVar4[1])) {
          pbVar1 = (byte *)piVar4[4];
          for (local_10 = piVar4[3]; iVar5 = local_14, 0 < local_10; local_10 = local_10 + -1) {
            piVar6 = *(int **)(param_1->ExceptionInformation[2] + 0xc);
            for (local_c = *piVar6; 0 < local_c; local_c = local_c + -1) {
              piVar6 = piVar6 + 1;
              iVar5 = FUN_00423a4d(pbVar1,(byte *)*piVar6,(uint *)param_1->ExceptionInformation[2]);
              if (iVar5 != 0) {
                FUN_00423b5e(param_1,param_2,param_3,param_4,param_5,pbVar1,(byte *)*piVar6,piVar4,
                             param_7,param_8);
                iVar5 = local_14;
                goto LAB_0042395a;
              }
            }
            pbVar1 = pbVar1 + 0x10;
          }
        }
LAB_0042395a:
        local_8 = local_8 + 1;
        piVar4 = piVar4 + 5;
      } while( true );
    }
  }
LAB_0042397a:
  if (param_6 == '\0') {
    FUN_004239a5(param_1,param_2,param_3,param_4,param_5,local_14,param_7,param_8);
    return;
  }
  FUN_00423fac();
  return;
}



/* ==== FUN_004239a5 @ 004239a5 ==== 
 * signature: undefined __cdecl FUN_004239a5(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int param_7, PVOID param_8)
 * body: 004239a5-00423a4c
 */

void __cdecl
FUN_004239a5(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6,int param_7,PVOID param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint local_c;
  uint local_8;
  
  if ((DAT_0043e428 != 0) &&
     (iVar1 = FUN_0042001c(&param_1->ExceptionCode,param_2,param_3,param_4,param_5,param_7,param_8),
     iVar1 != 0)) {
    return;
  }
  piVar2 = (int *)FUN_00420145(param_5,param_7,param_6,&local_8,&local_c);
  for (; local_8 < local_c; local_8 = local_8 + 1) {
    if ((*piVar2 <= param_6) && (param_6 <= piVar2[1])) {
      iVar3 = piVar2[3] * 0x10 + piVar2[4];
      iVar1 = *(int *)(iVar3 + -0xc);
      if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
        FUN_00423b5e(param_1,param_2,param_3,param_4,param_5,(byte *)(iVar3 + -0x10),(byte *)0x0,
                     piVar2,param_7,param_8);
      }
    }
    piVar2 = piVar2 + 5;
  }
  return;
}



/* ==== FUN_00423a4d @ 00423a4d ==== 
 * signature: undefined4 __cdecl FUN_00423a4d(byte * param_1, byte * param_2, uint * param_3)
 * body: 00423a4d-00423aa9
 */

undefined4 __cdecl FUN_00423a4d(byte *param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
LAB_00423aa4:
    uVar2 = 1;
  }
  else {
    if (iVar1 == *(int *)(param_2 + 4)) {
LAB_00423a7e:
      if (((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
          (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) goto LAB_00423aa4;
    }
    else {
      iVar1 = _strcmp((char *)(iVar1 + 8),(char *)(*(int *)(param_2 + 4) + 8));
      if (iVar1 == 0) goto LAB_00423a7e;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_00423aaa @ 00423aaa ==== 
 * signature: undefined __cdecl FUN_00423aaa(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 00423aaa-00423b10
 */

void __cdecl FUN_00423aaa(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0042a3a8;
  pcStack_10 = FUN_00421580;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  for (iVar2 = *(int *)(param_1 + 8); local_8 = 0xffffffff, iVar2 != param_4;
      iVar2 = *(int *)(*(int *)(param_3 + 8) + iVar2 * 8)) {
    if ((iVar2 < 0) || (*(int *)(param_3 + 4) <= iVar2)) {
      FUN_00424002();
    }
    local_8 = 0;
    iVar1 = *(int *)(*(int *)(param_3 + 8) + 4 + iVar2 * 8);
    if (iVar1 != 0) {
      __CallSettingFrame_12(iVar1,param_1,0x103);
    }
  }
  *(int *)(param_1 + 8) = iVar2;
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00423b11 @ 00423b11 ==== 
 * signature: undefined __stdcall FUN_00423b11(void)
 * body: 00423b11-00423b1a
 */

void FUN_00423b11(void)

{
  int unaff_EBP;
  
  FUN_00423b48(*(undefined4 **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_00423b1b @ 00423b1b ==== 
 * signature: undefined FUN_00423b1b(void)
 * body: 00423b1b-00423b47
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00423b1b(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar3 = *(int *)(unaff_EBP + 0x10);
  iVar4 = *(int *)(unaff_EBP + 8);
  iVar5 = *(int *)(unaff_EBP + -0x1c);
  while( true ) {
    iVar5 = *(int *)(*(int *)(iVar3 + 8) + iVar5 * 8);
    *(int *)(unaff_EBP + -0x1c) = iVar5;
    if (iVar5 == *(int *)(unaff_EBP + 0x14)) break;
    if ((iVar5 < 0) || (*(int *)(iVar3 + 4) <= iVar5)) {
      *(undefined4 *)(iVar2 + -4) = 0x423af0;
      FUN_00424002();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar1 = *(int *)(*(int *)(iVar3 + 8) + 4 + iVar5 * 8);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar2 + -4) = 0x103;
      *(int *)(iVar2 + -8) = iVar4;
      *(int *)(iVar2 + -0xc) = iVar1;
      *(undefined4 *)(iVar2 + -0x10) = 0x423b0b;
      __CallSettingFrame_12
                (*(undefined4 *)(iVar2 + -0xc),*(undefined4 *)(iVar2 + -8),*(int *)(iVar2 + -4));
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  *(int *)(iVar4 + 8) = iVar5;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return;
}



/* ==== FUN_00423b48 @ 00423b48 ==== 
 * signature: undefined4 __cdecl FUN_00423b48(undefined4 * param_1)
 * body: 00423b48-00423b5d
 */

undefined4 __cdecl FUN_00423b48(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)*param_1 != -0x1f928c9d) {
    return 0;
  }
  uVar1 = FUN_00423fac();
  return uVar1;
}



/* ==== FUN_00423b5e @ 00423b5e ==== 
 * signature: undefined __cdecl FUN_00423b5e(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4, int param_5, byte * param_6, byte * param_7, int * param_8, int param_9, PVOID param_10)
 * body: 00423b5e-00423bd8
 */

void __cdecl
FUN_00423b5e(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4,
            int param_5,byte *param_6,byte *param_7,int *param_8,int param_9,PVOID param_10)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if (param_7 != (byte *)0x0) {
    FUN_00423d0f((int)param_1,(int)param_2,param_6,param_7);
  }
  if (param_10 == (PVOID)0x0) {
    param_10 = param_2;
  }
  FUN_0041ff1e(param_10,param_1);
  FUN_00423aaa((int)param_2,param_4,param_5,*param_8);
  *(int *)((int)param_2 + 8) = param_8[1] + 1;
  UNRECOVERED_JUMPTABLE =
       (undefined *)
       FUN_00423bd9(param_1,param_2,param_3,param_5,*(undefined4 *)(param_6 + 0xc),param_9,0x100);
  if (UNRECOVERED_JUMPTABLE != (undefined *)0x0) {
    FUN_0041fedc(UNRECOVERED_JUMPTABLE);
  }
  return;
}



/* ==== FUN_00423bd9 @ 00423bd9 ==== 
 * signature: undefined4 __cdecl FUN_00423bd9(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, int param_7)
 * body: 00423bd9-00423c74
 */

undefined4 __cdecl
FUN_00423bd9(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0042a3b8;
  pcStack_10 = FUN_00421580;
  local_14 = ExceptionList;
  DAT_0043e420 = param_1;
  DAT_0043e424 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_0041ffa3(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_00423c9f();
  ExceptionList = local_14;
  return uVar1;
}



/* ==== FUN_00423c75 @ 00423c75 ==== 
 * signature: undefined __stdcall FUN_00423c75(void)
 * body: 00423c75-00423c7e
 */

void FUN_00423c75(void)

{
  int unaff_EBP;
  
  FUN_00423ce5(*(int **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_00423c7f @ 00423c7f ==== 
 * signature: undefined FUN_00423c7f(void)
 * body: 00423c7f-00423c96
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_00423c7f(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  *(int *)(iVar1 + -8) = unaff_EBP + -0x10;
  *(undefined4 *)(iVar1 + -0xc) = 0x423c91;
  __local_unwind2(*(int *)(iVar1 + -8),*(int *)(iVar1 + -4));
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_00423c97 @ 00423c97 ==== 
 * signature: undefined FUN_00423c97(void)
 * body: 00423c97-00423c9e
 */

void FUN_00423c97(void)

{
  int *piVar1;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0043e420 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0043e424 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (*(int *)(unaff_EBP + -0x2c) != 0)))) {
    __abnormal_termination();
    FUN_00423ed3((int)piVar1);
  }
  return;
}



/* ==== FUN_00423c9f @ 00423c9f ==== 
 * signature: undefined __stdcall FUN_00423c9f(void)
 * body: 00423c9f-00423ce4
 */

void FUN_00423c9f(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_0043e420 = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_0043e424 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == unaff_EBX && (*(int *)(unaff_EBP + -0x2c) != unaff_EBX)))) {
    __abnormal_termination();
    FUN_00423ed3((int)unaff_EDI);
  }
  return;
}



/* ==== FUN_00423ce5 @ 00423ce5 ==== 
 * signature: undefined4 __cdecl FUN_00423ce5(int * param_1)
 * body: 00423ce5-00423d0e
 */

undefined4 __cdecl FUN_00423ce5(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     (piVar1[7] == 0)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_00423d0f @ 00423d0f ==== 
 * signature: undefined __cdecl FUN_00423d0f(int param_1, int param_2, byte * param_3, byte * param_4)
 * body: 00423d0f-00423ec6
 */

void __cdecl FUN_00423d0f(int param_1,int param_2,byte *param_3,byte *param_4)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined4 *puVar4;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  uint uVar5;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0042a3d0;
  pcStack_10 = FUN_00421580;
  local_14 = ExceptionList;
  if (*(int *)(param_3 + 4) == 0) {
    return;
  }
  if (*(char *)(*(int *)(param_3 + 4) + 8) == '\0') {
    return;
  }
  if (*(int *)(param_3 + 8) == 0) {
    return;
  }
  piVar1 = (int *)(*(int *)(param_3 + 8) + 0xc + param_2);
  local_8 = 0;
  if ((*param_3 & 8) == 0) {
    if ((*param_4 & 1) == 0) {
      if (*(int *)(param_4 + 0x18) == 0) {
        ExceptionList = &local_14;
        bVar2 = FUN_00425f22(*(void **)(param_1 + 0x18),1);
        if ((CONCAT31(extraout_var_03,bVar2) != 0) &&
           (bVar2 = FUN_00425f3e(piVar1,1), CONCAT31(extraout_var_04,bVar2) != 0)) {
          uVar5 = *(uint *)(param_4 + 0x14);
          puVar4 = (undefined4 *)FUN_00423f3a(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
          FUN_00425b80(piVar1,puVar4,uVar5);
          ExceptionList = local_14;
          return;
        }
      }
      else {
        ExceptionList = &local_14;
        bVar2 = FUN_00425f22(*(void **)(param_1 + 0x18),1);
        if (((CONCAT31(extraout_var_05,bVar2) != 0) &&
            (bVar2 = FUN_00425f3e(piVar1,1), CONCAT31(extraout_var_06,bVar2) != 0)) &&
           (bVar2 = FUN_00425f5a(*(FARPROC *)(param_4 + 0x18)), CONCAT31(extraout_var_07,bVar2) != 0
           )) {
          if ((*param_4 & 4) != 0) {
            FUN_00423f3a(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
            FUN_0041ff17(piVar1,*(undefined **)(param_4 + 0x18));
            ExceptionList = local_14;
            return;
          }
          FUN_00423f3a(*(int *)(param_1 + 0x18),(int *)(param_4 + 8));
          FUN_0041ff10(piVar1,*(undefined **)(param_4 + 0x18));
          ExceptionList = local_14;
          return;
        }
      }
    }
    else {
      ExceptionList = &local_14;
      bVar2 = FUN_00425f22(*(void **)(param_1 + 0x18),1);
      if ((CONCAT31(extraout_var_01,bVar2) != 0) &&
         (bVar2 = FUN_00425f3e(piVar1,1), CONCAT31(extraout_var_02,bVar2) != 0)) {
        FUN_00425b80(piVar1,*(undefined4 **)(param_1 + 0x18),*(uint *)(param_4 + 0x14));
        if (*(int *)(param_4 + 0x14) != 4) {
          ExceptionList = local_14;
          return;
        }
        iVar3 = *piVar1;
        if (iVar3 == 0) {
          ExceptionList = local_14;
          return;
        }
        goto LAB_00423d9d;
      }
    }
  }
  else {
    ExceptionList = &local_14;
    bVar2 = FUN_00425f22(*(void **)(param_1 + 0x18),1);
    if ((CONCAT31(extraout_var,bVar2) != 0) &&
       (bVar2 = FUN_00425f3e(piVar1,1), CONCAT31(extraout_var_00,bVar2) != 0)) {
      iVar3 = *(int *)(param_1 + 0x18);
      *piVar1 = iVar3;
LAB_00423d9d:
      iVar3 = FUN_00423f3a(iVar3,(int *)(param_4 + 8));
      *piVar1 = iVar3;
      ExceptionList = local_14;
      return;
    }
  }
  FUN_00424002();
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00423ec7 @ 00423ec7 ==== 
 * signature: undefined4 __stdcall FUN_00423ec7(void)
 * body: 00423ec7-00423eca
 */

undefined4 FUN_00423ec7(void)

{
  return 1;
}



/* ==== FUN_00423ecb @ 00423ecb ==== 
 * signature: undefined FUN_00423ecb(void)
 * body: 00423ecb-00423ed2
 */

void FUN_00423ecb(void)

{
  FUN_00423fac();
  return;
}



/* ==== FUN_00423ed3 @ 00423ed3 ==== 
 * signature: undefined __cdecl FUN_00423ed3(int param_1)
 * body: 00423ed3-00423f28
 */

void __cdecl FUN_00423ed3(int param_1)

{
  undefined *UNRECOVERED_JUMPTABLE;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0042a3e0;
  pcStack_10 = FUN_00421580;
  local_14 = ExceptionList;
  if ((param_1 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(undefined **)(*(int *)(param_1 + 0x1c) + 4),
     UNRECOVERED_JUMPTABLE != (undefined *)0x0)) {
    local_8 = 0;
    ExceptionList = &local_14;
    FUN_0041ff10(*(undefined4 *)(param_1 + 0x18),UNRECOVERED_JUMPTABLE);
  }
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00423f29 @ 00423f29 ==== 
 * signature: bool __stdcall FUN_00423f29(void)
 * body: 00423f29-00423f31
 */

bool FUN_00423f29(void)

{
  int unaff_EBP;
  
  return *(char *)(unaff_EBP + 0xc) != '\0';
}



/* ==== FUN_00423f32 @ 00423f32 ==== 
 * signature: undefined FUN_00423f32(void)
 * body: 00423f32-00423f39
 */

void FUN_00423f32(void)

{
  FUN_00423fac();
  return;
}



/* ==== FUN_00423f3a @ 00423f3a ==== 
 * signature: int __cdecl FUN_00423f3a(int param_1, int * param_2)
 * body: 00423f3a-00423f5c
 */

int __cdecl FUN_00423f3a(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[1];
  iVar2 = *param_2 + param_1;
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(iVar1 + param_1) + param_2[2]) + iVar1;
  }
  return iVar2;
}



/* ==== __CallSettingFrame@12 @ 00423f60 ==== 
 * signature: undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00423f60-00423fab
 * note: Library Function - Single Match  __CallSettingFrame@12  Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)__NLG_Notify1(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  __NLG_Notify1(param_3);
  return;
}



/* ==== FUN_00423fac @ 00423fac ==== 
 * signature: undefined __stdcall FUN_00423fac(void)
 * body: 00423fac-00423fe8
 */

void FUN_00423fac(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0042a3f0;
  pcStack_10 = FUN_00421580;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_0043e42c != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_0043e42c)();
  }
  local_8 = 0xffffffff;
  FUN_00426004();
  return;
}



/* ==== FUN_00423fe9 @ 00423fe9 ==== 
 * signature: undefined4 __stdcall FUN_00423fe9(void)
 * body: 00423fe9-00423fec
 */

undefined4 FUN_00423fe9(void)

{
  return 1;
}



/* ==== FUN_00423fed @ 00423fed ==== 
 * signature: undefined FUN_00423fed(void)
 * body: 00423fed-00424001
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00423fed(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x423ffd;
  FUN_00426004();
  return;
}



/* ==== FUN_00424002 @ 00424002 ==== 
 * signature: undefined __stdcall FUN_00424002(void)
 * body: 00424002-0042403e
 */

void FUN_00424002(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0042a408;
  pcStack_10 = FUN_00421580;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_00437474 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_00437474)();
  }
  local_8 = 0xffffffff;
  FUN_00423fac();
  return;
}



/* ==== FUN_0042403f @ 0042403f ==== 
 * signature: undefined4 __stdcall FUN_0042403f(void)
 * body: 0042403f-00424042
 */

undefined4 FUN_0042403f(void)

{
  return 1;
}



/* ==== FUN_00424043 @ 00424043 ==== 
 * signature: undefined FUN_00424043(void)
 * body: 00424043-00424057
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00424043(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x424053;
  FUN_00423fac();
  return;
}



/* ==== FUN_00424058 @ 00424058 ==== 
 * signature: undefined __cdecl FUN_00424058(uint param_1)
 * body: 00424058-004240be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00424058(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_0043e28c = param_1;
  puVar1 = &DAT_00437478;
  do {
    if (param_1 == *puVar1) {
      _DAT_0043e288 = *(undefined4 *)(iVar2 * 8 + 0x43747c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x4375e0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0043e288 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0043e288 = 8, 0xca < param_1)) {
    _DAT_0043e288 = 0x16;
  }
  return;
}



/* ==== FUN_004240bf @ 004240bf ==== 
 * signature: int __stdcall FUN_004240bf(void)
 * body: 004240bf-00424153
 */

int FUN_004240bf(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = -1;
  iVar6 = 0;
  iVar5 = 0;
  piVar3 = &DAT_0043f7e0;
  do {
    puVar2 = (undefined4 *)*piVar3;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = _malloc(0x100);
      if (puVar2 != (undefined4 *)0x0) {
        DAT_0043f8e0 = DAT_0043f8e0 + 0x20;
        (&DAT_0043f7e0)[iVar6] = puVar2;
        puVar1 = puVar2;
        for (; puVar2 < puVar1 + 0x40; puVar2 = puVar2 + 2) {
          *(undefined1 *)(puVar2 + 1) = 0;
          *puVar2 = 0xffffffff;
          *(undefined1 *)((int)puVar2 + 5) = 10;
          puVar1 = (undefined4 *)(&DAT_0043f7e0)[iVar6];
        }
        iVar4 = iVar6 << 5;
      }
      return iVar4;
    }
    puVar1 = puVar2 + 0x40;
    for (; puVar2 < puVar1; puVar2 = puVar2 + 2) {
      if ((*(byte *)(puVar2 + 1) & 1) == 0) {
        *puVar2 = 0xffffffff;
        iVar4 = ((int)puVar2 - *piVar3 >> 3) + iVar5;
        if (iVar4 != -1) {
          return iVar4;
        }
        break;
      }
    }
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x20;
    if (0x43f8df < (int)piVar3) {
      return iVar4;
    }
  } while( true );
}



/* ==== FUN_00424154 @ 00424154 ==== 
 * signature: undefined4 __cdecl FUN_00424154(uint param_1, HANDLE param_2)
 * body: 00424154-004241ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00424154(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0043f8e0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_0043f7e0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_004370b4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_004241aa;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_004241aa:
      *(HANDLE *)((&DAT_0043f7e0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_0043e28c = 0;
  _DAT_0043e288 = 9;
  return 0xffffffff;
}



/* ==== FUN_004241cb @ 004241cb ==== 
 * signature: undefined4 __cdecl FUN_004241cb(uint param_1)
 * body: 004241cb-00424244
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004241cb(uint param_1)

{
  int *piVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0043f8e0) {
    iVar2 = (param_1 & 0x1f) * 8;
    piVar1 = (int *)((&DAT_0043f7e0)[(int)param_1 >> 5] + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_004370b4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00424224;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00424224:
      *(undefined4 *)((&DAT_0043f7e0)[(int)param_1 >> 5] + iVar2) = 0xffffffff;
      return 0;
    }
  }
  DAT_0043e28c = 0;
  _DAT_0043e288 = 9;
  return 0xffffffff;
}



/* ==== FUN_00424245 @ 00424245 ==== 
 * signature: undefined4 __cdecl FUN_00424245(uint param_1)
 * body: 00424245-00424281
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00424245(uint param_1)

{
  if ((param_1 < DAT_0043f8e0) &&
     ((*(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0043f7e0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_0043e28c = 0;
  _DAT_0043e288 = 9;
  return 0xffffffff;
}



/* ==== FUN_00424282 @ 00424282 ==== 
 * signature: undefined4 __cdecl FUN_00424282(uint param_1)
 * body: 00424282-004242d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00424282(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_0043e28c;
  if ((param_1 < DAT_0043f8e0) &&
     ((*(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00424245(param_1);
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
  DAT_0043e28c = DVar2;
  _DAT_0043e288 = 9;
  return 0xffffffff;
}



/* ==== FUN_004242d9 @ 004242d9 ==== 
 * signature: undefined __stdcall FUN_004242d9(void)
 * body: 004242d9-0042437d
 */

void FUN_004242d9(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = 0x14;
  if (DAT_0043f7c0 == 0) {
    iVar1 = 0x200;
  }
  else if (0x13 < DAT_0043f7c0) goto LAB_004242f8;
  DAT_0043f7c0 = iVar1;
LAB_004242f8:
  DAT_0043e7a8 = FUN_0042601b(DAT_0043f7c0,4);
  if (DAT_0043e7a8 == (int *)0x0) {
    DAT_0043f7c0 = 0x14;
    DAT_0043e7a8 = FUN_0042601b(0x14,4);
    if (DAT_0043e7a8 == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar1 = 0;
  ppuVar2 = &PTR_DAT_004375e0;
  do {
    *(undefined ***)(iVar1 + (int)DAT_0043e7a8) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar1 = iVar1 + 4;
  } while ((int)ppuVar2 < 0x437860);
  uVar4 = 0;
  puVar3 = &DAT_004375f0;
  do {
    iVar1 = *(int *)((&DAT_0043f7e0)[(int)uVar4 >> 5] + (uVar4 & 0x1f) * 8);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar4 = uVar4 + 1;
  } while ((int)puVar3 < 0x437650);
  return;
}



/* ==== FUN_0042437e @ 0042437e ==== 
 * signature: int __stdcall FUN_0042437e(void)
 * body: 0042437e-00424391
 */

int FUN_0042437e(void)

{
  int iVar1;
  
  iVar1 = FUN_00420519();
  if (DAT_0043e2c8 != '\0') {
    iVar1 = FUN_00426098();
    return iVar1;
  }
  return iVar1;
}



/* ==== FUN_00424392 @ 00424392 ==== 
 * signature: undefined __cdecl FUN_00424392(undefined4 * param_1)
 * body: 00424392-004243d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00424392(undefined4 *param_1)

{
  void *pvVar1;
  
  _DAT_0043e430 = _DAT_0043e430 + 1;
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



/* ==== FUN_004243d6 @ 004243d6 ==== 
 * signature: uint __cdecl FUN_004243d6(LPCSTR param_1, uint param_2, uint param_3, uint param_4)
 * body: 004243d6-0042468e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_004243d6(LPCSTR param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  HANDLE hFile;
  DWORD DVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  _SECURITY_ATTRIBUTES local_20;
  DWORD local_14;
  DWORD local_10;
  DWORD local_c;
  byte local_5;
  
  bVar7 = (param_2 & 0x80) == 0;
  local_20.nLength = 0xc;
  local_20.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar7) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  local_20.bInheritHandle = (BOOL)bVar7;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || (DAT_0043e53c != 0x8000)))) {
    local_5 = local_5 | 0x80;
  }
  uVar2 = param_2 & 3;
  if (uVar2 == 0) {
    local_10 = 0x80000000;
  }
  else if (uVar2 == 1) {
    local_10 = 0x40000000;
  }
  else {
    if (uVar2 != 2) {
      _DAT_0043e288 = 0x16;
      DAT_0043e28c = 0;
      return 0xffffffff;
    }
    local_10 = 0xc0000000;
  }
  if (param_3 == 0x10) {
    local_14 = 0;
  }
  else if (param_3 == 0x20) {
    local_14 = 1;
  }
  else if (param_3 == 0x30) {
    local_14 = 2;
  }
  else {
    if (param_3 != 0x40) {
      _DAT_0043e288 = 0x16;
      DAT_0043e28c = 0;
      return 0xffffffff;
    }
    local_14 = 3;
  }
  uVar2 = param_2 & 0x700;
  if (uVar2 < 0x401) {
    if ((uVar2 == 0x400) || (uVar2 == 0)) {
      local_c = 3;
    }
    else if (uVar2 == 0x100) {
      local_c = 4;
    }
    else {
      if (uVar2 == 0x200) goto LAB_004244f4;
      if (uVar2 != 0x300) {
        _DAT_0043e288 = 0x16;
        DAT_0043e28c = 0;
        return 0xffffffff;
      }
      local_c = 2;
    }
  }
  else {
    if (uVar2 != 0x500) {
      if (uVar2 == 0x600) {
LAB_004244f4:
        local_c = 5;
        goto LAB_00424504;
      }
      if (uVar2 != 0x700) {
        _DAT_0043e288 = 0x16;
        DAT_0043e28c = 0;
        return 0xffffffff;
      }
    }
    local_c = 1;
  }
LAB_00424504:
  uVar2 = 0x80;
  if (((param_2 & 0x100) != 0) && ((~DAT_0043e290 & param_4 & 0x80) == 0)) {
    uVar2 = 1;
  }
  if ((param_2 & 0x40) != 0) {
    uVar2 = uVar2 | 0x4000000;
    local_10 = CONCAT13(local_10._3_1_,0x10000);
  }
  if ((param_2 & 0x1000) != 0) {
    uVar2 = uVar2 | 0x100;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      uVar2 = uVar2 | 0x10000000;
    }
  }
  else {
    uVar2 = uVar2 | 0x8000000;
  }
  uVar3 = FUN_004240bf();
  if (uVar3 == 0xffffffff) {
    DAT_0043e28c = 0;
    _DAT_0043e288 = 0x18;
  }
  else {
    hFile = CreateFileA(param_1,local_10,local_14,&local_20,local_c,uVar2,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      DVar4 = GetFileType(hFile);
      if (DVar4 != 0) {
        if (DVar4 == 2) {
          local_5 = local_5 | 0x40;
        }
        else if (DVar4 == 3) {
          local_5 = local_5 | 8;
        }
        FUN_00424154(uVar3,hFile);
        iVar6 = (uVar3 & 0x1f) * 8;
        param_1._3_1_ = local_5 & 0x48;
        *(byte *)((&DAT_0043f7e0)[(int)uVar3 >> 5] + 4 + iVar6) = local_5 | 1;
        if ((((local_5 & 0x48) == 0) && ((local_5 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
          local_14 = FUN_00422885(uVar3,-1,2);
          if (local_14 == 0xffffffff) {
            if (DAT_0043e28c != 0x83) {
LAB_00424665:
              FUN_004203a4(uVar3);
              return 0xffffffff;
            }
          }
          else {
            param_3 = param_3 & 0xffffff;
            iVar5 = FUN_00420668(uVar3,(char *)((int)&param_3 + 3),(char *)0x1);
            if ((((iVar5 == 0) && (param_3._3_1_ == '\x1a')) &&
                (iVar5 = FUN_004260f0(uVar3,local_14), iVar5 == -1)) ||
               (DVar4 = FUN_00422885(uVar3,0,0), DVar4 == 0xffffffff)) goto LAB_00424665;
          }
        }
        if (param_1._3_1_ != 0) {
          return uVar3;
        }
        if ((param_2 & 8) != 0) {
          pbVar1 = (byte *)((&DAT_0043f7e0)[(int)uVar3 >> 5] + 4 + iVar6);
          *pbVar1 = *pbVar1 | 0x20;
          return uVar3;
        }
        return uVar3;
      }
      CloseHandle(hFile);
    }
    DVar4 = GetLastError();
    FUN_00424058(DVar4);
  }
  return 0xffffffff;
}



/* ==== _malloc @ 0042468f ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 0042468f-004246a0
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_0043e540);
  return pvVar1;
}



/* ==== __nh_malloc @ 004246a1 ==== 
 * signature: void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
 * body: 004246a1-004246cc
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
      pvVar1 = (void *)FUN_004246cd((uint *)_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = FUN_00426236(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}



/* ==== FUN_004246cd @ 004246cd ==== 
 * signature: undefined __cdecl FUN_004246cd(uint * param_1)
 * body: 004246cd-00424702
 */

void __cdecl FUN_004246cd(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_00437460) && (piVar1 = FUN_00422e0b(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0043f7dc,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}



/* ==== FUN_00424703 @ 00424703 ==== 
 * signature: undefined __cdecl FUN_00424703(byte param_1)
 * body: 00424703-00424713
 */

void __cdecl FUN_00424703(byte param_1)

{
  FUN_00424714(param_1,0,4);
  return;
}



/* ==== FUN_00424714 @ 00424714 ==== 
 * signature: undefined4 __cdecl FUN_00424714(byte param_1, uint param_2, byte param_3)
 * body: 00424714-00424744
 */

undefined4 __cdecl FUN_00424714(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_0043e6a0 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0043723a + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00424745 @ 00424745 ==== 
 * signature: undefined4 __cdecl FUN_00424745(int param_1)
 * body: 00424745-004248dd
 */

undefined4 __cdecl FUN_00424745(int param_1)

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
  
  CodePage = FUN_004248de(param_1);
  if (CodePage == DAT_0043e584) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_00437868;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_0043e6a0;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x437878);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_00437860)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_0043e6a0 + uVar7 + 1);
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
        DAT_0043e59c = 1;
        DAT_0043e584 = CodePage;
        DAT_0043e7a4 = FUN_00424928(CodePage);
        DAT_0043e590 = *(undefined4 *)(iVar11 + 0x43786c);
        DAT_0043e594 = *(undefined4 *)(iVar11 + 0x437870);
        DAT_0043e598 = *(undefined4 *)(iVar11 + 0x437874);
        goto LAB_004248cd;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x437958);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_0043e6a0;
      DAT_0043e584 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_0043e7a4 = 0;
      if (local_1c.MaxCharSize < 2) {
        DAT_0043e59c = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_0043e6a0 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_0043e6a0 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_0043e7a4 = FUN_00424928(CodePage);
        DAT_0043e59c = 1;
      }
      DAT_0043e590 = 0;
      DAT_0043e594 = 0;
      DAT_0043e598 = 0;
      goto LAB_004248cd;
    }
    if (DAT_0043e438 == 0) {
      return 0xffffffff;
    }
  }
  FUN_0042495b();
LAB_004248cd:
  FUN_00424984();
  return 0;
}



/* ==== FUN_004248de @ 004248de ==== 
 * signature: int __cdecl FUN_004248de(int param_1)
 * body: 004248de-00424927
 */

int __cdecl FUN_004248de(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0043e438 = 1;
                    /* WARNING: Could not recover jumptable at 0x004248f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0043e438 = 1;
                    /* WARNING: Could not recover jumptable at 0x0042490d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0043e560;
  }
  DAT_0043e438 = (uint)bVar2;
  return param_1;
}



/* ==== FUN_00424928 @ 00424928 ==== 
 * signature: undefined4 __cdecl FUN_00424928(int param_1)
 * body: 00424928-0042495a
 */

undefined4 __cdecl FUN_00424928(int param_1)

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



/* ==== FUN_0042495b @ 0042495b ==== 
 * signature: undefined __stdcall FUN_0042495b(void)
 * body: 0042495b-00424983
 */

void FUN_0042495b(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0043e6a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0043e584 = 0;
  DAT_0043e59c = 0;
  DAT_0043e7a4 = 0;
  DAT_0043e590 = 0;
  DAT_0043e594 = 0;
  DAT_0043e598 = 0;
  return;
}



/* ==== FUN_00424984 @ 00424984 ==== 
 * signature: undefined __stdcall FUN_00424984(void)
 * body: 00424984-00424b08
 */

void FUN_00424984(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined1 uVar8;
  BYTE *pBVar9;
  CHAR *pCVar10;
  WORD local_518 [256];
  WCHAR local_318 [128];
  WCHAR local_218 [128];
  CHAR local_118 [256];
  _cpinfo local_18;
  
  BVar2 = GetCPInfo(DAT_0043e584,&local_18);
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
    FUN_00425284(1,local_118,0x100,local_518,DAT_0043e584,DAT_0043e7a4,0);
    FUN_00426251(DAT_0043e7a4,0x100,local_118,0x100,local_218,0x100,DAT_0043e584,0);
    FUN_00426251(DAT_0043e7a4,0x200,local_118,0x100,local_318,0x100,DAT_0043e584,0);
    uVar3 = 0;
    puVar7 = local_518;
    do {
      if ((*puVar7 & 1) == 0) {
        if ((*puVar7 & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_0043e6a0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar8 = *(undefined1 *)((int)local_318 + uVar3);
          goto LAB_00424a90;
        }
        (&DAT_0043e5a0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_0043e6a0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar8 = *(undefined1 *)((int)local_218 + uVar3);
LAB_00424a90:
        (&DAT_0043e5a0)[uVar3] = uVar8;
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
          pbVar1 = (byte *)((int)&DAT_0043e6a0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar4 = (char)uVar3 + -0x20;
          goto LAB_00424ada;
        }
        (&DAT_0043e5a0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_0043e6a0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar4 = (char)uVar3 + ' ';
LAB_00424ada:
        (&DAT_0043e5a0)[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}



/* ==== FUN_00424b09 @ 00424b09 ==== 
 * signature: undefined __stdcall FUN_00424b09(void)
 * body: 00424b09-00424b24
 */

void FUN_00424b09(void)

{
  if (DAT_0043f8e8 == 0) {
    FUN_00424745(-3);
    DAT_0043f8e8 = 1;
  }
  return;
}



/* ==== FUN_00424b25 @ 00424b25 ==== 
 * signature: int __cdecl FUN_00424b25(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00424b25-00424bad
 */

int __cdecl FUN_00424b25(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0043e43c == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0043e43c = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0043e43c != (FARPROC)0x0) {
        DAT_0043e440 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0043e444 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_00424b74;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_00424b74:
    if (DAT_0043e440 != (FARPROC)0x0) {
      iVar1 = (*DAT_0043e440)();
      if ((iVar1 != 0) && (DAT_0043e444 != (FARPROC)0x0)) {
        iVar1 = (*DAT_0043e444)(iVar1);
      }
    }
    iVar1 = (*DAT_0043e43c)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}



/* ==== FUN_00424bae @ 00424bae ==== 
 * signature: byte __cdecl FUN_00424bae(uint param_1)
 * body: 00424bae-00424bd3
 */

byte __cdecl FUN_00424bae(uint param_1)

{
  if (DAT_0043f8e0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}



/* ==== FUN_00424bd4 @ 00424bd4 ==== 
 * signature: int __cdecl FUN_00424bd4(LPSTR param_1, WCHAR param_2)
 * body: 00424bd4-00424c3b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00424bd4(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_0043e550 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_0043e560,0x220,&param_2,1,lpMultiByteStr,DAT_0043743c,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_0043e288 = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 00424c40 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00424c40-00424ca7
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



/* ==== __aullrem @ 00424cb0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00424cb0-00424d24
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



/* ==== FUN_00424d25 @ 00424d25 ==== 
 * signature: undefined __stdcall FUN_00424d25(void)
 * body: 00424d25-00424d39
 */

void FUN_00424d25(void)

{
  if (DAT_0043e500 == 0) {
    FUN_00424d3a();
    DAT_0043e500 = DAT_0043e500 + 1;
  }
  return;
}



/* ==== FUN_00424d3a @ 00424d3a ==== 
 * signature: undefined __stdcall FUN_00424d3a(void)
 * body: 00424d3a-00424f97
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424d3a(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_4;
  
  DAT_0043e448 = 0;
  DAT_00437a08 = 0xffffffff;
  DAT_004379f8 = 0xffffffff;
  _Str1 = (uint *)FUN_00426475("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0043e450);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_00437960 = (void *)(DAT_0043e450 * 0x3c);
    DAT_0043e448 = 1;
    if (DAT_0043e496 != 0) {
      DAT_00437960 = (void *)((int)DAT_00437960 + DAT_0043e4a4 * 0x3c);
    }
    if ((DAT_0043e4ea == 0) || (DAT_0043e4f8 == 0)) {
      DAT_00437964 = 0;
      _DAT_00437968 = 0;
    }
    else {
      DAT_00437964 = 1;
      _DAT_00437968 = (DAT_0043e4f8 - DAT_0043e4a4) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_0043e560,0x220,(LPCWSTR)&DAT_0043e454,-1,PTR_DAT_004379ec,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_004379ec = 0;
    }
    else {
      PTR_DAT_004379ec[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_0043e560,0x220,(LPCWSTR)&DAT_0043e4a8,-1,PTR_DAT_004379f0,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_004379f0[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_0043e4fc != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0043e4fc), iVar4 == 0)) {
      return;
    }
    FUN_0041fce3(DAT_0043e4fc);
    sVar5 = _strlen((char *)_Str1);
    DAT_0043e4fc = _malloc(sVar5 + 1);
    if (DAT_0043e4fc == (uint *)0x0) {
      return;
    }
    FUN_0041f6f0(DAT_0043e4fc,_Str1);
    _strncpy(PTR_DAT_004379ec,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_004379ec[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_0041fb40(this,(byte *)_Source);
    DAT_00437960 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_0041fb40(DAT_00437960,(byte *)_Source);
      DAT_00437960 = (void *)((int)DAT_00437960 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_0041fb40(DAT_00437960,(byte *)_Source);
        DAT_00437960 = (void *)((int)DAT_00437960 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_00437960 = (void *)-(int)DAT_00437960;
    }
    DAT_00437964 = (int)(char)*_Source;
    if (DAT_00437964 != 0) {
      _strncpy(PTR_DAT_004379f0,(char *)_Source,3);
      PTR_DAT_004379f0[3] = 0;
      return;
    }
  }
  *PTR_DAT_004379f0 = 0;
  return;
}



/* ==== FUN_00424f98 @ 00424f98 ==== 
 * signature: bool __cdecl FUN_00424f98(int * param_1)
 * body: 00424f98-00425143
 */

bool __cdecl FUN_00424f98(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_00437964 != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_004379f8) || (uVar5 != DAT_00437a08)) {
      if (DAT_0043e448 == 0) {
        FUN_00425144(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_00425144(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_0043e4e8 != 0) {
          uVar6 = (uint)DAT_0043e4ee;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_0043e4ec;
          uVar6 = 0;
          uVar4 = (uint)DAT_0043e4ee;
        }
        FUN_00425144(1,(uint)(DAT_0043e4e8 == 0),uVar5,(uint)DAT_0043e4ea,uVar4,uVar3,uVar6,
                     (uint)DAT_0043e4f0,(uint)DAT_0043e4f2,(uint)DAT_0043e4f4,(uint)DAT_0043e4f6);
        if (DAT_0043e494 != 0) {
          uVar6 = (uint)DAT_0043e49a;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_0043e498;
          uVar6 = 0;
          uVar4 = (uint)DAT_0043e49a;
          uVar5 = param_1[5];
        }
        FUN_00425144(0,(uint)(DAT_0043e494 == 0),uVar5,(uint)DAT_0043e496,uVar4,uVar3,uVar6,
                     (uint)DAT_0043e49c,(uint)DAT_0043e49e,(uint)DAT_0043e4a0,(uint)DAT_0043e4a2);
      }
    }
    iVar1 = param_1[7];
    if (DAT_004379fc < DAT_00437a0c) {
      if ((DAT_004379fc <= iVar1) && (iVar1 <= DAT_00437a0c)) {
        if ((DAT_004379fc < iVar1) && (iVar1 < DAT_00437a0c)) {
          return true;
        }
LAB_00425110:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_004379fc) {
          return DAT_00437a00 <= iVar2;
        }
        return iVar2 < DAT_00437a10;
      }
    }
    else {
      if (iVar1 < DAT_00437a0c) {
        return true;
      }
      if (DAT_004379fc < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_00437a0c) || (DAT_004379fc <= iVar1)) goto LAB_00425110;
    }
  }
  return false;
}



/* ==== FUN_00425144 @ 00425144 ==== 
 * signature: undefined __cdecl FUN_00425144(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 00425144-00425283
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00425144(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_00437a10)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_00437a44 + param_4 * 4);
    }
    iVar2 = (int)(param_3 * 0x16d + -0x63db + iVar1 + 1 + ((int)(param_3 - 1) >> 2)) % 7;
    if (iVar2 < param_6) {
      iVar1 = iVar1 + -6 + (param_5 * 7 - iVar2) + param_6;
    }
    else {
      iVar1 = iVar1 + 1 + (param_5 * 7 - iVar2) + param_6;
    }
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar2 = *(int *)(&DAT_00437a14 + param_4 * 4);
      }
      else {
        iVar2 = *(int *)(&DAT_00437a48 + param_4 * 4);
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_00437a10)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_00437a44 + param_4 * 4);
    }
    iVar1 = iVar1 + param_7;
  }
  if (param_1 == 1) {
    DAT_004379f8 = param_3;
    DAT_00437a00 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
    DAT_004379fc = iVar1;
  }
  else {
    DAT_00437a10 = ((param_8 * 0x3c + param_9) * 0x3c + _DAT_00437968 + param_10) * 1000 + param_11;
    if (DAT_00437a10 < 0) {
      DAT_00437a10 = DAT_00437a10 + 86400000;
      DAT_00437a0c = iVar1 + -1;
    }
    else {
      DAT_00437a0c = iVar1;
      if (86399999 < DAT_00437a10) {
        DAT_00437a10 = DAT_00437a10 + -86400000;
        DAT_00437a0c = iVar1 + 1;
      }
    }
    DAT_00437a08 = param_3;
  }
  return;
}



/* ==== FUN_00425284 @ 00425284 ==== 
 * signature: BOOL __cdecl FUN_00425284(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 00425284-0042537c
 */

BOOL __cdecl
FUN_00425284(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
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
  puStack_c = &DAT_0042a4a8;
  pcStack_10 = FUN_00421580;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  iVar3 = DAT_0043e504;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffc8;
  if (DAT_0043e504 == 0) {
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
  DAT_0043e504 = iVar3;
  if (DAT_0043e504 != 2) {
    if (DAT_0043e504 == 1) {
      if (param_5 == 0) {
        param_5 = DAT_0043e560;
      }
      iVar3 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,
                                  (LPWSTR)0x0,0);
      if (iVar3 != 0) {
        local_8 = 0;
        FUN_00426500();
        local_1c = &stack0xffffffc8;
        _memset(&stack0xffffffc8,0,iVar3 * 2);
        local_8 = 0xffffffff;
        if ((&stack0x00000000 != (undefined1 *)0x38) &&
           (iVar3 = MultiByteToWideChar(param_5,1,param_2,param_3,(LPWSTR)&stack0xffffffc8,iVar3),
           iVar3 != 0)) {
          BVar2 = GetStringTypeW(param_1,(LPCWSTR)&stack0xffffffc8,iVar3,param_4);
          ExceptionList = local_14;
          return BVar2;
        }
      }
    }
    ExceptionList = local_14;
    return 0;
  }
  if (param_6 == 0) {
    param_6 = DAT_0043e550;
  }
  BVar2 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
  ExceptionList = local_14;
  return BVar2;
}



/* ==== FUN_0042537d @ 0042537d ==== 
 * signature: undefined4 __stdcall FUN_0042537d(void)
 * body: 0042537d-00425380
 */

undefined4 FUN_0042537d(void)

{
  return 1;
}



/* ==== FUN_00425381 @ 00425381 ==== 
 * signature: undefined FUN_00425381(void)
 * body: 00425381-004253cc
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00425390) */
/* WARNING: Removing unreachable block (ram,0x004253a9) */

undefined4 FUN_00425381(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_004253cd @ 004253cd ==== 
 * signature: uint __thiscall FUN_004253cd(void * this, uint param_1, uint param_2)
 * body: 004253cd-00425401
 */

uint __thiscall FUN_004253cd(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_00425418(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_004254aa(uVar1);
  return uVar1;
}



/* ==== FUN_00425402 @ 00425402 ==== 
 * signature: undefined __thiscall FUN_00425402(void * this, uint param_1, uint param_2)
 * body: 00425402-00425417
 */

void __thiscall FUN_00425402(void *this,uint param_1,uint param_2)

{
  FUN_004253cd(this,param_1,param_2 & 0xfff7ffff);
  return;
}



/* ==== FUN_00425418 @ 00425418 ==== 
 * signature: uint __cdecl FUN_00425418(uint param_1)
 * body: 00425418-004254a9
 */

uint __cdecl FUN_00425418(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 != 0) {
    if (uVar2 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
    else if (uVar2 == 0x800) {
      uVar1 = uVar1 | 0x200;
    }
    else if (uVar2 == 0xc00) {
      uVar1 = uVar1 | 0x300;
    }
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== FUN_004254aa @ 004254aa ==== 
 * signature: uint __cdecl FUN_004254aa(uint param_1)
 * body: 004254aa-00425532
 */

uint __cdecl FUN_004254aa(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)((param_1 & 0x10) != 0);
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((param_1 & 1) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((param_1 & 0x80000) != 0) {
    uVar1 = uVar1 | 2;
  }
  uVar2 = param_1 & 0x300;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar1 = uVar1 | 0x400;
    }
    else if (uVar2 == 0x200) {
      uVar1 = uVar1 | 0x800;
    }
    else if (uVar2 == 0x300) {
      uVar1 = uVar1 | 0xc00;
    }
  }
  if ((param_1 & 0x30000) == 0) {
    uVar1 = uVar1 | 0x300;
  }
  else if ((param_1 & 0x30000) == 0x10000) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_1 & 0x40000) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  return uVar1;
}



/* ==== FUN_00425533 @ 00425533 ==== 
 * signature: uint __thiscall FUN_00425533(void * this, uint param_1)
 * body: 00425533-004255fd
 */

uint __thiscall FUN_00425533(void *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  void *local_8;
  
  uVar1 = param_1;
  if (DAT_0043e550 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      uVar1 = param_1 + 0x20;
    }
  }
  else {
    iVar3 = 1;
    local_8 = this;
    if ((int)param_1 < 0x100) {
      if (DAT_0043743c < 2) {
        uVar2 = (byte)PTR_DAT_00437230[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_0042235c(this,param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    if ((PTR_DAT_00437230[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1 = CONCAT31((int3)(param_1 >> 8),(char)uVar1) & 0xffff00ff;
    }
    else {
      uVar2 = param_1 >> 0x10;
      param_1._0_2_ = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
      param_1 = CONCAT22((short)uVar2,(undefined2)param_1) & 0xff00ffff;
      iVar3 = 2;
    }
    iVar3 = FUN_00426251(DAT_0043e550,0x100,(char *)&param_1,iVar3,(LPWSTR)&local_8,3,0,1);
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        uVar1 = (uint)local_8 & 0xff;
      }
      else {
        uVar1 = (uint)local_8 & 0xffff;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_004255fe @ 004255fe ==== 
 * signature: undefined4 __cdecl FUN_004255fe(int param_1, int param_2)
 * body: 004255fe-00425646
 */

undefined4 __cdecl FUN_004255fe(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + (param_2 / 0x20) * 4) & ~(-1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f)))
      != 0) {
    return 0;
  }
  iVar2 = param_2 / 0x20 + 1;
  if (iVar2 < 3) {
    piVar1 = (int *)(param_1 + iVar2 * 4);
    do {
      if (*piVar1 != 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < 3);
  }
  return 1;
}



/* ==== FUN_00425647 @ 00425647 ==== 
 * signature: undefined __cdecl FUN_00425647(int param_1, int param_2)
 * body: 00425647-0042569c
 */

void __cdecl FUN_00425647(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + (param_2 / 0x20) * 4);
  iVar1 = FUN_0042652f(*puVar3,1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f),puVar3);
  iVar2 = param_2 / 0x20 + -1;
  if (-1 < iVar2) {
    puVar3 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar1 == 0) {
        return;
      }
      iVar1 = FUN_0042652f(*puVar3,1,puVar3);
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ==== FUN_0042569d @ 0042569d ==== 
 * signature: undefined4 __cdecl FUN_0042569d(int param_1, int param_2)
 * body: 0042569d-00425728
 */

undefined4 __cdecl FUN_0042569d(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_8;
  
  local_8 = 0;
  puVar1 = (uint *)(param_1 + (param_2 / 0x20) * 4);
  bVar3 = 0x1f - (char)(param_2 % 0x20);
  if (((*puVar1 & 1 << (bVar3 & 0x1f)) != 0) &&
     (iVar2 = FUN_004255fe(param_1,param_2 + 1), iVar2 == 0)) {
    local_8 = FUN_00425647(param_1,param_2 + -1);
  }
  *puVar1 = *puVar1 & -1 << (bVar3 & 0x1f);
  iVar2 = param_2 / 0x20 + 1;
  if (iVar2 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar2 * 4);
    for (iVar4 = 3 - iVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_8;
}



/* ==== FUN_00425729 @ 00425729 ==== 
 * signature: undefined __cdecl FUN_00425729(int param_1, undefined4 * param_2)
 * body: 00425729-00425743
 */

void __cdecl FUN_00425729(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 - (int)param_2;
  iVar2 = 3;
  do {
    *(undefined4 *)(iVar1 + (int)param_2) = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== FUN_00425744 @ 00425744 ==== 
 * signature: undefined __cdecl FUN_00425744(undefined4 * param_1)
 * body: 00425744-0042574f
 */

void __cdecl FUN_00425744(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== FUN_00425750 @ 00425750 ==== 
 * signature: undefined4 __cdecl FUN_00425750(int * param_1)
 * body: 00425750-0042576a
 */

undefined4 __cdecl FUN_00425750(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== FUN_0042576b @ 0042576b ==== 
 * signature: undefined __cdecl FUN_0042576b(uint * param_1, uint param_2)
 * body: 0042576b-004257f7
 */

void __cdecl FUN_0042576b(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int local_8;
  
  local_8 = 3;
  iVar2 = (int)param_2 / 0x20;
  iVar5 = (int)param_2 % 0x20;
  param_2 = 0;
  bVar3 = (byte)iVar5;
  puVar6 = param_1;
  do {
    uVar1 = *puVar6;
    *puVar6 = uVar1 >> (bVar3 & 0x1f) | param_2;
    puVar6 = puVar6 + 1;
    param_2 = (uVar1 & ~(-1 << (bVar3 & 0x1f))) << (0x20 - bVar3 & 0x1f);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar5 = 2;
  iVar4 = 8;
  do {
    if (iVar5 < iVar2) {
      *(undefined4 *)(iVar4 + (int)param_1) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + (int)param_1) = *(undefined4 *)(iVar4 + iVar2 * -4 + (int)param_1);
    }
    iVar5 = iVar5 + -1;
    iVar4 = iVar4 + -4;
  } while (-1 < iVar4);
  return;
}



/* ==== FUN_004257f8 @ 004257f8 ==== 
 * signature: undefined4 __cdecl FUN_004257f8(ushort * param_1, uint * param_2, int * param_3)
 * body: 004257f8-00425963
 */

undefined4 __cdecl FUN_004257f8(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_1c [3];
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar1 = param_1[5];
  local_10 = *(uint *)(param_1 + 3);
  local_c = *(uint *)(param_1 + 1);
  uVar3 = uVar1 & 0x7fff;
  iVar4 = uVar3 - 0x3fff;
  local_8 = (uint)*param_1 << 0x10;
  if (iVar4 == -0x3fff) {
    iVar4 = 0;
    iVar2 = FUN_00425750((int *)&local_10);
    if (iVar2 != 0) {
LAB_00425924:
      uVar5 = 0;
      goto LAB_00425926;
    }
    FUN_00425744(&local_10);
  }
  else {
    FUN_00425729((int)local_1c,&local_10);
    iVar2 = FUN_0042569d((int)&local_10,param_3[2]);
    if (iVar2 != 0) {
      iVar4 = uVar3 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar4 < iVar2 - param_3[2]) {
      FUN_00425744(&local_10);
    }
    else {
      if (iVar2 < iVar4) {
        if (*param_3 <= iVar4) {
          FUN_00425744(&local_10);
          local_10 = local_10 | 0x80000000;
          FUN_0042576b(&local_10,param_3[3]);
          iVar4 = param_3[5] + *param_3;
          uVar5 = 1;
          goto LAB_00425926;
        }
        local_10 = local_10 & 0x7fffffff;
        iVar4 = param_3[5] + iVar4;
        FUN_0042576b(&local_10,param_3[3]);
        goto LAB_00425924;
      }
      FUN_00425729((int)&local_10,local_1c);
      FUN_0042576b(&local_10,iVar2 - iVar4);
      FUN_0042569d((int)&local_10,param_3[2]);
      FUN_0042576b(&local_10,param_3[3] + 1);
    }
  }
  iVar4 = 0;
  uVar5 = 2;
LAB_00425926:
  local_10 = iVar4 << (0x1fU - (char)param_3[3] & 0x1f) |
             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | local_10;
  if (param_3[4] == 0x40) {
    param_2[1] = local_10;
    *param_2 = local_c;
  }
  else if (param_3[4] == 0x20) {
    *param_2 = local_10;
  }
  return uVar5;
}



/* ==== FUN_00425964 @ 00425964 ==== 
 * signature: undefined __cdecl FUN_00425964(ushort * param_1, uint * param_2)
 * body: 00425964-00425979
 */

void __cdecl FUN_00425964(ushort *param_1,uint *param_2)

{
  FUN_004257f8(param_1,param_2,(int *)&DAT_00437a80);
  return;
}



/* ==== FUN_0042597a @ 0042597a ==== 
 * signature: undefined __cdecl FUN_0042597a(ushort * param_1, uint * param_2)
 * body: 0042597a-0042598f
 */

void __cdecl FUN_0042597a(ushort *param_1,uint *param_2)

{
  FUN_004257f8(param_1,param_2,(int *)&DAT_00437a98);
  return;
}



/* ==== FUN_00425990 @ 00425990 ==== 
 * signature: undefined __thiscall FUN_00425990(void * this, uint * param_1, byte * param_2)
 * body: 00425990-004259bc
 */

void __thiscall FUN_00425990(void *this,uint *param_1,byte *param_2)

{
  ushort local_10 [6];
  
  FUN_004266d0(this,local_10,(int *)&param_2,param_2,0,0,0,0);
  FUN_00425964(local_10,param_1);
  return;
}



/* ==== FUN_004259bd @ 004259bd ==== 
 * signature: undefined __thiscall FUN_004259bd(void * this, uint * param_1, byte * param_2)
 * body: 004259bd-004259e9
 */

void __thiscall FUN_004259bd(void *this,uint *param_1,byte *param_2)

{
  ushort local_10 [6];
  
  FUN_004266d0(this,local_10,(int *)&param_2,param_2,0,0,0,0);
  FUN_0042597a(local_10,param_1);
  return;
}



/* ==== FUN_004259ea @ 004259ea ==== 
 * signature: undefined __cdecl FUN_004259ea(char * param_1, int param_2, int param_3)
 * body: 004259ea-00425a60
 */

void __cdecl FUN_004259ea(char *param_1,int param_2,int param_3)

{
  char *_Str;
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  char cVar5;
  
  pcVar1 = param_1;
  pcVar4 = *(char **)(param_3 + 0xc);
  _Str = param_1 + 1;
  *param_1 = '0';
  pcVar2 = _Str;
  if (0 < param_2) {
    param_1 = (char *)param_2;
    param_2 = 0;
    do {
      cVar5 = *pcVar4;
      if (cVar5 == '\0') {
        cVar5 = '0';
      }
      else {
        pcVar4 = pcVar4 + 1;
      }
      *pcVar2 = cVar5;
      pcVar2 = pcVar2 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != (char *)0x0);
  }
  *pcVar2 = '\0';
  if ((-1 < param_2) && ('4' < *pcVar4)) {
    while (pcVar2 = pcVar2 + -1, *pcVar2 == '9') {
      *pcVar2 = '0';
    }
    *pcVar2 = *pcVar2 + '\x01';
  }
  if (*pcVar1 == '1') {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  else {
    sVar3 = _strlen(_Str);
    FUN_00425b80((undefined4 *)pcVar1,(undefined4 *)_Str,sVar3 + 1);
  }
  return;
}



/* ==== FUN_00425a61 @ 00425a61 ==== 
 * signature: undefined * __stdcall FUN_00425a61(void)
 * body: 00425a61-00425ac4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00425a61(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_00425ac5(&local_10,(uint *)&stack0x00000004);
  _DAT_0043e530 = FUN_00426ba1(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0043e508);
  _DAT_0043e528 = (int)DAT_0043e50a;
  _DAT_0043e52c = (int)DAT_0043e508;
  _DAT_0043e534 = &DAT_0043e50c;
  return &DAT_0043e528;
}



/* ==== FUN_00425ac5 @ 00425ac5 ==== 
 * signature: undefined __cdecl FUN_00425ac5(uint * param_1, uint * param_2)
 * body: 00425ac5-00425b7a
 */

void __cdecl FUN_00425ac5(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar3 = (uVar1 & 0x7ff0) >> 4;
  uVar2 = *param_2;
  local_8 = 0x80000000;
  if (uVar3 == 0) {
    if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      return;
    }
    iVar4 = 0x3c01;
    local_8 = 0;
  }
  else if (uVar3 == 0x7ff) {
    iVar4 = 0x7fff;
  }
  else {
    iVar4 = uVar3 + 0x3c00;
  }
  local_8 = uVar2 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | local_8;
  param_1[1] = local_8;
  *param_1 = uVar2 << 0xb;
  while ((local_8 & 0x80000000) == 0) {
    local_8 = *param_1 >> 0x1f | local_8 * 2;
    *param_1 = *param_1 * 2;
    param_1[1] = local_8;
    iVar4 = iVar4 + 0xffff;
  }
  *(ushort *)(param_1 + 2) = uVar1 & 0x8000 | (ushort)iVar4;
  return;
}



/* ==== FUN_00425b80 @ 00425b80 ==== 
 * signature: undefined4 * __cdecl FUN_00425b80(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00425b80-00425bda;00425bdc-00425be2;00425bf0-00425c18;00425d18-00425d3d
 */

undefined4 * __cdecl FUN_00425b80(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00425d37_caseD_2;
        case 3:
          goto switchD_00425d37_caseD_3;
        }
        goto switchD_00425d37_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00425d37_caseD_0;
      case 1:
        goto switchD_00425d37_caseD_1;
      case 2:
        goto switchD_00425d37_caseD_2;
      case 3:
        goto switchD_00425d37_caseD_3;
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
              goto switchD_00425d37_caseD_2;
            case 3:
              goto switchD_00425d37_caseD_3;
            }
            goto switchD_00425d37_caseD_1;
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
              goto switchD_00425d37_caseD_2;
            case 3:
              goto switchD_00425d37_caseD_3;
            }
            goto switchD_00425d37_caseD_1;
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
              goto switchD_00425d37_caseD_2;
            case 3:
              goto switchD_00425d37_caseD_3;
            }
            goto switchD_00425d37_caseD_1;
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
switchD_00425d37_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00425d37_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00425d37_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00425d37_caseD_0:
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
        goto switchD_00425bb5_caseD_2;
      case 3:
        goto switchD_00425bb5_caseD_3;
      }
      goto switchD_00425bb5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00425bb5_caseD_0;
    case 1:
      goto switchD_00425bb5_caseD_1;
    case 2:
      goto switchD_00425bb5_caseD_2;
    case 3:
      goto switchD_00425bb5_caseD_3;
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
            goto switchD_00425bb5_caseD_2;
          case 3:
            goto switchD_00425bb5_caseD_3;
          }
          goto switchD_00425bb5_caseD_1;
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
            goto switchD_00425bb5_caseD_2;
          case 3:
            goto switchD_00425bb5_caseD_3;
          }
          goto switchD_00425bb5_caseD_1;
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
            goto switchD_00425bb5_caseD_2;
          case 3:
            goto switchD_00425bb5_caseD_3;
          }
          goto switchD_00425bb5_caseD_1;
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
switchD_00425bb5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00425bb5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00425bb5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00425bb5_caseD_0:
  return param_1;
}



/* ==== FUN_00425c19 @ 00425c19 ==== 
 * signature: undefined __fastcall FUN_00425c19(uint param_1, uint param_2)
 * body: 00425c19-00425c3e
 */

void __fastcall FUN_00425c19(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00425cbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00425bb5::switchdataD_00425cc8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00425c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00425bb5::switchdataD_00425cc8)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_00425bcd::caseD_3 @ 00425c40 ==== 
 * signature: undefined caseD_3(void)
 * body: 00425c40-00425c58;00425c7c-00425cc5;00425ce0-00425cea;00425cec-00425cfc
 */

void __fastcall switchD_00425bcd::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00425cbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00425bb5::switchdataD_00425cc8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00425c52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00425bb5::switchdataD_00425cc8)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00425c59 @ 00425c59 ==== 
 * signature: undefined __fastcall FUN_00425c59(char param_1, char param_2)
 * body: 00425c59-00425c5b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00425c59(char param_1,char param_2)

{
  char *pcVar1;
  char in_AL;
  char in_AH;
  int unaff_EBX;
  int unaff_retaddr;
  
  pcVar1 = (char *)(unaff_retaddr + 0x5c9c0042 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + in_AH;
  pcVar1 = (char *)(unaff_retaddr + 0x5c8c0042 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + param_2 + '\x02';
  pcVar1 = (char *)(unaff_retaddr + 0x5c7c0042 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + in_AL;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_00425cc6 @ 00425cc6 ==== 
 * signature: undefined __fastcall FUN_00425cc6(int param_1, int param_2)
 * body: 00425cc6-00425cc7
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall FUN_00425cc6(int param_1,int param_2)

{
  undefined4 in_EAX;
  char *pcVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  char in_ZF;
  
  iVar2 = param_1 + -1;
  if (iVar2 == 0 || in_ZF != '\0') {
    pcVar1 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),
                              CONCAT11((char)((uint)in_EAX >> 8) + (char)((uint)iVar2 >> 8),
                                       (char)in_EAX));
    *pcVar1 = *pcVar1 + (char)in_EAX;
    *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)iVar2;
    return;
  }
  *(byte *)(param_2 + 0xd) = *(byte *)(param_2 + 0xd) | (byte)((uint)param_2 >> 8);
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + -1;
    unaff_EDI = unaff_EDI + -1;
  }
                    /* WARNING: Could not recover jumptable at 0x00425d37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_00425d37::switchdataD_00425e60)[param_2])();
  return;
}



/* ==== switchD_00425bb5::caseD_0 @ 00425cd8 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 00425cd8-00425cde
 */

undefined4 switchD_00425bb5::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00425cfd @ 00425cfd ==== 
 * signature: undefined4 __stdcall FUN_00425cfd(void)
 * body: 00425cfd-00425d16
 */

undefined4 FUN_00425cfd(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00425d3e @ 00425d3e ==== 
 * signature: undefined __fastcall FUN_00425d3e(int param_1)
 * body: 00425d3e-00425d48
 */

void __fastcall FUN_00425d3e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00425d42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_00425e10)[-param_1])();
  return;
}



/* ==== FUN_00425d49 @ 00425d49 ==== 
 * signature: undefined4 __fastcall FUN_00425d49(int param_1)
 * body: 00425d49-00425d6a;00425d78-00425d94
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_00425d49(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_00425d37_caseD_0;
  case 1:
switchD_00425d37_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_00425d37_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_00425d37_caseD_3:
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
LAB_00425d40:
                    /* WARNING: Could not recover jumptable at 0x00425d42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_00425e10)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00425d37_caseD_1;
      case 2:
        goto switchD_00425d37_caseD_2;
      case 3:
        goto switchD_00425d37_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_00425d40;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00425d37_caseD_1;
      case 2:
        goto switchD_00425d37_caseD_2;
      case 3:
        goto switchD_00425d37_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_00425d40;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00425d37_caseD_1;
      case 2:
        goto switchD_00425d37_caseD_2;
      case 3:
        goto switchD_00425d37_caseD_3;
      }
    }
switchD_00425d37_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_00425d95 @ 00425d95 ==== 
 * signature: undefined __fastcall FUN_00425d95(uint param_1, uint param_2)
 * body: 00425d95-00425dbe
 */

void __fastcall FUN_00425d95(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00425e57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00425d37::switchdataD_00425e60)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00425db8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00425d37::switchdataD_00425e60)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_00425d5d::caseD_3 @ 00425dc0 ==== 
 * signature: undefined caseD_3(void)
 * body: 00425dc0-00425df0;00425e14-00425e5d;00425e78-00425e84;00425e9c-00425eb4
 */

void __fastcall switchD_00425d5d::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00425e57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00425d37::switchdataD_00425e60)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00425dea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00425d37::switchdataD_00425e60)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00425df1 @ 00425df1 ==== 
 * signature: undefined __fastcall FUN_00425df1(undefined4 param_1, int param_2)
 * body: 00425df1-00425df3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00425df1(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char in_AL;
  char in_AH;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  char in_CF;
  
  pcVar1 = (char *)(unaff_ESI + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(unaff_ESI + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + in_AH;
  pcVar1 = (char *)(unaff_ESI + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(unaff_ESI + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)(param_2 + 4) >> 8);
  pcVar1 = (char *)(unaff_ESI + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(unaff_ESI + 0x42 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + in_AL + '^' + in_CF;
  *(char *)(unaff_EDI + 0x5e) = *(char *)(unaff_EDI + 0x5e) + (char)param_2 + '\x06';
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_00425e5e @ 00425e5e ==== 
 * signature: undefined8 __fastcall FUN_00425e5e(int param_1, int param_2, undefined4 param_3, undefined4 param_4, LPVOID param_5, UINT_PTR param_6)
 * body: 00425e5e-00425e5f
 */

/* WARNING: Instruction at (ram,0x00425ee0) overlaps instruction at (ram,0x00425edc)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00425f6d) */
/* WARNING: Removing unreachable block (ram,0x00425eca) */
/* WARNING: Removing unreachable block (ram,0x00425ecc) */
/* WARNING: Removing unreachable block (ram,0x00425ee0) */
/* WARNING: Removing unreachable block (ram,0x00425ed0) */
/* WARNING: Removing unreachable block (ram,0x00425edc) */
/* WARNING: Removing unreachable block (ram,0x00425ee1) */

undefined8 __fastcall
FUN_00425e5e(int param_1,int param_2,undefined4 param_3,undefined4 param_4,LPVOID param_5,
            UINT_PTR param_6)

{
  int *piVar1;
  bool bVar2;
  FARPROC in_EAX;
  undefined3 extraout_var;
  BOOL BVar3;
  byte bVar4;
  uint extraout_EDX;
  int iVar5;
  undefined4 extraout_EDX_00;
  char *unaff_EBX;
  int unaff_ESI;
  bool in_ZF;
  bool in_OF;
  longlong lVar6;
  undefined4 unaff_retaddr;
  
  bVar4 = (byte)param_1;
  if (!in_OF) {
    in_EAX[0x5e] = (FARPROC)((char)in_EAX[0x5e] + (char)((uint)unaff_EBX >> 8));
    in_EAX[-0x63ffbda2] = (FARPROC)((char)in_EAX[-0x63ffbda2] + bVar4);
    unaff_EBX[0x5f5e0845] = unaff_EBX[0x5f5e0845] + bVar4;
    return CONCAT44(param_2 + 3,in_EAX);
  }
  if (in_ZF) {
    if ((in_EAX == (FARPROC)0x0) ||
       (bVar2 = FUN_00425f5a(in_EAX), param_2 = extraout_EDX, CONCAT31(extraout_var,bVar2) == 0)) {
      lVar6 = (ulonglong)(uint)param_2 << 0x20;
    }
    else {
      lVar6 = (*DAT_0043e538)();
    }
    return lVar6;
  }
  unaff_EBX[0x63388106] = unaff_EBX[0x63388106] | bVar4;
  iVar5 = CONCAT22((short)((uint)param_2 >> 0x10),
                   CONCAT11((char)((uint)param_2 >> 8) + *unaff_EBX,(char)param_2));
  piVar1 = (int *)(unaff_ESI + -1);
  *piVar1 = (int)(unaff_EBX + *piVar1);
  if (*piVar1 != 0) {
    BVar3 = IsBadWritePtr(param_5,param_6);
    if (BVar3 != 0) {
      unaff_retaddr = 0;
    }
    return CONCAT44(extraout_EDX_00,unaff_retaddr);
  }
  in_EAX[iVar5 + 0x33] = (FARPROC)0x0;
  return CONCAT44(iVar5,unaff_ESI);
}



/* ==== switchD_00425d37::caseD_0 @ 00425e70 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 00425e70-00425e76
 */

undefined4 switchD_00425d37::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00425e85 @ 00425e85 ==== 
 * signature: undefined4 __stdcall FUN_00425e85(void)
 * body: 00425e85-00425e9a
 */

undefined4 FUN_00425e85(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00425eb5 @ 00425eb5 ==== 
 * signature: undefined __stdcall FUN_00425eb5(void)
 * body: 00425eb5-00425ebd
 */

void FUN_00425eb5(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_00425ebe @ 00425ebe ==== 
 * signature: int __stdcall FUN_00425ebe(int * param_1)
 * body: 00425ebe-00425f03
 */

int FUN_00425ebe(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    iVar3 = FUN_00423fac();
    return iVar3;
  }
  if ((DAT_0043e538 != (FARPROC)0x0) &&
     (bVar2 = FUN_00425f5a(DAT_0043e538), CONCAT31(extraout_var,bVar2) != 0)) {
    iVar3 = (*DAT_0043e538)(param_1);
    return iVar3;
  }
  return 0;
}



/* ==== FUN_00425f04 @ 00425f04 ==== 
 * signature: undefined __stdcall FUN_00425f04(void)
 * body: 00425f04-00425f14
 */

void FUN_00425f04(void)

{
  DAT_0043e538 = SetUnhandledExceptionFilter(FUN_00425ebe);
  return;
}



/* ==== FUN_00425f15 @ 00425f15 ==== 
 * signature: undefined __stdcall FUN_00425f15(void)
 * body: 00425f15-00425f21
 */

void FUN_00425f15(void)

{
  SetUnhandledExceptionFilter(DAT_0043e538);
  return;
}



/* ==== FUN_00425f22 @ 00425f22 ==== 
 * signature: bool __cdecl FUN_00425f22(void * param_1, UINT_PTR param_2)
 * body: 00425f22-00425f3d
 */

bool __cdecl FUN_00425f22(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FUN_00425f3e @ 00425f3e ==== 
 * signature: bool __cdecl FUN_00425f3e(LPVOID param_1, UINT_PTR param_2)
 * body: 00425f3e-00425f59
 */

bool __cdecl FUN_00425f3e(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadWritePtr(param_1,param_2);
  return BVar1 == 0;
}



/* ==== FUN_00425f5a @ 00425f5a ==== 
 * signature: bool __cdecl FUN_00425f5a(FARPROC param_1)
 * body: 00425f5a-00425f71
 */

bool __cdecl FUN_00425f5a(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}



/* ==== _strcmp @ 00425f80 ==== 
 * signature: int __cdecl _strcmp(char * _Str1, char * _Str2)
 * body: 00425f80-00425fc2;00425fc4-00425fc9
 * note: Library Function - Single Match  _strcmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strcmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar4 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar5 = bVar4 < (byte)*_Str2;
      if (bVar4 != *_Str2) goto LAB_00425fc4;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_00425f90;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_00425fc4;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_00425fc4;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_00425f90:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < (byte)_Str2[2];
    if (bVar4 != _Str2[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_00425fc4:
  return (uint)bVar5 * -2 + 1;
}



/* ==== FUN_00425fca @ 00425fca ==== 
 * signature: int __fastcall FUN_00425fca(byte * param_1, byte * param_2)
 * body: 00425fca-00426003
 */

int __fastcall FUN_00425fca(byte *param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)param_2 & 1) == 0) {
LAB_00425fe8:
    uVar1 = *(undefined2 *)param_2;
    param_2 = param_2 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_00425fc4;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) goto LAB_00425fc4;
    if (bVar4 == 0) {
      return 0;
    }
    param_1 = param_1 + 2;
  }
  else {
    bVar4 = *param_2;
    param_2 = param_2 + 1;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) goto LAB_00425fc4;
    param_1 = param_1 + 1;
    if (bVar4 == 0) {
      return 0;
    }
    if (((uint)param_2 & 2) != 0) goto LAB_00425fe8;
  }
  while( true ) {
    uVar2 = *(undefined4 *)param_2;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < *param_1;
    if (bVar4 != *param_1) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < param_1[1];
    if (bVar4 != param_1[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < param_1[2];
    if (bVar4 != param_1[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < param_1[3];
    if (bVar3 != param_1[3]) break;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_00425fc4:
  return (uint)bVar5 * -2 + 1;
}



/* ==== FUN_00426004 @ 00426004 ==== 
 * signature: undefined __stdcall FUN_00426004(void)
 * body: 00426004-0042601a
 */

void FUN_00426004(void)

{
  FUN_00421691(10);
  FUN_00426e34(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ==== FUN_0042601b @ 0042601b ==== 
 * signature: int * __cdecl FUN_0042601b(int param_1, int param_2)
 * body: 0042601b-00426097
 */

int * __cdecl FUN_0042601b(int param_1,int param_2)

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
      if ((_Size < DAT_00437460 || (int)_Size - (int)DAT_00437460 == 0) &&
         (piVar1 = FUN_00422e0b(_Size), piVar1 != (int *)0x0)) {
        _memset(piVar1,0,(size_t)_Size);
        return piVar1;
      }
      piVar1 = HeapAlloc(DAT_0043f7dc,8,(SIZE_T)puVar3);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_0043e540 == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_00426236(puVar3);
  } while (iVar2 != 0);
  return (int *)0x0;
}



/* ==== FUN_00426098 @ 00426098 ==== 
 * signature: int __stdcall FUN_00426098(void)
 * body: 00426098-004260ef
 */

int FUN_00426098(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_0043f7c0) {
    do {
      pFVar1 = *(FILE **)(DAT_0043e7a8 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_0041f2b8(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_0041fce3(*(LPVOID *)(DAT_0043e7a8 + iVar3 * 4));
          *(undefined4 *)(DAT_0043e7a8 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0043f7c0);
  }
  return iVar4;
}



/* ==== FUN_004260f0 @ 004260f0 ==== 
 * signature: int __cdecl FUN_004260f0(uint param_1, int param_2)
 * body: 004260f0-00426235
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_004260f0(uint param_1,int param_2)

{
  DWORD DVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  HANDLE hFile;
  BOOL BVar6;
  int iVar7;
  uint uVar8;
  char local_1004 [4060];
  undefined4 uStackY_28;
  
  FUN_00426500();
  iVar7 = 0;
  if ((param_1 < DAT_0043f8e0) &&
     ((*(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_00422885(param_1,0,1);
    if ((DVar1 != 0xffffffff) && (DVar2 = FUN_00422885(param_1,0,2), DVar2 != 0xffffffff)) {
      uVar8 = param_2 - DVar2;
      if ((int)uVar8 < 1) {
        if ((int)uVar8 < 0) {
          FUN_00422885(param_1,param_2,0);
          hFile = (HANDLE)FUN_00424245(param_1);
          BVar6 = SetEndOfFile(hFile);
          iVar7 = (BVar6 != 0) - 1;
          if (iVar7 == -1) {
            _DAT_0043e288 = 0xd;
            DAT_0043e28c = GetLastError();
          }
        }
      }
      else {
        _memset(local_1004,0,0x1000);
        uStackY_28 = 0x426180;
        iVar3 = FUN_00426fa6(param_1,0x8000);
        do {
          uVar4 = 0x1000;
          if ((int)uVar8 < 0x1000) {
            uVar4 = uVar8;
          }
          iVar5 = FUN_004235b6(param_1,local_1004,uVar4);
          if (iVar5 == -1) {
            if (DAT_0043e28c == 5) {
              _DAT_0043e288 = 0xd;
            }
            iVar7 = -1;
            break;
          }
          uVar8 = uVar8 - iVar5;
        } while (0 < (int)uVar8);
        FUN_00426fa6(param_1,iVar3);
      }
      FUN_00422885(param_1,DVar1,0);
      return iVar7;
    }
  }
  else {
    _DAT_0043e288 = 9;
  }
  return -1;
}



/* ==== FUN_00426236 @ 00426236 ==== 
 * signature: undefined4 __cdecl FUN_00426236(undefined4 param_1)
 * body: 00426236-00426250
 */

undefined4 __cdecl FUN_00426236(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0043e544 != (code *)0x0) {
    iVar1 = (*DAT_0043e544)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_00426251 @ 00426251 ==== 
 * signature: int __cdecl FUN_00426251(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 00426251-00426360
 */

int __cdecl
FUN_00426251(LCID param_1,uint param_2,char *param_3,int param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  int iVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0042a4b8;
  pcStack_10 = FUN_00421580;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_0043e568 == 0) {
    ExceptionList = &local_14;
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_0043e568 = 2;
    }
    else {
      DAT_0043e568 = 1;
    }
  }
  if (0 < param_4) {
    param_4 = FUN_004275e2(param_3,param_4);
  }
  if (DAT_0043e568 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    ExceptionList = local_14;
    return iVar1;
  }
  if (DAT_0043e568 == 1) {
    if (param_7 == 0) {
      param_7 = DAT_0043e560;
    }
    iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,param_4,(LPWSTR)0x0,
                                0);
    if (iVar1 != 0) {
      local_8 = 0;
      FUN_00426500();
      local_8 = 0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x3c) &&
         (iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,(LPWSTR)&stack0xffffffc4,iVar1),
         iVar2 != 0)) {
        iVar2 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,(LPWSTR)0x0,0);
        if (iVar2 != 0) {
          if ((param_2 & 0x400) == 0) {
            local_8 = 1;
            FUN_00426500();
            local_8 = 0xffffffff;
            if (&stack0x00000000 == (undefined1 *)0x3c) {
              ExceptionList = local_14;
              return 0;
            }
            iVar1 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,
                                 (LPWSTR)&stack0xffffffc4,iVar2);
            if (iVar1 == 0) {
              ExceptionList = local_14;
              return 0;
            }
            if (param_6 == 0) {
              param_6 = 0;
              param_5 = (LPWSTR)0x0;
            }
            iVar2 = WideCharToMultiByte(param_7,0x220,(LPCWSTR)&stack0xffffffc4,iVar2,(LPSTR)param_5
                                        ,param_6,(LPCSTR)0x0,(LPBOOL)0x0);
            iVar1 = iVar2;
          }
          else {
            if (param_6 == 0) {
              ExceptionList = local_14;
              return iVar2;
            }
            if (param_6 < iVar2) {
              ExceptionList = local_14;
              return 0;
            }
            iVar1 = LCMapStringW(param_1,param_2,(LPCWSTR)&stack0xffffffc4,iVar1,param_5,param_6);
          }
          if (iVar1 != 0) {
            ExceptionList = local_14;
            return iVar2;
          }
        }
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}



/* ==== FUN_00426361 @ 00426361 ==== 
 * signature: undefined4 __stdcall FUN_00426361(void)
 * body: 00426361-00426364
 */

undefined4 FUN_00426361(void)

{
  return 1;
}



/* ==== FUN_00426365 @ 00426365 ==== 
 * signature: undefined FUN_00426365(void)
 * body: 00426365-00426414
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_00426365(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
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
    *(undefined4 *)(iVar2 + -0x1c) = 0x42638e;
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
      *(undefined4 *)(puVar4 + -0x1c) = 0x4263a4;
      iVar2 = LCMapStringW(*(LCID *)(puVar4 + -0x18),*(DWORD *)(puVar4 + -0x14),
                           *(LPCWSTR *)(puVar4 + -0x10),*(int *)(puVar4 + -0xc),
                           *(LPWSTR *)(puVar4 + -8),*(int *)(puVar4 + -4));
      *(int *)(unaff_EBP + -0x28) = iVar2;
      if (iVar2 != 0) {
        if ((*(byte *)(unaff_EBP + 0xd) & 4) == 0) {
          *(undefined4 *)(unaff_EBP + -4) = 1;
          *(undefined4 *)(puVar5 + -4) = 0x426407;
          FUN_00426500();
          *(undefined1 **)(unaff_EBP + -0x18) = puVar5;
          *(undefined1 **)(unaff_EBP + -0x20) = puVar5;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          if (puVar5 != (undefined1 *)0x0) {
            *(int *)(puVar5 + -4) = iVar2;
            *(undefined1 **)(puVar5 + -8) = puVar5;
            *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            puVar6 = puVar5 + -0x1c;
            *(undefined4 *)(puVar5 + -0x1c) = 0x42643f;
            iVar3 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                 *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                 *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
            if (iVar3 != 0) {
              iVar3 = *(int *)(unaff_EBP + 0x1c);
              *(undefined4 *)(puVar6 + -4) = 0;
              *(undefined4 *)(puVar6 + -8) = 0;
              if (iVar3 == 0) {
                *(undefined4 *)(puVar6 + -0xc) = 0;
                *(undefined4 *)(puVar6 + -0x10) = 0;
              }
              else {
                *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
                *(undefined4 *)(puVar6 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
              }
              *(int *)(puVar6 + -0x14) = iVar2;
              *(undefined1 **)(puVar6 + -0x18) = puVar5;
              *(undefined4 *)(puVar6 + -0x1c) = 0x220;
              *(undefined4 *)(puVar6 + -0x20) = *(undefined4 *)(unaff_EBP + 0x20);
              *(undefined4 *)(puVar6 + -0x24) = 0x426464;
              iVar2 = WideCharToMultiByte(*(UINT *)(puVar6 + -0x20),*(DWORD *)(puVar6 + -0x1c),
                                          *(LPCWSTR *)(puVar6 + -0x18),*(int *)(puVar6 + -0x14),
                                          *(LPSTR *)(puVar6 + -0x10),*(int *)(puVar6 + -0xc),
                                          *(LPCSTR *)(puVar6 + -8),*(LPBOOL *)(puVar6 + -4));
              iVar3 = iVar2;
              goto joined_r0x00426468;
            }
          }
        }
        else {
          if (*(int *)(unaff_EBP + 0x1c) == 0) goto LAB_004263e1;
          if (iVar2 <= *(int *)(unaff_EBP + 0x1c)) {
            *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + 0x1c);
            *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
            *(undefined4 *)(puVar5 + -0xc) = uVar1;
            *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar5 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            *(undefined4 *)(puVar5 + -0x1c) = 0x4263d7;
            iVar3 = LCMapStringW(*(LCID *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                 *(LPCWSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                 *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
joined_r0x00426468:
            if (iVar3 != 0) goto LAB_004263e1;
          }
        }
      }
    }
  }
  iVar2 = 0;
LAB_004263e1:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar2;
}



/* ==== FUN_00426415 @ 00426415 ==== 
 * signature: undefined4 __stdcall FUN_00426415(void)
 * body: 00426415-00426418
 */

undefined4 FUN_00426415(void)

{
  return 1;
}



/* ==== FUN_00426419 @ 00426419 ==== 
 * signature: undefined FUN_00426419(void)
 * body: 00426419-00426474
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x0042642b) */
/* WARNING: Removing unreachable block (ram,0x00426443) */
/* WARNING: Removing unreachable block (ram,0x0042644e) */
/* WARNING: Removing unreachable block (ram,0x0042644a) */
/* WARNING: Removing unreachable block (ram,0x00426454) */
/* WARNING: Removing unreachable block (ram,0x0042646e) */

undefined4 FUN_00426419(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_00426475 @ 00426475 ==== 
 * signature: int __cdecl FUN_00426475(uchar * param_1)
 * body: 00426475-004264f1
 */

int __cdecl FUN_00426475(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_0043f8e4 != 0) &&
      ((DAT_0043e2b0 != (int *)0x0 ||
       (((DAT_0043e2b8 != 0 && (iVar1 = FUN_0042705b(), iVar1 == 0)) && (DAT_0043e2b0 != (int *)0x0)
        ))))) && (piVar3 = DAT_0043e2b0, param_1 != (uchar *)0x0)) {
    _MaxCount = _strlen((char *)param_1);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {
        return *piVar3 + 1 + _MaxCount;
      }
    }
  }
  return 0;
}



/* ==== FUN_00426500 @ 00426500 ==== 
 * signature: undefined __stdcall FUN_00426500(void)
 * body: 00426500-0042652e
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00426500(void)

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



/* ==== FUN_0042652f @ 0042652f ==== 
 * signature: undefined4 __cdecl FUN_0042652f(uint param_1, uint param_2, uint * param_3)
 * body: 0042652f-0042654f
 */

undefined4 __cdecl FUN_0042652f(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_1 + param_2;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== ___add_12 @ 00426550 ==== 
 * signature: undefined __cdecl ___add_12(uint * param_1, uint * param_2)
 * body: 00426550-004265ad
 * note: Library Function - Single Match  ___add_12  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 2003 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0042652f(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0042652f(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_0042652f(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_0042652f(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== FUN_004265ae @ 004265ae ==== 
 * signature: undefined __cdecl FUN_004265ae(uint * param_1)
 * body: 004265ae-004265db
 */

void __cdecl FUN_004265ae(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}



/* ==== FUN_004265dc @ 004265dc ==== 
 * signature: undefined __cdecl FUN_004265dc(uint * param_1)
 * body: 004265dc-00426608
 */

void __cdecl FUN_004265dc(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}



/* ==== FUN_00426609 @ 00426609 ==== 
 * signature: undefined __cdecl FUN_00426609(char * param_1, int param_2, uint * param_3)
 * body: 00426609-004266cf
 */

void __cdecl FUN_00426609(char *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puVar1 = param_3;
  local_8 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    do {
      local_14 = *puVar1;
      local_10 = puVar1[1];
      local_c = puVar1[2];
      FUN_004265ae(puVar1);
      FUN_004265ae(puVar1);
      ___add_12(puVar1,&local_14);
      FUN_004265ae(puVar1);
      local_10 = 0;
      local_c = 0;
      local_14 = (uint)*param_1;
      ___add_12(puVar1,&local_14);
      param_1 = param_1 + 1;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
  }
  while (puVar1[2] == 0) {
    puVar1[2] = puVar1[1] >> 0x10;
    local_8 = local_8 + 0xfff0;
    puVar1[1] = *puVar1 >> 0x10 | puVar1[1] << 0x10;
    *puVar1 = *puVar1 << 0x10;
  }
  while ((puVar1[2] & 0x8000) == 0) {
    FUN_004265ae(puVar1);
    local_8 = local_8 + 0xffff;
  }
  *(undefined2 *)((int)puVar1 + 10) = (undefined2)local_8;
  return;
}



/* ==== FUN_004266d0 @ 004266d0 ==== 
 * signature: undefined4 __thiscall FUN_004266d0(void * this, ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 004266d0-00426b70
 */

undefined4 __thiscall
FUN_004266d0(void *this,ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,
            int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  char local_60 [23];
  char local_49;
  ushort local_44;
  undefined2 uStack_42;
  undefined2 uStack_40;
  byte *local_3e;
  ushort local_3a;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  byte *local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  char *local_10;
  int local_c;
  uint local_8;
  
  local_10 = local_60;
  local_2c = 0;
  local_1c = 1;
  local_8 = 0;
  local_14 = 0;
  local_28 = 0;
  local_24 = 0;
  local_30 = 0;
  local_34 = 0;
  local_20 = (byte *)0x0;
  local_c = 0;
  local_18 = 0;
  pbVar8 = param_3;
  while( true ) {
    bVar6 = *pbVar8;
    this = (void *)CONCAT31((int3)((uint)this >> 8),bVar6);
    if ((((bVar6 != 0x20) && (bVar6 != 9)) && (bVar6 != 10)) && (bVar6 != 0xd)) break;
    pbVar8 = pbVar8 + 1;
  }
  iVar1 = 4;
  iVar9 = 0;
  iVar5 = local_14;
LAB_00426727:
  local_14 = iVar5;
  pbVar7 = pbVar8;
  iVar5 = 1;
  bVar6 = *pbVar7;
  pbVar8 = pbVar7 + 1;
  iVar2 = local_14;
  switch(iVar9) {
  case 0:
    if (('0' < (char)bVar6) && ((char)bVar6 < ':')) {
LAB_00426744:
      local_14 = iVar2;
      iVar9 = 3;
      goto LAB_00426969;
    }
    if (bVar6 == DAT_00437440) goto LAB_00426753;
    if (bVar6 == 0x2b) {
      local_2c = 0;
      iVar9 = 2;
      iVar5 = local_14;
    }
    else if (bVar6 == 0x2d) {
      local_2c = 0x8000;
      iVar9 = 2;
      iVar5 = local_14;
    }
    else {
      iVar9 = iVar5;
      iVar5 = local_14;
      if (bVar6 != 0x30) goto LAB_00426a43;
    }
    goto LAB_00426727;
  case 1:
    local_14 = 1;
    if (('0' < (char)bVar6) && (iVar2 = iVar5, (char)bVar6 < ':')) goto LAB_00426744;
    iVar9 = iVar1;
    if (bVar6 != DAT_00437440) {
      iVar9 = iVar5;
      if ((bVar6 == 0x2b) || (iVar9 = local_14, bVar6 == 0x2d)) goto LAB_004267d8;
      iVar9 = iVar5;
      local_14 = iVar5;
      if (bVar6 != 0x30) goto LAB_004267b1;
    }
    goto LAB_00426727;
  case 2:
    if (('0' < (char)bVar6) && ((char)bVar6 < ':')) goto LAB_00426744;
    if (bVar6 == DAT_00437440) {
LAB_00426753:
      iVar9 = 5;
      iVar5 = local_14;
    }
    else {
      iVar9 = iVar5;
      pbVar7 = param_3;
      iVar5 = local_14;
      if (bVar6 != 0x30) goto LAB_00426a48;
    }
    goto LAB_00426727;
  case 3:
    local_14 = iVar5;
    while( true ) {
      if (DAT_0043743c < 2) {
        uVar3 = (byte)PTR_DAT_00437230[(uint)bVar6 * 2] & 4;
        this = PTR_DAT_00437230;
      }
      else {
        pbVar7 = (byte *)0x4;
        uVar3 = FUN_0042235c(this,(uint)bVar6,4);
        this = pbVar7;
      }
      if (uVar3 == 0) break;
      if (local_8 < 0x19) {
        local_8 = local_8 + 1;
        pcVar4 = local_10 + 1;
        *local_10 = bVar6 - 0x30;
        local_10 = pcVar4;
      }
      else {
        local_c = local_c + 1;
      }
      bVar6 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    }
    iVar9 = iVar1;
    iVar5 = local_14;
    if (bVar6 != DAT_00437440) goto LAB_004268c5;
    goto LAB_00426727;
  case 4:
    local_14 = 1;
    local_28 = 1;
    iVar9 = iVar5;
    if (local_8 == 0) {
      while (iVar5 = local_28, iVar9 = local_14, bVar6 == 0x30) {
        local_c = local_c + -1;
        bVar6 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      }
    }
    while( true ) {
      local_14 = iVar9;
      local_28 = iVar5;
      if (DAT_0043743c < 2) {
        uVar3 = (byte)PTR_DAT_00437230[(uint)bVar6 * 2] & 4;
        this = PTR_DAT_00437230;
      }
      else {
        pbVar7 = (byte *)0x4;
        uVar3 = FUN_0042235c(this,(uint)bVar6,4);
        this = pbVar7;
      }
      if (uVar3 == 0) break;
      if (local_8 < 0x19) {
        local_8 = local_8 + 1;
        local_c = local_c + -1;
        pcVar4 = local_10 + 1;
        *local_10 = bVar6 - 0x30;
        local_10 = pcVar4;
      }
      bVar6 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      iVar5 = local_28;
      iVar9 = local_14;
    }
LAB_004268c5:
    iVar9 = local_14;
    if ((bVar6 == 0x2b) || (bVar6 == 0x2d)) {
LAB_004267d8:
      local_14 = iVar9;
      iVar9 = 0xb;
      pbVar8 = pbVar8 + -1;
      iVar5 = local_14;
    }
    else {
LAB_004267b1:
      if (((char)bVar6 < 'D') ||
         (('E' < (char)bVar6 && (((char)bVar6 < 'd' || ('e' < (char)bVar6)))))) goto LAB_00426a43;
      iVar9 = 6;
      iVar5 = local_14;
    }
    goto LAB_00426727;
  case 5:
    local_28 = iVar5;
    if (DAT_0043743c < 2) {
      uVar3 = (byte)PTR_DAT_00437230[(uint)bVar6 * 2] & 4;
      this = PTR_DAT_00437230;
    }
    else {
      pbVar7 = (byte *)0x4;
      uVar3 = FUN_0042235c(this,(uint)bVar6,4);
      this = pbVar7;
    }
    iVar9 = iVar1;
    pbVar7 = param_3;
    if (uVar3 != 0) goto LAB_00426969;
    goto LAB_00426a48;
  case 6:
    pbVar7 = pbVar7 + -1;
    this = pbVar7;
    param_3 = pbVar7;
    if (((char)bVar6 < '1') || ('9' < (char)bVar6)) {
      if (bVar6 == 0x2b) goto LAB_0042699e;
      if (bVar6 == 0x2d) goto LAB_00426992;
      if (bVar6 != 0x30) goto LAB_00426a48;
LAB_00426937:
      iVar9 = 8;
      iVar5 = local_14;
      goto LAB_00426727;
    }
    break;
  case 7:
    if (((char)bVar6 < '1') || ('9' < (char)bVar6)) {
      pbVar7 = param_3;
      if (bVar6 == 0x30) goto LAB_00426937;
      goto LAB_00426a48;
    }
    break;
  case 8:
    local_24 = 1;
    while (bVar6 == 0x30) {
      bVar6 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    }
    if (((char)bVar6 < '1') || ('9' < (char)bVar6)) goto LAB_00426a43;
    break;
  case 9:
    local_24 = 1;
    pbVar7 = (byte *)0x0;
    goto LAB_004269c9;
  default:
    goto switchD_00426733_caseD_a;
  case 0xb:
    if (param_7 != 0) {
      if (bVar6 == 0x2b) {
LAB_0042699e:
        iVar9 = 7;
        this = pbVar7;
        param_3 = pbVar7;
        iVar5 = local_14;
      }
      else {
        param_3 = pbVar7;
        if (bVar6 != 0x2d) goto LAB_00426a48;
LAB_00426992:
        local_1c = -1;
        iVar9 = 7;
        this = pbVar7;
        param_3 = pbVar7;
        iVar5 = local_14;
      }
      goto LAB_00426727;
    }
    iVar9 = 10;
    pbVar8 = pbVar7;
switchD_00426733_caseD_a:
    pbVar7 = pbVar8;
    iVar5 = local_14;
    if (iVar9 != 10) goto LAB_00426727;
    goto LAB_00426a48;
  }
  iVar9 = 9;
LAB_00426969:
  pbVar8 = pbVar8 + -1;
  iVar5 = local_14;
  goto LAB_00426727;
LAB_004269c9:
  if (DAT_0043743c < 2) {
    uVar3 = (byte)PTR_DAT_00437230[(uint)bVar6 * 2] & 4;
    this = PTR_DAT_00437230;
  }
  else {
    pbVar10 = (byte *)0x4;
    uVar3 = FUN_0042235c(this,(uint)bVar6,4);
    this = pbVar10;
  }
  if (uVar3 == 0) goto LAB_00426a13;
  this = (void *)(int)(char)bVar6;
  pbVar7 = (byte *)((int)this + (int)pbVar7 * 10 + -0x30);
  if (0x1450 < (int)pbVar7) goto LAB_00426a0b;
  bVar6 = *pbVar8;
  pbVar8 = pbVar8 + 1;
  goto LAB_004269c9;
LAB_00426a0b:
  pbVar7 = (byte *)0x1451;
LAB_00426a13:
  while( true ) {
    local_20 = pbVar7;
    if (DAT_0043743c < 2) {
      uVar3 = (byte)PTR_DAT_00437230[(uint)bVar6 * 2] & 4;
      this = PTR_DAT_00437230;
    }
    else {
      pbVar7 = (byte *)0x4;
      uVar3 = FUN_0042235c(this,(uint)bVar6,4);
      this = pbVar7;
    }
    if (uVar3 == 0) break;
    bVar6 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    pbVar7 = local_20;
  }
LAB_00426a43:
  pbVar7 = pbVar8 + -1;
LAB_00426a48:
  *param_2 = (int)pbVar7;
  if (local_14 == 0) {
    local_44 = 0;
    local_3a = 0;
    local_3e = (byte *)0x0;
    param_3 = (byte *)0x0;
    local_18 = 4;
    goto LAB_00426b56;
  }
  pcVar4 = local_10;
  if (0x18 < local_8) {
    if ('\x04' < local_49) {
      local_49 = local_49 + '\x01';
    }
    local_8 = 0x18;
    local_c = local_c + 1;
    pcVar4 = local_10 + -1;
  }
  if (local_8 == 0) {
    local_44 = 0;
    local_3a = 0;
    local_3e = (byte *)0x0;
    param_3 = (byte *)0x0;
  }
  else {
    while (pcVar4 = pcVar4 + -1, *pcVar4 == '\0') {
      local_8 = local_8 - 1;
      local_c = local_c + 1;
    }
    FUN_00426609(local_60,local_8,(uint *)&local_44);
    pbVar8 = local_20;
    if (local_1c < 0) {
      pbVar8 = (byte *)-(int)local_20;
    }
    pbVar8 = pbVar8 + local_c;
    if (local_24 == 0) {
      pbVar8 = pbVar8 + param_5;
    }
    if (local_28 == 0) {
      pbVar8 = pbVar8 + -param_6;
    }
    if ((int)pbVar8 < 0x1451) {
      if (-0x1451 < (int)pbVar8) {
        FUN_004272e9((int *)&local_44,(uint)pbVar8,param_4);
        param_3 = (byte *)CONCAT22(uStack_40,uStack_42);
        goto LAB_00426adb;
      }
      local_34 = 1;
    }
    else {
      local_30 = 1;
    }
    local_3a = (ushort)param_3;
    local_3e = param_3;
    local_44 = local_3a;
  }
LAB_00426adb:
  if (local_30 == 0) {
    if (local_34 != 0) {
      local_44 = 0;
      local_3a = 0;
      local_3e = (byte *)0x0;
      param_3 = (byte *)0x0;
      local_18 = 1;
    }
  }
  else {
    param_3 = (byte *)0x0;
    local_3a = 0x7fff;
    local_3e = (byte *)0x80000000;
    local_44 = 0;
    local_18 = 2;
  }
LAB_00426b56:
  *(byte **)(param_1 + 3) = local_3e;
  *(byte **)(param_1 + 1) = param_3;
  param_1[5] = local_3a | (ushort)local_2c;
  *param_1 = local_44;
  return local_18;
}



/* ==== FUN_00426ba1 @ 00426ba1 ==== 
 * signature: undefined4 __cdecl FUN_00426ba1(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6)
 * body: 00426ba1-00426e33
 */

undefined4 __cdecl
FUN_00426ba1(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  uint uVar2;
  short *psVar3;
  char cVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined1 local_a;
  char cStack_9;
  undefined4 local_8;
  
  psVar3 = param_6;
  uVar5 = param_3 & 0x7fff;
  local_20 = 0xcc;
  local_1f = 0xcc;
  local_1e = 0xcc;
  local_1d = 0xcc;
  local_1c = 0xcc;
  local_1b = 0xcc;
  local_1a = 0xcc;
  local_19 = 0xcc;
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xfb;
  local_15 = 0x3f;
  local_8 = 1;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar5 != 0) || (param_2 != 0)) || (param_1 != 0)) {
    if ((short)uVar5 == 0x7fff) {
      *param_6 = 1;
      if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
        if (((param_3 & 0x8000) == 0) || (param_2 != 0xc0000000)) {
          if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_00426c96;
          pcVar11 = "1#INF";
        }
        else {
          if (param_1 != 0) {
LAB_00426c96:
            pcVar11 = "1#QNAN";
            goto LAB_00426c9b;
          }
          pcVar11 = "1#IND";
        }
        FUN_0041f6f0((uint *)(param_6 + 2),(uint *)pcVar11);
        *(undefined1 *)((int)psVar3 + 3) = 5;
      }
      else {
        pcVar11 = "1#SNAN";
LAB_00426c9b:
        FUN_0041f6f0((uint *)(param_6 + 2),(uint *)pcVar11);
        *(undefined1 *)((int)psVar3 + 3) = 6;
      }
      return 0;
    }
    local_14 = 0;
    local_a = (undefined1)uVar5;
    cStack_9 = (char)(uVar5 >> 8);
    sVar8 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>
                   0x10);
    local_e = param_2;
    local_12 = param_1;
    FUN_004272e9((int *)&local_14,-(int)sVar8,1);
    if (0x3ffe < CONCAT11(cStack_9,local_a)) {
      sVar8 = sVar8 + 1;
      FUN_004270c9((int *)&local_14,(int *)&local_20);
    }
    *psVar3 = sVar8;
    iVar10 = param_4;
    if (((param_5 & 1) == 0) || (iVar10 = param_4 + sVar8, 0 < param_4 + sVar8)) {
      if (0x15 < iVar10) {
        iVar10 = 0x15;
      }
      iVar9 = CONCAT11(cStack_9,local_a) - 0x3ffe;
      local_a = 0;
      cStack_9 = '\0';
      param_6 = (short *)0x8;
      do {
        FUN_004265ae((uint *)&local_14);
        param_6 = (short *)((int)param_6 + -1);
      } while (param_6 != (short *)0x0);
      if (iVar9 < 0) {
        param_6 = (short *)0x0;
        for (uVar5 = -iVar9 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
          FUN_004265dc((uint *)&local_14);
        }
      }
      param_4 = iVar10 + 1;
      psVar6 = psVar3 + 2;
      param_6 = psVar6;
      uVar5 = local_12;
      uVar2 = local_e;
      if (0 < param_4) {
        do {
          local_e._2_2_ = (undefined2)(uVar2 >> 0x10);
          local_e._0_2_ = (undefined2)uVar2;
          local_12._2_2_ = (undefined2)(uVar5 >> 0x10);
          local_12._0_2_ = (undefined2)uVar5;
          param_1 = CONCAT22((undefined2)local_12,local_14);
          param_2 = CONCAT22((undefined2)local_e,local_12._2_2_);
          param_3 = CONCAT13(cStack_9,CONCAT12(local_a,local_e._2_2_));
          local_12 = uVar5;
          local_e = uVar2;
          FUN_004265ae((uint *)&local_14);
          FUN_004265ae((uint *)&local_14);
          ___add_12((uint *)&local_14,&param_1);
          FUN_004265ae((uint *)&local_14);
          cVar4 = cStack_9;
          cStack_9 = '\0';
          psVar6 = (short *)((int)param_6 + 1);
          param_4 = param_4 + -1;
          *(char *)param_6 = cVar4 + '0';
          param_6 = psVar6;
          uVar5 = local_12;
          uVar2 = local_e;
        } while (param_4 != 0);
      }
      psVar7 = psVar6 + -1;
      psVar1 = psVar3 + 2;
      if ('4' < *(char *)((int)psVar6 + -1)) {
        for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {
          if ((char)*psVar7 != '9') {
            if (psVar1 <= psVar7) goto LAB_00426df3;
            break;
          }
          *(char *)psVar7 = '0';
        }
        psVar7 = (short *)((int)psVar7 + 1);
        *psVar3 = *psVar3 + 1;
LAB_00426df3:
        *(char *)psVar7 = (char)*psVar7 + '\x01';
LAB_00426df5:
        cVar4 = ((char)psVar7 - (char)psVar3) + -3;
        *(char *)((int)psVar3 + 3) = cVar4;
        *(undefined1 *)(cVar4 + 4 + (int)psVar3) = 0;
        return local_8;
      }
      for (; psVar1 <= psVar7; psVar7 = (short *)((int)psVar7 + -1)) {
        if ((char)*psVar7 != '0') {
          if (psVar1 <= psVar7) goto LAB_00426df5;
          break;
        }
      }
      *psVar3 = 0;
      *(undefined1 *)(psVar3 + 1) = 0x20;
      *(undefined1 *)((int)psVar3 + 3) = 1;
      *(char *)psVar1 = '0';
      goto LAB_00426e2b;
    }
  }
  *psVar3 = 0;
  *(undefined1 *)(psVar3 + 1) = 0x20;
  *(undefined1 *)((int)psVar3 + 3) = 1;
  *(undefined1 *)(psVar3 + 2) = 0x30;
LAB_00426e2b:
  *(undefined1 *)((int)psVar3 + 5) = 0;
  return 1;
}



/* ==== FUN_00426e34 @ 00426e34 ==== 
 * signature: undefined4 __cdecl FUN_00426e34(int param_1)
 * body: 00426e34-00426f60
 */

undefined4 __cdecl FUN_00426e34(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_0043e56c;
    pcVar6 = DAT_0043e56c;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_00426f61(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_0043e578;
    pcVar6 = DAT_0043e578;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_0043e570;
    pcVar6 = DAT_0043e570;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_0043e574;
    pcVar6 = DAT_0043e574;
  }
  iVar1 = DAT_0043e2f8;
  iVar4 = DAT_00437184;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_0043e2f8 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_00437184 = 0x8c;
      param_1 = iVar4;
      goto LAB_00426ef8;
    }
LAB_00426f24:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_00426f47;
    }
  }
  else {
LAB_00426ef8:
    if (iVar2 != 8) goto LAB_00426f24;
    if (DAT_00437178 < DAT_0043717c + DAT_00437178) {
      iVar4 = (DAT_0043717c + DAT_00437178) - DAT_00437178;
      puVar3 = (undefined4 *)(DAT_00437178 * 0xc + 0x437108);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_00437184);
LAB_00426f47:
  if (iVar2 == 8) {
    DAT_00437184 = param_1;
  }
  DAT_0043e2f8 = iVar5;
  return 0;
}



/* ==== FUN_00426f61 @ 00426f61 ==== 
 * signature: undefined4 * __cdecl FUN_00426f61(int param_1)
 * body: 00426f61-00426fa5
 */

undefined4 * __cdecl FUN_00426f61(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_00437100;
  if (DAT_00437104 != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_00437100 + DAT_00437180 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00437100 + DAT_00437180 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}



/* ==== FUN_00426fa6 @ 00426fa6 ==== 
 * signature: int __cdecl FUN_00426fa6(uint param_1, int param_2)
 * body: 00426fa6-0042701b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00426fa6(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1 < DAT_0043f8e0) {
    bVar1 = *(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8);
    if ((bVar1 & 1) != 0) {
      if (param_2 == 0x8000) {
        bVar2 = bVar1 & 0x7f;
      }
      else {
        if (param_2 != 0x4000) {
          _DAT_0043e288 = 0x16;
          return -1;
        }
        bVar2 = bVar1 | 0x80;
      }
      *(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) = bVar2;
      return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  _DAT_0043e288 = 9;
  return -1;
}



/* ==== __mbsnbicoll @ 0042701c ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 0042701c-0042705a
 * note: Library Function - Single Match  __mbsnbicoll  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = FUN_00427365(DAT_0043e7a4,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_0043e584);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



/* ==== FUN_0042705b @ 0042705b ==== 
 * signature: undefined4 __stdcall FUN_0042705b(void)
 * body: 0042705b-004270c8
 */

undefined4 FUN_0042705b(void)

{
  LPCWSTR lpWideCharStr;
  size_t _Size;
  uint *lpMultiByteStr;
  int iVar1;
  undefined4 *puVar2;
  
  lpWideCharStr = (LPCWSTR)*DAT_0043e2b8;
  puVar2 = DAT_0043e2b8;
  while( true ) {
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
    _Size = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (((_Size == 0) || (lpMultiByteStr = _malloc(_Size), lpMultiByteStr == (uint *)0x0)) ||
       (iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*puVar2,-1,(LPSTR)lpMultiByteStr,_Size,(LPCSTR)0x0,
                                    (LPBOOL)0x0), iVar1 == 0)) break;
    FUN_0042760d(lpMultiByteStr,0);
    lpWideCharStr = (LPCWSTR)puVar2[1];
    puVar2 = puVar2 + 1;
  }
  return 0xffffffff;
}



/* ==== FUN_004270c9 @ 004270c9 ==== 
 * signature: undefined __cdecl FUN_004270c9(int * param_1, int * param_2)
 * body: 004270c9-004272e8
 */

void __cdecl FUN_004270c9(int *param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  ushort uVar11;
  byte local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  short local_24;
  undefined2 uStack_22;
  undefined2 local_20;
  undefined1 uStack_1e;
  byte bStack_1d;
  int *local_1c;
  int local_18;
  int local_14;
  ushort *local_10;
  ushort *local_c;
  short *local_8;
  
  piVar5 = param_2;
  piVar4 = param_1;
  local_18 = 0;
  local_28 = 0;
  uStack_27 = 0;
  uStack_26 = 0;
  local_24 = 0;
  uStack_22 = 0;
  local_20 = 0;
  uStack_1e = 0;
  bStack_1d = 0;
  uVar7 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar10 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  uVar11 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar6 = (ushort)uVar7;
  piVar1 = (int *)(uVar10 + uVar7);
  if (((uVar6 < 0x7fff) && (uVar9 = (ushort)uVar10, uVar9 < 0x7fff)) && ((ushort)piVar1 < 0xbffe)) {
    if ((ushort)piVar1 < 0x3fc0) {
LAB_0042716c:
      piVar4[2] = 0;
      piVar4[1] = 0;
      *piVar4 = 0;
      return;
    }
    if (((uVar6 != 0) || (piVar1 = (int *)((int)piVar1 + 1), (param_1[2] & 0x7fffffffU) != 0)) ||
       ((uVar6 = 0, param_1[1] != 0 || (*param_1 != 0)))) {
      param_1 = piVar1;
      if (((uVar9 == 0) && (param_1 = (int *)((int)param_1 + 1), (param_2[2] & 0x7fffffffU) == 0))
         && ((param_2[1] == 0 && (*param_2 == 0)))) goto LAB_0042716c;
      local_14 = 0;
      local_8 = &local_24;
      param_2 = (int *)0x5;
      do {
        if (0 < (int)param_2) {
          local_c = (ushort *)(local_14 * 2 + (int)piVar4);
          local_10 = (ushort *)(piVar5 + 2);
          local_1c = param_2;
          do {
            iVar8 = FUN_0042652f(*(uint *)(local_8 + -2),(uint)*local_c * (uint)*local_10,
                                 (uint *)(local_8 + -2));
            if (iVar8 != 0) {
              *local_8 = *local_8 + 1;
            }
            local_c = local_c + 1;
            local_10 = local_10 + -1;
            local_1c = (int *)((int)local_1c + -1);
          } while (local_1c != (int *)0x0);
        }
        local_8 = local_8 + 1;
        local_14 = local_14 + 1;
        param_2 = (int *)((int)param_2 + -1);
      } while (0 < (int)param_2);
      param_1 = (int *)((int)param_1 + 0xc002);
      if ((short)(ushort)param_1 < 1) {
LAB_00427220:
        param_1._0_2_ = (ushort)param_1 - 1;
        if ((short)(ushort)param_1 < 0) {
          iVar8 = -(int)(short)(ushort)param_1;
          param_1._0_2_ = (ushort)param_1 + (short)iVar8;
          do {
            if ((local_28 & 1) != 0) {
              local_18 = local_18 + 1;
            }
            FUN_004265dc((uint *)&local_28);
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          if (local_18 != 0) {
            local_28 = local_28 | 1;
          }
        }
      }
      else {
        do {
          if ((bStack_1d & 0x80) != 0) break;
          FUN_004265ae((uint *)&local_28);
          param_1 = (int *)((int)param_1 + 0xffff);
        } while (0 < (short)(ushort)param_1);
        if ((short)(ushort)param_1 < 1) goto LAB_00427220;
      }
      if ((0x8000 < CONCAT11(uStack_27,local_28)) ||
         (sVar2 = CONCAT11(bStack_1d,uStack_1e), iVar3 = CONCAT22(local_20,uStack_22),
         iVar8 = CONCAT22(local_24,uStack_26),
         (CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)) & 0x1ffff) == 0x18000)) {
        if (CONCAT22(local_24,uStack_26) == -1) {
          iVar8 = 0;
          if (CONCAT22(local_20,uStack_22) == -1) {
            if (CONCAT11(bStack_1d,uStack_1e) == -1) {
              param_1._0_2_ = (ushort)param_1 + 1;
              sVar2 = -0x8000;
              iVar3 = 0;
              iVar8 = 0;
            }
            else {
              sVar2 = CONCAT11(bStack_1d,uStack_1e) + 1;
              iVar3 = 0;
              iVar8 = 0;
            }
          }
          else {
            sVar2 = CONCAT11(bStack_1d,uStack_1e);
            iVar3 = CONCAT22(local_20,uStack_22) + 1;
          }
        }
        else {
          iVar8 = CONCAT22(local_24,uStack_26) + 1;
          sVar2 = CONCAT11(bStack_1d,uStack_1e);
          iVar3 = CONCAT22(local_20,uStack_22);
        }
      }
      local_24 = (short)((uint)iVar8 >> 0x10);
      uStack_26 = (undefined2)iVar8;
      local_20 = (undefined2)((uint)iVar3 >> 0x10);
      uStack_22 = (undefined2)iVar3;
      bStack_1d = (byte)((ushort)sVar2 >> 8);
      uStack_1e = (undefined1)sVar2;
      if (0x7ffe < (ushort)param_1) goto LAB_004272c9;
      uVar6 = (ushort)param_1 | uVar11;
      *(undefined2 *)piVar4 = uStack_26;
      *(uint *)((int)piVar4 + 2) = CONCAT22(uStack_22,local_24);
      *(uint *)((int)piVar4 + 6) = CONCAT13(bStack_1d,CONCAT12(uStack_1e,local_20));
    }
    *(ushort *)((int)piVar4 + 10) = uVar6;
  }
  else {
LAB_004272c9:
    piVar4[1] = 0;
    *piVar4 = 0;
    piVar4[2] = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;
  }
  return;
}



/* ==== FUN_004272e9 @ 004272e9 ==== 
 * signature: undefined __cdecl FUN_004272e9(int * param_1, uint param_2, int param_3)
 * body: 004272e9-00427364
 */

void __cdecl FUN_004272e9(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 local_10;
  undefined4 local_e;
  undefined2 uStack_a;
  int iStack_8;
  
  iVar3 = 0x437a50;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0x437bb0;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      iVar3 = iVar3 + 0x54;
      uVar1 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      param_2 = uVar1;
      if (uVar2 != 0) {
        piVar4 = (int *)(iVar3 + uVar2 * 0xc);
        if (0x7fff < *(ushort *)(iVar3 + uVar2 * 0xc)) {
          local_10 = (undefined2)*piVar4;
          local_e._0_2_ = (undefined2)((uint)*piVar4 >> 0x10);
          local_e._2_2_ = (undefined2)piVar4[1];
          uStack_a = (undefined2)((uint)piVar4[1] >> 0x10);
          iStack_8 = piVar4[2];
          local_e = CONCAT22(local_e._2_2_,(undefined2)local_e) + -1;
          piVar4 = (int *)&local_10;
        }
        FUN_004270c9(param_1,piVar4);
      }
    }
  }
  return;
}



/* ==== FUN_00427365 @ 00427365 ==== 
 * signature: int __cdecl FUN_00427365(LCID param_1, DWORD param_2, byte * param_3, int param_4, byte * param_5, int param_6, UINT param_7)
 * body: 00427365-0042751b
 */

int __cdecl
FUN_00427365(LCID param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,int param_6,
            UINT param_7)

{
  undefined1 *puVar1;
  int iVar2;
  BOOL BVar3;
  BYTE *pBVar4;
  int iVar5;
  _cpinfo local_40;
  undefined1 *local_2c;
  PCNZWCH local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0042a4f0;
  pcStack_10 = FUN_00421580;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffb0;
  ExceptionList = &local_14;
  puVar1 = &stack0xffffffb0;
  if (DAT_0043e580 == 0) {
    ExceptionList = &local_14;
    iVar2 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar2 == 0) {
      iVar2 = CompareStringA(0,0,"",1,"",1);
      if (iVar2 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      DAT_0043e580 = 2;
      puVar1 = local_1c;
    }
    else {
      DAT_0043e580 = 1;
      puVar1 = local_1c;
    }
  }
  local_1c = puVar1;
  if (0 < param_4) {
    param_4 = FUN_004275e2((char *)param_3,param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_004275e2((char *)param_5,param_6);
  }
  if (DAT_0043e580 == 2) {
    iVar2 = CompareStringA(param_1,param_2,(PCNZCH)param_3,param_4,(PCNZCH)param_5,param_6);
    ExceptionList = local_14;
    return iVar2;
  }
  if (DAT_0043e580 == 1) {
    if (param_7 == 0) {
      param_7 = DAT_0043e560;
    }
    if ((param_4 == 0) || (param_6 == 0)) {
      if (param_4 == param_6) {
        ExceptionList = local_14;
        return 2;
      }
      if (1 < param_6) {
        ExceptionList = local_14;
        return 1;
      }
      if (1 < param_4) {
        ExceptionList = local_14;
        return 3;
      }
      BVar3 = GetCPInfo(param_7,&local_40);
      if (BVar3 == 0) {
        ExceptionList = local_14;
        return 0;
      }
      if (0 < param_4) {
        if (local_40.MaxCharSize < 2) {
          ExceptionList = local_14;
          return 3;
        }
        pBVar4 = local_40.LeadByte;
        while( true ) {
          if (local_40.LeadByte[0] == 0) {
            ExceptionList = local_14;
            return 3;
          }
          if (pBVar4[1] == 0) break;
          if ((*pBVar4 <= *param_3) && (*param_3 <= pBVar4[1])) {
            ExceptionList = local_14;
            return 2;
          }
          pBVar4 = pBVar4 + 2;
          local_40.LeadByte[0] = *pBVar4;
        }
        ExceptionList = local_14;
        return 3;
      }
      if (0 < param_6) {
        if (local_40.MaxCharSize < 2) {
          ExceptionList = local_14;
          return 1;
        }
        pBVar4 = local_40.LeadByte;
        while( true ) {
          if (local_40.LeadByte[0] == 0) {
            ExceptionList = local_14;
            return 1;
          }
          if (pBVar4[1] == 0) break;
          if ((*pBVar4 <= *param_5) && (*param_5 <= pBVar4[1])) {
            ExceptionList = local_14;
            return 2;
          }
          pBVar4 = pBVar4 + 2;
          local_40.LeadByte[0] = *pBVar4;
        }
        ExceptionList = local_14;
        return 1;
      }
    }
    local_20 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);
    if (local_20 != 0) {
      local_8 = 0;
      FUN_00426500();
      local_8 = 0xffffffff;
      if ((&stack0x00000000 != (undefined1 *)0x50) &&
         (local_28 = (PCNZWCH)&stack0xffffffb0, local_1c = &stack0xffffffb0,
         iVar2 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,(LPWSTR)&stack0xffffffb0,
                                     local_20), iVar2 != 0)) {
        iVar2 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0);
        if (iVar2 != 0) {
          local_8 = 1;
          local_24 = iVar2;
          FUN_00426500();
          local_8 = 0xffffffff;
          if ((&stack0x00000000 != (undefined1 *)0x50) &&
             (local_2c = &stack0xffffffb0, local_1c = &stack0xffffffb0,
             iVar5 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,(LPWSTR)&stack0xffffffb0,
                                         iVar2), iVar5 != 0)) {
            iVar2 = CompareStringW(param_1,param_2,local_28,local_20,(PCNZWCH)&stack0xffffffb0,iVar2
                                  );
            ExceptionList = local_14;
            return iVar2;
          }
        }
      }
    }
  }
  ExceptionList = local_14;
  return 0;
}



/* ==== FUN_0042751c @ 0042751c ==== 
 * signature: undefined4 __stdcall FUN_0042751c(void)
 * body: 0042751c-0042751f
 */

undefined4 FUN_0042751c(void)

{
  return 1;
}



/* ==== FUN_00427520 @ 00427520 ==== 
 * signature: undefined FUN_00427520(void)
 * body: 00427520-0042758a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_00427520(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int unaff_EBP;
  
  iVar3 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  *(undefined4 *)(iVar3 + -4) = 1;
  uVar2 = *(undefined4 *)(iVar3 + -4);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar3 + -0xc) = uVar1;
    *(undefined4 *)(iVar3 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar3 + -0x14) = uVar2;
    *(undefined4 *)(iVar3 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar5 = (undefined1 *)(iVar3 + -0x1c);
    *(undefined4 *)(iVar3 + -0x1c) = 0x427551;
    iVar3 = MultiByteToWideChar(*(UINT *)(iVar3 + -0x18),*(DWORD *)(iVar3 + -0x14),
                                *(LPCSTR *)(iVar3 + -0x10),*(int *)(iVar3 + -0xc),
                                *(LPWSTR *)(iVar3 + -8),*(int *)(iVar3 + -4));
    if (iVar3 != 0) {
      *(undefined4 *)(puVar5 + -4) = 0;
      *(undefined4 *)(puVar5 + -8) = 0;
      *(undefined4 *)(puVar5 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
      *(undefined4 *)(puVar5 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
      *(undefined4 *)(puVar5 + -0x14) = 9;
      *(undefined4 *)(puVar5 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
      puVar6 = puVar5 + -0x1c;
      *(undefined4 *)(puVar5 + -0x1c) = 0x427564;
      iVar3 = MultiByteToWideChar(*(UINT *)(puVar5 + -0x18),*(DWORD *)(puVar5 + -0x14),
                                  *(LPCSTR *)(puVar5 + -0x10),*(int *)(puVar5 + -0xc),
                                  *(LPWSTR *)(puVar5 + -8),*(int *)(puVar5 + -4));
      *(int *)(unaff_EBP + -0x20) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(unaff_EBP + -4) = uVar2;
        *(undefined4 *)(puVar6 + -4) = 0x42757d;
        FUN_00426500();
        *(undefined1 **)(unaff_EBP + -0x18) = puVar6;
        *(undefined1 **)(unaff_EBP + -0x28) = puVar6;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        if (puVar6 != (undefined1 *)0x0) {
          *(int *)(puVar6 + -4) = iVar3;
          *(undefined1 **)(puVar6 + -8) = puVar6;
          *(undefined4 *)(puVar6 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
          *(undefined4 *)(puVar6 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
          *(undefined4 *)(puVar6 + -0x14) = 1;
          *(undefined4 *)(puVar6 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
          puVar7 = puVar6 + -0x1c;
          *(undefined4 *)(puVar6 + -0x1c) = 0x4275b4;
          iVar4 = MultiByteToWideChar(*(UINT *)(puVar6 + -0x18),*(DWORD *)(puVar6 + -0x14),
                                      *(LPCSTR *)(puVar6 + -0x10),*(int *)(puVar6 + -0xc),
                                      *(LPWSTR *)(puVar6 + -8),*(int *)(puVar6 + -4));
          if (iVar4 != 0) {
            *(int *)(puVar7 + -4) = iVar3;
            *(undefined1 **)(puVar7 + -8) = puVar6;
            *(undefined4 *)(puVar7 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
            *(undefined4 *)(puVar7 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
            *(undefined4 *)(puVar7 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
            *(undefined4 *)(puVar7 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
            *(undefined4 *)(puVar7 + -0x1c) = 0x4275cc;
            iVar3 = CompareStringW(*(LCID *)(puVar7 + -0x18),*(DWORD *)(puVar7 + -0x14),
                                   *(PCNZWCH *)(puVar7 + -0x10),*(int *)(puVar7 + -0xc),
                                   *(PCNZWCH *)(puVar7 + -8),*(int *)(puVar7 + -4));
            goto LAB_004275d0;
          }
        }
      }
    }
  }
  iVar3 = 0;
LAB_004275d0:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar3;
}



/* ==== FUN_0042758b @ 0042758b ==== 
 * signature: undefined FUN_0042758b(void)
 * body: 0042758b-0042758e
 */

undefined4 FUN_0042758b(void)

{
  return 1;
}



/* ==== FUN_0042758f @ 0042758f ==== 
 * signature: undefined FUN_0042758f(void)
 * body: 0042758f-004275e1
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x004275a1) */
/* WARNING: Removing unreachable block (ram,0x004275b8) */

undefined4 FUN_0042758f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_004275e2 @ 004275e2 ==== 
 * signature: int __cdecl FUN_004275e2(char * param_1, int param_2)
 * body: 004275e2-0042760c
 */

int __cdecl FUN_004275e2(char *param_1,int param_2)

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



/* ==== FUN_0042760d @ 0042760d ==== 
 * signature: undefined4 __cdecl FUN_0042760d(uint * param_1, int param_2)
 * body: 0042760d-00427793
 */

undefined4 __cdecl FUN_0042760d(uint *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint *lpName;
  undefined1 *puVar5;
  int *piVar6;
  bool bVar7;
  
  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  puVar1 = FUN_00427973(param_1,0x3d);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == puVar1) {
    return 0xffffffff;
  }
  bVar7 = *(char *)((int)puVar1 + 1) == '\0';
  if (DAT_0043e2b0 == DAT_0043e2b4) {
    DAT_0043e2b0 = FUN_004277ec(DAT_0043e2b0);
  }
  if (DAT_0043e2b0 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_0043e2b8 == (undefined4 *)0x0)) {
      if (bVar7) {
        return 0;
      }
      DAT_0043e2b0 = _malloc(4);
      if (DAT_0043e2b0 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_0043e2b0 = 0;
      if (DAT_0043e2b8 == (undefined4 *)0x0) {
        DAT_0043e2b8 = _malloc(4);
        if (DAT_0043e2b8 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_0043e2b8 = 0;
      }
    }
    else {
      iVar2 = FUN_0042705b();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_0043e2b0;
  iVar2 = FUN_00427794((uchar *)param_1,(int)puVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar7) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = FUN_00427853(piVar3,(uint *)(iVar2 * 4 + 8));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar7) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_00427741;
    }
    piVar6 = piVar3 + iVar2;
    FUN_0041fce3((LPVOID)piVar3[iVar2]);
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      iVar2 = iVar2 + 1;
      *piVar6 = piVar6[1];
    }
    piVar3 = FUN_00427853(piVar3,(uint *)(iVar2 << 2));
    if (piVar3 == (int *)0x0) goto LAB_00427741;
  }
  DAT_0043e2b0 = piVar3;
LAB_00427741:
  if (param_2 != 0) {
    sVar4 = _strlen((char *)param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (uint *)0x0) {
      FUN_0041f6f0(lpName,param_1);
      puVar5 = (undefined1 *)(((int)lpName - (int)param_1) + (int)puVar1);
      *puVar5 = 0;
      SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(puVar5 + 1)));
      FUN_0041fce3(lpName);
    }
  }
  return 0;
}



/* ==== FUN_00427794 @ 00427794 ==== 
 * signature: int __cdecl FUN_00427794(uchar * param_1, size_t param_2)
 * body: 00427794-004277eb
 */

int __cdecl FUN_00427794(uchar *param_1,size_t param_2)

{
  uchar *_Str2;
  int iVar1;
  int *piVar2;
  
  _Str2 = (uchar *)*DAT_0043e2b0;
  piVar2 = DAT_0043e2b0;
  while( true ) {
    if (_Str2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_0043e2b0 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,_Str2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    _Str2 = (uchar *)piVar2[1];
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_0043e2b0 >> 2;
}



/* ==== FUN_004277ec @ 004277ec ==== 
 * signature: undefined4 * __cdecl FUN_004277ec(int * param_1)
 * body: 004277ec-00427852
 */

undefined4 * __cdecl FUN_004277ec(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar2 = param_1;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar2;
    }
    puVar3 = _malloc(iVar5 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    puVar4 = (uint *)*param_1;
    puVar6 = puVar3;
    while (puVar4 != (uint *)0x0) {
      param_1 = param_1 + 1;
      puVar4 = FUN_004279e6(puVar4);
      *puVar6 = puVar4;
      puVar6 = puVar6 + 1;
      puVar4 = (uint *)*param_1;
    }
    *puVar6 = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_00427853 @ 00427853 ==== 
 * signature: int * __cdecl FUN_00427853(int * param_1, uint * param_2)
 * body: 00427853-00427972
 */

int * __cdecl FUN_00427853(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_0041fce3(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_00422ab5((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_0043f7dc,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_00437460) {
              iVar3 = FUN_004232c0(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_00422e0b(param_2);
                if (piVar1 == (int *)0x0) goto LAB_004278ec;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_00420860(piVar1,param_1,(uint)puVar4);
                FUN_00422ae0(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_004278ec:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_0043f7dc,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_0042794f;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_00420860(piVar1,param_1,(uint)puVar4);
            FUN_00422ae0(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_0042794f:
        if (DAT_0043e540 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_00426236(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_00427973 @ 00427973 ==== 
 * signature: uint * __cdecl FUN_00427973(uint * param_1, uint param_2)
 * body: 00427973-004279e5
 */

uint * __cdecl FUN_00427973(uint *param_1,uint param_2)

{
  ushort uVar1;
  uint *puVar2;
  
  if (DAT_0043e59c == 0) {
    puVar2 = FUN_004222a0(param_1,(char)param_2);
    return puVar2;
  }
  while( true ) {
    uVar1 = (ushort)(byte)*param_1;
    if (uVar1 == 0) break;
    if ((*(byte *)((int)&DAT_0043e6a0 + uVar1 + 1) & 4) == 0) {
      puVar2 = param_1;
      if (param_2 == uVar1) break;
    }
    else {
      puVar2 = (uint *)((int)param_1 + 1);
      if (*(byte *)((int)param_1 + 1) == 0) {
        return (uint *)0x0;
      }
      if (param_2 == CONCAT11((byte)*param_1,*(byte *)((int)param_1 + 1))) {
        return param_1;
      }
    }
    param_1 = (uint *)((int)puVar2 + 1);
  }
  return (uint *)(~-(uint)(param_2 != uVar1) & (uint)param_1);
}



/* ==== FUN_004279e6 @ 004279e6 ==== 
 * signature: uint * __cdecl FUN_004279e6(uint * param_1)
 * body: 004279e6-00427a10
 */

uint * __cdecl FUN_004279e6(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = _strlen((char *)param_1);
    puVar2 = _malloc(sVar1 + 1);
    if (puVar2 != (uint *)0x0) {
      puVar2 = FUN_0041f6f0(puVar2,param_1);
      return puVar2;
    }
  }
  return (uint *)0x0;
}



/* ==== AVIFIL32.DLL::AVIStreamRelease @ 00427a20 ==== 
 * signature: undefined AVIStreamRelease(void)
 * body: 00427a20-00427a25
 * thunk to: AVIFIL32.DLL::AVIStreamRelease
 */

void AVIStreamRelease(void)

{
                    /* WARNING: Could not recover jumptable at 0x00427a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AVIStreamRelease();
  return;
}



/* ==== AVIFIL32.DLL::AVIStreamInfoA @ 00427a26 ==== 
 * signature: undefined AVIStreamInfoA(void)
 * body: 00427a26-00427a2b
 * thunk to: AVIFIL32.DLL::AVIStreamInfoA
 */

void AVIStreamInfoA(void)

{
                    /* WARNING: Could not recover jumptable at 0x00427a26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AVIStreamInfoA();
  return;
}



/* ==== AVIFIL32.DLL::AVIStreamOpenFromFileA @ 00427a2c ==== 
 * signature: undefined AVIStreamOpenFromFileA(void)
 * body: 00427a2c-00427a31
 * thunk to: AVIFIL32.DLL::AVIStreamOpenFromFileA
 */

void AVIStreamOpenFromFileA(void)

{
                    /* WARNING: Could not recover jumptable at 0x00427a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AVIStreamOpenFromFileA();
  return;
}



/* ==== AVIFIL32.DLL::AVIFileInit @ 00427a32 ==== 
 * signature: undefined AVIFileInit(void)
 * body: 00427a32-00427a37
 * thunk to: AVIFIL32.DLL::AVIFileInit
 */

void AVIFileInit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00427a32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AVIFileInit();
  return;
}



/* ==== AVIFIL32.DLL::AVIFileExit @ 00427a38 ==== 
 * signature: undefined AVIFileExit(void)
 * body: 00427a38-00427a3d
 * thunk to: AVIFIL32.DLL::AVIFileExit
 */

void AVIFileExit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00427a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AVIFileExit();
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 00427a3e ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 00427a3e-00427a43
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00427a3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== FUN_00427a44 @ 00427a44 ==== 
 * signature: undefined __cdecl FUN_00427a44(uint * param_1, size_t param_2)
 * body: 00427a44-00427a56
 */

void __cdecl FUN_00427a44(uint *param_1,size_t param_2)

{
  FUN_00427a57(0,param_1,param_2);
  return;
}



/* ==== FUN_00427a57 @ 00427a57 ==== 
 * signature: uint * __cdecl FUN_00427a57(uint param_1, uint * param_2, size_t param_3)
 * body: 00427a57-00427b27
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl FUN_00427a57(uint param_1,uint *param_2,size_t param_3)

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
    iVar1 = FUN_00427b28(param_1);
    if (iVar1 == 0) {
      _DAT_0043e288 = 0xd;
      DAT_0043e28c = 0xf;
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
LAB_00427b14:
        puVar4 = FUN_0041f6f0(puVar4,local_10c);
        return puVar4;
      }
      _DAT_0043e288 = 0xc;
    }
    else {
      puVar4 = param_2;
      if ((int)uVar3 <= (int)param_3) goto LAB_00427b14;
      _DAT_0043e288 = 0x22;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_00427b28 @ 00427b28 ==== 
 * signature: undefined4 __cdecl FUN_00427b28(uint param_1)
 * body: 00427b28-00427b5e
 */

undefined4 __cdecl FUN_00427b28(uint param_1)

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



/* ==== FUN_00427b5f @ 00427b5f ==== 
 * signature: char * __cdecl FUN_00427b5f(uint param_1, char * param_2, uint param_3)
 * body: 00427b5f-00427b8b
 */

char * __cdecl FUN_00427b5f(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
    param_3 = 10;
  }
  else {
    iVar1 = 0;
  }
  FUN_00427b8c(param_1,param_2,param_3,iVar1);
  return param_2;
}



/* ==== FUN_00427b8c @ 00427b8c ==== 
 * signature: undefined __cdecl FUN_00427b8c(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 00427b8c-00427be7
 */

void __cdecl FUN_00427b8c(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar2 = param_2;
  }
  do {
    pcVar3 = pcVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_3;
    cVar4 = (char)(uVar1 % (ulonglong)param_3);
    if ((uint)(uVar1 % (ulonglong)param_3) < 10) {
      cVar4 = cVar4 + '0';
    }
    else {
      cVar4 = cVar4 + 'W';
    }
    *pcVar3 = cVar4;
    pcVar2 = pcVar3 + 1;
  } while (param_1 != 0);
  pcVar3[1] = '\0';
  do {
    cVar4 = *pcVar3;
    *pcVar3 = *param_2;
    *param_2 = cVar4;
    pcVar3 = pcVar3 + -1;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar3);
  return;
}



/* ==== __strcmpi @ 00427bf0 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 00427bf0-00427c7b
 * note: Library Function - Single Match  __strcmpi  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strcmpi
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar7;
  void *in_ECX;
  void *this;
  void *extraout_ECX;
  uint uVar8;
  int iVar6;
  
  if (DAT_0043e550 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_00427c3e;
        bVar4 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar3 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar3 == bVar4);
      bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar3 = bVar3 + 0xbf;
      bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
    } while (bVar4 == bVar2);
    cVar5 = (bVar4 < bVar2) * -2 + '\x01';
LAB_00427c3e:
    iVar6 = (int)cVar5;
  }
  else {
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') {
          return uVar7;
        }
        cVar5 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar5);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar5 == cVar1);
      uVar8 = FUN_00425533(in_ECX,uVar8);
      uVar7 = FUN_00425533(this,uVar7);
      in_ECX = extraout_ECX;
    } while ((byte)uVar8 == (byte)uVar7);
    uVar7 = (uint)((byte)uVar8 < (byte)uVar7);
    iVar6 = (1 - uVar7) - (uint)(uVar7 != 0);
  }
  return iVar6;
}



/* ==== FUN_00427c7c @ 00427c7c ==== 
 * signature: DWORD __cdecl FUN_00427c7c(uint param_1)
 * body: 00427c7c-00427cf3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00427c7c(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_0043f8e0) &&
     ((*(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_00422885(param_1,0,1);
    DVar2 = 0xffffffff;
    if (DVar1 != 0xffffffff) {
      DVar2 = FUN_00422885(param_1,0,2);
      if (DVar1 != DVar2) {
        FUN_00422885(param_1,DVar1,0);
      }
    }
    return DVar2;
  }
  DAT_0043e28c = 0;
  _DAT_0043e288 = 9;
  return 0xffffffff;
}



/* ==== FUN_00427cf4 @ 00427cf4 ==== 
 * signature: undefined4 __cdecl FUN_00427cf4(int param_1)
 * body: 00427cf4-00427cfb
 */

undefined4 __cdecl FUN_00427cf4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* ==== FUN_00427d00 @ 00427d00 ==== 
 * signature: undefined4 __cdecl FUN_00427d00(byte * param_1, char * param_2, void * param_3)
 * body: 00427d00-00427dac
 */

undefined4 __cdecl FUN_00427d00(byte *param_1,char *param_2,void *param_3)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  void *this;
  uint uVar6;
  bool bVar7;
  
  uVar5 = 0;
  if (param_3 != (void *)0x0) {
    if (DAT_0043e550 == 0) {
      do {
        bVar2 = *param_1;
        cVar1 = *param_2;
        uVar3 = CONCAT11(bVar2,cVar1);
        if (bVar2 == 0) break;
        uVar3 = CONCAT11(bVar2,cVar1);
        uVar6 = (uint)uVar3;
        if (cVar1 == '\0') break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar6 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
        }
        uVar3 = (ushort)uVar6;
        bVar2 = (byte)uVar6;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar3 = (ushort)CONCAT31((int3)(uVar6 >> 8),bVar2 + 0x20);
        }
        bVar2 = (byte)(uVar3 >> 8);
        bVar7 = bVar2 < (byte)uVar3;
        if (bVar2 != (byte)uVar3) goto LAB_00427d5b;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar5 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar7 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_00427d5b:
        uVar5 = 0xffffffff;
        if (!bVar7) {
          uVar5 = 1;
        }
      }
    }
    else {
      uVar4 = 0;
      uVar6 = 0;
      do {
        uVar4 = CONCAT31((int3)(uVar4 >> 8),*param_1);
        uVar6 = CONCAT31((int3)(uVar6 >> 8),*param_2);
        if ((uVar4 == 0) || (uVar6 == 0)) break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        uVar6 = FUN_00425533(param_3,uVar6);
        uVar4 = FUN_00425533(this,uVar4);
        bVar7 = uVar4 < uVar6;
        if (uVar4 != uVar6) goto LAB_00427d9d;
        param_3 = (void *)((int)param_3 + -1);
      } while (param_3 != (void *)0x0);
      uVar5 = 0;
      bVar7 = uVar4 < uVar6;
      if (uVar4 != uVar6) {
LAB_00427d9d:
        uVar5 = 0xffffffff;
        if (!bVar7) {
          uVar5 = 1;
        }
      }
    }
  }
  return uVar5;
}



/* ==== FUN_00427dad @ 00427dad ==== 
 * signature: uint * __cdecl FUN_00427dad(uint * param_1)
 * body: 00427dad-00427e4a
 */

uint * __cdecl FUN_00427dad(uint *param_1)

{
  char cVar1;
  size_t _Size;
  int iVar2;
  uint *puVar3;
  LPWSTR local_8;
  
  local_8 = (LPWSTR)0x0;
  if (DAT_0043e550 == 0) {
    cVar1 = (char)*param_1;
    puVar3 = param_1;
    while (cVar1 != '\0') {
      cVar1 = (char)*puVar3;
      if (('`' < cVar1) && (cVar1 < '{')) {
        *(char *)puVar3 = cVar1 + -0x20;
      }
      puVar3 = (uint *)((int)puVar3 + 1);
      cVar1 = *(char *)puVar3;
    }
  }
  else {
    _Size = FUN_00426251(DAT_0043e550,0x200,(char *)param_1,-1,(LPWSTR)0x0,0,0,1);
    if (((_Size != 0) && (local_8 = _malloc(_Size), local_8 != (LPWSTR)0x0)) &&
       (iVar2 = FUN_00426251(DAT_0043e550,0x200,(char *)param_1,-1,local_8,_Size,0,1), iVar2 != 0))
    {
      FUN_0041f6f0(param_1,(uint *)local_8);
    }
    FUN_0041fce3(local_8);
  }
  return param_1;
}



/* ==== Unwind@00427e50 @ 00427e50 ==== 
 * signature: undefined __stdcall Unwind@00427e50(void)
 * body: 00427e50-00427e57
 */

void Unwind_00427e50(void)

{
  int unaff_EBP;
  
  thunk_FUN_0041e8d0((int *)(unaff_EBP + -0x78));
  return;
}



/* ==== FUN_00427e58 @ 00427e58 ==== 
 * signature: undefined __cdecl FUN_00427e58(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
 * body: 00427e58-00427e61
 */

void __cdecl
FUN_00427e58(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0041ff6d(param_1,param_2,param_3,param_4);
  return;
}



/* ==== Unwind@00427e70 @ 00427e70 ==== 
 * signature: undefined __stdcall Unwind@00427e70(void)
 * body: 00427e70-00427e77
 */

void Unwind_00427e70(void)

{
  int unaff_EBP;
  
  FUN_0041e8d0(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ==== FUN_00427e78 @ 00427e78 ==== 
 * signature: undefined __cdecl FUN_00427e78(PEXCEPTION_RECORD param_1, PVOID param_2, undefined4 param_3, undefined4 param_4)
 * body: 00427e78-00427e81
 */

void __cdecl
FUN_00427e78(PEXCEPTION_RECORD param_1,PVOID param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0041ff6d(param_1,param_2,param_3,param_4);
  return;
}


