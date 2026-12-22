
/* ==== FUN_00470bb0 @ 00470bb0 ==== 
 * signature: undefined __cdecl FUN_00470bb0(int param_1, undefined4 param_2)
 * body: 00470bb0-00470bef
 */

void __cdecl FUN_00470bb0(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (DAT_00512cb0 < param_1)) {
    FUN_00465b80(s__s__d____sound_buffer_index_ille_004a4630);
  }
  *(undefined4 *)(DAT_00512cbc + 0x40 + param_1 * 0x44) = param_2;
  return;
}


