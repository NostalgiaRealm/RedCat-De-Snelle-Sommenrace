
/* ==== FUN_004057d4 @ 004057d4 ==== 
 * signature: undefined __cdecl FUN_004057d4(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 004057d4-00405818
 */

void __cdecl FUN_004057d4(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (DAT_0043d3c4 == 0) {
    FUN_004017ca((byte *)s__read_ini_string_setting___s__d__0042ecb4);
  }
  GetPrivateProfileStringA(param_1,param_2,&DAT_0043d3cc,param_3,param_4,&DAT_0043d298);
  return;
}


