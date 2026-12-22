
/* ==== FUN_00482cf0 @ 00482cf0 ==== 
 * signature: int * __thiscall FUN_00482cf0(void * this, uint param_1)
 * body: 00482cf0-00482eed
 */

int * __thiscall FUN_00482cf0(void *this,uint param_1)

{
  uint *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *local_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049efd3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 0xc) = 0;
  _strncpy((char *)((int)this + 0x14),s_m_d3d_drv_info_004c4be8,0x19);
  _strncpy((char *)((int)this + 0x2d),s_c_d3d_drv_info_004c4bd8,0x19);
  if (*(int *)((int)this + 0xc) != 0) {
    if (*(int *)((int)this + 0xc) == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      iVar4 = *(int *)this;
      if (iVar4 != 0) {
        local_14 = (int *)(iVar4 + -4);
        FUN_0048ff6e(iVar4,0x1d8,*local_14,FUN_004828e0);
        FUN_0048f970(local_14);
      }
    }
    if (*(int *)((int)this + 0xc) != 0) {
      FUN_0048f970(*(LPVOID *)((int)this + 0x10));
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_4 = 0;
  if ((int)param_1 < 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY_construction__i_004a65bc);
  }
  puVar1 = operator_new(param_1 * 0x1d8 + 4);
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    FUN_0048feec(puVar1,0x1d8,param_1,FUN_00482870);
  }
  *(uint **)this = puVar1;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  pvVar2 = operator_new(param_1);
  *(void **)((int)this + 0x10) = pvVar2;
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  *(undefined4 *)((int)this + 0xc) = 1;
  iVar4 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar4 + 1;
      *(undefined1 *)(iVar4 + *(int *)((int)this + 0x10)) = 0;
      iVar4 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  *(undefined4 *)((int)this + 0x46) = 0;
  *(undefined4 *)((int)this + 0x4a) = 0;
  FUN_00483530((byte *)s_______Enumerating_Devices_START___004c4c68);
  iVar4 = (**(code **)(*DAT_00530b8c + 0xc))(DAT_00530b8c,FUN_00482940,this);
  if (iVar4 != 0) {
    FUN_0047e280(iVar4);
    FUN_00483730((byte *)s__s__d____D3DError_EnumDevice_____004c45b8);
  }
  FUN_00483530((byte *)s_______Enumerating_Devices_EINDE___004c4c40);
  ExceptionList = local_14;
  return this;
}


