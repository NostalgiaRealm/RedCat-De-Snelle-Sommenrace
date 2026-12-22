
/* ==== FUN_00401130 @ 00401130 ==== 
 * signature: undefined __cdecl FUN_00401130(LPCSTR param_1, LPCSTR param_2)
 * body: 00401130-00401167
 */

void __cdecl FUN_00401130(LPCSTR param_1,LPCSTR param_2)

{
  CHAR local_64 [100];
  
  FUN_00401a79(local_64,&DAT_00407030);
  WritePrivateProfileStringA(param_1,param_2,local_64,(LPCSTR)&DAT_00407d48);
  return;
}


