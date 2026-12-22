
/* ==== FUN_0042fec5 @ 0042fec5 ==== 
 * signature: int __stdcall FUN_0042fec5(void)
 * body: 0042fec5-0042ff27
 */

int FUN_0042fec5(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_0047c9a0 <= local_8) {
      return -1;
    }
    if (*(int *)(DAT_0047c9ac + 0x30 + local_8 * 0x44) == 0) break;
    FUN_004262e6((byte *)s__d_used__d_0046d4f0);
    local_8 = local_8 + 1;
  }
  return local_8;
}


