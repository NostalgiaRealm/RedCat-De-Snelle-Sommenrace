
/* ==== FUN_00460954 @ 00460954 ==== 
 * signature: undefined __fastcall FUN_00460954(int param_1)
 * body: 00460954-00460983
 */

void __fastcall FUN_00460954(int param_1)

{
  if (*(int *)(param_1 + 0x58) != 0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 8))(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}


