
/* ==== FUN_0048aba0 @ 0048aba0 ==== 
 * signature: int __stdcall FUN_0048aba0(void)
 * body: 0048aba0-0048abbb
 */

int FUN_0048aba0(void)

{
  int iVar1;
  
  iVar1 = FUN_0048a890(0x14);
  if (iVar1 == 0) {
    DirectDrawEnumerateA(FUN_0048a9d0,0);
    iVar1 = 0;
  }
  return iVar1;
}


