
/* ==== FUN_0043e810 @ 0043e810 ==== 
 * signature: int * __thiscall FUN_0043e810(void * this, uint param_1)
 * body: 0043e810-0043e9c0
 */

int * __thiscall FUN_0043e810(void *this,uint param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00481afa;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 0xc) = 0;
  _strncpy((char *)((int)this + 0x14),s_m_device_list_0049a36c,0x19);
  _strncpy((char *)((int)this + 0x2d),s_c_di_dev_info_0049a35c,0x19);
  if (*(int *)((int)this + 0xc) != 0) {
    if (*(int *)((int)this + 0xc) == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      iVar3 = *(int *)this;
      if (iVar3 != 0) {
        FUN_00471e80(iVar3,0x70,*(int *)(iVar3 + -4),FUN_0043e420);
        FUN_004717a0((undefined *)(iVar3 + -4));
      }
    }
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_004717a0(*(undefined **)((int)this + 0x10));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_4 = 0;
  *(undefined4 *)((int)this + 0x46) = 0xffffffff;
  *(undefined4 *)((int)this + 0x4a) = 0xffffffff;
  *(undefined4 *)((int)this + 0x4e) = 0xffffffff;
  *(undefined4 *)((int)this + 0x52) = 0xffffffff;
  *(undefined4 *)((int)this + 0x56) = 0xffffffff;
  *(undefined4 *)((int)this + 0x5a) = 0xffffffff;
  *(undefined4 *)((int)this + 0x5e) = 0xffffffff;
  *(undefined4 *)((int)this + 0x62) = 0xffffffff;
  if ((int)param_1 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  puVar1 = (uint *)FUN_004718b0(param_1 * 0x70 + 4);
  local_4._0_1_ = 1;
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    FUN_00471de0(puVar1,0x70,param_1,FUN_0043e3b0);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  *(uint **)this = puVar1;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  uVar2 = FUN_004718b0(param_1);
  *(undefined4 *)((int)this + 0x10) = uVar2;
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  *(undefined4 *)((int)this + 0xc) = 1;
  iVar3 = 0;
  if (0 < (int)param_1) {
    do {
      iVar4 = iVar3 + 1;
      *(undefined1 *)(iVar3 + *(int *)((int)this + 0x10)) = 0;
      iVar3 = iVar4;
    } while (iVar4 < (int)param_1);
  }
  ExceptionList = local_c;
  return this;
}


