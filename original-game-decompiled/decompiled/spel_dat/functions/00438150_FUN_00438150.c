
/* ==== FUN_00438150 @ 00438150 ==== 
 * signature: undefined4 __cdecl FUN_00438150(int param_1)
 * body: 00438150-00438220
 */

undefined4 __cdecl FUN_00438150(int param_1)

{
  if (DAT_004b4d4c == 0) {
    *(undefined4 *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_1 * 0xc4) * 0xa9 + 8) = 2;
  }
  else {
    if (DAT_004b4d4c == 2) {
      *(undefined4 *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_1 * 0xc4) * 0xa9 + 8) = 1;
      FUN_00438230();
      return 1;
    }
    if (DAT_004b4d4c == 3) {
      *(undefined4 *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_1 * 0xc4) * 0xa9 + 8) = 0;
      FUN_00438230();
      return 1;
    }
  }
  FUN_00438230();
  return 1;
}


