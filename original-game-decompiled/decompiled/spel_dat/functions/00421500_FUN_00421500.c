
/* ==== FUN_00421500 @ 00421500 ==== 
 * signature: undefined __cdecl FUN_00421500(undefined4 param_1)
 * body: 00421500-00421542
 */

void __cdecl FUN_00421500(undefined4 param_1)

{
  longlong lVar1;
  
  FUN_00464af0(0x509578);
  lVar1 = __ftol();
  DAT_004d07b0 = (int)lVar1;
  if ((int)lVar1 <= DAT_004d07b4) {
    DAT_004d07b4 = 0;
    DAT_004d07b8 = param_1;
    return;
  }
  DAT_004d07b8 = param_1;
  return;
}


