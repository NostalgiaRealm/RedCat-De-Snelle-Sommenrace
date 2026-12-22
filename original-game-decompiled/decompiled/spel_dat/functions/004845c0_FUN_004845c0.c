
/* ==== FUN_004845c0 @ 004845c0 ==== 
 * signature: undefined __cdecl FUN_004845c0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 004845c0-00484722
 */

void __cdecl
FUN_004845c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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
  if ((DAT_004c4d60 == 0x10) || (DAT_004c4d60 == 0x18)) {
    local_14 = param_6;
    if (DAT_00530db0 != 0) {
      local_14 = FUN_00487280(param_6,0x18);
    }
  }
  else {
    local_14 = param_6;
  }
  if (param_1 == 0) {
    FUN_004840d0(DAT_00530d6c);
    iVar1 = (**(code **)(*DAT_00530d6c + 0x14))(DAT_00530d6c,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00483980(iVar1);
  }
  else if (param_1 == 1) {
    FUN_004840d0(DAT_00530d70);
    iVar1 = (**(code **)(*DAT_00530d70 + 0x14))(DAT_00530d70,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00483980(iVar1);
  }
  else {
    if (param_1 != 2) {
      return;
    }
    FUN_004840d0(DAT_00530d50);
    iVar1 = (**(code **)(*DAT_00530d50 + 0x14))(DAT_00530d50,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00483980(iVar1);
  }
  FUN_00483730((byte *)s__s__d____blitting_error___s___004c4f98);
  return;
}


