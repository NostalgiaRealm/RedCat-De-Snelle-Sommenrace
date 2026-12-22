
/* ==== FUN_004814f0 @ 004814f0 ==== 
 * signature: DWORD __cdecl FUN_004814f0(uint param_1)
 * body: 004814f0-00481573
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_004814f0(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_0051ec20) &&
     ((*(byte *)((&DAT_0051eb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_0047af00(param_1,0,1);
    if (DVar1 == 0xffffffff) {
      return 0xffffffff;
    }
    DVar2 = FUN_0047af00(param_1,0,2);
    if (DVar1 != DVar2) {
      FUN_0047af00(param_1,DVar1,0);
    }
    return DVar2;
  }
  _DAT_0051d5a8 = 9;
  DAT_0051d5ac = 0;
  return 0xffffffff;
}


