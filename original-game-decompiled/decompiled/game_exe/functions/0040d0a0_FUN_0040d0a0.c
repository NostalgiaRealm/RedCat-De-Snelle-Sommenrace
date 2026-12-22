
/* ==== FUN_0040d0a0 @ 0040d0a0 ==== 
 * signature: undefined __cdecl FUN_0040d0a0(int param_1)
 * body: 0040d0a0-0040d13b
 */

void __cdecl FUN_0040d0a0(int param_1)

{
  *(undefined4 *)(&DAT_004a0a64 + param_1 * 0x6c) = 0;
  *(undefined4 *)(&DAT_004a0a68 + param_1 * 0x6c) = 0;
  *(undefined4 *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8) = 0;
  *(undefined4 *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x7c + DAT_004de6c8) = 0;
  *(undefined4 *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x8c + DAT_004de6c8) = 0;
  FUN_00412940((&DAT_004a0a28)[param_1 * 0x1b]);
  FUN_00412770((&DAT_004a0a28)[param_1 * 0x1b]);
  FUN_00412650((&DAT_004a0a28)[param_1 * 0x1b]);
  return;
}


