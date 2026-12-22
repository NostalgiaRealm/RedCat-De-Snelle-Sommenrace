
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


