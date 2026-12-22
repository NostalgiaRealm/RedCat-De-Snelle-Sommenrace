
/* ==== FUN_004666a0 @ 004666a0 ==== 
 * signature: undefined __stdcall FUN_004666a0(void)
 * body: 004666a0-00466746
 */

void FUN_004666a0(void)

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
  
  if (DAT_0050d68c == 0) {
    local_8 = DAT_004a0fc4;
    local_18 = DAT_004a0fc4;
    local_10 = 0;
    local_c = 0;
    local_4 = DAT_004a0fc8;
    local_20 = 0;
    local_1c = 0;
    local_14 = DAT_004a0fc8;
    FUN_004663a0(DAT_0050d65c);
    FUN_004663a0(DAT_0050d644);
    iVar1 = (**(code **)(*DAT_0050d65c + 0x14))
                      (DAT_0050d65c,&local_10,DAT_0050d644,&local_20,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00465df0(iVar1);
      FUN_00465b80(s__s__d____blitting_error___s___004a11f8);
    }
  }
  return;
}


