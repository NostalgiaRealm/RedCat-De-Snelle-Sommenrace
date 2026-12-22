
/* ==== FUN_00434960 @ 00434960 ==== 
 * signature: int __fastcall FUN_00434960(int param_1)
 * body: 00434960-00434980
 */

int __fastcall FUN_00434960(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x14;
}


