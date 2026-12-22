
/* ==== FUN_00470bf0 @ 00470bf0 ==== 
 * signature: undefined4 __cdecl FUN_00470bf0(int param_1)
 * body: 00470bf0-00470c2b
 */

undefined4 __cdecl FUN_00470bf0(int param_1)

{
  if ((param_1 < 0) || (DAT_00512cb0 < param_1)) {
    FUN_00465b80(s__s__d____sound_buffer_index_ille_004a4630);
  }
  return *(undefined4 *)(DAT_00512cbc + 0x40 + param_1 * 0x44);
}


