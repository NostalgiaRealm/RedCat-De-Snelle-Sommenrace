
/* ==== FUN_004274c0 @ 004274c0 ==== 
 * signature: undefined __cdecl FUN_004274c0(int param_1)
 * body: 004274c0-00427596
 */

void __cdecl FUN_004274c0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = FUN_004273b0(param_1);
  if (*(int *)(&DAT_004dc1fc + iVar1 * 0x14) == 0) {
    FUN_00465b80(s__s___d__Timer_not_initted__index_00492970);
  }
  iVar1 = FUN_004273b0(param_1);
  if (*(int *)(&DAT_004dc200 + iVar1 * 0x14) != 0) {
    iVar1 = FUN_004273b0(param_1);
    if (*(int *)(&DAT_004dc1f4 + iVar1 * 0x14) == -1) {
      iVar1 = FUN_004273b0(param_1);
      *(undefined4 *)(&DAT_004dc200 + iVar1 * 0x14) = 0;
      return;
    }
    iVar1 = FUN_004273b0(param_1);
    DVar2 = GetTickCount();
    iVar1 = *(int *)(&DAT_004dc200 + iVar1 * 0x14);
    iVar3 = FUN_004273b0(param_1);
    *(DWORD *)(&DAT_004dc1f4 + iVar3 * 0x14) =
         *(int *)(&DAT_004dc1f4 + iVar3 * 0x14) + (DVar2 - iVar1);
    iVar1 = FUN_004273b0(param_1);
    *(undefined4 *)(&DAT_004dc200 + iVar1 * 0x14) = 0;
  }
  return;
}


