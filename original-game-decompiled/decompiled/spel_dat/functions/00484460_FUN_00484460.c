
/* ==== FUN_00484460 @ 00484460 ==== 
 * signature: undefined __stdcall FUN_00484460(void)
 * body: 00484460-00484500
 */

void FUN_00484460(void)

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
  
  if (DAT_00530da0 == 0) {
    local_8 = DAT_004c4d58;
    local_18 = DAT_004c4d58;
    local_10 = 0;
    local_c = 0;
    local_4 = DAT_004c4d5c;
    local_20 = 0;
    local_1c = 0;
    local_14 = DAT_004c4d5c;
    FUN_004840d0(DAT_00530d6c);
    FUN_004840d0(DAT_00530d50);
    iVar1 = (**(code **)(*DAT_00530d6c + 0x14))
                      (DAT_00530d6c,&local_10,DAT_00530d50,&local_20,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00483980(iVar1);
      FUN_00483730((byte *)s__s__d____blitting_error___s___004c4f98);
    }
  }
  return;
}


