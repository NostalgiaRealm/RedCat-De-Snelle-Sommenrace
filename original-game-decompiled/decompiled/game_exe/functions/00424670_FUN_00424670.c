
/* ==== FUN_00424670 @ 00424670 ==== 
 * signature: undefined __cdecl FUN_00424670(undefined4 param_1, undefined4 param_2)
 * body: 00424670-00424726
 */

void __cdecl FUN_00424670(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004265d0();
  if (iVar1 == 1) {
    FUN_00461a10(DAT_00505ce8);
    iVar1 = (**(code **)(*DAT_00505ce8 + 0x14))
                      (DAT_00505ce8,param_1,DAT_004c7d78,param_2,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00461460(iVar1);
      FUN_004611f0(s__s__d____blitting_error___s___0048a514);
    }
  }
  else if (iVar1 == 2) {
    FUN_00461a10(DAT_00505ccc);
    iVar1 = (**(code **)(*DAT_00505ccc + 0x14))
                      (DAT_00505ccc,param_1,DAT_004c7d78,param_2,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00461460(iVar1);
      FUN_004611f0(s__s__d____blitting_error___s___0048a564);
      return;
    }
  }
  return;
}


