
/* ==== FUN_0043abc0 @ 0043abc0 ==== 
 * signature: undefined4 __cdecl FUN_0043abc0(int param_1)
 * body: 0043abc0-0043ac27
 */

undefined4 __cdecl FUN_0043abc0(int param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_004895e0((int *)&DAT_004b6688);
  if (iVar1 != 0) {
    FUN_00483730((byte *)s_not_enough_memory_for_animations_004b6910);
  }
  pbVar2 = FUN_0048b610(&DAT_00500b84,(byte *)s_rc_img_004b6934);
  iVar1 = FUN_00489ff0((LPCSTR)pbVar2,param_1);
  if (iVar1 != 0) {
    FUN_00483730((byte *)s_not_enough_memory_for_animation_d_004b693c);
  }
  FUN_0048d180();
  DAT_00500c4c = 1;
  return 0;
}


