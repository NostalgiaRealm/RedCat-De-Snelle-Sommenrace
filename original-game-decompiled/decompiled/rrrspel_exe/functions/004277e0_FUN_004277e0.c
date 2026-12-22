
/* ==== FUN_004277e0 @ 004277e0 ==== 
 * signature: bool __cdecl FUN_004277e0(int param_1)
 * body: 004277e0-0042789e
 */

bool __cdecl FUN_004277e0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_004273b0(param_1);
  if (*(int *)(&DAT_004dc1fc + iVar1 * 0x14) == 0) {
    FUN_00465b80(s__s___d__Timer_not_initted__index_00492b24);
  }
  iVar1 = FUN_004273b0(param_1);
  if (*(int *)(&DAT_004dc1f4 + iVar1 * 0x14) == -1) {
    return false;
  }
  DVar2 = GetTickCount();
  iVar1 = FUN_004273b0(param_1);
  if (*(int *)(&DAT_004dc200 + iVar1 * 0x14) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004273b0(param_1);
    iVar1 = DVar2 - *(int *)(&DAT_004dc200 + iVar1 * 0x14);
  }
  iVar3 = FUN_004273b0(param_1);
  iVar3 = *(int *)(&DAT_004dc1f4 + iVar3 * 0x14);
  iVar4 = FUN_004273b0(param_1);
  return *(int *)(&DAT_004dc1f0 + iVar4 * 0x14) <= (int)((DVar2 - iVar3) - iVar1);
}


