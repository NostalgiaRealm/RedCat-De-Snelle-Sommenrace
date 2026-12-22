
/* ==== FUN_0040c879 @ 0040c879 ==== 
 * signature: undefined __register FUN_0040c879(int param_1, int * param_2)
 * body: 0040c879-0040c87b
 */

void FUN_0040c879(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  FUN_004047a8((int *)(param_1 + 8),param_2);
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),param_1);
  }
  return;
}


