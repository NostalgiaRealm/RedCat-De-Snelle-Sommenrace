
/* ==== FUN_00468d90 @ 00468d90 ==== 
 * signature: undefined __cdecl FUN_00468d90(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 00468d90-00468dc7
 */

void __cdecl FUN_00468d90(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  if (DAT_00512914 == 0) {
    FUN_00465b80(s__write_ini_string_setting___s__d_004a23e4);
  }
  WritePrivateProfileStringA(param_1,param_2,param_3,(LPCSTR)&DAT_005127e8);
  return;
}


