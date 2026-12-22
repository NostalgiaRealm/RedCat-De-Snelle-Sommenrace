
/* ==== FUN_00440a74 @ 00440a74 ==== 
 * signature: undefined __cdecl FUN_00440a74(int param_1, int param_2)
 * body: 00440a74-00440b28
 */

void __cdecl FUN_00440a74(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < param_1) {
    iVar1 = FUN_00438d0c();
    if (param_1 <= iVar1) goto LAB_00440aa0;
  }
  FUN_004265ba((byte *)s__s__d_____set_togglebutton_toggl_00472f04);
LAB_00440aa0:
  iVar1 = FUN_00438d6a(param_1);
  if (iVar1 != 2) {
    FUN_004265ba((byte *)s__s__d_____get_togglebutton_toggl_00472f5c);
  }
  piVar2 = (int *)FUN_00438fe0(param_1);
  if (*(int *)(DAT_0047cf30 + *piVar2 * 0xc) / 2 < param_2) {
    FUN_004265ba((byte *)s__s__d_____set_togglebutton_toggl_00472fb8);
  }
  piVar2[4] = param_2;
  return;
}


