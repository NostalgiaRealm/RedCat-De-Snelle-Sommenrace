
/* ==== FUN_0042acf4 @ 0042acf4 ==== 
 * signature: undefined __cdecl FUN_0042acf4(LONG * param_1, LONG * param_2, int * param_3)
 * body: 0042acf4-0042ad72
 */

void __cdecl FUN_0042acf4(LONG *param_1,LONG *param_2,int *param_3)

{
  int iVar1;
  tagPOINT local_c;
  
  if (DAT_0047c8ac == 0) {
    FUN_004265ba((byte *)s__s__d_____get_mouse_pos__Mouse_i_0046b1e0);
  }
  GetCursorPos(&local_c);
  *param_1 = local_c.x;
  *param_2 = local_c.y;
  *param_3 = 0;
  iVar1 = FUN_0042bf40(1);
  if (iVar1 != 0) {
    *param_3 = 1;
  }
  iVar1 = FUN_0042bf40(2);
  if (iVar1 != 0) {
    *param_3 = *param_3 + 2;
  }
  return;
}


