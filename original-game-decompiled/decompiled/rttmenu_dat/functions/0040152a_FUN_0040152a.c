
/* ==== FUN_0040152a @ 0040152a ==== 
 * signature: int __fastcall FUN_0040152a(int param_1)
 * body: 0040152a-00401597
 */

int __fastcall FUN_0040152a(int param_1)

{
  bool bVar1;
  int local_8;
  
  local_8 = 0;
  bVar1 = FUN_004018c0(param_1);
  if (bVar1) {
    local_8 = *(int *)(param_1 + 0xc) + -1;
    if (local_8 < 0) {
      local_8 = *(int *)(DAT_00473560 + *(int *)(*(int *)(param_1 + 4) + 8) * 0xc) + -1;
    }
  }
  else {
    FUN_00423d00((byte *)s__s__d____No_animation_for_anim_p_00452584);
  }
  return local_8;
}


