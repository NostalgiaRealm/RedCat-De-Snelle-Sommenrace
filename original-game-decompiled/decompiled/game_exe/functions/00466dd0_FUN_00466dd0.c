
/* ==== FUN_00466dd0 @ 00466dd0 ==== 
 * signature: undefined4 __cdecl FUN_00466dd0(int param_1)
 * body: 00466dd0-00466e2c
 */

undefined4 __cdecl FUN_00466dd0(int param_1)

{
  int iVar1;
  
  DAT_0049b5ec = param_1;
  DAT_0050b03c = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_0050b03c != (HLOCAL)0x0) {
    if (0 < param_1) {
      iVar1 = 0;
      do {
        *(undefined4 *)((int)DAT_0050b03c + iVar1 + 8) = 0;
        *(undefined4 *)((int)DAT_0050b03c + iVar1 + 4) = 0;
        *(undefined4 *)((int)DAT_0050b03c + iVar1) = 0;
        iVar1 = iVar1 + 0xc;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    return 0;
  }
  return 2000;
}


