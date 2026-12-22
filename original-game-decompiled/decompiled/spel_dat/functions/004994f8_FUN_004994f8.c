
/* ==== FUN_004994f8 @ 004994f8 ==== 
 * signature: uint __cdecl FUN_004994f8(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 004994f8-004995bf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_004994f8(LPWSTR param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  
  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      if (DAT_00540bbc == 0) {
        if (param_1 != (LPWSTR)0x0) {
          *param_1 = (ushort)bVar1;
        }
        return 1;
      }
      if ((PTR_DAT_004c8bc0[(uint)bVar1 * 2 + 1] & 0x80) == 0) {
        iVar2 = MultiByteToWideChar(DAT_00540bcc,9,(LPCSTR)param_2,1,param_1,
                                    (uint)(param_1 != (LPWSTR)0x0));
        if (iVar2 != 0) {
          return 1;
        }
      }
      else {
        if (1 < (int)DAT_004c8dcc) {
          if ((int)param_3 < (int)DAT_004c8dcc) {
            _DAT_00540b38 = 0x2a;
            return 0xffffffff;
          }
          iVar2 = MultiByteToWideChar(DAT_00540bcc,9,(LPCSTR)param_2,DAT_004c8dcc,param_1,
                                      (uint)(param_1 != (LPWSTR)0x0));
          if (iVar2 != 0) {
            return DAT_004c8dcc;
          }
        }
        if ((DAT_004c8dcc <= param_3) && (param_2[1] != 0)) {
          return DAT_004c8dcc;
        }
      }
      _DAT_00540b38 = 0x2a;
      return 0xffffffff;
    }
    if (param_1 != (LPWSTR)0x0) {
      *param_1 = L'\0';
    }
  }
  return 0;
}


