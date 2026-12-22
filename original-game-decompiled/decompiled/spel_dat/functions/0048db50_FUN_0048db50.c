
/* ==== FUN_0048db50 @ 0048db50 ==== 
 * signature: undefined __stdcall FUN_0048db50(void)
 * body: 0048db50-0048db50
 */

void FUN_0048db50(void)

{
  int iVar1;
  
  if (DAT_004c7bb8 != 0xffffffff) {
    iVar1 = FUN_00486eb0(DAT_004c7bb8);
    while ((iVar1 != 0 && (iVar1 = FUN_0048ca70(), iVar1 == 0))) {
      iVar1 = FUN_00486eb0(DAT_004c7bb8);
    }
  }
  return;
}


