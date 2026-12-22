
/* ==== FUN_004279c0 @ 004279c0 ==== 
 * signature: undefined __cdecl FUN_004279c0(int param_1)
 * body: 004279c0-00427a23
 */

void __cdecl FUN_004279c0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004feddc + iVar1 * 0x14) == 0) {
    FUN_00483730((byte *)s__s___d__Timer_not_initted__index_004b0b4c);
  }
  DVar2 = GetTickCount();
  iVar1 = FUN_00427990(param_1);
  *(DWORD *)(&DAT_004fedd4 + iVar1 * 0x14) = DVar2;
  iVar1 = FUN_00427990(param_1);
  *(undefined4 *)(&DAT_004fede0 + iVar1 * 0x14) = 0;
  return;
}


