
/* ==== FUN_0044bed0 @ 0044bed0 ==== 
 * signature: LONG __stdcall FUN_0044bed0(int param_1)
 * body: 0044bed0-0044bf6a
 */

LONG FUN_0044bed0(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 8));
  FUN_00449d60(s__s__d____00474d54);
  if (LVar1 != 0) {
    FUN_00449d60(s__RELEASING____s__00474d20);
    return LVar1;
  }
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    FUN_00449d60(s__DELETING____s__00474d40);
    return 0;
  }
  FUN_00449d60(s__DELETING____s__00474d40);
  return 0;
}


