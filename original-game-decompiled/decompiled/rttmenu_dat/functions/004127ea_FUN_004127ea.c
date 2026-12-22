
/* ==== FUN_004127ea @ 004127ea ==== 
 * signature: int __stdcall FUN_004127ea(void)
 * body: 004127ea-004128f2
 */

int FUN_004127ea(void)

{
  int iVar1;
  int iVar2;
  
  FUN_00412b80();
  FUN_004119f7();
  FUN_00411aa8();
  if (DAT_004720a4 == 0) {
    FUN_00423d00((byte *)s__s__d__handle_menu___FORM_NOT_SE_0045b64c);
  }
  iVar1 = FUN_0042bb80();
  if (iVar1 < 0x2713) {
    if (iVar1 == 0x2712) {
      if (DAT_0045b520 == 0) {
        return 0x2712;
      }
      FUN_004127ce(0x28);
      return 0x2712;
    }
    if (iVar1 == -1) {
      return -1;
    }
    if (iVar1 == 10000) {
      FUN_004127ce(0x1b);
      return 10000;
    }
    if (iVar1 == 0x2711) {
      if (DAT_0045b520 == 0) {
        return 0x2711;
      }
      FUN_004127ce(0x26);
      return 0x2711;
    }
  }
  else {
    if (iVar1 == 0x2713) {
      if (DAT_0045b520 == 0) {
        return 0x2713;
      }
      FUN_004127ce(0x25);
      return 0x2713;
    }
    if (iVar1 == 0x2714) {
      if (DAT_0045b520 == 0) {
        return 0x2714;
      }
      FUN_004127ce(0x27);
      return 0x2714;
    }
  }
  FUN_0042bcc0();
  while (iVar2 = FUN_0042bd00(0xd), iVar2 != 0) {
    FUN_00412b80();
  }
  return iVar1;
}


