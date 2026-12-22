
/* ==== FUN_0048b9a0 @ 0048b9a0 ==== 
 * signature: undefined __cdecl FUN_0048b9a0(undefined4 param_1, LONG * param_2, undefined4 * param_3, int * param_4)
 * body: 0048b9a0-0048ba16
 */

void __cdecl FUN_0048b9a0(undefined4 param_1,LONG *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined4 unaff_retaddr;
  LONG LStack_4;
  
  if (DAT_005361bc == 0) {
    FUN_00483730((byte *)s__s__d_____get_mouse_pos__Mouse_i_004c7738);
  }
  GetCursorPos((LPPOINT)&LStack_4);
  *param_2 = LStack_4;
  *param_3 = unaff_retaddr;
  *param_4 = 0;
  iVar1 = FUN_00486eb0(1);
  if (iVar1 != 0) {
    *param_4 = 1;
  }
  iVar1 = FUN_00486eb0(2);
  if (iVar1 != 0) {
    *param_4 = *param_4 + 2;
  }
  return;
}


