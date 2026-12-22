
/* ==== FUN_0042a160 @ 0042a160 ==== 
 * signature: undefined __cdecl FUN_0042a160(undefined4 param_1)
 * body: 0042a160-0042a27f
 */

void __cdecl FUN_0042a160(undefined4 param_1)

{
  if (DAT_004d4bf0 == 0) {
    FUN_004611f0(s__set_input_devices__input_module_0048d7e8);
  }
  switch(param_1) {
  case 1:
    DAT_004d4be0 = 1;
    DAT_004d4be4 = 1;
    return;
  case 2:
    DAT_004d4be0 = 2;
    DAT_004d4be4 = 2;
    FUN_00469e30(1,0,DAT_004d4bc0);
    FUN_00469e30(1,1,DAT_004d4bc4);
    FUN_00469e30(1,2,0);
    FUN_00469e30(1,3,DAT_004d4bcc);
    FUN_00469e30(1,4,DAT_004d4bc8);
    FUN_00469e30(1,6,DAT_004d4bd8);
    FUN_00469e30(1,5,DAT_004d4bd0);
    FUN_00469e30(1,7,DAT_004d4bdc);
    return;
  case 3:
    DAT_004d4be0 = 3;
    DAT_004d4be4 = 2;
    return;
  case 4:
    DAT_004d4be0 = 4;
    DAT_004d4be4 = 2;
    return;
  default:
    FUN_004611f0(s__set_input_devices__invalid_devi_0048d830);
    return;
  }
}


