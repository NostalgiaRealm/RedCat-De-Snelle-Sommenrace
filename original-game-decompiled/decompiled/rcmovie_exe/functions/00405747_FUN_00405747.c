
/* ==== FUN_00405747 @ 00405747 ==== 
 * signature: undefined __cdecl FUN_00405747(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 00405747-00405799
 */

void __cdecl FUN_00405747(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char local_28 [36];
  
  if (DAT_0043d3c4 == 0) {
    FUN_004017ca((byte *)s__write_ini_value_setting___s__d__0042ec04);
  }
  FUN_00427b5f(param_3,local_28,10);
  WritePrivateProfileStringA(param_1,param_2,local_28,&DAT_0043d298);
  return;
}


