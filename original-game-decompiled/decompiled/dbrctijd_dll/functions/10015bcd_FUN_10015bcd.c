
/* ==== FUN_10015bcd @ 10015bcd ==== 
 * signature: undefined __fastcall FUN_10015bcd(int param_1)
 * body: 10015bcd-10015be6
 */

void __fastcall FUN_10015bcd(int param_1)

{
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    GetWindowLongA(*(HWND *)(param_1 + 0x1c),-0x14);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10015be4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x38) + 0x74))();
  return;
}


