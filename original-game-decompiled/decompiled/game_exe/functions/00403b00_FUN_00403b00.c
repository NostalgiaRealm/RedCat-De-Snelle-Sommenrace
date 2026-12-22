
/* ==== FUN_00403b00 @ 00403b00 ==== 
 * signature: undefined4 __cdecl FUN_00403b00(int param_1)
 * body: 00403b00-00403b25
 */

undefined4 __cdecl FUN_00403b00(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004a0a28;
  while ((piVar1[4] != param_1 || (*piVar1 == -1))) {
    piVar1 = piVar1 + 0x1b;
    if (0x4a107b < (int)piVar1) {
      return 0;
    }
  }
  return 1;
}


