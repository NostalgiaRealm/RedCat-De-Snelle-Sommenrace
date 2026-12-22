
/* ==== FUN_0048db55 @ 0048db55 ==== 
 * signature: undefined __stdcall FUN_0048db55(void)
 * body: 0048db55-0048db82
 */

void FUN_0048db55(void)

{
  uint in_EAX;
  int iVar1;
  
  if (in_EAX != 0xffffffff) {
    iVar1 = FUN_00486eb0(in_EAX);
    while ((iVar1 != 0 && (iVar1 = FUN_0048ca70(), iVar1 == 0))) {
      iVar1 = FUN_00486eb0(DAT_004c7bb8);
    }
  }
  return;
}


