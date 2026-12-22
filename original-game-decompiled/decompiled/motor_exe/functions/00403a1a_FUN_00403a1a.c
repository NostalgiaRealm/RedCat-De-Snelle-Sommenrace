
/* ==== FUN_00403a1a @ 00403a1a ==== 
 * signature: undefined4 __cdecl FUN_00403a1a(int * param_1)
 * body: 00403a1a-00403a27
 */

undefined4 __cdecl FUN_00403a1a(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


