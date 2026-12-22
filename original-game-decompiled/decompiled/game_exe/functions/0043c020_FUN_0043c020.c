
/* ==== FUN_0043c020 @ 0043c020 ==== 
 * signature: undefined __fastcall FUN_0043c020(int param_1)
 * body: 0043c020-0043c03a
 */

void __fastcall FUN_0043c020(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 2) {
    (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x3c) = 1;
  }
  return;
}


