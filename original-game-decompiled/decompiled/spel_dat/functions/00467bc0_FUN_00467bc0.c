
/* ==== FUN_00467bc0 @ 00467bc0 ==== 
 * signature: undefined4 __cdecl FUN_00467bc0(int param_1)
 * body: 00467bc0-00467be7
 */

undefined4 __cdecl FUN_00467bc0(int param_1)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_00483730((byte *)s_trying_to_get_an_illegal_static_c_004c0eb4);
  }
  return (&DAT_0050abcc)[param_1 * 2];
}


