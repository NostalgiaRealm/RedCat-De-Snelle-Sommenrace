
/* ==== FUN_004035d4 @ 004035d4 ==== 
 * signature: undefined FUN_004035d4(void)
 * body: 004035d4-004035df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004035d4(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00408ce0 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_00408cf0,0x220,&param_2,1,lpMultiByteStr,DAT_00408928,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_00408a50 = 0x2a;
  return -1;
}


