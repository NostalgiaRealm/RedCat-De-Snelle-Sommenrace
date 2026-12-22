
/* ==== FUN_00433da0 @ 00433da0 ==== 
 * signature: undefined __cdecl FUN_00433da0(int param_1)
 * body: 00433da0-00433dfa
 */

void __cdecl FUN_00433da0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = FUN_00433a80(*(int *)(param_1 + 0x18));
    *(int *)(param_1 + 4) =
         (*(int *)(param_1 + 4) / *(int *)(&DAT_004e1d0c + iVar1 * 0x340)) *
         *(int *)(&DAT_004e1d0c + iVar1 * 0x340);
    return;
  }
  iVar1 = FUN_00433a80(*(int *)(param_1 + 0x18));
  *(int *)(param_1 + 4) =
       (*(int *)(param_1 + 4) / (*(int *)(&DAT_004e1d0c + iVar1 * 0x340) + -1)) *
       (*(int *)(&DAT_004e1d0c + iVar1 * 0x340) + -1);
  return;
}


