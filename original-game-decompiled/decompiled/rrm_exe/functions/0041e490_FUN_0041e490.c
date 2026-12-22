
/* ==== FUN_0041e490 @ 0041e490 ==== 
 * signature: int __fastcall FUN_0041e490(int param_1)
 * body: 0041e490-0041e4a2
 */

int __fastcall FUN_0041e490(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 4;
}


