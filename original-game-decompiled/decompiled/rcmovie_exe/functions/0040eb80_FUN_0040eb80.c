
/* ==== FUN_0040eb80 @ 0040eb80 ==== 
 * signature: int __stdcall FUN_0040eb80(void)
 * body: 0040eb80-0040ebdd
 */

int FUN_0040eb80(void)

{
  int local_8;
  
  if (DAT_0043d7b4 == 0) {
    FUN_004017ca((byte *)s_s__d____error_attempting_to_find_00432be0);
  }
  local_8 = 0;
  while( true ) {
    if (DAT_0043d764 <= local_8) {
      return -1;
    }
    if (*(int *)(DAT_0043d760 + 4 + local_8 * 8) == 3) break;
    local_8 = local_8 + 1;
  }
  return local_8 + 0x41;
}


