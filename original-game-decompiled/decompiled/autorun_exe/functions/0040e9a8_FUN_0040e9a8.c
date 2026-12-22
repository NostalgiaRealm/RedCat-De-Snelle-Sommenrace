
/* ==== FUN_0040e9a8 @ 0040e9a8 ==== 
 * signature: undefined __register FUN_0040e9a8(int param_1)
 * body: 0040e9a8-0040e9c0
 */

void FUN_0040e9a8(int param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,lpFileName);
  return;
}


