
/* ==== FUN_0040a21c @ 0040a21c ==== 
 * signature: undefined4 __cdecl FUN_0040a21c(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040a21c-0040a357
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040a21c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_28 = 0;
  local_24 = 0;
  local_1c = *(undefined4 *)(DAT_0043d4d8 + 8);
  local_20 = *(undefined4 *)(DAT_0043d4d8 + 4);
  local_18 = 0;
  local_14 = 0;
  local_c = *(undefined4 *)(DAT_0043d4d8 + 8);
  local_10 = *(undefined4 *)(DAT_0043d4d8 + 4);
  while (DAT_0043d4e4 != 0) {
    if (*(int *)(DAT_0043d4d8 + 0x68) != 0) {
      FUN_0040a0da(param_3);
    }
    local_8 = FUN_004022ac(DAT_004383e0);
    _SmackToBuffer_28(DAT_0043d4d8,0,0,DAT_0042c320,_DAT_0042c324,local_8,0);
    _SmackDoFrame_4(DAT_0043d4d8);
    FUN_00402749(DAT_004383e0,local_8);
    FUN_00402812(DAT_004383fc);
    iVar1 = (**(code **)(*DAT_004383fc + 0x14))
                      (DAT_004383fc,&local_18,DAT_004383e0,&local_28,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____blitting_error___s___00431458);
    }
    FUN_0040a19e();
  }
  return 0;
}


