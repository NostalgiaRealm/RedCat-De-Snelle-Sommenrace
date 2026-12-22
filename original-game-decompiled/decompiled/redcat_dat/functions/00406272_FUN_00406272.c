
/* ==== FUN_00406272 @ 00406272 ==== 
 * signature: undefined4 __cdecl FUN_00406272(LPCSTR param_1, byte param_2)
 * body: 00406272-004062b5
 */

undefined4 __cdecl FUN_00406272(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_00402d57(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    DAT_00408c64 = 0xd;
    DAT_00408c68 = 5;
  }
  return 0xffffffff;
}


