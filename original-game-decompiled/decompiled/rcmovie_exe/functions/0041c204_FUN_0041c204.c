
/* ==== FUN_0041c204 @ 0041c204 ==== 
 * signature: undefined __cdecl FUN_0041c204(int param_1, int param_2)
 * body: 0041c204-0041c2b8
 */

void __cdecl FUN_0041c204(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < param_1) {
    iVar1 = FUN_004127ec();
    if (param_1 <= iVar1) goto LAB_0041c230;
  }
  FUN_004017ca((byte *)s__s__d_____set_togglebutton_toggl_004369a4);
LAB_0041c230:
  iVar1 = FUN_0041284a(param_1);
  if (iVar1 != 2) {
    FUN_004017ca((byte *)s__s__d_____get_togglebutton_toggl_004369fc);
  }
  piVar2 = (int *)FUN_00412ac0(param_1);
  if (*(int *)(DAT_0043d820 + *piVar2 * 0xc) / 2 < param_2) {
    FUN_004017ca((byte *)s__s__d_____set_togglebutton_toggl_00436a58);
  }
  piVar2[4] = param_2;
  return;
}


