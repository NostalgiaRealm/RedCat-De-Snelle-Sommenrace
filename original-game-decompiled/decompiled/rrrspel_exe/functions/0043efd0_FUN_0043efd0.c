
/* ==== FUN_0043efd0 @ 0043efd0 ==== 
 * signature: undefined __fastcall FUN_0043efd0(undefined4 param_1)
 * body: 0043efd0-0043f0e6
 */

void __fastcall FUN_0043efd0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_004e5faa != 1) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  iVar1 = (**(code **)(*DAT_004e5f60 + 0x10))(DAT_004e5f60,0,FUN_0043f0f0,param_1,0);
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____error_enumerating_direc_0049a4ec);
  }
  if (DAT_004e5faa != 1) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  iVar1 = (**(code **)(*DAT_004e5f60 + 0x10))(DAT_004e5f60,0,FUN_0043f530,param_1,1);
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____error_enumerating_direc_0049a53c);
  }
  if (DAT_004e5faa != 1) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  iVar1 = (**(code **)(*DAT_004e5f60 + 0x10))(DAT_004e5f60,0,FUN_0043f600,param_1,0x100);
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____error_enumerating_direc_0049a58c);
  }
  return;
}


