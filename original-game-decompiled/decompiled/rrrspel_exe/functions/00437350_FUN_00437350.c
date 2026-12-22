
/* ==== FUN_00437350 @ 00437350 ==== 
 * signature: int __fastcall FUN_00437350(int param_1)
 * body: 00437350-00437370
 */

int __fastcall FUN_00437350(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x58;
}


