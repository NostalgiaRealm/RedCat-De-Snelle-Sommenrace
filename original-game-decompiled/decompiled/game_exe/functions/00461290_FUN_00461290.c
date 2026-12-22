
/* ==== FUN_00461290 @ 00461290 ==== 
 * signature: undefined __stdcall FUN_00461290(void)
 * body: 00461290-00461385
 */

void FUN_00461290(void)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = DAT_0049990c;
  local_18 = DAT_0049990c;
  local_4 = DAT_00499910;
  local_10 = 0;
  local_c = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = DAT_00499910;
  if (DAT_0049991c == 0) {
    FUN_00461a10(DAT_00505ce4);
    FUN_00461a10(DAT_00505ce8);
    iVar1 = (**(code **)(*DAT_00505ce4 + 0x14))
                      (DAT_00505ce4,&local_10,DAT_00505ce8,&local_20,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00461460(iVar1);
      FUN_004611f0(s__s__d____blitting_error___s___00499b40);
    }
  }
  else {
    FUN_00461a10(DAT_00505ce4);
    FUN_00461a10(DAT_00505ce8);
    iVar1 = (**(code **)(*DAT_00505ce4 + 0x2c))(DAT_00505ce4,0,1);
    if (iVar1 != 0) {
      FUN_00461460(iVar1);
      FUN_004611f0(s__s__d____error_flipping_surfaces_00499b60);
      return;
    }
  }
  return;
}


