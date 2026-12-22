
/* ==== FUN_00467b90 @ 00467b90 ==== 
 * signature: undefined4 __cdecl FUN_00467b90(int param_1)
 * body: 00467b90-00467bb7
 */

undefined4 __cdecl FUN_00467b90(int param_1)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_00483730((byte *)s_trying_to_get_an_illegal_static_o_004c0e80);
  }
  return (&DAT_0050abc8)[param_1 * 2];
}


