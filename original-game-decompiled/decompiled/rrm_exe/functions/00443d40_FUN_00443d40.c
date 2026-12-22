
/* ==== FUN_00443d40 @ 00443d40 ==== 
 * signature: int __fastcall FUN_00443d40(int param_1)
 * body: 00443d40-00443d60
 */

int __fastcall FUN_00443d40(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x14;
}


