
/* ==== FUN_004937c0 @ 004937c0 ==== 
 * signature: undefined4 __cdecl FUN_004937c0(int * param_1)
 * body: 004937c0-004937cc
 */

undefined4 __cdecl FUN_004937c0(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}


