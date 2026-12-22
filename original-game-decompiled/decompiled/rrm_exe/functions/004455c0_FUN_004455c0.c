
/* ==== FUN_004455c0 @ 004455c0 ==== 
 * signature: undefined4 __cdecl FUN_004455c0(undefined4 param_1, char * param_2, char * param_3, char * param_4, char * param_5)
 * body: 004455c0-00445650
 */

uint __cdecl
FUN_004455c0(undefined4 param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  void *this;
  int *piVar1;
  uint uVar2;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_0045a4bb;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  this = operator_new(0x74);
  local_8._0_1_ = 1;
  if (this == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00445020(this,param_1,param_2,param_5,param_4,param_3);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 == (int *)0x0) {
    uVar2 = FUN_004262e6((byte *)s__s__d____Did_you_turn_on_excepti_00473d6c);
    ExceptionList = local_10;
    return uVar2 & 0xffffff00;
  }
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}


