
/* ==== FUN_00485530 @ 00485530 ==== 
 * signature: undefined __cdecl FUN_00485530(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 00485530-00485567
 */

void __cdecl FUN_00485530(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  if (DAT_00535d04 == 0) {
    FUN_00483730((byte *)s__write_ini_string_setting___s__d_004c5e1c);
  }
  WritePrivateProfileStringA(param_1,param_2,param_3,(LPCSTR)&DAT_00535bd8);
  return;
}


