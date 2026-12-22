
/* ==== FUN_004205d0 @ 004205d0 ==== 
 * signature: undefined __cdecl FUN_004205d0(undefined4 param_1)
 * body: 004205d0-00420607
 */

void __cdecl FUN_004205d0(undefined4 param_1)

{
  longlong lVar1;
  
  FUN_00442180(0x4de758);
  lVar1 = __ftol();
  DAT_004a65b0 = (int)lVar1;
  if ((int)lVar1 <= DAT_004a65b4) {
    DAT_004a65b4 = 0;
  }
  DAT_004a65b8 = param_1;
  return;
}


