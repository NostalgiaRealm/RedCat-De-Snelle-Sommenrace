
/* ==== FUN_00437aa0 @ 00437aa0 ==== 
 * signature: int __fastcall FUN_00437aa0(int param_1)
 * body: 00437aa0-00437ab2
 */

int __fastcall FUN_00437aa0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


