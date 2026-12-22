
/* ==== FUN_00410000 @ 00410000 ==== 
 * signature: undefined __stdcall FUN_00410000(void)
 * body: 00410000-0041004e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00410000(void)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if (DAT_004a1a98 != 0) {
    DVar1 = GetTickCount();
    DVar2 = GetTickCount();
    if (199 < DVar2 - _DAT_004a1aa8) {
      _DAT_004a1aa8 = DVar1;
      FUN_00430cd0(0xe,DAT_004a1aa4);
      DAT_004a1aa4 = (uint)(DAT_004a1aa4 == 0);
    }
  }
  return;
}


