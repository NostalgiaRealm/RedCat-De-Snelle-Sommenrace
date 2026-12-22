
/* ==== FUN_00405a8a @ 00405a8a ==== 
 * signature: undefined __stdcall FUN_00405a8a(void)
 * body: 00405a8a-00405b5d
 */

void FUN_00405a8a(void)

{
  size_t sVar1;
  uint local_34 [5];
  CHAR local_20 [8];
  CHAR local_18 [20];
  
  FUN_0043f2ae(local_20,&DAT_004548e4);
  FUN_0043f2ae(local_18,(byte *)s_A_d__d_004548e8);
  GetPrivateProfileStringA(local_20,local_18,&DAT_0046d2d4,&DAT_0046c338,0x100,&DAT_0046c858);
  sVar1 = _strlen(&DAT_0046c338);
  if (sVar1 != 0) {
    FUN_0043f2ae((undefined1 *)local_34,(byte *)s_o_da_d0_s_wav_004548f8);
    FUN_0043f300((uint *)&DAT_0046c83c,local_34);
  }
  return;
}


