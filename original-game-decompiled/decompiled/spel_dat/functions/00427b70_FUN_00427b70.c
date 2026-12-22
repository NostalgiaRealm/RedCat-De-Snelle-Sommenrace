
/* ==== FUN_00427b70 @ 00427b70 ==== 
 * signature: int __cdecl FUN_00427b70(int param_1)
 * body: 00427b70-00427c6c
 */

int __cdecl FUN_00427b70(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004feddc + iVar1 * 0x14) == 0) {
    FUN_00483730((byte *)s__s___d__Timer_not_initted__index_004b0c48);
  }
  DVar2 = GetTickCount();
  iVar1 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004fede0 + iVar1 * 0x14) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00427990(param_1);
    iVar1 = DVar2 - *(int *)(&DAT_004fede0 + iVar1 * 0x14);
  }
  iVar3 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004fedd4 + iVar3 * 0x14) == -1) {
    iVar1 = 0;
  }
  else {
    iVar3 = FUN_00427990(param_1);
    iVar1 = (DVar2 - *(int *)(&DAT_004fedd4 + iVar3 * 0x14)) - iVar1;
  }
  iVar3 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004fedd8 + iVar3 * 0x14) == 0) {
    iVar3 = FUN_00427990(param_1);
    if (*(int *)(&DAT_004fedd0 + iVar3 * 0x14) <= iVar1) {
      iVar1 = FUN_00427990(param_1);
      iVar1 = *(int *)(&DAT_004fedd0 + iVar1 * 0x14);
    }
    return iVar1;
  }
  iVar3 = FUN_00427990(param_1);
  iVar1 = *(int *)(&DAT_004fedd0 + iVar3 * 0x14) - iVar1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}


