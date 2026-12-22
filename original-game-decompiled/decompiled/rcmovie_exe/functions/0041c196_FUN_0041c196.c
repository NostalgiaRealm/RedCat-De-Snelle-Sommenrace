
/* ==== FUN_0041c196 @ 0041c196 ==== 
 * signature: undefined4 __cdecl FUN_0041c196(int param_1)
 * body: 0041c196-0041c203
 */

undefined4 __cdecl FUN_0041c196(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    iVar1 = FUN_004127ec();
    if (param_1 <= iVar1) goto LAB_0041c1c2;
  }
  FUN_004017ca((byte *)s__s__d_____get_togglebutton_toggl_004368f0);
LAB_0041c1c2:
  iVar1 = FUN_0041284a(param_1);
  if (iVar1 != 2) {
    FUN_004017ca((byte *)s__s__d_____get_togglebutton_toggl_00436948);
  }
  iVar1 = FUN_00412ac0(param_1);
  return *(undefined4 *)(iVar1 + 0x10);
}


