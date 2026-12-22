
/* ==== FUN_00416640 @ 00416640 ==== 
 * signature: int __stdcall FUN_00416640(void)
 * body: 00416640-0041667a
 */

int FUN_00416640(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x1f < local_8) {
      return -1;
    }
    if ((&DAT_00472688)[local_8 * 0xe] == '\0') break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


