
/* ==== FUN_0041515f @ 0041515f ==== 
 * signature: undefined4 __cdecl FUN_0041515f(int param_1)
 * body: 0041515f-004151d2
 */

undefined4 __cdecl FUN_0041515f(int param_1)

{
  if ((param_1 < 0) || (0xff < param_1)) {
    FUN_004017ca((byte *)s__s__d____illegal_character_refer_00435380);
  }
  if (*(int *)(*(int *)(DAT_0043db50 + 0x68) + 8 + param_1 * 0xc) == 0) {
    FUN_004017ca((byte *)s__s__d____character_not_available_004353b8);
  }
  return *(undefined4 *)(*(int *)(*(int *)(DAT_0043db50 + 0x68) + param_1 * 0xc) + 4);
}


