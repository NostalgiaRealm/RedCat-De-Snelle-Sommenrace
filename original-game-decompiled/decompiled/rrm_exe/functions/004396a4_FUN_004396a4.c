
/* ==== FUN_004396a4 @ 004396a4 ==== 
 * signature: undefined __stdcall FUN_004396a4(void)
 * body: 004396a4-004396d2
 */

void FUN_004396a4(void)

{
  int iVar1;
  
  if (DAT_00470b28 != 0xffffffff) {
    do {
      iVar1 = FUN_0042bf40(DAT_00470b28);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = FUN_0042c10d();
    } while (iVar1 == 0);
  }
  return;
}


