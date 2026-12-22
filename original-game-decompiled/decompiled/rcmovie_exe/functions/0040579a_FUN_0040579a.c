
/* ==== FUN_0040579a @ 0040579a ==== 
 * signature: undefined __cdecl FUN_0040579a(LPCSTR param_1, LPCSTR param_2)
 * body: 0040579a-004057d3
 */

void __cdecl FUN_0040579a(LPCSTR param_1,LPCSTR param_2)

{
  if (DAT_0043d3c4 == 0) {
    FUN_004017ca((byte *)s__read_ini_value_setting___s__d____0042ec5c);
  }
  GetPrivateProfileIntA(param_1,param_2,0,&DAT_0043d298);
  return;
}


