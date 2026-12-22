
/* ==== FUN_0040f86d @ 0040f86d ==== 
 * signature: undefined __stdcall FUN_0040f86d(void)
 * body: 0040f86d-0040f86f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040f86d(void)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if (DAT_004a9178 != 0) {
    DVar1 = GetTickCount();
    DVar2 = GetTickCount();
    if (0x95 < DVar2 - _DAT_004a9180) {
      _DAT_004a9180 = DVar1;
      FUN_00431680(0xf,DAT_004a917c);
      DAT_004a917c = (uint)(DAT_004a917c == 0);
    }
  }
  return;
}


