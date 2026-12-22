
/* ==== FUN_00434530 @ 00434530 ==== 
 * signature: int __fastcall FUN_00434530(undefined4 * param_1)
 * body: 00434530-00434549
 */

int __fastcall FUN_00434530(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 0x44;
}


