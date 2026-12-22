
/* ==== FUN_00461d10 @ 00461d10 ==== 
 * signature: undefined __stdcall FUN_00461d10(void)
 * body: 00461d10-00461db6
 */

void FUN_00461d10(void)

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
  
  if (DAT_00505d14 == 0) {
    local_8 = DAT_0049990c;
    local_18 = DAT_0049990c;
    local_10 = 0;
    local_c = 0;
    local_4 = DAT_00499910;
    local_20 = 0;
    local_1c = 0;
    local_14 = DAT_00499910;
    FUN_00461a10(DAT_00505ce4);
    FUN_00461a10(DAT_00505ccc);
    iVar1 = (**(code **)(*DAT_00505ce4 + 0x14))
                      (DAT_00505ce4,&local_10,DAT_00505ccc,&local_20,0x1000000,0);
    if (iVar1 != 0) {
      FUN_00461460(iVar1);
      FUN_004611f0(s__s__d____blitting_error___s___00499b40);
    }
  }
  return;
}


