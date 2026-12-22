
/* ==== FUN_0043c770 @ 0043c770 ==== 
 * signature: undefined __cdecl FUN_0043c770(int param_1)
 * body: 0043c770-0043c7bb
 */

void __cdecl FUN_0043c770(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != -1) {
    iVar1 = FUN_00471ff0(&DAT_005006f4,
                         *(int *)(DAT_00509728 + 0x18 + *(int *)(param_1 + 0x10) * 0xc4));
    FUN_00471a70(iVar1);
    *(undefined4 *)(DAT_00509728 + 0x3c + *(int *)(param_1 + 0x10) * 0xc4) = 0;
  }
  return;
}


