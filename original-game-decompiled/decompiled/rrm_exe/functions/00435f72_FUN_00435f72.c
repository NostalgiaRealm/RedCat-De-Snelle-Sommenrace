
/* ==== FUN_00435f72 @ 00435f72 ==== 
 * signature: undefined4 __stdcall FUN_00435f72(void)
 * body: 00435f72-00435fab
 */

undefined4 FUN_00435f72(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x11 < local_8) {
      return 0;
    }
    if (*(int *)(&DAT_004689a8 + local_8 * 0x14) == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}


