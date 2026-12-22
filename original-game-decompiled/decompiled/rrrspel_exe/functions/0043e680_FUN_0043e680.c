
/* ==== FUN_0043e680 @ 0043e680 ==== 
 * signature: int * __fastcall FUN_0043e680(int * param_1)
 * body: 0043e680-0043e804
 */

int * __fastcall FUN_0043e680(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00481add;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[3] = 0;
  _strncpy((char *)(param_1 + 5),s_m_device_list_0049a34c,0x19);
  _strncpy((char *)((int)param_1 + 0x2d),s_c_di_dev_info_0049a33c,0x19);
  if (param_1[3] != 0) {
    if (param_1[3] == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      iVar2 = *param_1;
      if (iVar2 != 0) {
        FUN_00471e80(iVar2,0x70,*(int *)(iVar2 + -4),FUN_0043e420);
        FUN_004717a0((undefined *)(iVar2 + -4));
      }
    }
    if (param_1[3] != 0) {
      FUN_004717a0((undefined *)param_1[4]);
      param_1[3] = 0;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  param_1[4] = 0;
  param_1[3] = 0;
  local_4 = 0;
  *(undefined4 *)((int)param_1 + 0x46) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x4a) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x4e) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x52) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x56) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x5a) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x5e) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x62) = 0xffffffff;
  puVar1 = (undefined4 *)FUN_004718b0(0x15e4);
  local_4._0_1_ = 1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0x32;
    puVar1 = puVar1 + 1;
    FUN_00471de0(puVar1,0x70,0x32,FUN_0043e3b0);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  *param_1 = (int)puVar1;
  param_1[1] = 0x32;
  param_1[2] = 0;
  iVar2 = FUN_004718b0(0x32);
  param_1[4] = iVar2;
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  param_1[3] = 1;
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    *(undefined1 *)(iVar2 + param_1[4]) = 0;
    iVar2 = iVar3;
  } while (iVar3 < 0x32);
  ExceptionList = local_c;
  return param_1;
}


