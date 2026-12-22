
/* ==== FUN_0040e978 @ 0040e978 ==== 
 * signature: undefined __register FUN_0040e978(int param_1, undefined * param_2, undefined * param_3)
 * body: 0040e978-0040e9a4
 */

void FUN_0040e978(int param_1,undefined *param_2,undefined *param_3)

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


