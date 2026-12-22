
/* ==== FUN_004855d0 @ 004855d0 ==== 
 * signature: undefined __cdecl FUN_004855d0(LPCSTR param_1, LPCSTR param_2)
 * body: 004855d0-00485607
 */

void __cdecl FUN_004855d0(LPCSTR param_1,LPCSTR param_2)

{
  if (DAT_00535d04 == 0) {
    FUN_00483730((byte *)s__read_ini_value_setting___s__d____004c5eb4);
  }
  GetPrivateProfileIntA(param_1,param_2,0,(LPCSTR)&DAT_00535bd8);
  return;
}


