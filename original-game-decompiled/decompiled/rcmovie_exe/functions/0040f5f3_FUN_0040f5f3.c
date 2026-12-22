
/* ==== FUN_0040f5f3 @ 0040f5f3 ==== 
 * signature: undefined4 __stdcall FUN_0040f5f3(int param_1)
 * body: 0040f5f3-0040f66b
 */

undefined4 FUN_0040f5f3(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x54);
  FUN_004014f6((byte *)s_mode__d__d__d_004330fc);
  iVar3 = FUN_0040f095(iVar3,iVar1,iVar2);
  if (iVar3 != -1) {
    *(undefined4 *)(&DAT_0042c348 + iVar3 * 0x14) = 1;
  }
  return 1;
}


