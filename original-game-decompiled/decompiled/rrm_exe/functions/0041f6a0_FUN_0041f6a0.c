
/* ==== FUN_0041f6a0 @ 0041f6a0 ==== 
 * signature: BSTR __cdecl FUN_0041f6a0(LPCSTR param_1, int param_2)
 * body: 0041f6a0-0041f6e1
 */

BSTR __cdecl FUN_0041f6a0(LPCSTR param_1,int param_2)

{
  int iVar1;
  BSTR lpWideCharStr;
  
  iVar1 = MultiByteToWideChar(0,0,param_1,param_2,(LPWSTR)0x0,0);
  lpWideCharStr = SysAllocStringLen((OLECHAR *)0x0,iVar1 - 1U);
  if (lpWideCharStr != (BSTR)0x0) {
    MultiByteToWideChar(0,0,param_1,-1,lpWideCharStr,iVar1 - 1U);
  }
  return lpWideCharStr;
}


