
/* ==== FUN_10010bad @ 10010bad ==== 
 * signature: undefined4 __cdecl FUN_10010bad(int * param_1)
 * body: 10010bad-10010bba
 */

undefined4 __cdecl FUN_10010bad(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


