
/* ==== FUN_0049d321 @ 0049d321 ==== 
 * signature: undefined4 __cdecl FUN_0049d321(LPCSTR param_1, byte param_2)
 * body: 0049d321-0049d364
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0049d321(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_00496b5b(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    _DAT_00540b38 = 0xd;
    DAT_00540b3c = 5;
  }
  return 0xffffffff;
}


