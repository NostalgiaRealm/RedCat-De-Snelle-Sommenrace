
/* ==== FUN_1001532e @ 1001532e ==== 
 * signature: undefined __stdcall FUN_1001532e(undefined4 * param_1, int param_2, int param_3)
 * body: 1001532e-1001534d
 */

void FUN_1001532e(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_10015675(param_2 * param_3 + 4);
  *puVar1 = *param_1;
  *param_1 = puVar1;
  return;
}


