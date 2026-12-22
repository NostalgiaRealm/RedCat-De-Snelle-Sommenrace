
/* ==== FUN_00468dd0 @ 00468dd0 ==== 
 * signature: undefined __cdecl FUN_00468dd0(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 00468dd0-00468e24
 */

void __cdecl FUN_00468dd0(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char local_24 [36];
  
  if (DAT_00512914 == 0) {
    FUN_00465b80(s__write_ini_value_setting___s__d__004a2430);
  }
  FUN_00481440(param_3,local_24,10);
  WritePrivateProfileStringA(param_1,param_2,local_24,(LPCSTR)&DAT_005127e8);
  return;
}


