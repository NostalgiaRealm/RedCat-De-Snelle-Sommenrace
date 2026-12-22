
/* ==== FUN_00413550 @ 00413550 ==== 
 * signature: undefined __stdcall FUN_00413550(void)
 * body: 00413550-004135bf
 */

void FUN_00413550(void)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)FUN_004409f3(PTR_s_rcmscore_dat_0045bf40,&DAT_0045bf60);
  if (pFVar1 == (FILE *)0x0) {
    FUN_00423d00((byte *)s__s__d____Error_writing_score_fil_0045bf94);
  }
  else {
    FUN_004408c9(&DAT_0045bf48,8,1,(int *)pFVar1);
    FUN_004408c9(&DAT_00471d80,0x4d,10,(int *)pFVar1);
    FUN_00440873(pFVar1);
  }
  return;
}


