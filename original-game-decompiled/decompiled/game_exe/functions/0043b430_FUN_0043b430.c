
/* ==== FUN_0043b430 @ 0043b430 ==== 
 * signature: undefined __fastcall FUN_0043b430(undefined4 param_1)
 * body: 0043b430-0043b546
 */

void __fastcall FUN_0043b430(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_004de642 != 1) {
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  iVar1 = (**(code **)(*DAT_004de5f8 + 0x10))(DAT_004de5f8,0,FUN_0043b550,param_1,0);
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____error_enumerating_direc_00492f9c);
  }
  if (DAT_004de642 != 1) {
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  iVar1 = (**(code **)(*DAT_004de5f8 + 0x10))(DAT_004de5f8,0,FUN_0043b990,param_1,1);
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____error_enumerating_direc_00492fec);
  }
  if (DAT_004de642 != 1) {
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  iVar1 = (**(code **)(*DAT_004de5f8 + 0x10))(DAT_004de5f8,0,FUN_0043ba60,param_1,0x100);
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____error_enumerating_direc_0049303c);
  }
  return;
}


