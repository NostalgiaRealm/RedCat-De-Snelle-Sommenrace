
/* ==== FUN_004837c0 @ 004837c0 ==== 
 * signature: undefined __stdcall FUN_004837c0(void)
 * body: 004837c0-004838a5
 */

void FUN_004837c0(void)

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
  
  local_8 = DAT_004c4d58;
  local_18 = DAT_004c4d58;
  local_4 = DAT_004c4d5c;
  local_10 = 0;
  local_c = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = DAT_004c4d5c;
  if (DAT_004c4d68 == 0) {
    FUN_004840d0(DAT_00530d6c);
    FUN_004840d0(DAT_00530d70);
    iVar1 = (**(code **)(*DAT_00530d6c + 0x14))
                      (DAT_00530d6c,&local_10,DAT_00530d70,&local_20,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00483980(iVar1);
      FUN_00483730((byte *)s__s__d____blitting_error___s___004c4f98);
    }
  }
  else {
    FUN_004840d0(DAT_00530d6c);
    FUN_004840d0(DAT_00530d70);
    iVar1 = (**(code **)(*DAT_00530d6c + 0x2c))(DAT_00530d6c,0,1);
    if (iVar1 != 0) {
      FUN_00483980(iVar1);
      FUN_00483730((byte *)s__s__d____error_flipping_surfaces_004c4fb8);
      return;
    }
  }
  return;
}


