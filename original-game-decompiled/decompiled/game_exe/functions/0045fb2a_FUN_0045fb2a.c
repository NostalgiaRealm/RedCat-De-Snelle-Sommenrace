
/* ==== FUN_0045fb2a @ 0045fb2a ==== 
 * signature: void * __fastcall FUN_0045fb2a(void * param_1)
 * body: 0045fb2a-0045fbda
 */

void * __fastcall FUN_0045fb2a(void *param_1)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047ca0d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0045ff50(param_1,s_m_d3d_drv_info_0049964c,s_c_d3d_drv_info_0049963c);
  local_8 = 0;
  FUN_0045ffc0(param_1,100);
  *(undefined4 *)((int)param_1 + 0x46) = 0;
  *(undefined4 *)((int)param_1 + 0x4a) = 0;
  iVar1 = (**(code **)(*DAT_00505b64 + 0xc))(DAT_00505b64,FUN_0045fbdb,param_1);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d____D3DError_EnumDevice_____00499668);
  }
  ExceptionList = local_10;
  return param_1;
}


