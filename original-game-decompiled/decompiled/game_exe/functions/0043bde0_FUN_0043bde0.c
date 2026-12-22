
/* ==== FUN_0043bde0 @ 0043bde0 ==== 
 * signature: undefined __fastcall FUN_0043bde0(int param_1)
 * body: 0043bde0-0043be34
 */

void __fastcall FUN_0043bde0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  iVar1 = **(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0x2c;
  iVar1 = (**(code **)(iVar1 + 0xc))(*(int **)(param_1 + 8),(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____error_getting_capabilit_00493188);
  }
  return;
}


