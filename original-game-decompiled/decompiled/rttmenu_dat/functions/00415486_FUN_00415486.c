
/* ==== FUN_00415486 @ 00415486 ==== 
 * signature: undefined __fastcall FUN_00415486(int * param_1)
 * body: 00415486-004154e5
 */

void __fastcall FUN_00415486(int *param_1)

{
  if ((*(int *)((int)param_1 + 0x19) != *(int *)((int)param_1 + 0x1d)) &&
     (0 < *(int *)((int)param_1 + 0x25))) {
    if (*(int *)((int)param_1 + 0x21) - *(int *)((int)param_1 + 0x25) <
        *(int *)((int)param_1 + 0x19)) {
      *(undefined4 *)((int)param_1 + 0x21) = *(undefined4 *)((int)param_1 + 0x19);
    }
    else {
      *(int *)((int)param_1 + 0x21) = *(int *)((int)param_1 + 0x21) - *(int *)((int)param_1 + 0x25);
    }
    FUN_004151c8(param_1);
  }
  return;
}


