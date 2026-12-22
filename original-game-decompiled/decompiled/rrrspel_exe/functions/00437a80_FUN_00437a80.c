
/* ==== FUN_00437a80 @ 00437a80 ==== 
 * signature: int __fastcall FUN_00437a80(int param_1)
 * body: 00437a80-00437a92
 */

int __fastcall FUN_00437a80(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 2;
}


