
/* ==== FUN_004592a1 @ 004592a1 ==== 
 * signature: int __fastcall FUN_004592a1(int param_1)
 * body: 004592a1-004592d0
 */

int __fastcall FUN_004592a1(int param_1)

{
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x60;
}


