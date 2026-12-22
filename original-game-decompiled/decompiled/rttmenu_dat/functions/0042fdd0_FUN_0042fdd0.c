
/* ==== FUN_0042fdd0 @ 0042fdd0 ==== 
 * signature: int __stdcall FUN_0042fdd0(void)
 * body: 0042fdd0-0042fdeb
 */

int FUN_0042fdd0(void)

{
  int iVar1;
  
  iVar1 = FUN_0042fb80(0x14);
  if (iVar1 == 0) {
    DirectDrawEnumerateA(FUN_0042fc00,0);
    iVar1 = 0;
  }
  return iVar1;
}


