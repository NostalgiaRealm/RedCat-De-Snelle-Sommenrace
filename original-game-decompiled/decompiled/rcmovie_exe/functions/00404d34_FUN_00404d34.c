
/* ==== FUN_00404d34 @ 00404d34 ==== 
 * signature: undefined __cdecl FUN_00404d34(LONG * param_1, LONG * param_2, int * param_3)
 * body: 00404d34-00404db2
 */

void __cdecl FUN_00404d34(LONG *param_1,LONG *param_2,int *param_3)

{
  int iVar1;
  tagPOINT local_c;
  
  if (DAT_00438450 == 0) {
    FUN_004017ca((byte *)s__s__d_____get_mouse_pos__Mouse_i_0042e518);
  }
  GetCursorPos(&local_c);
  *param_1 = local_c.x;
  *param_2 = local_c.y;
  *param_3 = 0;
  iVar1 = FUN_00413340(1);
  if (iVar1 != 0) {
    *param_3 = 1;
  }
  iVar1 = FUN_00413340(2);
  if (iVar1 != 0) {
    *param_3 = *param_3 + 2;
  }
  return;
}


