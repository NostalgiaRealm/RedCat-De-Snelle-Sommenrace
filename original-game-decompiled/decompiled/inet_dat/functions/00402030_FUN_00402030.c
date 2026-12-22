
/* ==== FUN_00402030 @ 00402030 ==== 
 * signature: undefined4 __cdecl FUN_00402030(undefined4 * param_1)
 * body: 00402030-00402041
 */

undefined4 __cdecl FUN_00402030(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}


