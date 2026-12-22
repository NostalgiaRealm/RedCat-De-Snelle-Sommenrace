
/* ==== FUN_0045a750 @ 0045a750 ==== 
 * signature: int __fastcall FUN_0045a750(int param_1)
 * body: 0045a750-0045a762
 */

int __fastcall FUN_0045a750(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 2;
}


