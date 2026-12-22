
/* ==== FUN_00461dc0 @ 00461dc0 ==== 
 * signature: undefined __cdecl FUN_00461dc0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 00461dc0-00461f2e
 */

void __cdecl
FUN_00461dc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6)

{
  int iVar1;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [20];
  uint local_14;
  
  local_74 = param_2;
  local_6c = param_4;
  local_68 = param_5;
  local_70 = param_3;
  local_64[0] = 100;
  if ((DAT_00499914 == 0x10) || (DAT_00499914 == 0x18)) {
    local_14 = param_6;
    if (DAT_00505d24 != 0) {
      local_14 = FUN_004648a0(param_6,0x18);
    }
  }
  else {
    local_14 = param_6;
  }
  if (param_1 == 0) {
    FUN_00461a10(DAT_00505ce4);
    iVar1 = (**(code **)(*DAT_00505ce4 + 0x14))(DAT_00505ce4,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00461460(iVar1);
  }
  else if (param_1 == 1) {
    FUN_00461a10(DAT_00505ce8);
    iVar1 = (**(code **)(*DAT_00505ce8 + 0x14))(DAT_00505ce8,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00461460(iVar1);
  }
  else {
    if (param_1 != 2) {
      return;
    }
    FUN_00461a10(DAT_00505ccc);
    iVar1 = (**(code **)(*DAT_00505ccc + 0x14))(DAT_00505ccc,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00461460(iVar1);
  }
  FUN_004611f0(s__s__d____blitting_error___s___00499b40);
  return;
}


