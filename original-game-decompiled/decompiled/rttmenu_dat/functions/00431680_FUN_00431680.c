
/* ==== FUN_00431680 @ 00431680 ==== 
 * signature: undefined __cdecl FUN_00431680(int param_1, undefined4 param_2, int param_3)
 * body: 00431680-0043170b
 */

void __cdecl FUN_00431680(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < param_1) {
    iVar1 = FUN_0042b480();
    if (param_1 <= iVar1) goto LAB_004316a8;
  }
  FUN_00423d00((byte *)s__s__d_____set_togglebutton_toggl_00468570);
LAB_004316a8:
  iVar1 = FUN_0042b4f0(param_1);
  if (iVar1 != 2) {
    FUN_00423d00((byte *)s__s__d_____get_togglebutton_toggl_004684bc);
  }
  piVar2 = (int *)FUN_0042b780(param_1);
  if (*(int *)(DAT_00473560 + *piVar2 * 0xc) / 2 < param_3) {
    FUN_00423d00((byte *)s__s__d_____set_togglebutton_toggl_00468524);
  }
  *(int *)((int)piVar2 + 0xd) = param_3;
  return;
}


