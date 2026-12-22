
/* ==== FUN_00406076 @ 00406076 ==== 
 * signature: undefined __cdecl FUN_00406076(LPCSTR param_1, LPCSTR param_2, char * param_3, DWORD param_4)
 * body: 00406076-004060ab
 */

void __cdecl FUN_00406076(LPCSTR param_1,LPCSTR param_2,char *param_3,DWORD param_4)

{
  FUN_00404c80();
  GetPrivateProfileStringA(param_1,param_2,&DAT_0046d2e0,param_3,param_4,&DAT_0046c858);
  _strlen(param_3);
  return;
}


