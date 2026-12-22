
/* ==== FUN_00434a10 @ 00434a10 ==== 
 * signature: int __fastcall FUN_00434a10(int param_1)
 * body: 00434a10-00434a30
 */

int __fastcall FUN_00434a10(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x14;
}


