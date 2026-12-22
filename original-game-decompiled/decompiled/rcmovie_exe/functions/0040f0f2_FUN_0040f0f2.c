
/* ==== FUN_0040f0f2 @ 0040f0f2 ==== 
 * signature: undefined4 __stdcall FUN_0040f0f2(void)
 * body: 0040f0f2-0040f12b
 */

undefined4 FUN_0040f0f2(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x11 < local_8) {
      return 0;
    }
    if (*(int *)(&DAT_0042c348 + local_8 * 0x14) == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}


