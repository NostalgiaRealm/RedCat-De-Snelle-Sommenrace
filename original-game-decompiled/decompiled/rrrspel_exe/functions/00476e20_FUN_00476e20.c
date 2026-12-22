
/* ==== FUN_00476e20 @ 00476e20 ==== 
 * signature: undefined8 __cdecl FUN_00476e20(int * param_1)
 * body: 00476e20-00476e31
 */

undefined8 __cdecl FUN_00476e20(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


