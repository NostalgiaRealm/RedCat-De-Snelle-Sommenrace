
/* ==== FUN_00468350 @ 00468350 ==== 
 * signature: int __stdcall FUN_00468350(void)
 * body: 00468350-0046836b
 */

int FUN_00468350(void)

{
  int iVar1;
  
  iVar1 = FUN_00468030(0x14);
  if (iVar1 == 0) {
    DirectDrawEnumerateA(FUN_00468170,0);
    iVar1 = 0;
  }
  return iVar1;
}


