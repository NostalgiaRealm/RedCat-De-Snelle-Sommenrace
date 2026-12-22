
/* ==== FUN_00473610 @ 00473610 ==== 
 * signature: undefined __cdecl FUN_00473610(int * param_1, int param_2, int param_3)
 * body: 00473610-0047364d
 */

void __cdecl FUN_00473610(int *param_1,int param_2,int param_3)

{
  FUN_00473570((uint)(param_1 != (int *)0x0),(byte *)s__s___d__NULL_pointer_passed_to_C_004c2ab4);
  if (*param_1 < param_2) {
    *param_1 = param_2;
  }
  if (param_3 < *param_1) {
    *param_1 = param_3;
  }
  return;
}


