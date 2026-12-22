
/* ==== FUN_004039fd @ 004039fd ==== 
 * signature: undefined4 __cdecl FUN_004039fd(int * param_1)
 * body: 004039fd-00403a09
 */

undefined4 __cdecl FUN_004039fd(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}


