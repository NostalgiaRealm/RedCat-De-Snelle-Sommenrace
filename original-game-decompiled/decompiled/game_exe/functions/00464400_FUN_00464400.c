
/* ==== FUN_00464400 @ 00464400 ==== 
 * signature: undefined __cdecl FUN_00464400(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 00464400-00464437
 */

void __cdecl FUN_00464400(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  if (DAT_0050af9c == 0) {
    FUN_004611f0(s__write_ini_string_setting___s__d_0049ad2c);
  }
  WritePrivateProfileStringA(param_1,param_2,param_3,(LPCSTR)&DAT_0050ae70);
  return;
}


