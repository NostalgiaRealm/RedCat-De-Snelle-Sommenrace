
/* ==== FUN_0043ab50 @ 0043ab50 ==== 
 * signature: undefined4 __stdcall FUN_0043ab50(void)
 * body: 0043ab50-0043abb3
 */

undefined4 FUN_0043ab50(void)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_004895e0((int *)&DAT_004b6688);
  if (iVar1 != 0) {
    FUN_00483730((byte *)s_not_enough_memory_for_animations_004b68bc);
  }
  iVar1 = 4;
  pbVar2 = FUN_0048b610(&DAT_00500b84,(byte *)s_rc_img_004b68e0);
  iVar1 = FUN_00489ff0((LPCSTR)pbVar2,iVar1);
  if (iVar1 != 0) {
    FUN_00483730((byte *)s_not_enough_memory_for_animation_d_004b68e8);
  }
  FUN_0048d180();
  DAT_00500c4c = 1;
  return 0;
}


