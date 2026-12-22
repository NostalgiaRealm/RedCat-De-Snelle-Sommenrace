
/* ==== FUN_0042960e @ 0042960e ==== 
 * signature: undefined __cdecl FUN_0042960e(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 0042960e-00429646
 */

void __cdecl FUN_0042960e(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  if (DAT_0047c83c == 0) {
    FUN_004265ba((byte *)s__write_ini_string_setting___s__d_0046a650);
  }
  WritePrivateProfileStringA(param_1,param_2,param_3,&DAT_0047c710);
  return;
}


