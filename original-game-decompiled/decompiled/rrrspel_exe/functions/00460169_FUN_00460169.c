
/* ==== FUN_00460169 @ 00460169 ==== 
 * signature: undefined __fastcall FUN_00460169(int param_1)
 * body: 00460169-00460198
 */

void __fastcall FUN_00460169(int param_1)

{
  if (*(int *)(param_1 + 0x54) != 0) {
    (**(code **)(**(int **)(param_1 + 0x54) + 8))(*(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return;
}


