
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


