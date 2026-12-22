
/* ==== FUN_004579e0 @ 004579e0 ==== 
 * signature: DWORD __cdecl FUN_004579e0(uint param_1)
 * body: 004579e0-00457a57
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_004579e0(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_0047db00) &&
     ((*(byte *)((&DAT_0047da00)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_004529cc(param_1,0,1);
    DVar2 = 0xffffffff;
    if (DVar1 != 0xffffffff) {
      DVar2 = FUN_004529cc(param_1,0,2);
      if (DVar1 != DVar2) {
        FUN_004529cc(param_1,DVar1,0);
      }
    }
    return DVar2;
  }
  DAT_0047d6ec = 0;
  _DAT_0047d6e8 = 9;
  return 0xffffffff;
}


