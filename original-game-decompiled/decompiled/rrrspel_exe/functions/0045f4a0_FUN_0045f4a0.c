
/* ==== FUN_0045f4a0 @ 0045f4a0 ==== 
 * signature: undefined __fastcall FUN_0045f4a0(void * param_1)
 * body: 0045f4a0-0045f558
 */

void __fastcall FUN_0045f4a0(void *param_1)

{
  undefined4 local_1a0 [51];
  undefined4 local_d4 [51];
  int local_8;
  
  FUN_00452b40((int)param_1);
  local_d4[0] = 0xcc;
  local_1a0[0] = 0xcc;
  local_8 = (**(code **)(**(int **)((int)param_1 + 0x25c) + 0xc))
                      (*(undefined4 *)((int)param_1 + 0x25c),local_d4,local_1a0);
  if (local_8 != 0) {
    FUN_0045e410(local_8);
    FUN_00465b80(s__s__d____error_getting_device_ca_0049f6ac);
  }
  FUN_004629ef(param_1,local_d4,local_1a0);
  FUN_004630a9(param_1);
  return;
}


