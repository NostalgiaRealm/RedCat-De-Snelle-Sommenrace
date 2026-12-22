
/* ==== FUN_0040e975 @ 0040e975 ==== 
 * signature: undefined FUN_0040e975(void)
 * body: 0040e975-0040e977
 */

void FUN_0040e975(int param_1,undefined *param_2,undefined *param_3)

{
  LPCSTR lpFileName;
  LPCSTR lpKeyName;
  LPCSTR lpAppName;
  LPCSTR lpString;
  
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  lpString = (LPCSTR)0x0;
  lpKeyName = FUN_00403774(param_3);
  lpAppName = FUN_00403774(param_2);
  WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  return;
}


