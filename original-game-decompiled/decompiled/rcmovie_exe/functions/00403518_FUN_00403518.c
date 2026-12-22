
/* ==== FUN_00403518 @ 00403518 ==== 
 * signature: undefined __cdecl FUN_00403518(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 00403518-00403718
 */

void __cdecl
FUN_00403518(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6)

{
  int iVar1;
  undefined4 local_7c [20];
  uint local_2c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x1000400;
  local_18 = param_2;
  local_10 = param_4;
  local_14 = param_3;
  local_c = param_5;
  local_7c[0] = 100;
  if ((DAT_0042c328 == 0x10) || (DAT_0042c328 == 0x18)) {
    if (DAT_00438440 == 0) {
      local_2c = param_6;
    }
    else {
      local_2c = FUN_0040dde3(param_6,0x18);
    }
  }
  else {
    local_2c = param_6;
  }
  if (param_1 == 0) {
    FUN_00402812(DAT_004383fc);
    iVar1 = (**(code **)(*DAT_004383fc + 0x14))(DAT_004383fc,&local_18,0,0,local_8,local_7c);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___0042d650);
    }
  }
  else if (param_1 == 1) {
    FUN_00402812(DAT_00438400);
    iVar1 = (**(code **)(*DAT_00438400 + 0x14))(DAT_00438400,&local_18,0,0,local_8,local_7c);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___0042d6a8);
    }
  }
  else if (param_1 == 2) {
    FUN_00402812(DAT_004383e0);
    iVar1 = (**(code **)(*DAT_004383e0 + 0x14))(DAT_004383e0,&local_18,0,0,local_8,local_7c);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___0042d67c);
    }
  }
  return;
}


