
/* ==== FUN_004333a0 @ 004333a0 ==== 
 * signature: undefined __cdecl FUN_004333a0(int param_1)
 * body: 004333a0-004333fa
 */

void __cdecl FUN_004333a0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = FUN_00433080(*(int *)(param_1 + 0x18));
    *(int *)(param_1 + 4) =
         (*(int *)(param_1 + 4) / *(int *)(&DAT_004da3d4 + iVar1 * 0x340)) *
         *(int *)(&DAT_004da3d4 + iVar1 * 0x340);
    return;
  }
  iVar1 = FUN_00433080(*(int *)(param_1 + 0x18));
  *(int *)(param_1 + 4) =
       (*(int *)(param_1 + 4) / (*(int *)(&DAT_004da3d4 + iVar1 * 0x340) + -1)) *
       (*(int *)(&DAT_004da3d4 + iVar1 * 0x340) + -1);
  return;
}


