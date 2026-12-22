
/* ==== FUN_0043c690 @ 0043c690 ==== 
 * signature: undefined __cdecl FUN_0043c690(int param_1)
 * body: 0043c690-0043c6e4
 */

void __cdecl FUN_0043c690(int param_1)

{
  int unaff_retaddr;
  
  if ((param_1 < 0) || (DAT_00508a20 <= param_1)) {
    FUN_00483730((byte *)s__s___d__Path_does_not_exist__Pat_004b722c);
  }
  if ((&DAT_00504c5c)[param_1 * 0xd0] != -1) {
    FUN_00467860((&DAT_00504c5c)[param_1 * 0xd0],unaff_retaddr);
    FUN_004653e0((&DAT_00504c5c)[param_1 * 0xd0]);
  }
  return;
}


