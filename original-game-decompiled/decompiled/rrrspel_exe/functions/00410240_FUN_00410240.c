
/* ==== FUN_00410240 @ 00410240 ==== 
 * signature: undefined __stdcall FUN_00410240(void)
 * body: 00410240-0041028e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00410240(void)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if (DAT_004a91d8 != 0) {
    DVar1 = GetTickCount();
    DVar2 = GetTickCount();
    if (199 < DVar2 - _DAT_004a91e8) {
      _DAT_004a91e8 = DVar1;
      FUN_00431680(0xe,DAT_004a91e4);
      DAT_004a91e4 = (uint)(DAT_004a91e4 == 0);
    }
  }
  return;
}


