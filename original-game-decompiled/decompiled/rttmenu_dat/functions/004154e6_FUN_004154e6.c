
/* ==== FUN_004154e6 @ 004154e6 ==== 
 * signature: undefined __fastcall FUN_004154e6(int * param_1)
 * body: 004154e6-00415545
 */

void __fastcall FUN_004154e6(int *param_1)

{
  if ((*(int *)((int)param_1 + 0x1d) != *(int *)((int)param_1 + 0x19)) &&
     (0 < *(int *)((int)param_1 + 0x25))) {
    if (*(int *)((int)param_1 + 0x1d) <
        *(int *)((int)param_1 + 0x21) + *(int *)((int)param_1 + 0x25)) {
      *(undefined4 *)((int)param_1 + 0x21) = *(undefined4 *)((int)param_1 + 0x1d);
    }
    else {
      *(int *)((int)param_1 + 0x21) = *(int *)((int)param_1 + 0x21) + *(int *)((int)param_1 + 0x25);
    }
    FUN_004151c8(param_1);
  }
  return;
}


