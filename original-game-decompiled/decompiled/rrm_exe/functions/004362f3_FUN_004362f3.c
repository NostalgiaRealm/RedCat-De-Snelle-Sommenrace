
/* ==== FUN_004362f3 @ 004362f3 ==== 
 * signature: int __stdcall FUN_004362f3(void)
 * body: 004362f3-00436320
 */

int FUN_004362f3(void)

{
  int iVar1;
  
  iVar1 = FUN_00435fac(0x14);
  if (iVar1 == 0) {
    DirectDrawEnumerateA(FUN_004360e0,0);
    iVar1 = 0;
  }
  return iVar1;
}


