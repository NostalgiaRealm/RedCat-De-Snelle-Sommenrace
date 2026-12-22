
/* ==== FUN_0046c260 @ 0046c260 ==== 
 * signature: undefined4 __cdecl FUN_0046c260(int param_1)
 * body: 0046c260-0046c29b
 */

undefined4 __cdecl FUN_0046c260(int param_1)

{
  if ((param_1 < 0) || (DAT_0050b338 < param_1)) {
    FUN_004611f0(s__s__d____sound_buffer_index_ille_0049cf78);
  }
  return *(undefined4 *)(DAT_0050b344 + 0x40 + param_1 * 0x44);
}


