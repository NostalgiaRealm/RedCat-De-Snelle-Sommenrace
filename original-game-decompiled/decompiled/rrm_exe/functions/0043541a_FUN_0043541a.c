
/* ==== FUN_0043541a @ 0043541a ==== 
 * signature: int __stdcall FUN_0043541a(void)
 * body: 0043541a-00435450
 */

int FUN_0043541a(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (9 < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_0046f970 + local_8 * 4) == -1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


