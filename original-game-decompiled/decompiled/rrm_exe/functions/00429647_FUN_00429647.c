
/* ==== FUN_00429647 @ 00429647 ==== 
 * signature: undefined __cdecl FUN_00429647(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 00429647-00429699
 */

void __cdecl FUN_00429647(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char local_28 [36];
  
  if (DAT_0047c83c == 0) {
    FUN_004265ba((byte *)s__write_ini_value_setting___s__d__0046a6a8);
  }
  FUN_00457957(param_3,local_28,10);
  WritePrivateProfileStringA(param_1,param_2,local_28,&DAT_0047c710);
  return;
}


