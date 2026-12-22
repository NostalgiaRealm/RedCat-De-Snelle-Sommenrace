
/* ==== FUN_00423d90 @ 00423d90 ==== 
 * signature: undefined __stdcall FUN_00423d90(void)
 * body: 00423d90-00423e75
 */

void FUN_00423d90(void)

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
  
  local_8 = DAT_00463cb8;
  local_18 = DAT_00463cb8;
  local_4 = DAT_00463cbc;
  local_10 = 0;
  local_c = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = DAT_00463cbc;
  if (DAT_00463cc8 == 0) {
    FUN_004245b0(DAT_004734ac);
    FUN_004245b0(DAT_004734b0);
    iVar1 = (**(code **)(*DAT_004734ac + 0x14))
                      (DAT_004734ac,&local_10,DAT_004734b0,&local_20,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00423f50(iVar1);
      FUN_00423d00((byte *)s__s__d____blitting_error___s___00463ed0);
    }
  }
  else {
    FUN_004245b0(DAT_004734ac);
    FUN_004245b0(DAT_004734b0);
    iVar1 = (**(code **)(*DAT_004734ac + 0x2c))(DAT_004734ac,0,1);
    if (iVar1 != 0) {
      FUN_00423f50(iVar1);
      FUN_00423d00((byte *)s__s__d____error_flipping_surfaces_00463ef0);
      return;
    }
  }
  return;
}


