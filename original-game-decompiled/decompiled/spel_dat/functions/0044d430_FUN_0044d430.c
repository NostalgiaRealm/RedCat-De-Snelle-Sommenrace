
/* ==== FUN_0044d430 @ 0044d430 ==== 
 * signature: int __fastcall FUN_0044d430(undefined4 * param_1)
 * body: 0044d430-0044d445
 */

int __fastcall FUN_0044d430(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 0x48;
}


