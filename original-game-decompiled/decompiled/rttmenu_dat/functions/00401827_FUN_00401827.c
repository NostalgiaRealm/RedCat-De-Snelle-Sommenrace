
/* ==== FUN_00401827 @ 00401827 ==== 
 * signature: undefined __fastcall FUN_00401827(int param_1)
 * body: 00401827-0040186e
 */

void __fastcall FUN_00401827(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    KillTimer((HWND)0x0,*(UINT_PTR *)(param_1 + 0x14));
    *(undefined4 *)(&DAT_0046c264 + *(int *)(param_1 + 0x10) * 4) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}


