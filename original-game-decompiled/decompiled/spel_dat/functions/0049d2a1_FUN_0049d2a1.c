
/* ==== FUN_0049d2a1 @ 0049d2a1 ==== 
 * signature: DWORD __cdecl FUN_0049d2a1(uint param_1)
 * body: 0049d2a1-0049d318
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_0049d2a1(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_00540f20) &&
     ((*(byte *)((&DAT_00540e20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_00497074(param_1,0,1);
    DVar2 = 0xffffffff;
    if (DVar1 != 0xffffffff) {
      DVar2 = FUN_00497074(param_1,0,2);
      if (DVar1 != DVar2) {
        FUN_00497074(param_1,DVar1,0);
      }
    }
    return DVar2;
  }
  DAT_00540b3c = 0;
  _DAT_00540b38 = 9;
  return 0xffffffff;
}


