
/* ==== FUN_00413dd0 @ 00413dd0 ==== 
 * signature: undefined4 __stdcall FUN_00413dd0(void)
 * body: 00413dd0-00413e37
 */

undefined4 FUN_00413dd0(void)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_00427fa0((int *)&DAT_0045d5a8);
  if (iVar1 != 0) {
    FUN_00423d00((byte *)s_not_enough_memory_for_animations_0045dd70);
  }
  iVar1 = 4;
  pbVar2 = FUN_0042e1e0(&DAT_004725a8,(byte *)s_rcmanim_img_0045dd94);
  iVar1 = FUN_0042a720((LPCSTR)pbVar2,iVar1);
  if (iVar1 != 0) {
    FUN_00423d00((byte *)s_not_enough_memory_for_animation_d_0045dda0);
  }
  FUN_0042c400();
  DAT_00472670 = 1;
  return 0;
}


