
/* ==== FUN_0048f630 @ 0048f630 ==== 
 * signature: undefined __cdecl FUN_0048f630(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0048f630-0048f678
 */

void __cdecl FUN_0048f630(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_005404b4 != 0) {
    if ((param_1 < 0) || (DAT_0054048c < param_1)) {
      FUN_00483730((byte *)s__s__d____sound_buffer_index_ille_004c8688);
    }
    *(undefined4 *)(DAT_00540498 + 0x40 + param_1 * 0x44) = param_3;
  }
  return;
}


