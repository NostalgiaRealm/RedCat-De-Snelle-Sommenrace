
/* ==== FUN_004937dd @ 004937dd ==== 
 * signature: undefined4 __cdecl FUN_004937dd(int * param_1)
 * body: 004937dd-004937ea
 */

undefined4 __cdecl FUN_004937dd(int *param_1)

{
  *param_1 = *param_1 + 4;
  return CONCAT22((short)((uint)*param_1 >> 0x10),*(undefined2 *)(*param_1 + -4));
}


