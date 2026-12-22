
/* ==== FUN_004644a0 @ 004644a0 ==== 
 * signature: undefined __cdecl FUN_004644a0(LPCSTR param_1, LPCSTR param_2)
 * body: 004644a0-004644d7
 */

void __cdecl FUN_004644a0(LPCSTR param_1,LPCSTR param_2)

{
  if (DAT_0050af9c == 0) {
    FUN_004611f0(s__read_ini_value_setting___s__d____0049adc4);
  }
  GetPrivateProfileIntA(param_1,param_2,0,(LPCSTR)&DAT_0050ae70);
  return;
}


