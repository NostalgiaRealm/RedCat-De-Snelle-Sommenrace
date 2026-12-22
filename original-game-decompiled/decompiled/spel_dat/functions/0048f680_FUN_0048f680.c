
/* ==== FUN_0048f680 @ 0048f680 ==== 
 * signature: undefined4 __cdecl FUN_0048f680(int param_1)
 * body: 0048f680-0048f6c8
 */

undefined4 __cdecl FUN_0048f680(int param_1)

{
  if (DAT_005404b4 == 0) {
    return 0xffffffff;
  }
  if ((param_1 < 0) || (DAT_0054048c < param_1)) {
    FUN_00483730((byte *)s__s__d____sound_buffer_index_ille_004c8688);
  }
  return *(undefined4 *)(DAT_00540498 + 0x40 + param_1 * 0x44);
}


