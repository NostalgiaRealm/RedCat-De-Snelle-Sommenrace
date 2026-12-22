
/* ==== FUN_00485570 @ 00485570 ==== 
 * signature: undefined __cdecl FUN_00485570(undefined4 param_1, LPCSTR param_2, LPCSTR param_3, uint param_4)
 * body: 00485570-004855c4
 */

void __cdecl FUN_00485570(undefined4 param_1,LPCSTR param_2,LPCSTR param_3,uint param_4)

{
  char acStack_20 [32];
  
  if (DAT_00535d04 == 0) {
    FUN_00483730((byte *)s__write_ini_value_setting___s__d__004c5e68);
  }
  FUN_0049d218(param_4,acStack_20,10);
  WritePrivateProfileStringA(param_2,param_3,acStack_20,(LPCSTR)&DAT_00535bd8);
  return;
}


