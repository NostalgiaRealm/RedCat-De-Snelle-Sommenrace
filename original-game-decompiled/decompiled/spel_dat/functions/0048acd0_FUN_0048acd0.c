
/* ==== FUN_0048acd0 @ 0048acd0 ==== 
 * signature: undefined4 __stdcall FUN_0048acd0(int param_1)
 * body: 0048acd0-0048ad19
 */

undefined4 FUN_0048acd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x54);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  FUN_00483530((byte *)s_mode__d__d__d_004c7038);
  iVar3 = FUN_0048a850(iVar2,iVar1,iVar3);
  if (iVar3 == -1) {
    return 1;
  }
  *(undefined4 *)(&DAT_004c4d80 + iVar3 * 0x14) = 1;
  return 1;
}


