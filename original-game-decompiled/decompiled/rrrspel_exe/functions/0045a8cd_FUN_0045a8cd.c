
/* ==== FUN_0045a8cd @ 0045a8cd ==== 
 * signature: undefined4 __thiscall FUN_0045a8cd(void * this, uint param_1)
 * body: 0045a8cd-0045aac2
 */

undefined4 __thiscall FUN_0045a8cd(void *this,uint param_1)

{
  undefined4 uVar1;
  int local_48;
  int local_44;
  int local_40;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481d1c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((int)param_1 < 1) {
    ExceptionList = &local_10;
    FUN_00465b80(s__s__d____trying_to_allocate_nega_0049ea70);
  }
  FUN_0045ab20((int)this);
  if (*(int *)this == 1) {
    local_40 = FUN_004718b0(param_1 << 5);
    local_8 = 0;
    if (local_40 == 0) {
      local_40 = 0;
    }
    else {
      FUN_00403bb0(local_40,0x20,param_1,FUN_0045d470);
    }
    local_8 = 0xffffffff;
    *(int *)((int)this + 0x78) = local_40;
    *(uint *)((int)this + 0x7c) = param_1;
    *(undefined4 *)((int)this + 4) = 1;
  }
  else if (*(int *)this == 2) {
    local_44 = FUN_004718b0(param_1 << 5);
    local_8 = 1;
    if (local_44 == 0) {
      local_44 = 0;
    }
    else {
      FUN_00403bb0(local_44,0x20,param_1,FUN_0044db10);
    }
    local_8 = 0xffffffff;
    *(int *)((int)this + 0x80) = local_44;
    *(uint *)((int)this + 0x84) = param_1;
    *(undefined4 *)((int)this + 4) = 2;
  }
  local_48 = FUN_004718b0(param_1 << 5);
  local_8 = 2;
  if (local_48 == 0) {
    local_48 = 0;
  }
  else {
    FUN_00403bb0(local_48,0x20,param_1,FUN_0045d470);
  }
  local_8 = 0xffffffff;
  *(int *)((int)this + 0x88) = local_48;
  uVar1 = FUN_004718b0(param_1);
  *(undefined4 *)((int)this + 0x90) = uVar1;
  uVar1 = FUN_004718b0(param_1);
  *(undefined4 *)((int)this + 0x94) = uVar1;
  *(uint *)((int)this + 0x8c) = param_1;
  ExceptionList = local_10;
  return 0;
}


