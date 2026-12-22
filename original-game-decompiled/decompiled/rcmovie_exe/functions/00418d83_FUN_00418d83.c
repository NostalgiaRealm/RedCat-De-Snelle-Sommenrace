
/* ==== FUN_00418d83 @ 00418d83 ==== 
 * signature: undefined __cdecl FUN_00418d83(undefined4 param_1, undefined4 param_2)
 * body: 00418d83-00418dc5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00418d83(undefined4 param_1,undefined4 param_2)

{
  if ((1.0 < (double)CONCAT44(param_2,param_1)) || ((double)CONCAT44(param_2,param_1) < 0.05)) {
    FUN_004017ca((byte *)s__set_joystick_sencesibility__inv_00435dd8);
  }
  _DAT_00435c10 = param_1;
  _DAT_00435c14 = param_2;
  return;
}


