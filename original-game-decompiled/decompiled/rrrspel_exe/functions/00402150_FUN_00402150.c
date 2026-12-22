
/* ==== FUN_00402150 @ 00402150 ==== 
 * signature: undefined4 __cdecl FUN_00402150(int param_1)
 * body: 00402150-004021d8
 */

undefined4 __cdecl FUN_00402150(int param_1)

{
  if (*(float *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030) <= 5.0) {
    *(undefined4 *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030) = 0;
    *(undefined4 *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x7c + DAT_004e6030) = 0;
    *(undefined4 *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x8c + DAT_004e6030) = 0;
    return 1;
  }
  return 0;
}


