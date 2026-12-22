
/* ==== FUN_00436473 @ 00436473 ==== 
 * signature: undefined4 __stdcall FUN_00436473(int param_1)
 * body: 00436473-004364eb
 */

undefined4 FUN_00436473(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x54);
  FUN_004262e6((byte *)s_mode__d__d__d_00470498);
  iVar3 = FUN_00435f15(iVar3,iVar1,iVar2);
  if (iVar3 != -1) {
    *(undefined4 *)(&DAT_004689a8 + iVar3 * 0x14) = 1;
  }
  return 1;
}


