
/* ==== FUN_004644e0 @ 004644e0 ==== 
 * signature: undefined __cdecl FUN_004644e0(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 004644e0-00464524
 */

void __cdecl FUN_004644e0(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (DAT_0050af9c == 0) {
    FUN_004611f0(s__read_ini_string_setting___s__d__0049ae10);
  }
  GetPrivateProfileStringA(param_1,param_2,&DAT_0050afa4,param_3,param_4,(LPCSTR)&DAT_0050ae70);
  return;
}


