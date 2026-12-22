
/* ==== FUN_0043f980 @ 0043f980 ==== 
 * signature: undefined __fastcall FUN_0043f980(int param_1)
 * body: 0043f980-0043f9d4
 */

void __fastcall FUN_0043f980(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  iVar1 = **(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0x2c;
  iVar1 = (**(code **)(iVar1 + 0xc))(*(int **)(param_1 + 8),(undefined4 *)(param_1 + 0xc));
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____error_getting_capabilit_0049a6d8);
  }
  return;
}


