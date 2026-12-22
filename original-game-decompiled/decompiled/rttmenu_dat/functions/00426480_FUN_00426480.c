
/* ==== FUN_00426480 @ 00426480 ==== 
 * signature: undefined __cdecl FUN_00426480(undefined4 param_1, LONG * param_2, undefined4 * param_3, int * param_4)
 * body: 00426480-004264f6
 */

void __cdecl FUN_00426480(undefined4 param_1,LONG *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined4 unaff_retaddr;
  LONG LStack_4;
  
  if (DAT_00473520 == 0) {
    FUN_00423d00((byte *)s__s__d_____get_mouse_pos__Mouse_i_004650f8);
  }
  GetCursorPos((LPPOINT)&LStack_4);
  *param_2 = LStack_4;
  *param_3 = unaff_retaddr;
  *param_4 = 0;
  iVar1 = FUN_0042bd00(1);
  if (iVar1 != 0) {
    *param_4 = 1;
  }
  iVar1 = FUN_0042bd00(2);
  if (iVar1 != 0) {
    *param_4 = *param_4 + 2;
  }
  return;
}


