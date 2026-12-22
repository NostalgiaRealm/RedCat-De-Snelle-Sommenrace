
/* ==== FUN_004276a0 @ 004276a0 ==== 
 * signature: undefined __cdecl FUN_004276a0(int param_1, int param_2)
 * body: 004276a0-0042773b
 */

void __cdecl FUN_004276a0(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_004273b0(param_1);
  if (*(int *)(&DAT_004dc1fc + iVar1 * 0x14) == 0) {
    FUN_00465b80(s__s___d__Timer_not_initted__index_00492a18);
  }
  if (param_2 < 0) {
    FUN_00465b80(s__s___d__Illegal_value_for_timer__00492a6c);
  }
  iVar1 = FUN_004273b0(param_1);
  *(int *)(&DAT_004dc1f0 + iVar1 * 0x14) = param_2;
  iVar1 = FUN_004273b0(param_1);
  if (*(int *)(&DAT_004dc1f4 + iVar1 * 0x14) != -1) {
    DVar2 = GetTickCount();
    iVar1 = FUN_004273b0(param_1);
    *(DWORD *)(&DAT_004dc1f4 + iVar1 * 0x14) = DVar2;
  }
  return;
}


