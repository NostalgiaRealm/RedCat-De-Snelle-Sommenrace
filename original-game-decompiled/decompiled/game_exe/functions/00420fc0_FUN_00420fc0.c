
/* ==== FUN_00420fc0 @ 00420fc0 ==== 
 * signature: undefined4 __cdecl FUN_00420fc0(int param_1)
 * body: 00420fc0-00420ff0
 */

undefined4 __cdecl FUN_00420fc0(int param_1)

{
  if ((param_1 < 0) || (0x13 < param_1)) {
    FUN_004611f0(s__s___d__Illegal_index_for_object_00488e84);
  }
  return (&DAT_004a65c4)[param_1 * 4];
}


