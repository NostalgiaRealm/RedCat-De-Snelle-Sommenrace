
/* ==== FUN_0040783d @ 0040783d ==== 
 * signature: undefined4 * __cdecl FUN_0040783d(int param_1)
 * body: 0040783d-0040786a
 */

undefined4 * __cdecl FUN_0040783d(int param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 < 0) || (DAT_0046db00 <= param_1)) {
    puVar1 = (undefined4 *)&DAT_0046db08;
  }
  else {
    puVar1 = FUN_004084d0((int)(&DAT_0046d900 + param_1 * 0x10));
  }
  return puVar1;
}


