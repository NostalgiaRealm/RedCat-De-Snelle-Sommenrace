
/* ==== FUN_00421e40 @ 00421e40 ==== 
 * signature: undefined4 __cdecl FUN_00421e40(int param_1)
 * body: 00421e40-00421e70
 */

undefined4 __cdecl FUN_00421e40(int param_1)

{
  if ((param_1 < 0) || (0x13 < param_1)) {
    FUN_00483730((byte *)s__s___d__Illegal_index_for_object_004ae05c);
  }
  return (&DAT_004d07c4)[param_1 * 4];
}


