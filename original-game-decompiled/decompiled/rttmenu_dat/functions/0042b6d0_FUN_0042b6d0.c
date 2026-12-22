
/* ==== FUN_0042b6d0 @ 0042b6d0 ==== 
 * signature: int __cdecl FUN_0042b6d0(int param_1)
 * body: 0042b6d0-0042b718
 */

int __cdecl FUN_0042b6d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar1 = *(int *)(DAT_004736a0 + 8);
  iVar3 = DAT_004736a0;
  while( true ) {
    if (iVar1 == -1) {
      FUN_00423d00((byte *)s__s__d_____get_control_index__win_004668b8);
      return -1;
    }
    if (*(int *)(iVar3 + 0x18) == param_1) break;
    iVar1 = *(int *)(iVar3 + 0x24);
    iVar3 = iVar3 + 0x1c;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


