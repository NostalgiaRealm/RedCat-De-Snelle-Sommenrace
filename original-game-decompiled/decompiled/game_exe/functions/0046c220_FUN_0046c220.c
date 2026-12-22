
/* ==== FUN_0046c220 @ 0046c220 ==== 
 * signature: undefined __cdecl FUN_0046c220(int param_1, undefined4 param_2)
 * body: 0046c220-0046c25f
 */

void __cdecl FUN_0046c220(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (DAT_0050b338 < param_1)) {
    FUN_004611f0(s__s__d____sound_buffer_index_ille_0049cf78);
  }
  *(undefined4 *)(DAT_0050b344 + 0x40 + param_1 * 0x44) = param_2;
  return;
}


