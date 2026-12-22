
/* ==== FUN_00476e00 @ 00476e00 ==== 
 * signature: undefined4 __cdecl FUN_00476e00(int * param_1)
 * body: 00476e00-00476e10
 */

undefined4 __cdecl FUN_00476e00(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


