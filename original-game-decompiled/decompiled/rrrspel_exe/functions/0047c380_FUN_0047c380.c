
/* ==== FUN_0047c380 @ 0047c380 ==== 
 * signature: byte __cdecl FUN_0047c380(uint param_1)
 * body: 0047c380-0047c3a7
 */

byte __cdecl FUN_0047c380(uint param_1)

{
  if (DAT_0051ec20 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0051eb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


