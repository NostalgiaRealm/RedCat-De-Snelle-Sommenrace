
/* ==== FUN_0048c9b0 @ 0048c9b0 ==== 
 * signature: undefined4 __cdecl FUN_0048c9b0(int param_1)
 * body: 0048c9b0-0048c9e1
 */

undefined4 __cdecl FUN_0048c9b0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00536284;
  while (((piVar1[-1] != param_1 || (*piVar1 == 0)) &&
         ((piVar1[0x16] != param_1 || (piVar1[0x17] == 0))))) {
    piVar1 = piVar1 + 2;
    if (0x5362c3 < (int)piVar1) {
      return 0;
    }
  }
  return 1;
}


