
/* ==== FUN_004428d9 @ 004428d9 ==== 
 * signature: undefined4 __cdecl FUN_004428d9(int * param_1)
 * body: 004428d9-004428e6
 */

undefined4 __cdecl FUN_004428d9(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


