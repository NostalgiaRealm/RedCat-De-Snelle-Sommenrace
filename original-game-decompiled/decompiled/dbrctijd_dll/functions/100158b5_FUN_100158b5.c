
/* ==== FUN_100158b5 @ 100158b5 ==== 
 * signature: undefined __fastcall FUN_100158b5(int * param_1)
 * body: 100158b5-100158e5
 */

void __fastcall FUN_100158b5(int *param_1)

{
  LONG LVar1;
  
  if ((undefined *)(*param_1 + -0xc) != PTR_DAT_1002bb7c) {
    LVar1 = InterlockedDecrement((LONG *)(*param_1 + -0xc));
    if (LVar1 < 1) {
      FUN_1001586d((undefined4 *)(*param_1 + -0xc));
    }
    *param_1 = (int)PTR_DAT_1002bb78;
  }
  return;
}


