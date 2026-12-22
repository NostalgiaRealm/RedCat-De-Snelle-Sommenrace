
/* ==== FUN_00485610 @ 00485610 ==== 
 * signature: undefined __cdecl FUN_00485610(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 00485610-00485654
 */

void __cdecl FUN_00485610(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (DAT_00535d04 == 0) {
    FUN_00483730((byte *)s__read_ini_string_setting___s__d__004c5f00);
  }
  GetPrivateProfileStringA(param_1,param_2,&DAT_00508a68,param_3,param_4,(LPCSTR)&DAT_00535bd8);
  return;
}


