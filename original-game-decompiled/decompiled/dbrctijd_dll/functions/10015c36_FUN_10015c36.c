
/* ==== FUN_10015c36 @ 10015c36 ==== 
 * signature: undefined __fastcall FUN_10015c36(int param_1)
 * body: 10015c36-10015c50
 */

void __fastcall FUN_10015c36(int param_1)

{
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    IsWindowEnabled(*(HWND *)(param_1 + 0x1c));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10015c4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0xa4))();
  return;
}


