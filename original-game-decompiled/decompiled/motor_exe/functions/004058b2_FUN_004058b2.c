
/* ==== FUN_004058b2 @ 004058b2 ==== 
 * signature: undefined4 __cdecl FUN_004058b2(LPCSTR param_1, byte param_2)
 * body: 004058b2-004058f5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004058b2(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_00402917(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    DAT_00407e7c = 0xd;
    _DAT_00407e80 = 5;
  }
  return 0xffffffff;
}


