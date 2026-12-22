
/* ==== FUN_00431a56 @ 00431a56 ==== 
 * signature: undefined __cdecl FUN_00431a56(int param_1, undefined4 param_2)
 * body: 00431a56-00431a98
 */

void __cdecl FUN_00431a56(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (DAT_0047c9a0 < param_1)) {
    FUN_004265ba((byte *)s__s__d____sound_buffer_index_ille_0046e224);
  }
  *(undefined4 *)(DAT_0047c9ac + 0x40 + param_1 * 0x44) = param_2;
  return;
}


