
/* ==== FUN_00401130 @ 00401130 ==== 
 * signature: undefined __cdecl FUN_00401130(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 00401130-00401154
 */

void __cdecl FUN_00401130(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  GetPrivateProfileStringA(param_1,param_2,&DAT_00408c60,param_3,param_4,(LPCSTR)&DAT_00408b30);
  return;
}


