
/* ==== FUN_00424990 @ 00424990 ==== 
 * signature: undefined __cdecl FUN_00424990(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 00424990-00424af2
 */

void __cdecl
FUN_00424990(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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
  if ((DAT_00463cc0 == 0x10) || (DAT_00463cc0 == 0x18)) {
    local_14 = param_6;
    if (DAT_004734f0 != 0) {
      local_14 = FUN_0042e580(param_6,0x18);
    }
  }
  else {
    local_14 = param_6;
  }
  if (param_1 == 0) {
    FUN_004245b0(DAT_004734ac);
    iVar1 = (**(code **)(*DAT_004734ac + 0x14))(DAT_004734ac,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00423f50(iVar1);
  }
  else if (param_1 == 1) {
    FUN_004245b0(DAT_004734b0);
    iVar1 = (**(code **)(*DAT_004734b0 + 0x14))(DAT_004734b0,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00423f50(iVar1);
  }
  else {
    if (param_1 != 2) {
      return;
    }
    FUN_004245b0(DAT_00473490);
    iVar1 = (**(code **)(*DAT_00473490 + 0x14))(DAT_00473490,&local_74,0,0,0x1000400,local_64);
    if (iVar1 == 0) {
      return;
    }
    FUN_00423f50(iVar1);
  }
  FUN_00423d00((byte *)s__s__d____blitting_error___s___00463ed0);
  return;
}


