
/* ==== FUN_004027c0 @ 004027c0 ==== 
 * signature: undefined4 __cdecl FUN_004027c0(int param_1)
 * body: 004027c0-004027e7
 */

undefined4 __cdecl FUN_004027c0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004c9f70;
  while ((piVar1[4] != param_1 || (*piVar1 == -1))) {
    piVar1 = (int *)((int)piVar1 + 0xe1);
    if (0x4cac9e < (int)piVar1) {
      return 0;
    }
  }
  return 1;
}


