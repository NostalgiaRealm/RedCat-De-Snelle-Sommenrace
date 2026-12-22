
/* ==== FUN_004720e0 @ 004720e0 ==== 
 * signature: undefined8 __cdecl FUN_004720e0(int * param_1)
 * body: 004720e0-004720f1
 */

undefined8 __cdecl FUN_004720e0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}


