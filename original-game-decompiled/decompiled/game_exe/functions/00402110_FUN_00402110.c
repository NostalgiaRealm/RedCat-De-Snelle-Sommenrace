
/* ==== FUN_00402110 @ 00402110 ==== 
 * signature: undefined4 __cdecl FUN_00402110(int param_1)
 * body: 00402110-00402198
 */

undefined4 __cdecl FUN_00402110(int param_1)

{
  if (*(float *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8) <= 5.0) {
    *(undefined4 *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8) = 0;
    *(undefined4 *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x7c + DAT_004de6c8) = 0;
    *(undefined4 *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x8c + DAT_004de6c8) = 0;
    return 1;
  }
  return 0;
}


