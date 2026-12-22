
/* ==== FUN_00468e70 @ 00468e70 ==== 
 * signature: undefined __cdecl FUN_00468e70(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 00468e70-00468eb4
 */

void __cdecl FUN_00468e70(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (DAT_00512914 == 0) {
    FUN_00465b80(s__read_ini_string_setting___s__d__004a24c8);
  }
  GetPrivateProfileStringA(param_1,param_2,&DAT_0051291c,param_3,param_4,(LPCSTR)&DAT_005127e8);
  return;
}


