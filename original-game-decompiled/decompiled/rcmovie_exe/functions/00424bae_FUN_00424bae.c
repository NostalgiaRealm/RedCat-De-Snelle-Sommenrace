
/* ==== FUN_00424bae @ 00424bae ==== 
 * signature: byte __cdecl FUN_00424bae(uint param_1)
 * body: 00424bae-00424bd3
 */

byte __cdecl FUN_00424bae(uint param_1)

{
  if (DAT_0043f8e0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


