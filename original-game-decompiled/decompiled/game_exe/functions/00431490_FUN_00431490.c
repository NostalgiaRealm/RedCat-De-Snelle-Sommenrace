
/* ==== FUN_00431490 @ 00431490 ==== 
 * signature: undefined4 __stdcall FUN_00431490(void)
 * body: 00431490-004314f3
 */

undefined4 FUN_00431490(void)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_00466d30((int *)&DAT_004901a8);
  if (iVar1 != 0) {
    FUN_004611f0(s_not_enough_memory_for_animations_004903d0);
  }
  iVar1 = 4;
  pbVar2 = FUN_00468df0(&DAT_004d6830,(byte *)s_rc_img_004903f4);
  iVar1 = FUN_00467760((LPCSTR)pbVar2,iVar1);
  if (iVar1 != 0) {
    FUN_004611f0(s_not_enough_memory_for_animation_d_004903fc);
  }
  FUN_0046c6d0();
  DAT_004d68f8 = 1;
  return 0;
}


