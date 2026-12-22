
/* ==== FUN_0042a991 @ 0042a991 ==== 
 * signature: undefined __stdcall FUN_0042a991(void)
 * body: 0042a991-0042a9fd
 */

void FUN_0042a991(void)

{
  int iVar1;
  void *this;
  int local_8;
  
  if ((DAT_0047c8b8 == 0) && (DAT_0047c8b0 != 0)) {
    FUN_0042acf4(&DAT_0047c8a4,&DAT_0047c8a8,&local_8);
    if ((DAT_0046ac3c != 1) && (DAT_0046ac3c == 2)) {
      iVar1 = FUN_004384d1();
      FUN_0042b46a(this,iVar1);
    }
    ShowCursor(1);
    DAT_0047c8b8 = 1;
  }
  return;
}


