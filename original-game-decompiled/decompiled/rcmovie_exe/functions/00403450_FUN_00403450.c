
/* ==== FUN_00403450 @ 00403450 ==== 
 * signature: undefined __stdcall FUN_00403450(void)
 * body: 00403450-00403517
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403450(void)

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
  
  if (DAT_00438424 != 0) {
    local_14 = 0;
    local_c = DAT_0042c320;
    local_10 = 0;
    local_8 = _DAT_0042c324;
    local_24 = 0;
    local_1c = DAT_0042c320;
    local_20 = 0;
    local_18 = _DAT_0042c324;
    FUN_00402812(DAT_00438400);
    FUN_00402812(DAT_004383e0);
    iVar1 = (**(code **)(*DAT_00438400 + 0x14))
                      (DAT_00438400,&local_14,DAT_004383e0,&local_24,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___0042d624);
    }
  }
  return;
}


