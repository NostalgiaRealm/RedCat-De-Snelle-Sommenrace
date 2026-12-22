
/* ==== FUN_00405bd6 @ 00405bd6 ==== 
 * signature: undefined __cdecl FUN_00405bd6(int param_1)
 * body: 00405bd6-00405c1a
 */

void __cdecl FUN_00405bd6(int param_1)

{
  CHAR local_18 [20];
  
  FUN_00404c80();
  if ((-1 < param_1) && (param_1 < 10)) {
    FUN_0043f2ae(local_18,(byte *)s_ChatPlayer_d_00454908);
    WritePrivateProfileStringA(local_18,(LPCSTR)0x0,(LPCSTR)0x0,&DAT_0046c990);
  }
  return;
}


