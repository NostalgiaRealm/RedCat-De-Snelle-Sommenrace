
/* ==== FUN_0042adf0 @ 0042adf0 ==== 
 * signature: undefined __cdecl FUN_0042adf0(int param_1)
 * body: 0042adf0-0042ae68
 */

void __cdecl FUN_0042adf0(int param_1)

{
  if (((*(int *)(param_1 * 0x1c + 0x18 + DAT_004736a0) == 0) || (param_1 < 0)) ||
     (DAT_0047369c < param_1)) {
    FUN_00423d00((byte *)s__s__d_____focus_control__control_0046643c);
  }
  if (DAT_004736a0 == 0) {
    FUN_00423d00((byte *)s__s__d_____focus_control__No_acti_00466410);
  }
  SetFocus(*(HWND *)(param_1 * 0x1c + 0x18 + DAT_004736a0));
  return;
}


