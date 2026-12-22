
/* ==== FUN_0043a6c1 @ 0043a6c1 ==== 
 * signature: undefined4 __cdecl FUN_0043a6c1(int param_1)
 * body: 0043a6c1-0043a72a
 */

undefined4 __cdecl FUN_0043a6c1(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return 0;
    }
    if ((*(int *)(&DAT_0047cfd0 + local_8 * 8) == param_1) &&
       (*(int *)(&DAT_0047cfd4 + local_8 * 8) != 0)) break;
    if ((*(int *)(&DAT_0047d02c + local_8 * 8) == param_1) &&
       (*(int *)(&DAT_0047d030 + local_8 * 8) != 0)) {
      return 1;
    }
    local_8 = local_8 + 1;
  }
  return 1;
}


