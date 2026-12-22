
/* ==== FUN_10015960 @ 10015960 ==== 
 * signature: undefined __fastcall FUN_10015960(int * param_1)
 * body: 10015960-10015989
 */

void __fastcall FUN_10015960(int *param_1)

{
  LONG LVar1;
  
  if ((undefined *)(*param_1 + -0xc) != PTR_DAT_1002bb7c) {
    LVar1 = InterlockedDecrement((LONG *)(*param_1 + -0xc));
    if (LVar1 < 1) {
      FUN_1001586d((undefined4 *)(*param_1 + -0xc));
    }
  }
  return;
}


