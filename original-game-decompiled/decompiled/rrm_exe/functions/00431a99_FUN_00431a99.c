
/* ==== FUN_00431a99 @ 00431a99 ==== 
 * signature: undefined4 __cdecl FUN_00431a99(int param_1)
 * body: 00431a99-00431ad8
 */

undefined4 __cdecl FUN_00431a99(int param_1)

{
  if ((param_1 < 0) || (DAT_0047c9a0 < param_1)) {
    FUN_004265ba((byte *)s__s__d____sound_buffer_index_ille_0046e25c);
  }
  return *(undefined4 *)(DAT_0047c9ac + 0x40 + param_1 * 0x44);
}


