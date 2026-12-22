
/* ==== FUN_00427c7c @ 00427c7c ==== 
 * signature: DWORD __cdecl FUN_00427c7c(uint param_1)
 * body: 00427c7c-00427cf3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00427c7c(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_0043f8e0) &&
     ((*(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_00422885(param_1,0,1);
    DVar2 = 0xffffffff;
    if (DVar1 != 0xffffffff) {
      DVar2 = FUN_00422885(param_1,0,2);
      if (DVar1 != DVar2) {
        FUN_00422885(param_1,DVar1,0);
      }
    }
    return DVar2;
  }
  DAT_0043e28c = 0;
  _DAT_0043e288 = 9;
  return 0xffffffff;
}


