
/* ==== FUN_0046457f @ 0046457f ==== 
 * signature: void * __thiscall FUN_0046457f(void * this, uint param_1)
 * body: 0046457f-0046464d
 */

void * __thiscall FUN_0046457f(void *this,uint param_1)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481f70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004647c0(this,s_m_d3d_drv_info_004a0d9c,s_c_d3d_drv_info_004a0d8c);
  local_8 = 0;
  FUN_00464830(this,param_1);
  *(undefined4 *)((int)this + 0x46) = 0;
  *(undefined4 *)((int)this + 0x4a) = 0;
  FUN_004659d0(s_______Enumerating_Devices_START___004a0dac);
  iVar1 = (**(code **)(*DAT_0050d4dc + 0xc))(DAT_0050d4dc,FUN_0046442b,this);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____D3DError_EnumDevice_____004a0de0);
  }
  FUN_004659d0(s_______Enumerating_Devices_EINDE___004a0e04);
  ExceptionList = local_10;
  return this;
}


