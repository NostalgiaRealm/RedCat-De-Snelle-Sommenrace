
/* ==== FUN_00401598 @ 00401598 ==== 
 * signature: int __stdcall FUN_00401598(void)
 * body: 00401598-004015d3
 */

int FUN_00401598(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (9 < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_0046c264 + local_8 * 4) == 0) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


