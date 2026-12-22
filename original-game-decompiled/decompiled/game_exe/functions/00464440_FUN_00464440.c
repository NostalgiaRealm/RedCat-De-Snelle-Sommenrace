
/* ==== FUN_00464440 @ 00464440 ==== 
 * signature: undefined __cdecl FUN_00464440(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 00464440-00464494
 */

void __cdecl FUN_00464440(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char local_24 [36];
  
  if (DAT_0050af9c == 0) {
    FUN_004611f0(s__write_ini_value_setting___s__d__0049ad78);
  }
  FUN_0047c1d0(param_3,local_24,10);
  WritePrivateProfileStringA(param_1,param_2,local_24,(LPCSTR)&DAT_0050ae70);
  return;
}


