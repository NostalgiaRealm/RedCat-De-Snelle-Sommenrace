
/* ==== FUN_0046a170 @ 0046a170 ==== 
 * signature: undefined4 __cdecl FUN_0046a170(int param_1)
 * body: 0046a170-0046a1a1
 */

undefined4 __cdecl FUN_0046a170(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0050b1f4;
  while (((piVar1[-1] != param_1 || (*piVar1 == 0)) &&
         ((piVar1[0x16] != param_1 || (piVar1[0x17] == 0))))) {
    piVar1 = piVar1 + 2;
    if (0x50b233 < (int)piVar1) {
      return 0;
    }
  }
  return 1;
}


