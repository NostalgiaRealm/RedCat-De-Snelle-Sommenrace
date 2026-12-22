
/* ==== FUN_0041808c @ 0041808c ==== 
 * signature: undefined __cdecl FUN_0041808c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041808c-004180d3
 */

void __cdecl FUN_0041808c(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004017ca((byte *)s__s__d____Font_index_out_of_bound_00435b34);
  }
  *(undefined4 *)(&DAT_004357f8 + param_1 * 0x10) = param_2;
  *(undefined4 *)(&DAT_004357fc + param_1 * 0x10) = param_3;
  return;
}


