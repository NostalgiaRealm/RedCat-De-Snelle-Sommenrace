
/* ==== FUN_0045fd2f @ 0045fd2f ==== 
 * signature: void * __thiscall FUN_0045fd2f(void * this, uint param_1)
 * body: 0045fd2f-0045fdfd
 */

void * __thiscall FUN_0045fd2f(void *this,uint param_1)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047ca20;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0045ff50(this,s_m_d3d_drv_info_004996e4,s_c_d3d_drv_info_004996d4);
  local_8 = 0;
  FUN_0045ffc0(this,param_1);
  *(undefined4 *)((int)this + 0x46) = 0;
  *(undefined4 *)((int)this + 0x4a) = 0;
  FUN_00461040(s_______Enumerating_Devices_START___004996f4);
  iVar1 = (**(code **)(*DAT_00505b64 + 0xc))(DAT_00505b64,FUN_0045fbdb,this);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d____D3DError_EnumDevice_____00499728);
  }
  FUN_00461040(s_______Enumerating_Devices_EINDE___0049974c);
  ExceptionList = local_10;
  return this;
}


