
/* ==== FUN_004150f1 @ 004150f1 ==== 
 * signature: undefined4 __cdecl FUN_004150f1(int param_1)
 * body: 004150f1-0041515e
 */

undefined4 __cdecl FUN_004150f1(int param_1)

{
  if ((param_1 < 0) || (0xff < param_1)) {
    FUN_004017ca((byte *)s__s__d____illegal_character_refer_00435308);
  }
  if (*(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + param_1 * 0xc) == 0) {
    FUN_004017ca((byte *)s__s__d____character_not_available_00435340);
  }
  return *(undefined4 *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + param_1 * 0xc) + 8);
}


