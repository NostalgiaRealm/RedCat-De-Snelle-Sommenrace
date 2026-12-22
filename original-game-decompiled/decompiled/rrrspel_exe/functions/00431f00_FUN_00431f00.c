
/* ==== FUN_00431f00 @ 00431f00 ==== 
 * signature: undefined4 __cdecl FUN_00431f00(int param_1)
 * body: 00431f00-00431f67
 */

undefined4 __cdecl FUN_00431f00(int param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_0046b6c0((int *)&DAT_00497290);
  if (iVar1 != 0) {
    FUN_00465b80(s_not_enough_memory_for_animations_0049750c);
  }
  pbVar2 = FUN_0046d780(&DAT_004ddf68,(byte *)s_rc_img_00497530);
  iVar1 = FUN_0046c0f0((LPCSTR)pbVar2,param_1);
  if (iVar1 != 0) {
    FUN_00465b80(s_not_enough_memory_for_animation_d_00497538);
  }
  FUN_00471060();
  DAT_004de030 = 1;
  return 0;
}


