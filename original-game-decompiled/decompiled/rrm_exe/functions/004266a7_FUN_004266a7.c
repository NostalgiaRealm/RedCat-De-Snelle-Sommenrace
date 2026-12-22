
/* ==== FUN_004266a7 @ 004266a7 ==== 
 * signature: undefined4 __stdcall FUN_004266a7(HWND param_1, int param_2, int param_3)
 * body: 004266a7-004269c3
 */

undefined4 FUN_004266a7(HWND param_1,int param_2,int param_3)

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
  
  local_c = s_Service_exe_00468bcc;
  FUN_004262d0(0,1);
  lpText = PTR_s_Fout_opgetreden_in_Davi_Service_00468934;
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
      DAT_00477898 = &DAT_00477828;
      DAT_004778ac = (LPRECT)&DAT_00477840;
      GetWindowRect(param_1,(LPRECT)&DAT_00477828);
      SetWindowPos(param_1,(HWND)0x0,*DAT_00477898,DAT_00477898[1],DAT_00477898[2] - *DAT_00477898,
                   (DAT_00477898[3] - DAT_00477898[1]) + 0x50,6);
      DAT_00477820 = GetDlgItem(param_1,0x6b);
      ShowWindow(DAT_00477820,0);
      EnableWindow(DAT_00477820,0);
      DAT_00477820 = GetDlgItem(param_1,0x6c);
      GetWindowRect(DAT_00477820,DAT_004778ac);
      SetWindowPos(DAT_00477820,(HWND)0x0,DAT_004778ac->left - *DAT_00477898,
                   (DAT_004778ac->top - DAT_00477898[1]) + 0x3c,0,0,5);
      DAT_00477820 = GetDlgItem(param_1,0x6d);
      GetWindowRect(DAT_00477820,DAT_004778ac);
      SetWindowPos(DAT_00477820,(HWND)0x0,0,(DAT_004778ac->top - DAT_00477898[1]) + 0x3c,0,0,5);
      DAT_00477820 = GetDlgItem(param_1,0x6e);
      ShowWindow(DAT_00477820,5);
      InvalidateRect(param_1,(RECT *)0x0,1);
    }
    else {
      if (param_3 != 0x6c) {
        return 0;
      }
      UVar1 = IsDlgButtonChecked(param_1,0x68);
      if (UVar1 == 0) {
        FUN_004262e6((byte *)s_Fatal_Exit_cancelled_00468c30);
      }
      else {
        puVar2 = (uint *)FUN_00426a29();
        FUN_0044efc0(local_40,(uint *)&DAT_00468bd8);
        FUN_0044efd0(local_40,puVar2);
        pHVar3 = ShellExecuteA(param_1,&DAT_00468be8,s_service_exe_00468bdc,(LPCSTR)local_40,
                               &DAT_004778ec,1);
        if (pHVar3 < (HINSTANCE)0x21) {
          FUN_004262e6((byte *)s_ShellExecute_error_number__d_in_F_00468bf0);
          MessageBoxA((HWND)0x0,lpText,s_Fatal_Exit_00468c24,0x10);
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


