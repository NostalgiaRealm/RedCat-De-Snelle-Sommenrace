
/* ==== FUN_00428040 @ 00428040 ==== 
 * signature: undefined4 __cdecl FUN_00428040(int param_1)
 * body: 00428040-00428097
 */

undefined4 __cdecl FUN_00428040(int param_1)

{
  int iVar1;
  
  DAT_004656e4 = param_1;
  DAT_00473560 = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_00473560 != (HLOCAL)0x0) {
    if (0 < param_1) {
      iVar1 = 0;
      do {
        *(undefined4 *)(iVar1 + 8 + (int)DAT_00473560) = 0;
        *(undefined4 *)(iVar1 + 4 + (int)DAT_00473560) = 0;
        *(undefined4 *)(iVar1 + (int)DAT_00473560) = 0;
        iVar1 = iVar1 + 0xc;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    return 0;
  }
  return 2000;
}


