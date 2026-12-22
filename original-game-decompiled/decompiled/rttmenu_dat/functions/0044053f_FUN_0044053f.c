
/* ==== FUN_0044053f @ 0044053f ==== 
 * signature: undefined4 __cdecl FUN_0044053f(LPCSTR param_1, byte param_2)
 * body: 0044053f-00440582
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0044053f(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_00443078(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    _DAT_00483388 = 0xd;
    DAT_0048338c = 5;
  }
  return 0xffffffff;
}


