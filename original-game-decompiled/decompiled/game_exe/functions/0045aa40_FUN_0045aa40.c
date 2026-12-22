
/* ==== FUN_0045aa40 @ 0045aa40 ==== 
 * signature: undefined __fastcall FUN_0045aa40(void * param_1)
 * body: 0045aa40-0045aaf8
 */

void __fastcall FUN_0045aa40(void *param_1)

{
  undefined4 local_1a0 [51];
  undefined4 local_d4 [51];
  int local_8;
  
  FUN_0044e400((int)param_1);
  local_d4[0] = 0xcc;
  local_1a0[0] = 0xcc;
  local_8 = (**(code **)(**(int **)((int)param_1 + 0x25c) + 0xc))
                      (*(undefined4 *)((int)param_1 + 0x25c),local_d4,local_1a0);
  if (local_8 != 0) {
    FUN_004599b0(local_8);
    FUN_004611f0(s__s__d____error_getting_device_ca_00497ff4);
  }
  FUN_0045f0af(param_1,local_d4,local_1a0);
  FUN_0045f769(param_1);
  return;
}


