
/* ==== FUN_0041b070 @ 0041b070 ==== 
 * signature: undefined4 __stdcall FUN_0041b070(void)
 * body: 0041b070-0041b122
 */

undefined4 FUN_0041b070(void)

{
  DWORD DVar1;
  int iVar2;
  
  if (DAT_0048d824 == 0xffffffff) {
    DAT_0048d824 = GetTickCount();
  }
  DVar1 = GetTickCount();
  if (DVar1 - DAT_0048d824 < 0x5dc) {
    return 0;
  }
  if ((DAT_004dcf44 != 0) && (DAT_004aa67c == 0)) {
    FUN_00420b00(1);
    DAT_004aa67c = 1;
  }
  FUN_0041f940();
  iVar2 = FUN_00468be0(0x1b);
  if (iVar2 == 0) {
    iVar2 = FUN_00468be0(0xd);
    if (iVar2 == 0) {
      iVar2 = FUN_00468be0(0x20);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  do {
    do {
      do {
        iVar2 = FUN_00468be0(0x1b);
      } while (iVar2 != 0);
      iVar2 = FUN_00468be0(0xd);
    } while (iVar2 != 0);
    iVar2 = FUN_00468be0(0x20);
  } while (iVar2 != 0);
  return 1;
}


