
/* ==== FUN_0043bd80 @ 0043bd80 ==== 
 * signature: undefined __fastcall FUN_0043bd80(int param_1)
 * body: 0043bd80-0043bdd5
 */

void __fastcall FUN_0043bd80(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x34))
                    (*(int **)(param_1 + 8),DAT_00505cdc,*(undefined4 *)(param_1 + 0x40));
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____error_setting_coop_leve_00493144);
  }
  return;
}


