
/* ==== FUN_0046b760 @ 0046b760 ==== 
 * signature: undefined4 __cdecl FUN_0046b760(int param_1)
 * body: 0046b760-0046b7bc
 */

undefined4 __cdecl FUN_0046b760(int param_1)

{
  int iVar1;
  
  DAT_004a2ca4 = param_1;
  DAT_005129b4 = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_005129b4 != (HLOCAL)0x0) {
    if (0 < param_1) {
      iVar1 = 0;
      do {
        *(undefined4 *)((int)DAT_005129b4 + iVar1 + 8) = 0;
        *(undefined4 *)((int)DAT_005129b4 + iVar1 + 4) = 0;
        *(undefined4 *)((int)DAT_005129b4 + iVar1) = 0;
        iVar1 = iVar1 + 0xc;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    return 0;
  }
  return 2000;
}


