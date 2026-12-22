
/* ==== FUN_0046da90 @ 0046da90 ==== 
 * signature: undefined __cdecl FUN_0046da90(LONG * param_1, LONG * param_2, int * param_3)
 * body: 0046da90-0046db06
 */

void __cdecl FUN_0046da90(LONG *param_1,LONG *param_2,int *param_3)

{
  int iVar1;
  tagPOINT local_8;
  
  if (DAT_00512aa8 == 0) {
    FUN_00465b80(s__s__d_____get_mouse_pos__Mouse_i_004a3a64);
  }
  GetCursorPos(&local_8);
  *param_1 = local_8.x;
  *param_2 = local_8.y;
  *param_3 = 0;
  iVar1 = FUN_00468be0(1);
  if (iVar1 != 0) {
    *param_3 = 1;
  }
  iVar1 = FUN_00468be0(2);
  if (iVar1 != 0) {
    *param_3 = *param_3 + 2;
  }
  return;
}


