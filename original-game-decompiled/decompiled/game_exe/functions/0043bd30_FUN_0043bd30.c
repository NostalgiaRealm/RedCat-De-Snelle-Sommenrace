
/* ==== FUN_0043bd30 @ 0043bd30 ==== 
 * signature: undefined __fastcall FUN_0043bd30(int param_1)
 * body: 0043bd30-0043bd7e
 */

void __fastcall FUN_0043bd30(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x2c))(*(int **)(param_1 + 8),param_1 + 0x44);
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____error_setting_data_form_00493100);
  }
  return;
}


