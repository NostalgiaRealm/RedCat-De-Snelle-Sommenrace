
/* ==== FUN_100158e6 @ 100158e6 ==== 
 * signature: undefined __stdcall FUN_100158e6(LONG * param_1)
 * body: 100158e6-10015908
 */

void FUN_100158e6(LONG *param_1)

{
  LONG LVar1;
  
  if (param_1 != (LONG *)PTR_DAT_1002bb7c) {
    LVar1 = InterlockedDecrement(param_1);
    if (LVar1 < 1) {
      FUN_1001586d(param_1);
    }
  }
  return;
}


