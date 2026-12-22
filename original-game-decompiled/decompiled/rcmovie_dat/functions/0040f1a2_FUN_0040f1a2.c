
/* ==== FUN_0040f1a2 @ 0040f1a2 ==== 
 * signature: undefined4 __stdcall FUN_0040f1a2(void)
 * body: 0040f1a2-0040f1db
 */

undefined4 FUN_0040f1a2(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x11 < local_8) {
      return 0;
    }
    if (*(int *)(&DAT_0042c378 + local_8 * 0x14) == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}


