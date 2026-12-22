
/* ==== FUN_00410900 @ 00410900 ==== 
 * signature: undefined __fastcall FUN_00410900(int * param_1)
 * body: 00410900-0041094a
 */

void __fastcall FUN_00410900(int *param_1)

{
  if (0 < *(int *)((int)param_1 + 0x12f)) {
    *(int *)((int)param_1 + 299) = *(int *)((int)param_1 + 299) / 10;
    *(int *)((int)param_1 + 0x12f) = *(int *)((int)param_1 + 0x12f) + -1;
    FUN_00410270(param_1);
    return;
  }
  *(undefined4 *)((int)param_1 + 0x12f) = 0;
  *(undefined4 *)((int)param_1 + 299) = 0;
  FUN_00410270(param_1);
  return;
}


