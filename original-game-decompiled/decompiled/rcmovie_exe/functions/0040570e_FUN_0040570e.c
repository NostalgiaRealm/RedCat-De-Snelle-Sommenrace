
/* ==== FUN_0040570e @ 0040570e ==== 
 * signature: undefined __cdecl FUN_0040570e(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 0040570e-00405746
 */

void __cdecl FUN_0040570e(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  if (DAT_0043d3c4 == 0) {
    FUN_004017ca((byte *)s__write_ini_string_setting___s__d_0042ebac);
  }
  WritePrivateProfileStringA(param_1,param_2,param_3,&DAT_0043d298);
  return;
}


