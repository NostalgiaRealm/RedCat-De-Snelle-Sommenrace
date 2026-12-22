
/* ==== FUN_0047c8e0 @ 0047c8e0 ==== 
 * signature: uint __cdecl FUN_0047c8e0(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 0047c8e0-0047c9db
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_0047c8e0(LPWSTR param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  
  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      if (DAT_0051da80 == 0) {
        if (param_1 == (LPWSTR)0x0) {
          return 1;
        }
        *param_1 = (ushort)bVar1;
        return 1;
      }
      if ((PTR_DAT_004a71d0[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
        iVar2 = MultiByteToWideChar(DAT_0051da90,9,(LPCSTR)param_2,1,param_1,
                                    (uint)(param_1 != (LPWSTR)0x0));
        if (iVar2 != 0) {
          return 1;
        }
        _DAT_0051d5a8 = 0x2a;
        return 0xffffffff;
      }
      if (((1 < (int)DAT_004a73dc) && ((int)DAT_004a73dc <= (int)param_3)) &&
         (iVar2 = MultiByteToWideChar(DAT_0051da90,9,(LPCSTR)param_2,DAT_004a73dc,param_1,
                                      (uint)(param_1 != (LPWSTR)0x0)), iVar2 != 0)) {
        return DAT_004a73dc;
      }
      if (param_3 < DAT_004a73dc) {
        _DAT_0051d5a8 = 0x2a;
        return 0xffffffff;
      }
      if (param_2[1] != 0) {
        return DAT_004a73dc;
      }
      _DAT_0051d5a8 = 0x2a;
      return 0xffffffff;
    }
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = L'\0';
      return 0;
    }
  }
  return 0;
}


