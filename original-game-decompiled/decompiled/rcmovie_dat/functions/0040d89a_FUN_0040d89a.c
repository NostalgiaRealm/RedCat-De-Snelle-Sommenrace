
/* ==== FUN_0040d89a @ 0040d89a ==== 
 * signature: int __stdcall FUN_0040d89a(void)
 * body: 0040d89a-0040d8d0
 */

int FUN_0040d89a(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (9 < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_004322f0 + local_8 * 4) == -1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


