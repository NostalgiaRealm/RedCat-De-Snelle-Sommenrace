
/* ==== FUN_004049db @ 004049db ==== 
 * signature: int __cdecl FUN_004049db(LPSTR param_1, WCHAR param_2)
 * body: 004049db-00404a42
 */

int __cdecl FUN_004049db(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00408010 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_00408020,0x220,&param_2,1,lpMultiByteStr,DAT_00407af0,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  DAT_00407e7c = 0x2a;
  return -1;
}


