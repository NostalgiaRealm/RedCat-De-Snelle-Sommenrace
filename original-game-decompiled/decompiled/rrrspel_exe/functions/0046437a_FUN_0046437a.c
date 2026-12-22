
/* ==== FUN_0046437a @ 0046437a ==== 
 * signature: void * __fastcall FUN_0046437a(void * param_1)
 * body: 0046437a-0046442a
 */

void * __fastcall FUN_0046437a(void *param_1)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481f5d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004647c0(param_1,s_m_d3d_drv_info_004a0d04,s_c_d3d_drv_info_004a0cf4);
  local_8 = 0;
  FUN_00464830(param_1,100);
  *(undefined4 *)((int)param_1 + 0x46) = 0;
  *(undefined4 *)((int)param_1 + 0x4a) = 0;
  iVar1 = (**(code **)(*DAT_0050d4dc + 0xc))(DAT_0050d4dc,FUN_0046442b,param_1);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____D3DError_EnumDevice_____004a0d20);
  }
  ExceptionList = local_10;
  return param_1;
}


