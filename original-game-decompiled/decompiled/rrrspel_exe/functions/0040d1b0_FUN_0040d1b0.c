
/* ==== FUN_0040d1b0 @ 0040d1b0 ==== 
 * signature: undefined __cdecl FUN_0040d1b0(int param_1)
 * body: 0040d1b0-0040d24b
 */

void __cdecl FUN_0040d1b0(int param_1)

{
  *(undefined4 *)(&DAT_004a81a4 + param_1 * 0x6c) = 0;
  *(undefined4 *)(&DAT_004a81a8 + param_1 * 0x6c) = 0;
  *(undefined4 *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030) = 0;
  *(undefined4 *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x7c + DAT_004e6030) = 0;
  *(undefined4 *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x8c + DAT_004e6030) = 0;
  FUN_00412c20((&DAT_004a8168)[param_1 * 0x1b]);
  FUN_00412a40((&DAT_004a8168)[param_1 * 0x1b]);
  FUN_00412920((&DAT_004a8168)[param_1 * 0x1b]);
  return;
}


