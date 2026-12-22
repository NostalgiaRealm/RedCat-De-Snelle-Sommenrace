
/* ==== FUN_0040a725 @ 0040a725 ==== 
 * signature: int __stdcall FUN_0040a725(void)
 * body: 0040a725-0040a75b
 */

int FUN_0040a725(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x13 < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_0043d438 + local_8 * 8) == -1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


