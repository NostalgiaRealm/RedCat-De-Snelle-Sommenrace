
/* ==== FUN_004237eb @ 004237eb ==== 
 * signature: undefined __fastcall FUN_004237eb(int * param_1)
 * body: 004237eb-004238bb
 */

void __fastcall FUN_004237eb(int *param_1)

{
  FUN_00423b10((byte *)s__s__d____Exiting_windows_cursor_004639e4);
  FUN_00438780();
  if (*param_1 != 0) {
    FUN_00423b10((byte *)s__s__d____Deleting_cursor_00463a40);
    DeleteObject((HGDIOBJ)*param_1);
    FUN_00423b10((byte *)s__s__d____Done_deleting_cursor_00463a94);
    *param_1 = 0;
  }
  if (DAT_00473420 != (void *)0x0) {
    FUN_00423b10((byte *)s__s__d____Deleting_CRedcatCursor_00463aec);
    if (DAT_00473420 != (void *)0x0) {
      FUN_004238c0(DAT_00473420,1);
    }
    FUN_00423b10((byte *)s__s__d____Done_deleting_CRedcatCu_00463b48);
    DAT_00473420 = (void *)0x0;
  }
  return;
}


