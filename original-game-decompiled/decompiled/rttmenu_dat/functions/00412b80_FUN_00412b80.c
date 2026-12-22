
/* ==== FUN_00412b80 @ 00412b80 ==== 
 * signature: undefined __stdcall FUN_00412b80(void)
 * body: 00412b80-00412c07
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00412b80(void)

{
  int *extraout_ECX;
  int *extraout_ECX_00;
  uint unaff_EBP;
  
  if (DAT_0045b670 == '\0') {
    FUN_00428ff0();
    FUN_00426200();
    FUN_00426a20(0);
    FUN_00412c08();
    while (DAT_0045b670 == '\0') {
      FUN_00426b60();
      FUN_004280c0();
    }
    FUN_00412e38();
    FUN_004262c0(extraout_ECX);
    FUN_00426260(extraout_ECX_00);
    if (DAT_0045b0cc != 0) {
      _DAT_004562f0 = FUN_004299a0(s_shlmus22_wav_0045b918,(char *)0x5,unaff_EBP);
      FUN_00413225((int *)&DAT_004562f0,-0x514);
    }
  }
  else {
    FUN_004280c0();
  }
  return;
}


