
/* ==== FUN_0046eb00 @ 0046eb00 ==== 
 * signature: undefined4 __cdecl FUN_0046eb00(int param_1)
 * body: 0046eb00-0046eb31
 */

undefined4 __cdecl FUN_0046eb00(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00512b6c;
  while (((piVar1[-1] != param_1 || (*piVar1 == 0)) &&
         ((piVar1[0x16] != param_1 || (piVar1[0x17] == 0))))) {
    piVar1 = piVar1 + 2;
    if (0x512bab < (int)piVar1) {
      return 0;
    }
  }
  return 1;
}


