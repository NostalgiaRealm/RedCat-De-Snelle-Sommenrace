
/* ==== FUN_0042ae70 @ 0042ae70 ==== 
 * signature: undefined __cdecl FUN_0042ae70(int param_1, undefined4 param_2, LPCSTR param_3, int param_4, int param_5)
 * body: 0042ae70-0042af81
 */

void __cdecl FUN_0042ae70(int param_1,undefined4 param_2,LPCSTR param_3,int param_4,int param_5)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  UINT format;
  
  iVar2 = param_1 * 0x1c;
  if (((*(int *)(iVar2 + 0x18 + DAT_004736a0) == 0) || (param_1 < 0)) || (DAT_0047369c < param_1)) {
    FUN_00423d00((byte *)s__s__d_____draw_control_text__con_00466488);
  }
  GetClientRect(*(HWND *)(iVar2 + 0x18 + DAT_004736a0),(LPRECT)&stack0xfffffff4);
  hdc = GetDC(*(HWND *)(iVar2 + 0x18 + DAT_004736a0));
  iVar1 = param_4 * 0x10;
  if (*(HGDIOBJ *)(&DAT_00467808 + iVar1) != (HGDIOBJ)0x0) {
    SelectObject(hdc,*(HGDIOBJ *)(&DAT_00467808 + iVar1));
    SetTextColor(hdc,*(COLORREF *)(&DAT_00467814 + iVar1));
    SetBkColor(hdc,*(COLORREF *)(&DAT_00467810 + iVar1));
    SetBkMode(hdc,*(int *)(&DAT_0046780c + iVar1));
  }
  if (param_5 != 0) {
    if (param_5 == 1) {
      format = 0x24;
      goto LAB_0042af63;
    }
    if (param_5 == 2) {
      format = 0x26;
      goto LAB_0042af63;
    }
  }
  format = 0x25;
LAB_0042af63:
  DrawTextA(hdc,param_3,-1,(LPRECT)&stack0xfffffff4,format);
  ReleaseDC(*(HWND *)(iVar2 + 0x18 + DAT_004736a0),hdc);
  return;
}


