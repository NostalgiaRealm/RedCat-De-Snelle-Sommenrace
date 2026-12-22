
/* ==== FUN_10015909 @ 10015909 ==== 
 * signature: undefined __fastcall FUN_10015909(int * param_1)
 * body: 10015909-10015936
 */

void __fastcall FUN_10015909(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (1 < (int)puVar1[-3]) {
    FUN_100158b5(param_1);
    FUN_100157eb(param_1,puVar1[-2]);
    FUN_1000e5d0((undefined4 *)*param_1,puVar1,puVar1[-2] + 1);
  }
  return;
}


