
/* ==== FUN_0042ff00 @ 0042ff00 ==== 
 * signature: undefined4 __stdcall FUN_0042ff00(int param_1)
 * body: 0042ff00-0042ff49
 */

undefined4 FUN_0042ff00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x54);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  FUN_00423b10((byte *)s_mode__d__d__d_00467eec);
  iVar3 = FUN_0042fb40(iVar2,iVar1,iVar3);
  if (iVar3 == -1) {
    return 1;
  }
  *(undefined4 *)(&DAT_00463ce0 + iVar3 * 0x14) = 1;
  return 1;
}


