
/* ==== FUN_00466750 @ 00466750 ==== 
 * signature: undefined __cdecl FUN_00466750(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 00466750-004668be
 */

void __cdecl
FUN_00466750(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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
  if ((DAT_004a0fcc == 0x10) || (DAT_004a0fcc == 0x18)) {
    local_14 = param_6;
    if (DAT_0050d69c != 0) {
      local_14 = FUN_00469230(param_6,0x18);
    }
  }
  else {
    local_14 = param_6;
  }
  if (param_1 == 0) {
    FUN_004663a0(DAT_0050d65c);
    iVar1 = (**(code **)(*DAT_0050d65c + 0x14))(DAT_0050d65c,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00465df0(iVar1);
  }
  else if (param_1 == 1) {
    FUN_004663a0(DAT_0050d660);
    iVar1 = (**(code **)(*DAT_0050d660 + 0x14))(DAT_0050d660,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00465df0(iVar1);
  }
  else {
    if (param_1 != 2) {
      return;
    }
    FUN_004663a0(DAT_0050d644);
    iVar1 = (**(code **)(*DAT_0050d644 + 0x14))(DAT_0050d644,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00465df0(iVar1);
  }
  FUN_00465b80(s__s__d____blitting_error___s___004a11f8);
  return;
}


