
/* ==== FUN_004651c4 @ 004651c4 ==== 
 * signature: undefined __fastcall FUN_004651c4(int param_1)
 * body: 004651c4-004651f3
 */

void __fastcall FUN_004651c4(int param_1)

{
  if (*(int *)(param_1 + 0x58) != 0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 8))(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}


