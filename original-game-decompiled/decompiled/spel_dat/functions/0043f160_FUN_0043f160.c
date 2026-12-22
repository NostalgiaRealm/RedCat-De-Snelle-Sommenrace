
/* ==== FUN_0043f160 @ 0043f160 ==== 
 * signature: int __fastcall FUN_0043f160(undefined4 * param_1)
 * body: 0043f160-0043f175
 */

int __fastcall FUN_0043f160(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)*param_1)();
  return *(int *)(param_1[1] + 4) + (iVar1 + -1) * 0x28;
}


