
/* ==== FUN_0040dc80 @ 0040dc80 ==== 
 * signature: undefined4 __cdecl FUN_0040dc80(int param_1)
 * body: 0040dc80-0040dcb7
 */

undefined4 __cdecl FUN_0040dc80(int param_1)

{
  uint uVar1;
  
  if (param_1 == 1) {
    return 1;
  }
  if (param_1 != 2) {
    if (param_1 != 3) {
      uVar1 = FUN_0048fc95();
      uVar1 = uVar1 & 0x80000003;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
      }
      return *(undefined4 *)(&DAT_004a035c + uVar1 * 8);
    }
    return 3;
  }
  return 2;
}


