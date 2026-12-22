
/* ==== FUN_00437380 @ 00437380 ==== 
 * signature: int __fastcall FUN_00437380(int param_1)
 * body: 00437380-004373a0
 */

int __fastcall FUN_00437380(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x58;
}


