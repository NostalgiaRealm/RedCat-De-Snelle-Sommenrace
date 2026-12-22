
/* ==== FUN_00420f80 @ 00420f80 ==== 
 * signature: undefined __cdecl FUN_00420f80(int param_1, undefined4 param_2)
 * body: 00420f80-00420fb7
 */

void __cdecl FUN_00420f80(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (0x13 < param_1)) {
    FUN_004611f0(s__s___d__Illegal_index_for_object_00488e14);
  }
  (&DAT_004a65c4)[param_1 * 4] = param_2;
  return;
}


