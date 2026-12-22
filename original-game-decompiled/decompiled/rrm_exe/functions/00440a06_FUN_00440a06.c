
/* ==== FUN_00440a06 @ 00440a06 ==== 
 * signature: undefined4 __cdecl FUN_00440a06(int param_1)
 * body: 00440a06-00440a73
 */

undefined4 __cdecl FUN_00440a06(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    iVar1 = FUN_00438d0c();
    if (param_1 <= iVar1) goto LAB_00440a32;
  }
  FUN_004265ba((byte *)s__s__d_____get_togglebutton_toggl_00472e50);
LAB_00440a32:
  iVar1 = FUN_00438d6a(param_1);
  if (iVar1 != 2) {
    FUN_004265ba((byte *)s__s__d_____get_togglebutton_toggl_00472ea8);
  }
  iVar1 = FUN_00438fe0(param_1);
  return *(undefined4 *)(iVar1 + 0x10);
}


