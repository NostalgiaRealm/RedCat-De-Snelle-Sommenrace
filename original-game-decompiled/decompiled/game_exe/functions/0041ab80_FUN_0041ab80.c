
/* ==== FUN_0041ab80 @ 0041ab80 ==== 
 * signature: undefined4 __stdcall FUN_0041ab80(void)
 * body: 0041ab80-0041ac32
 */

undefined4 FUN_0041ab80(void)

{
  DWORD DVar1;
  int iVar2;
  
  if (DAT_00486754 == 0xffffffff) {
    DAT_00486754 = GetTickCount();
  }
  DVar1 = GetTickCount();
  if (DVar1 - DAT_00486754 < 0x5dc) {
    return 0;
  }
  if ((DAT_004d580c != 0) && (DAT_004a2f44 == 0)) {
    FUN_004205d0(1);
    DAT_004a2f44 = 1;
  }
  FUN_0041f440();
  iVar2 = FUN_00464250(0x1b);
  if (iVar2 == 0) {
    iVar2 = FUN_00464250(0xd);
    if (iVar2 == 0) {
      iVar2 = FUN_00464250(0x20);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  do {
    do {
      do {
        iVar2 = FUN_00464250(0x1b);
      } while (iVar2 != 0);
      iVar2 = FUN_00464250(0xd);
    } while (iVar2 != 0);
    iVar2 = FUN_00464250(0x20);
  } while (iVar2 != 0);
  return 1;
}


