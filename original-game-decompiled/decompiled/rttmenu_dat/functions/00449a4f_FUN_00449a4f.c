
/* ==== FUN_00449a4f @ 00449a4f ==== 
 * signature: DWORD __cdecl FUN_00449a4f(uint param_1)
 * body: 00449a4f-00449ac6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00449a4f(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_004837a0) &&
     ((*(byte *)((&DAT_004836a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_00444b39(param_1,0,1);
    DVar2 = 0xffffffff;
    if (DVar1 != 0xffffffff) {
      DVar2 = FUN_00444b39(param_1,0,2);
      if (DVar1 != DVar2) {
        FUN_00444b39(param_1,DVar1,0);
      }
    }
    return DVar2;
  }
  DAT_0048338c = 0;
  _DAT_00483388 = 9;
  return 0xffffffff;
}


