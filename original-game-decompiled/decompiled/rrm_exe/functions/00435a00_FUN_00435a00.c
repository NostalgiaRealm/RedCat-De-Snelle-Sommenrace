
/* ==== FUN_00435a00 @ 00435a00 ==== 
 * signature: int __stdcall FUN_00435a00(void)
 * body: 00435a00-00435a5d
 */

int FUN_00435a00(void)

{
  int local_8;
  
  if (DAT_0047cbcc == 0) {
    FUN_004265ba((byte *)s_s__d____error_attempting_to_find_0046ff7c);
  }
  local_8 = 0;
  while( true ) {
    if (DAT_0047cb7c <= local_8) {
      return -1;
    }
    if (*(int *)(DAT_0047cb78 + 4 + local_8 * 8) == 3) break;
    local_8 = local_8 + 1;
  }
  return local_8 + 0x41;
}


