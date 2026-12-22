
/* ==== FUN_004531c6 @ 004531c6 ==== 
 * signature: int __stdcall FUN_004531c6(void)
 * body: 004531c6-004532bf
 */

int FUN_004531c6(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00509020 == 0) {
    FUN_00483730((byte *)s__s__d__handle_menu___FORM_NOT_SE_004bcb8c);
  }
  iVar1 = FUN_0048da10();
  if (iVar1 < 0x2713) {
    if (iVar1 == 0x2712) {
      if (DAT_004bc848 == 0) {
        return 0x2712;
      }
      FUN_004531a0(0x28);
      return 0x2712;
    }
    if (iVar1 == -1) {
      return -1;
    }
    if (iVar1 == 10000) {
      FUN_004531a0(0x1b);
      return 10000;
    }
    if (iVar1 == 0x2711) {
      if (DAT_004bc848 == 0) {
        return 0x2711;
      }
      FUN_004531a0(0x26);
      return 0x2711;
    }
  }
  else {
    if (iVar1 == 0x2713) {
      if (DAT_004bc848 == 0) {
        return 0x2713;
      }
      FUN_004531a0(0x25);
      return 0x2713;
    }
    if (iVar1 == 0x2714) {
      if (DAT_004bc848 == 0) {
        return 0x2714;
      }
      FUN_004531a0(0x27);
      return 0x2714;
    }
  }
  FUN_0048db50();
  iVar2 = FUN_00486eb0(0xd);
  if (iVar2 == 0) {
    return iVar1;
  }
  do {
    FUN_0048ca70();
    iVar2 = FUN_00486eb0(0xd);
  } while (iVar2 != 0);
  return iVar1;
}


