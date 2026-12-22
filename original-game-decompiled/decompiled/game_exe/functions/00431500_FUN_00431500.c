
/* ==== FUN_00431500 @ 00431500 ==== 
 * signature: undefined4 __cdecl FUN_00431500(int param_1)
 * body: 00431500-00431567
 */

undefined4 __cdecl FUN_00431500(int param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_00466d30((int *)&DAT_004901a8);
  if (iVar1 != 0) {
    FUN_004611f0(s_not_enough_memory_for_animations_00490424);
  }
  pbVar2 = FUN_00468df0(&DAT_004d6830,(byte *)s_rc_img_00490448);
  iVar1 = FUN_00467760((LPCSTR)pbVar2,param_1);
  if (iVar1 != 0) {
    FUN_004611f0(s_not_enough_memory_for_animation_d_00490450);
  }
  FUN_0046c6d0();
  DAT_004d68f8 = 1;
  return 0;
}


