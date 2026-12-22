
/* ==== FUN_0043d763 @ 0043d763 ==== 
 * signature: undefined4 __cdecl FUN_0043d763(int param_1)
 * body: 0043d763-0043d7cb
 */

undefined4 __cdecl FUN_0043d763(int param_1)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004265ba((byte *)s__s__d____Font_index_out_of_bound_00472278);
  }
  if (*(int *)(&DAT_00471fa0 + param_1 * 0x10) == 0) {
    FUN_004265ba((byte *)s__s__d____Font_is_not_loaded___d__004722b4);
  }
  DAT_00471f98 = param_1;
  DAT_0047d1c0 = 1;
  return 0;
}


