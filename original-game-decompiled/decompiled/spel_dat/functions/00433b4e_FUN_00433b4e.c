
/* ==== FUN_00433b4e @ 00433b4e ==== 
 * signature: bool __stdcall FUN_00433b4e(void)
 * body: 00433b4e-00433b4f
 */

bool FUN_00433b4e(void)

{
  uint uVar1;
  
  uVar1 = FUN_0048fc95();
  uVar1 = uVar1 & 0x80000001;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
  }
  return (bool)('\x01' - (uVar1 != 0));
}


