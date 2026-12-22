
/* ==== FUN_0043d993 @ 0043d993 ==== 
 * signature: int __stdcall FUN_0043d993(void)
 * body: 0043d993-0043d9c9
 */

int FUN_0043d993(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0xf < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_00471fa0 + local_8 * 0x10) == 0) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


