
/* ==== FUN_0042969a @ 0042969a ==== 
 * signature: undefined __cdecl FUN_0042969a(LPCSTR param_1, LPCSTR param_2)
 * body: 0042969a-004296d3
 */

void __cdecl FUN_0042969a(LPCSTR param_1,LPCSTR param_2)

{
  if (DAT_0047c83c == 0) {
    FUN_004265ba((byte *)s__read_ini_value_setting___s__d____0046a700);
  }
  GetPrivateProfileIntA(param_1,param_2,0,&DAT_0047c710);
  return;
}


