
/* ==== FUN_0040e9a5 @ 0040e9a5 ==== 
 * signature: undefined FUN_0040e9a5(void)
 * body: 0040e9a5-0040e9a7
 */

void FUN_0040e9a5(int param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,lpFileName);
  return;
}


