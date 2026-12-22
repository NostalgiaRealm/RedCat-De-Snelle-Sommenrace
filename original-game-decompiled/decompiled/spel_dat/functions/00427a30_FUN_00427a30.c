
/* ==== FUN_00427a30 @ 00427a30 ==== 
 * signature: undefined __cdecl FUN_00427a30(int param_1)
 * body: 00427a30-00427a96
 */

void __cdecl FUN_00427a30(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004feddc + iVar1 * 0x14) == 0) {
    FUN_00483730((byte *)s__s___d__Timer_not_initted__index_004b0ba0);
  }
  iVar1 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004fede0 + iVar1 * 0x14) == 0) {
    DVar2 = GetTickCount();
    iVar1 = FUN_00427990(param_1);
    *(DWORD *)(&DAT_004fede0 + iVar1 * 0x14) = DVar2;
  }
  return;
}


