
/* ==== FUN_00450f61 @ 00450f61 ==== 
 * signature: undefined4 __cdecl FUN_00450f61(int * param_1)
 * body: 00450f61-00450f6e
 */

undefined4 __cdecl FUN_00450f61(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


