
/* ==== FUN_004335a0 @ 004335a0 ==== 
 * signature: undefined __cdecl FUN_004335a0(int param_1)
 * body: 004335a0-004335f7
 */

void __cdecl FUN_004335a0(int param_1)

{
  if ((param_1 < 0) || (DAT_004e5df8 <= param_1)) {
    FUN_00465b80(s__s___d__Path_does_not_exist__Pat_00497d64);
  }
  if ((&DAT_004e2034)[param_1 * 0xd0] != -1) {
    FUN_00445980((&DAT_004e2034)[param_1 * 0xd0]);
    FUN_004439d0((&DAT_004e2034)[param_1 * 0xd0]);
  }
  return;
}


