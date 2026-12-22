
/* ==== FUN_00431e90 @ 00431e90 ==== 
 * signature: undefined4 __stdcall FUN_00431e90(void)
 * body: 00431e90-00431ef3
 */

undefined4 FUN_00431e90(void)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_0046b6c0((int *)&DAT_00497290);
  if (iVar1 != 0) {
    FUN_00465b80(s_not_enough_memory_for_animations_004974b8);
  }
  iVar1 = 4;
  pbVar2 = FUN_0046d780(&DAT_004ddf68,(byte *)s_rc_img_004974dc);
  iVar1 = FUN_0046c0f0((LPCSTR)pbVar2,iVar1);
  if (iVar1 != 0) {
    FUN_00465b80(s_not_enough_memory_for_animation_d_004974e4);
  }
  FUN_00471060();
  DAT_004de030 = 1;
  return 0;
}


