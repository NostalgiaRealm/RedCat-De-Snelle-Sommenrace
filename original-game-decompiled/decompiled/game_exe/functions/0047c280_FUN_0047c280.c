
/* ==== FUN_0047c280 @ 0047c280 ==== 
 * signature: DWORD __cdecl FUN_0047c280(uint param_1)
 * body: 0047c280-0047c303
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_0047c280(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_005172c0) &&
     ((*(byte *)((&DAT_005171c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_004761c0(param_1,0,1);
    if (DVar1 == 0xffffffff) {
      return 0xffffffff;
    }
    DVar2 = FUN_004761c0(param_1,0,2);
    if (DVar1 != DVar2) {
      FUN_004761c0(param_1,DVar1,0);
    }
    return DVar2;
  }
  _DAT_00515c30 = 9;
  DAT_00515c34 = 0;
  return 0xffffffff;
}


