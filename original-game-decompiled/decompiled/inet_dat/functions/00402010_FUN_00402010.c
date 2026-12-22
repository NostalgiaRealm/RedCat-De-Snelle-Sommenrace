
/* ==== FUN_00402010 @ 00402010 ==== 
 * signature: undefined8 __cdecl FUN_00402010(int * param_1)
 * body: 00402010-00402021
 */

undefined8 __cdecl FUN_00402010(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


