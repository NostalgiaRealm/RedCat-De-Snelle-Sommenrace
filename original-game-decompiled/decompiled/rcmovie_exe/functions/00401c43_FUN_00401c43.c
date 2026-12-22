
/* ==== FUN_00401c43 @ 00401c43 ==== 
 * signature: undefined __stdcall FUN_00401c43(void)
 * body: 00401c43-00401d67
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401c43(void)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_c = DAT_0042c320;
  local_10 = 0;
  local_8 = _DAT_0042c324;
  local_24 = 0;
  local_1c = DAT_0042c320;
  local_20 = 0;
  local_18 = _DAT_0042c324;
  if (DAT_0042c330 == 0) {
    FUN_00402812(DAT_004383fc);
    FUN_00402812(DAT_00438400);
    iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                      (DAT_004383fc,&local_14,DAT_00438400,&local_24,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___0042c624);
    }
  }
  else {
    FUN_00402812(DAT_004383fc);
    FUN_00402812(DAT_00438400);
    iVar1 = (**(code **)(*DAT_004383fc + 0x2c))(DAT_004383fc,0,1);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____error_flipping_surfaces_0042c5f4);
    }
  }
  return;
}


