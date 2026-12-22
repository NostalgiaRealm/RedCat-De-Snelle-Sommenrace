
/* ==== FUN_00457f80 @ 00457f80 ==== 
 * signature: int __fastcall FUN_00457f80(int param_1)
 * body: 00457f80-00457f92
 */

int __fastcall FUN_00457f80(int param_1)

{
  if (*(int *)(param_1 + 0x54) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2;
}


