
/* ==== FUN_00469100 @ 00469100 ==== 
 * signature: undefined __cdecl FUN_00469100(LONG * param_1, LONG * param_2, int * param_3)
 * body: 00469100-00469176
 */

void __cdecl FUN_00469100(LONG *param_1,LONG *param_2,int *param_3)

{
  int iVar1;
  tagPOINT local_8;
  
  if (DAT_0050b130 == 0) {
    FUN_004611f0(s__s__d_____get_mouse_pos__Mouse_i_0049c3ac);
  }
  GetCursorPos(&local_8);
  *param_1 = local_8.x;
  *param_2 = local_8.y;
  *param_3 = 0;
  iVar1 = FUN_00464250(1);
  if (iVar1 != 0) {
    *param_3 = 1;
  }
  iVar1 = FUN_00464250(2);
  if (iVar1 != 0) {
    *param_3 = *param_3 + 2;
  }
  return;
}


