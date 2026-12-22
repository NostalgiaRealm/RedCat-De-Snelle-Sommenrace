
/* ==== FUN_00455d7d @ 00455d7d ==== 
 * signature: undefined4 __thiscall FUN_00455d7d(void * this, uint param_1)
 * body: 00455d7d-00455f72
 */

undefined4 __thiscall FUN_00455d7d(void *this,uint param_1)

{
  undefined4 uVar1;
  int local_48;
  int local_44;
  int local_40;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c7cc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((int)param_1 < 1) {
    ExceptionList = &local_10;
    FUN_004611f0(s__s__d____trying_to_allocate_nega_004973b8);
  }
  FUN_00455fd0((int)this);
  if (*(int *)this == 1) {
    local_40 = FUN_0046cf20(param_1 << 5);
    local_8 = 0;
    if (local_40 == 0) {
      local_40 = 0;
    }
    else {
      FUN_00403b30(local_40,0x20,param_1,FUN_00458980);
    }
    local_8 = 0xffffffff;
    *(int *)((int)this + 0x78) = local_40;
    *(uint *)((int)this + 0x7c) = param_1;
    *(undefined4 *)((int)this + 4) = 1;
  }
  else if (*(int *)this == 2) {
    local_44 = FUN_0046cf20(param_1 << 5);
    local_8 = 1;
    if (local_44 == 0) {
      local_44 = 0;
    }
    else {
      FUN_00403b30(local_44,0x20,param_1,FUN_00420ce0);
    }
    local_8 = 0xffffffff;
    *(int *)((int)this + 0x80) = local_44;
    *(uint *)((int)this + 0x84) = param_1;
    *(undefined4 *)((int)this + 4) = 2;
  }
  local_48 = FUN_0046cf20(param_1 << 5);
  local_8 = 2;
  if (local_48 == 0) {
    local_48 = 0;
  }
  else {
    FUN_00403b30(local_48,0x20,param_1,FUN_00458980);
  }
  local_8 = 0xffffffff;
  *(int *)((int)this + 0x88) = local_48;
  uVar1 = FUN_0046cf20(param_1);
  *(undefined4 *)((int)this + 0x90) = uVar1;
  uVar1 = FUN_0046cf20(param_1);
  *(undefined4 *)((int)this + 0x94) = uVar1;
  *(uint *)((int)this + 0x8c) = param_1;
  ExceptionList = local_10;
  return 0;
}


