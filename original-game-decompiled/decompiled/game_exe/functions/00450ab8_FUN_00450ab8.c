
/* ==== FUN_00450ab8 @ 00450ab8 ==== 
 * signature: int __cdecl FUN_00450ab8(uint param_1)
 * body: 00450ab8-00450b0c
 */

int __cdecl FUN_00450ab8(uint param_1)

{
  uint local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = 0;
  for (local_10 = 1; (local_8 < 0x20 && ((param_1 & local_10) == 0)); local_10 = local_10 << 1) {
    local_c = local_c + 1;
    local_8 = local_8 + 1;
  }
  return local_c;
}


