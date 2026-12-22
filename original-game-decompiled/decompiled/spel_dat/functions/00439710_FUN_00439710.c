
/* ==== FUN_00439710 @ 00439710 ==== 
 * signature: int __fastcall FUN_00439710(undefined4 * param_1)
 * body: 00439710-00439722
 */

int __fastcall FUN_00439710(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 4;
}


