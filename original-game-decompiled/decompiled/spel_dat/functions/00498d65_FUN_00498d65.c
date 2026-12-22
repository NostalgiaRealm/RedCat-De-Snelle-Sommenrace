
/* ==== FUN_00498d65 @ 00498d65 ==== 
 * signature: byte __cdecl FUN_00498d65(uint param_1)
 * body: 00498d65-00498d8a
 */

byte __cdecl FUN_00498d65(uint param_1)

{
  if (DAT_00540f20 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_00540e20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


