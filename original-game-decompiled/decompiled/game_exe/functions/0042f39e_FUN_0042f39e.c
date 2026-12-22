
/* ==== FUN_0042f39e @ 0042f39e ==== 
 * signature: undefined4 __cdecl FUN_0042f39e(int param_1)
 * body: 0042f39e-0042f467
 */

undefined4 __cdecl FUN_0042f39e(int param_1)

{
  if (DAT_0048ea8c == 0) {
    *(undefined4 *)(DAT_005054c0 + *(int *)(param_1 * 0xb0 + 8 + DAT_004de6c8) * 0xa9 + 8) = 2;
  }
  else {
    if (DAT_0048ea8c == 2) {
      *(undefined4 *)(DAT_005054c0 + *(int *)(param_1 * 0xb0 + 8 + DAT_004de6c8) * 0xa9 + 8) = 1;
      FUN_0042f470();
      return 1;
    }
    if (DAT_0048ea8c == 3) {
      *(undefined4 *)(DAT_005054c0 + *(int *)(param_1 * 0xb0 + 8 + DAT_004de6c8) * 0xa9 + 8) = 0;
      FUN_0042f470();
      return 1;
    }
  }
  FUN_0042f470();
  return 1;
}


