
/* ==== FUN_0040f670 @ 0040f670 ==== 
 * signature: undefined __stdcall FUN_0040f670(void)
 * body: 0040f670-0040f6be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040f670(void)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if (DAT_004a1a38 != 0) {
    DVar1 = GetTickCount();
    DVar2 = GetTickCount();
    if (0x95 < DVar2 - _DAT_004a1a40) {
      _DAT_004a1a40 = DVar1;
      FUN_00430cd0(0xf,DAT_004a1a3c);
      DAT_004a1a3c = (uint)(DAT_004a1a3c == 0);
    }
  }
  return;
}


