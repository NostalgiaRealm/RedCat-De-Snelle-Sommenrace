
/* ==== FUN_00403b80 @ 00403b80 ==== 
 * signature: undefined4 __cdecl FUN_00403b80(int param_1)
 * body: 00403b80-00403ba5
 */

undefined4 __cdecl FUN_00403b80(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004a8168;
  while ((piVar1[4] != param_1 || (*piVar1 == -1))) {
    piVar1 = piVar1 + 0x1b;
    if (0x4a87bb < (int)piVar1) {
      return 0;
    }
  }
  return 1;
}


