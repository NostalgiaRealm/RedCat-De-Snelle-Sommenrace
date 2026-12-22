
/* ==== FUN_10015bb3 @ 10015bb3 ==== 
 * signature: undefined __fastcall FUN_10015bb3(int param_1)
 * body: 10015bb3-10015bcc
 */

void __fastcall FUN_10015bb3(int param_1)

{
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    GetWindowLongA(*(HWND *)(param_1 + 0x1c),-0x10);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10015bca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0x70))();
  return;
}


