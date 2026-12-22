
/* ==== FUN_00432ba0 @ 00432ba0 ==== 
 * signature: undefined __cdecl FUN_00432ba0(int param_1)
 * body: 00432ba0-00432bf7
 */

void __cdecl FUN_00432ba0(int param_1)

{
  if ((param_1 < 0) || (DAT_004de4c0 <= param_1)) {
    FUN_004611f0(s__s___d__Path_does_not_exist__Pat_00490c7c);
  }
  if ((&DAT_004da6fc)[param_1 * 0xd0] != -1) {
    FUN_00441cf0((&DAT_004da6fc)[param_1 * 0xd0]);
    FUN_0043fe30((&DAT_004da6fc)[param_1 * 0xd0]);
  }
  return;
}


