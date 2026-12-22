
/* ==== FUN_0043ced0 @ 0043ced0 ==== 
 * signature: LONG __stdcall FUN_0043ced0(int param_1)
 * body: 0043ced0-0043cf6a
 */

LONG FUN_0043ced0(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 8));
  FUN_0043d8e0(s__s__d____0046a2b4);
  if (LVar1 != 0) {
    FUN_0043d8e0(s__RELEASING____s__0046a280);
    return LVar1;
  }
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    FUN_0043d8e0(s__DELETING____s__0046a2a0);
    return 0;
  }
  FUN_0043d8e0(s__DELETING____s__0046a2a0);
  return 0;
}


