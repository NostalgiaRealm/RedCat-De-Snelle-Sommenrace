
/* ==== FUN_00427aa0 @ 00427aa0 ==== 
 * signature: undefined __cdecl FUN_00427aa0(int param_1)
 * body: 00427aa0-00427b63
 */

void __cdecl FUN_00427aa0(int param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004feddc + iVar1 * 0x14) == 0) {
    FUN_00483730((byte *)s__s___d__Timer_not_initted__index_004b0bf4);
  }
  iVar1 = FUN_00427990(param_1);
  if (*(int *)(&DAT_004fede0 + iVar1 * 0x14) != 0) {
    iVar1 = FUN_00427990(param_1);
    if (*(int *)(&DAT_004fedd4 + iVar1 * 0x14) == -1) {
      iVar1 = FUN_00427990(param_1);
      *(undefined4 *)(&DAT_004fede0 + iVar1 * 0x14) = 0;
      return;
    }
    iVar1 = FUN_00427990(param_1);
    DVar2 = GetTickCount();
    iVar1 = *(int *)(&DAT_004fede0 + iVar1 * 0x14);
    iVar3 = FUN_00427990(param_1);
    *(DWORD *)(&DAT_004fedd4 + iVar3 * 0x14) =
         *(int *)(&DAT_004fedd4 + iVar3 * 0x14) + (DVar2 - iVar1);
    iVar1 = FUN_00427990(param_1);
    *(undefined4 *)(&DAT_004fede0 + iVar1 * 0x14) = 0;
  }
  return;
}


