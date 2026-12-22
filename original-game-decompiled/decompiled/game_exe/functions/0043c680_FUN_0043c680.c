
/* ==== FUN_0043c680 @ 0043c680 ==== 
 * signature: undefined __fastcall FUN_0043c680(int * param_1)
 * body: 0043c680-0043c708
 */

void __fastcall FUN_0043c680(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1[0xf] == 0) {
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  uVar1 = FUN_0043be60((int)param_1);
  if (uVar1 != 0) {
    iVar2 = (**(code **)(*(int *)param_1[2] + 100))((int *)param_1[2]);
    if (iVar2 == -0x7ff8ffe2) {
      (**(code **)(*param_1 + 0x10))();
    }
  }
  iVar2 = (**(code **)(*(int *)param_1[2] + 0x24))((int *)param_1[2],0x50,(int)param_1 + 0xbe);
  if (iVar2 == -0x7ff8ffe2) {
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  if (iVar2 != 0) {
    FUN_0043a690(iVar2);
    FUN_004611f0(s__s__d____error_polling_joystick_<_00493384);
  }
  return;
}


