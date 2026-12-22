
/* ==== FUN_0041c0d0 @ 0041c0d0 ==== 
 * signature: undefined4 __stdcall FUN_0041c0d0(void)
 * body: 0041c0d0-0041c17d
 */

undefined4 FUN_0041c0d0(void)

{
  DWORD DVar1;
  int iVar2;
  
  if (DAT_004ab3bc == 0xffffffff) {
    DAT_004ab3bc = GetTickCount();
  }
  DVar1 = GetTickCount();
  if (DVar1 - DAT_004ab3bc < 0x5dc) {
    return 0;
  }
  if ((DAT_005001c6 != 0) && (DAT_004cd1b4 == 0)) {
    FUN_00421500(1);
    DAT_004cd1b4 = 1;
  }
  iVar2 = FUN_00486eb0(0x1b);
  if (iVar2 == 0) {
    iVar2 = FUN_00486eb0(0xd);
    if (iVar2 == 0) {
      iVar2 = FUN_00486eb0(0x20);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  do {
    do {
      do {
        iVar2 = FUN_00486eb0(0x1b);
      } while (iVar2 != 0);
      iVar2 = FUN_00486eb0(0xd);
    } while (iVar2 != 0);
    iVar2 = FUN_00486eb0(0x20);
  } while (iVar2 != 0);
  return 1;
}


