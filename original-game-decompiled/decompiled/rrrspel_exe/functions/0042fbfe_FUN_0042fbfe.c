
/* ==== FUN_0042fbfe @ 0042fbfe ==== 
 * signature: undefined4 __cdecl FUN_0042fbfe(int param_1)
 * body: 0042fbfe-0042fcc7
 */

undefined4 __cdecl FUN_0042fbfe(int param_1)

{
  if (DAT_00495b74 == 0) {
    *(undefined4 *)(DAT_0050ce28 + *(int *)(param_1 * 0xb0 + 8 + DAT_004e6030) * 0xa9 + 8) = 2;
  }
  else {
    if (DAT_00495b74 == 2) {
      *(undefined4 *)(DAT_0050ce28 + *(int *)(param_1 * 0xb0 + 8 + DAT_004e6030) * 0xa9 + 8) = 1;
      FUN_0042fcd0();
      return 1;
    }
    if (DAT_00495b74 == 3) {
      *(undefined4 *)(DAT_0050ce28 + *(int *)(param_1 * 0xb0 + 8 + DAT_004e6030) * 0xa9 + 8) = 0;
      FUN_0042fcd0();
      return 1;
    }
  }
  FUN_0042fcd0();
  return 1;
}


