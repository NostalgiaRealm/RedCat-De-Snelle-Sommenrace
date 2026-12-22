
/* ==== FUN_0043f920 @ 0043f920 ==== 
 * signature: undefined __fastcall FUN_0043f920(int param_1)
 * body: 0043f920-0043f975
 */

void __fastcall FUN_0043f920(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x34))
                    (*(int **)(param_1 + 8),DAT_0050d654,*(undefined4 *)(param_1 + 0x40));
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____error_setting_coop_leve_0049a694);
  }
  return;
}


