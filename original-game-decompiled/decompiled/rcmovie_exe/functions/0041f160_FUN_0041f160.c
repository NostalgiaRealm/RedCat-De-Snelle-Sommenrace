
/* ==== FUN_0041f160 @ 0041f160 ==== 
 * signature: undefined __fastcall FUN_0041f160(int * param_1)
 * body: 0041f160-0041f190
 */

void __fastcall FUN_0041f160(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041f040((int)(param_1 + 1));
  if (iVar1 != 0) {
    iVar1 = FUN_0041f040((int)(param_1 + 6));
    if (iVar1 != 0) {
      (**(code **)*param_1)();
      (**(code **)(*param_1 + 4))();
      (**(code **)(*param_1 + 8))();
    }
  }
  return;
}


