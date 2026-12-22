
/* ==== FUN_00431360 @ 00431360 ==== 
 * signature: undefined __cdecl FUN_00431360(int param_1)
 * body: 00431360-0043138b
 */

void __cdecl FUN_00431360(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_00423d00((byte *)s__s__d_____destroy_areabutton__no_004683e0);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}


