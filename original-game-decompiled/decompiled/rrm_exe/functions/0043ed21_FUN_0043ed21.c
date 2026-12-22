
/* ==== FUN_0043ed21 @ 0043ed21 ==== 
 * signature: undefined __cdecl FUN_0043ed21(int param_1)
 * body: 0043ed21-0043ed80
 */

void __cdecl FUN_0043ed21(int param_1)

{
  if (DAT_0047d4f4 == '\0') {
    FUN_004265ba((byte *)s__s__d_____destroy_edit_box__edit_004728a0);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004265ba((byte *)s__s__d_____destroy_edit_box__no_v_004728fc);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


