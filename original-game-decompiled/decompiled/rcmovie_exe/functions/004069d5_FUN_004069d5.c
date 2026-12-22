
/* ==== FUN_004069d5 @ 004069d5 ==== 
 * signature: int __stdcall FUN_004069d5(void)
 * body: 004069d5-00406a37
 */

int FUN_004069d5(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_0043d3dc <= local_8) {
      return -1;
    }
    if (*(int *)(DAT_0043d3e8 + 0x30 + local_8 * 0x44) == 0) break;
    FUN_004014f6((byte *)s__d_used__d_0042f708);
    local_8 = local_8 + 1;
  }
  return local_8;
}


