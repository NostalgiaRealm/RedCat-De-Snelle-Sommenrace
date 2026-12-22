
/* ==== FUN_0043f8d0 @ 0043f8d0 ==== 
 * signature: undefined __fastcall FUN_0043f8d0(int param_1)
 * body: 0043f8d0-0043f91e
 */

void __fastcall FUN_0043f8d0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x2c))(*(int **)(param_1 + 8),param_1 + 0x44);
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____error_setting_data_form_0049a650);
  }
  return;
}


