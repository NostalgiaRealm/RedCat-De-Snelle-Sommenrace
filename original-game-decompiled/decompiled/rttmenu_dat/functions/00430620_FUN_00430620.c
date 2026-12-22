
/* ==== FUN_00430620 @ 00430620 ==== 
 * signature: undefined __cdecl FUN_00430620(int param_1)
 * body: 00430620-0043064b
 */

void __cdecl FUN_00430620(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_00423d00((byte *)s__s__d_____destroy_radiobutton__n_004681f8);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


