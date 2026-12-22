
/* ==== FUN_004220aa @ 004220aa ==== 
 * signature: undefined4 __cdecl FUN_004220aa(int * param_1)
 * body: 004220aa-004220b7
 */

undefined4 __cdecl FUN_004220aa(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


