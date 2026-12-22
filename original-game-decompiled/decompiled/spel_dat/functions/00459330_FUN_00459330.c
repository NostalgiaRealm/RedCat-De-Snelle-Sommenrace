
/* ==== FUN_00459330 @ 00459330 ==== 
 * signature: int __fastcall FUN_00459330(int param_1)
 * body: 00459330-00459342
 */

int __fastcall FUN_00459330(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 5;
}


