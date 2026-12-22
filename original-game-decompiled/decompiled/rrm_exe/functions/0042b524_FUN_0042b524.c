
/* ==== FUN_0042b524 @ 0042b524 ==== 
 * signature: undefined4 __stdcall FUN_0042b524(void)
 * body: 0042b524-0042b5d4
 */

undefined4 FUN_0042b524(void)

{
  int iVar1;
  void *this;
  void *this_00;
  int local_8;
  
  if (DAT_0047c8ac == 0) {
    FUN_004265ba((byte *)s__s__d_____handle_mouse__Mouse_is_0046b7a0);
  }
  FUN_0042acf4(&DAT_0047c8a4,&DAT_0047c8a8,&local_8);
  if ((DAT_0047c8b0 != 0) && (DAT_0047c8b8 != 0)) {
    if (DAT_0046ac3c == 1) {
      SetCursor(DAT_0047c8cc);
    }
    else if ((DAT_0046ac3c == 2) &&
            ((DAT_0046ac18 != DAT_0047c8a4 || (DAT_0046ac1c != DAT_0047c8a8)))) {
      iVar1 = FUN_004384d1();
      FUN_0042b3bd(this,iVar1);
      iVar1 = FUN_004384d1();
      FUN_0042b46a(this_00,iVar1);
    }
  }
  return 0;
}


