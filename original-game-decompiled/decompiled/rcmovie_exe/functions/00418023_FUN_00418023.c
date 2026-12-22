
/* ==== FUN_00418023 @ 00418023 ==== 
 * signature: undefined4 __cdecl FUN_00418023(int param_1)
 * body: 00418023-0041808b
 */

undefined4 __cdecl FUN_00418023(int param_1)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004017ca((byte *)s__s__d____Font_index_out_of_bound_00435ac8);
  }
  if (*(int *)(&DAT_004357f0 + param_1 * 0x10) == 0) {
    FUN_004017ca((byte *)s__s__d____Font_is_not_loaded___d__00435b04);
  }
  DAT_004357e8 = param_1;
  DAT_0043dc70 = 1;
  return 0;
}


