
/* ==== FUN_00413e38 @ 00413e38 ==== 
 * signature: undefined4 __cdecl FUN_00413e38(int param_1)
 * body: 00413e38-00413ea2
 */

undefined4 __cdecl FUN_00413e38(int param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_00427fa0((int *)&DAT_0045d5a8);
  if (iVar1 != 0) {
    FUN_00423d00((byte *)s_not_enough_memory_for_animations_0045ddc8);
  }
  pbVar2 = FUN_0042e1e0(&DAT_004725a8,(byte *)s_rcmanim_img_0045ddec);
  iVar1 = FUN_0042a720((LPCSTR)pbVar2,param_1);
  if (iVar1 != 0) {
    FUN_00423d00((byte *)s_not_enough_memory_for_animation_d_0045ddf8);
  }
  FUN_0042c400();
  DAT_00472670 = 1;
  return 0;
}


