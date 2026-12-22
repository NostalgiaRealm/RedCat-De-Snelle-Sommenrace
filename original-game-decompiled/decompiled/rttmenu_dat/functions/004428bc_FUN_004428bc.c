
/* ==== FUN_004428bc @ 004428bc ==== 
 * signature: undefined4 __cdecl FUN_004428bc(int * param_1)
 * body: 004428bc-004428c8
 */

undefined4 __cdecl FUN_004428bc(int *param_1)

{
  *param_1 = *param_1 + 4;
  return *(undefined4 *)(*param_1 + -4);
}


