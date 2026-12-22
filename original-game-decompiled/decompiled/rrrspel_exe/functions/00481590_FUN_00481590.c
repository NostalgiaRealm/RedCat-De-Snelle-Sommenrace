
/* ==== FUN_00481590 @ 00481590 ==== 
 * signature: undefined4 __cdecl FUN_00481590(LPCSTR param_1, byte param_2)
 * body: 00481590-004815d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00481590(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  undefined *puVar2;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    puVar2 = (undefined *)GetLastError();
    FUN_0047bf10(puVar2);
    return 0xffffffff;
  }
  if (((DVar1 & 1) != 0) && ((param_2 & 2) != 0)) {
    _DAT_0051d5a8 = 0xd;
    DAT_0051d5ac = 5;
    return 0xffffffff;
  }
  return 0;
}


