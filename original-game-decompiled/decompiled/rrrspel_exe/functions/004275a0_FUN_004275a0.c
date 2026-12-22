
/* ==== FUN_004275a0 @ 004275a0 ==== 
 * signature: int __cdecl FUN_004275a0(int param_1)
 * body: 004275a0-0042769d
 */

int __cdecl FUN_004275a0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = FUN_004273b0(param_1);
  if (*(int *)(&DAT_004dc1fc + iVar1 * 0x14) == 0) {
    FUN_00465b80(s__s___d__Timer_not_initted__index_004929c4);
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
  if (*(int *)(&DAT_004dc1f4 + iVar3 * 0x14) == -1) {
    iVar1 = 0;
  }
  else {
    iVar3 = FUN_004273b0(param_1);
    iVar1 = (DVar2 - *(int *)(&DAT_004dc1f4 + iVar3 * 0x14)) - iVar1;
  }
  iVar3 = FUN_004273b0(param_1);
  if (*(int *)(&DAT_004dc1f8 + iVar3 * 0x14) == 0) {
    iVar3 = FUN_004273b0(param_1);
    if (*(int *)(&DAT_004dc1f0 + iVar3 * 0x14) <= iVar1) {
      iVar1 = FUN_004273b0(param_1);
      iVar1 = *(int *)(&DAT_004dc1f0 + iVar1 * 0x14);
    }
    return iVar1;
  }
  iVar3 = FUN_004273b0(param_1);
  iVar1 = *(int *)(&DAT_004dc1f0 + iVar3 * 0x14) - iVar1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}


