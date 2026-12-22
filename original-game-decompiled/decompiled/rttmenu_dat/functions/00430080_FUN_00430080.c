
/* ==== FUN_00430080 @ 00430080 ==== 
 * signature: undefined __cdecl FUN_00430080(int param_1)
 * body: 00430080-004300ce
 */

void __cdecl FUN_00430080(int param_1)

{
  if (DAT_00483170 == '\0') {
    FUN_00423d00((byte *)s__s__d_____destroy_edit_box__edit_00468030);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_00423d00((byte *)s__s__d_____destroy_edit_box__no_v_00467ff8);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


