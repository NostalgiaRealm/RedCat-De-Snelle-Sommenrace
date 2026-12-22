
/* ==== FUN_0040f473 @ 0040f473 ==== 
 * signature: int __stdcall FUN_0040f473(void)
 * body: 0040f473-0040f4a0
 */

int FUN_0040f473(void)

{
  int iVar1;
  
  iVar1 = FUN_0040f12c(0x14);
  if (iVar1 == 0) {
    DirectDrawEnumerateA(FUN_0040f260,0);
    iVar1 = 0;
  }
  return iVar1;
}


