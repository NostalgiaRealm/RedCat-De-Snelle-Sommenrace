
/* ==== FUN_00425210 @ 00425210 ==== 
 * signature: undefined __cdecl FUN_00425210(undefined4 param_1, undefined4 param_2)
 * body: 00425210-004252c0
 */

void __cdecl FUN_00425210(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004271b0();
  if (iVar1 == 1) {
    FUN_004840d0(DAT_00530d70);
    iVar1 = (**(code **)(*DAT_00530d70 + 0x14))
                      (DAT_00530d70,param_1,DAT_004f2088,param_2,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00483980(iVar1);
      FUN_00483730((byte *)s__s__d____blitting_error___s___004af86c);
    }
  }
  else if (iVar1 == 2) {
    FUN_004840d0(DAT_00530d50);
    iVar1 = (**(code **)(*DAT_00530d50 + 0x14))
                      (DAT_00530d50,param_1,DAT_004f2088,param_2,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00483980(iVar1);
      FUN_00483730((byte *)s__s__d____blitting_error___s___004af8bc);
      return;
    }
  }
  return;
}


