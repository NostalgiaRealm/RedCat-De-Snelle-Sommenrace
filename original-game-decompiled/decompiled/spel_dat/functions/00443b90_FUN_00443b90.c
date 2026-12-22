
/* ==== FUN_00443b90 @ 00443b90 ==== 
 * signature: int __fastcall FUN_00443b90(int param_1)
 * body: 00443b90-00443bb0
 */

int __fastcall FUN_00443b90(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x60;
}


