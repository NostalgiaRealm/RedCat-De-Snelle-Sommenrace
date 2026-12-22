
/* ==== FUN_00420b00 @ 00420b00 ==== 
 * signature: undefined __cdecl FUN_00420b00(undefined4 param_1)
 * body: 00420b00-00420b37
 */

void __cdecl FUN_00420b00(undefined4 param_1)

{
  longlong lVar1;
  
  FUN_00445e10(0x4e60c0);
  lVar1 = __ftol();
  DAT_004adce8 = (int)lVar1;
  if ((int)lVar1 <= DAT_004adcec) {
    DAT_004adcec = 0;
  }
  DAT_004adcf0 = param_1;
  return;
}


