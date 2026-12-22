
/* ==== FUN_004296d4 @ 004296d4 ==== 
 * signature: undefined __cdecl FUN_004296d4(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 004296d4-00429718
 */

void __cdecl FUN_004296d4(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (DAT_0047c83c == 0) {
    FUN_004265ba((byte *)s__read_ini_string_setting___s__d__0046a758);
  }
  GetPrivateProfileStringA(param_1,param_2,&DAT_0047c844,param_3,param_4,&DAT_0047c710);
  return;
}


