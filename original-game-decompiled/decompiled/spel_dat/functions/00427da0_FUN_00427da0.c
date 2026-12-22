
/* ==== FUN_00427da0 @ 00427da0 ==== 
 * signature: bool __cdecl FUN_00427da0(int param_1)
 * body: 00427da0-00427e57
 */

bool __cdecl FUN_00427da0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004feddc + iVar1 * 0x14) == 0) {
    FUN_00483730((byte *)s__s___d__Timer_not_initted__index_004b0da8);
  }
  iVar1 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004fedd4 + iVar1 * 0x14) == -1) {
    return false;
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
  iVar3 = *(int *)(&DAT_004fedd4 + iVar3 * 0x14);
  iVar4 = FUN_00427990(param_1);
  return *(int *)(&DAT_004fedd0 + iVar4 * 0x14) <= (int)((DVar2 - iVar3) - iVar1);
}


