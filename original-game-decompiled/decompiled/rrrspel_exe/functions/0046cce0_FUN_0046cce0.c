
/* ==== FUN_0046cce0 @ 0046cce0 ==== 
 * signature: int __stdcall FUN_0046cce0(void)
 * body: 0046cce0-0046ccfb
 */

int FUN_0046cce0(void)

{
  int iVar1;
  
  iVar1 = FUN_0046c9c0(0x14);
  if (iVar1 == 0) {
    DirectDrawEnumerateA(FUN_0046cb00,0);
    iVar1 = 0;
  }
  return iVar1;
}


