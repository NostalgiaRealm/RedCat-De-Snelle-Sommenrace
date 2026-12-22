
/* ==== FUN_00472100 @ 00472100 ==== 
 * signature: undefined4 __cdecl FUN_00472100(undefined4 * param_1)
 * body: 00472100-00472111
 */

undefined4 __cdecl FUN_00472100(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}


