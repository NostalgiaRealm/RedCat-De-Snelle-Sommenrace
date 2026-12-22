
/* ==== FUN_00421170 @ 00421170 ==== 
 * signature: undefined __cdecl FUN_00421170(int param_1)
 * body: 00421170-004211b7
 */

void __cdecl FUN_00421170(int param_1)

{
  if (DAT_004d586c != 0) {
    if ((param_1 < 0) || (0x13 < param_1)) {
      FUN_004611f0(s__s___d__Illegal_index_for_object_00488f40);
    }
    (&DAT_004a65c0)[param_1 * 4] = 0;
    (&DAT_004a65c4)[param_1 * 4] = 0;
  }
  return;
}


