
/* ==== FUN_0040d7ea @ 0040d7ea ==== 
 * signature: int __stdcall FUN_0040d7ea(void)
 * body: 0040d7ea-0040d820
 */

int FUN_0040d7ea(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (9 < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_004322c0 + local_8 * 4) == -1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


