
/* ==== FUN_00431d40 @ 00431d40 ==== 
 * signature: undefined __cdecl FUN_00431d40(int param_1)
 * body: 00431d40-00431d6b
 */

void __cdecl FUN_00431d40(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_00423d00((byte *)s__s__d_____destroy_button__no_val_00468668);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


