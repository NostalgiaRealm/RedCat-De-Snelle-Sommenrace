
/* ==== FUN_00468480 @ 00468480 ==== 
 * signature: undefined4 __stdcall FUN_00468480(int param_1)
 * body: 00468480-004684cf
 */

undefined4 FUN_00468480(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x54);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  FUN_00461040(s_mode__d__d__d_0049bc9c);
  iVar3 = FUN_00467ff0(iVar2,iVar1,iVar3);
  if (iVar3 == -1) {
    return 1;
  }
  *(undefined4 *)(&DAT_00499938 + iVar3 * 0x14) = 1;
  return 1;
}


