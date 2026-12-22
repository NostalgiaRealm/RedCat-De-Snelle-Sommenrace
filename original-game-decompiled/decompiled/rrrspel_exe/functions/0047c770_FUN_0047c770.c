
/* ==== FUN_0047c770 @ 0047c770 ==== 
 * signature: int __cdecl FUN_0047c770(LPSTR param_1, WCHAR param_2)
 * body: 0047c770-0047c7e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0047c770(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_0051da80 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_0051da90,0x220,&param_2,1,lpMultiByteStr,DAT_004a73dc,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_0051d5a8 = 0x2a;
  return -1;
}


