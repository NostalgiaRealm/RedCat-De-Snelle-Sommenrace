
/* ==== FUN_10015c78 @ 10015c78 ==== 
 * signature: undefined __fastcall FUN_10015c78(int param_1)
 * body: 10015c78-10015c98
 */

void __fastcall FUN_10015c78(int param_1)

{
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    SetFocus(*(HWND *)(param_1 + 0x1c));
    FUN_10016182();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10015c93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0xac))();
  return;
}


