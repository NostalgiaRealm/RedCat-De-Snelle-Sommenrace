
/* ==== FUN_00424840 @ 00424840 ==== 
 * signature: undefined __stdcall FUN_00424840(void)
 * body: 00424840-004248e0
 */

void FUN_00424840(void)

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
  
  if (DAT_004734e0 == 0) {
    local_8 = DAT_00463cb8;
    local_18 = DAT_00463cb8;
    local_10 = 0;
    local_c = 0;
    local_4 = DAT_00463cbc;
    local_20 = 0;
    local_1c = 0;
    local_14 = DAT_00463cbc;
    FUN_004245b0(DAT_004734ac);
    FUN_004245b0(DAT_00473490);
    iVar1 = (**(code **)(*DAT_004734ac + 0x14))
                      (DAT_004734ac,&local_10,DAT_00473490,&local_20,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00423f50(iVar1);
      FUN_00423d00((byte *)s__s__d____blitting_error___s___00463ed0);
    }
  }
  return;
}


