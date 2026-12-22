
/* ==== FUN_004053c5 @ 004053c5 ==== 
 * signature: undefined __stdcall FUN_004053c5(void)
 * body: 004053c5-00405539
 */

void FUN_004053c5(void)

{
  size_t sVar1;
  uint local_34 [5];
  CHAR local_20 [8];
  CHAR local_18 [20];
  
  if (DAT_0046c960 != -1) {
    FUN_0043f2ae(local_20,&DAT_00454888);
    if ((DAT_0046c964 == 0) && (DAT_0046c968 == '\0')) {
      FUN_0043f2ae(local_18,&DAT_0045488c);
      GetPrivateProfileStringA(local_20,local_18,&DAT_0046d2bc,&DAT_0046c338,0x100,&DAT_0046c858);
      sVar1 = _strlen(&DAT_0046c338);
      if (sVar1 != 0) {
        FUN_0043f2ae((undefined1 *)local_34,(byte *)s_o_da0_wav_00454890);
        FUN_0043f300((uint *)&DAT_0046c83c,local_34);
      }
    }
    else {
      FUN_0043f2ae(local_18,&DAT_0045489c);
      GetPrivateProfileStringA(local_20,local_18,&DAT_0046d2c0,&DAT_0046c338,0x100,&DAT_0046c858);
      FUN_0043f2ae(&DAT_0046c83c,(byte *)s_o_da_d_wav_004548a0);
      FUN_0043f2ae(local_18,(byte *)s_A_d_0_004548ac);
      GetPrivateProfileStringA(local_20,local_18,&DAT_0046d2c4,&DAT_0046c438,0x100,&DAT_0046c858);
      FUN_0043f2ae(&DAT_0046c849,(byte *)s_o_da_d0_wav_004548b4);
    }
  }
  return;
}


