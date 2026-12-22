
/* ==== FUN_00468e30 @ 00468e30 ==== 
 * signature: undefined __cdecl FUN_00468e30(LPCSTR param_1, LPCSTR param_2)
 * body: 00468e30-00468e67
 */

void __cdecl FUN_00468e30(LPCSTR param_1,LPCSTR param_2)

{
  if (DAT_00512914 == 0) {
    FUN_00465b80(s__read_ini_value_setting___s__d____004a247c);
  }
  GetPrivateProfileIntA(param_1,param_2,0,(LPCSTR)&DAT_005127e8);
  return;
}


