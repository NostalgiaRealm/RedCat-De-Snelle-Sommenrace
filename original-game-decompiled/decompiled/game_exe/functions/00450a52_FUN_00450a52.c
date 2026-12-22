
/* ==== FUN_00450a52 @ 00450a52 ==== 
 * signature: bool __cdecl FUN_00450a52(uint param_1)
 * body: 00450a52-00450ab7
 */

bool __cdecl FUN_00450a52(uint param_1)

{
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = 1;
  local_c = 0;
  local_8 = 0;
  while( true ) {
    if (0x1f < local_8) {
      return local_c == 1;
    }
    if (((param_1 & local_10) != 0) && (local_c = local_c + 1, 1 < local_c)) break;
    local_10 = local_10 << 1;
    local_8 = local_8 + 1;
  }
  return false;
}


