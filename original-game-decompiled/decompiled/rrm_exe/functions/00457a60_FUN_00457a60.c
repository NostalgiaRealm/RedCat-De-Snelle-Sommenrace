
/* ==== FUN_00457a60 @ 00457a60 ==== 
 * signature: undefined4 __cdecl FUN_00457a60(LPCSTR param_1, byte param_2)
 * body: 00457a60-00457aa3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00457a60(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_00452040(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    _DAT_0047d6e8 = 0xd;
    DAT_0047d6ec = 5;
  }
  return 0xffffffff;
}


