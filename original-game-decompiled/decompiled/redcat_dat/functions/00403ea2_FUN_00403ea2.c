
/* ==== FUN_00403ea2 @ 00403ea2 ==== 
 * signature: undefined4 __cdecl FUN_00403ea2(int * param_1)
 * body: 00403ea2-00403eaf
 */

undefined4 __cdecl FUN_00403ea2(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


