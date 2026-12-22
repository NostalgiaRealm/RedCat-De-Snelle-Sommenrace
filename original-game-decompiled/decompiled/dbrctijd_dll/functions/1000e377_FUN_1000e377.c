
/* ==== FUN_1000e377 @ 1000e377 ==== 
 * signature: undefined4 __stdcall FUN_1000e377(undefined4 param_1, int param_2)
 * body: 1000e377-1000e42e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000e377(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 1) {
    DAT_1002f620 = GetVersion();
    iVar1 = FUN_10010eb8(0);
    if (iVar1 == 0) {
      return 0;
    }
    _DAT_1002f62c = DAT_1002f620 >> 8 & 0xff;
    _DAT_1002f628 = DAT_1002f620 & 0xff;
    DAT_1002f620 = DAT_1002f620 >> 0x10;
    _DAT_1002f624 = _DAT_1002f628 * 0x100 + _DAT_1002f62c;
    DAT_10030d08 = GetCommandLineA();
    DAT_1002f5dc = FUN_1001143d();
    FUN_10010f69();
    FUN_100111f0();
    FUN_10011137();
    FUN_1000f383();
    DAT_1002f5d8 = DAT_1002f5d8 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_1002f5d8 < 1) {
      return 0;
    }
    DAT_1002f5d8 = DAT_1002f5d8 + -1;
    if (DAT_1002f658 == 0) {
      FUN_1000f3c1();
    }
    FUN_10011114();
    FUN_10010ef4();
  }
  return 1;
}


