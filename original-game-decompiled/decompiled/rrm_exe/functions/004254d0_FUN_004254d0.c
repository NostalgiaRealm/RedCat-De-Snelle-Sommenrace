
/* ==== FUN_004254d0 @ 004254d0 ==== 
 * signature: undefined __fastcall FUN_004254d0(int * param_1)
 * body: 004254d0-0042557e
 */

void __fastcall FUN_004254d0(int *param_1)

{
  LPVOID pvVar1;
  
  FUN_004262e6((byte *)s__s__d____Exiting_windows_cursor_00467fd8);
  FUN_00449d40();
  if (*param_1 != 0) {
    FUN_004262e6((byte *)s__s__d____Deleting_cursor_00467fbc);
    DeleteObject((HGDIOBJ)*param_1);
    FUN_004262e6((byte *)s__s__d____Done_deleting_cursor_00467f9c);
    *param_1 = 0;
  }
  if (DAT_00477810 != (LPVOID)0x0) {
    FUN_004262e6((byte *)s__s__d____Deleting_CRedcatCursor_00467f78);
    pvVar1 = DAT_00477810;
    if (DAT_00477810 != (LPVOID)0x0) {
      FUN_00402090();
      FUN_0044d596(pvVar1);
    }
    FUN_004262e6((byte *)s__s__d____Done_deleting_CRedcatCu_00467f50);
    DAT_00477810 = (LPVOID)0x0;
  }
  return;
}


