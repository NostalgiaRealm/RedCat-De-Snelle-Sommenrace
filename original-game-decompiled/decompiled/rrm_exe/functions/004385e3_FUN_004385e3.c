
/* ==== FUN_004385e3 @ 004385e3 ==== 
 * signature: undefined __cdecl FUN_004385e3(int param_1, LPCSTR param_2, int param_3, int param_4)
 * body: 004385e3-00438764
 */

void __cdecl FUN_004385e3(int param_1,LPCSTR param_2,int param_3,int param_4)

{
  HDC hdc;
  tagRECT local_14;
  
  if (((*(int *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0047cf24 < param_1)) {
    FUN_004265ba((byte *)s__s__d_____draw_control_text__con_00470ed0);
  }
  GetClientRect(*(HWND *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c),&local_14);
  hdc = GetDC(*(HWND *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c));
  if (*(int *)(&DAT_00471fa0 + param_3 * 0x10) != 0) {
    SelectObject(hdc,*(HGDIOBJ *)(&DAT_00471fa0 + param_3 * 0x10));
    SetTextColor(hdc,*(COLORREF *)(&DAT_00471fac + param_3 * 0x10));
    SetBkColor(hdc,*(COLORREF *)(&DAT_00471fa8 + param_3 * 0x10));
    SetBkMode(hdc,*(int *)(&DAT_00471fa4 + param_3 * 0x10));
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
  ReleaseDC(*(HWND *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c),hdc);
  return;
}


