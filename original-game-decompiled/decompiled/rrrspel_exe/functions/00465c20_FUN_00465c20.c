
/* ==== FUN_00465c20 @ 00465c20 ==== 
 * signature: undefined __stdcall FUN_00465c20(void)
 * body: 00465c20-00465d15
 */

void FUN_00465c20(void)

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
  
  local_8 = DAT_004a0fc4;
  local_18 = DAT_004a0fc4;
  local_4 = DAT_004a0fc8;
  local_10 = 0;
  local_c = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = DAT_004a0fc8;
  if (DAT_004a0fd4 == 0) {
    FUN_004663a0(DAT_0050d65c);
    FUN_004663a0(DAT_0050d660);
    iVar1 = (**(code **)(*DAT_0050d65c + 0x14))
                      (DAT_0050d65c,&local_10,DAT_0050d660,&local_20,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00465df0(iVar1);
      FUN_00465b80(s__s__d____blitting_error___s___004a11f8);
    }
  }
  else {
    FUN_004663a0(DAT_0050d65c);
    FUN_004663a0(DAT_0050d660);
    iVar1 = (**(code **)(*DAT_0050d65c + 0x2c))(DAT_0050d65c,0,1);
    if (iVar1 != 0) {
      FUN_00465df0(iVar1);
      FUN_00465b80(s__s__d____error_flipping_surfaces_004a1218);
      return;
    }
  }
  return;
}


