
/* ==== FUN_0043a831 @ 0043a831 ==== 
 * signature: undefined4 __cdecl FUN_0043a831(int param_1)
 * body: 0043a831-0043a89e
 */

undefined4 __cdecl FUN_0043a831(int param_1)

{
  if ((param_1 < 0) || (0xff < param_1)) {
    FUN_004265ba((byte *)s__s__d____illegal_character_refer_00471ab8);
  }
  if (*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + 8 + param_1 * 0xc) == 0) {
    FUN_004265ba((byte *)s__s__d____character_not_available_00471af0);
  }
  return *(undefined4 *)(*(int *)(*(int *)(DAT_0047d0a0 + 0x68) + param_1 * 0xc) + 8);
}


