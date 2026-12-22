
/* ==== FUN_004720c0 @ 004720c0 ==== 
 * signature: undefined4 __cdecl FUN_004720c0(int * param_1)
 * body: 004720c0-004720d0
 */

undefined4 __cdecl FUN_004720c0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


