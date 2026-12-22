
/* ==== FUN_00445ad8 @ 00445ad8 ==== 
 * signature: byte __cdecl FUN_00445ad8(uint param_1)
 * body: 00445ad8-00445afd
 */

byte __cdecl FUN_00445ad8(uint param_1)

{
  if (DAT_004837a0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_004836a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


