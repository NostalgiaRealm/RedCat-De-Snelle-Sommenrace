
/* ==== FUN_00440220 @ 00440220 ==== 
 * signature: undefined __fastcall FUN_00440220(int * param_1)
 * body: 00440220-004402a8
 */

void __fastcall FUN_00440220(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1[0xf] == 0) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  uVar1 = FUN_0043fa00((int)param_1);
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
    FUN_0043e230(iVar2);
    FUN_00465b80(s__s__d____error_polling_joystick_<_0049a8d4);
  }
  return;
}


