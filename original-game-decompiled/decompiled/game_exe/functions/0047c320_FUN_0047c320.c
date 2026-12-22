
/* ==== FUN_0047c320 @ 0047c320 ==== 
 * signature: undefined4 __cdecl FUN_0047c320(LPCSTR param_1, byte param_2)
 * body: 0047c320-0047c368
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0047c320(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  undefined *puVar2;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    puVar2 = (undefined *)GetLastError();
    FUN_00477510(puVar2);
    return 0xffffffff;
  }
  if (((DVar1 & 1) != 0) && ((param_2 & 2) != 0)) {
    _DAT_00515c30 = 0xd;
    DAT_00515c34 = 5;
    return 0xffffffff;
  }
  return 0;
}


