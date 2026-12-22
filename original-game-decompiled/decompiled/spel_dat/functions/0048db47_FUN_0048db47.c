
/* ==== FUN_0048db47 @ 0048db47 ==== 
 * signature: undefined __stdcall FUN_0048db47(void)
 * body: 0048db47-0048db4f
 */

void FUN_0048db47(void)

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


