
/* ==== FUN_00443b60 @ 00443b60 ==== 
 * signature: int __fastcall FUN_00443b60(int param_1)
 * body: 00443b60-00443b80
 */

int __fastcall FUN_00443b60(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x60;
}


