
/* ==== FUN_0043d070 @ 0043d070 ==== 
 * signature: undefined __cdecl FUN_0043d070(int param_1)
 * body: 0043d070-0043d0ca
 */

void __cdecl FUN_0043d070(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = FUN_0043cb70(*(int *)(param_1 + 0x18));
    *(int *)(param_1 + 4) =
         (*(int *)(param_1 + 4) / *(int *)(&DAT_00504934 + iVar1 * 0x340)) *
         *(int *)(&DAT_00504934 + iVar1 * 0x340);
    return;
  }
  iVar1 = FUN_0043cb70(*(int *)(param_1 + 0x18));
  *(int *)(param_1 + 4) =
       (*(int *)(param_1 + 4) / (*(int *)(&DAT_00504934 + iVar1 * 0x340) + -1)) *
       (*(int *)(&DAT_00504934 + iVar1 * 0x340) + -1);
  return;
}


