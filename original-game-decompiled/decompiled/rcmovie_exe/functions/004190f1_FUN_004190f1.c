
/* ==== FUN_004190f1 @ 004190f1 ==== 
 * signature: undefined4 __cdecl FUN_004190f1(int param_1)
 * body: 004190f1-0041915a
 */

undefined4 __cdecl FUN_004190f1(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return 0;
    }
    if ((*(int *)(&DAT_0043dd10 + local_8 * 8) == param_1) &&
       (*(int *)(&DAT_0043dd14 + local_8 * 8) != 0)) break;
    if ((*(int *)(&DAT_0043dd6c + local_8 * 8) == param_1) &&
       (*(int *)(&DAT_0043dd70 + local_8 * 8) != 0)) {
      return 1;
    }
    local_8 = local_8 + 1;
  }
  return 1;
}


