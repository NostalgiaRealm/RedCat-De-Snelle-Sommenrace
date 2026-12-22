
/* ==== FUN_00407350 @ 00407350 ==== 
 * signature: undefined4 * __cdecl FUN_00407350(int param_1)
 * body: 00407350-0040737a
 */

undefined4 * __cdecl FUN_00407350(int param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 < 0) || (DAT_0046db00 <= param_1)) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_004084d0((int)(&DAT_0046d700 + param_1 * 0x10));
  }
  return puVar1;
}


