
/* ==== FUN_004034d0 @ 004034d0 ==== 
 * signature: byte __cdecl FUN_004034d0(uint param_1)
 * body: 004034d0-004034f7
 */

byte __cdecl FUN_004034d0(uint param_1)

{
  if (DAT_00409e40 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


