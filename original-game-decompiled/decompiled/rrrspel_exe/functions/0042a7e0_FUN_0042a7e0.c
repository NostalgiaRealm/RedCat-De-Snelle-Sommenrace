
/* ==== FUN_0042a7e0 @ 0042a7e0 ==== 
 * signature: undefined __cdecl FUN_0042a7e0(undefined4 param_1)
 * body: 0042a7e0-0042a8ff
 */

void __cdecl FUN_0042a7e0(undefined4 param_1)

{
  if (DAT_004dc328 == 0) {
    FUN_00465b80(s__set_input_devices__input_module_004948d0);
  }
  switch(param_1) {
  case 1:
    DAT_004dc318 = 1;
    DAT_004dc31c = 1;
    return;
  case 2:
    DAT_004dc318 = 2;
    DAT_004dc31c = 2;
    FUN_0046e7c0(1,0,DAT_004dc2f8);
    FUN_0046e7c0(1,1,DAT_004dc2fc);
    FUN_0046e7c0(1,2,0);
    FUN_0046e7c0(1,3,DAT_004dc304);
    FUN_0046e7c0(1,4,DAT_004dc300);
    FUN_0046e7c0(1,6,DAT_004dc310);
    FUN_0046e7c0(1,5,DAT_004dc308);
    FUN_0046e7c0(1,7,DAT_004dc314);
    return;
  case 3:
    DAT_004dc318 = 3;
    DAT_004dc31c = 2;
    return;
  case 4:
    DAT_004dc318 = 4;
    DAT_004dc31c = 2;
    return;
  default:
    FUN_00465b80(s__set_input_devices__invalid_devi_00494918);
    return;
  }
}


