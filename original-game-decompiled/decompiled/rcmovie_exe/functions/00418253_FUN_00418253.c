
/* ==== FUN_00418253 @ 00418253 ==== 
 * signature: int __stdcall FUN_00418253(void)
 * body: 00418253-00418289
 */

int FUN_00418253(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0xf < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_004357f0 + local_8 * 0x10) == 0) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


