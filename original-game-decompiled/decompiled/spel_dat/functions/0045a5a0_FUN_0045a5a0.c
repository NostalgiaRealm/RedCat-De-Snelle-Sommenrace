
/* ==== FUN_0045a5a0 @ 0045a5a0 ==== 
 * signature: int __fastcall FUN_0045a5a0(int param_1)
 * body: 0045a5a0-0045a5b2
 */

int __fastcall FUN_0045a5a0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
}


