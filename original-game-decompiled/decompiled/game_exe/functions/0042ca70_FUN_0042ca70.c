
/* ==== FUN_0042ca70 @ 0042ca70 ==== 
 * signature: undefined __cdecl FUN_0042ca70(undefined4 param_1)
 * body: 0042ca70-0042cbb5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042ca70(undefined4 param_1)

{
  byte bVar1;
  bool bVar2;
  int local_c;
  uint local_8;
  int local_4;
  
  if (DAT_004d5850 == 1) {
    bVar1 = FUN_0042a3c0(0x3c,0x28,&local_8,&local_c);
    if ((int)local_8 < 0x1f) {
      local_4 = -*(int *)(&DAT_004d5af0 + local_8 * -4);
    }
    else {
      local_4 = *(int *)(&DAT_004d5a00 + local_8 * 4);
    }
    local_4 = local_4 + 0x1e;
    DAT_004d5a40 = (float)local_4;
    DAT_004d5a44 = (float)local_c;
    if (DAT_004d5a44 < 10.0) {
      DAT_004d5a44 = 0.0;
    }
  }
  else {
    bVar1 = FUN_0042a3c0(100,100,&local_8,&local_c);
    if (local_c < 0x32) {
      DAT_004d5a44 = 0.0;
      _DAT_004d5bcc = (0x32 - local_c) * 2;
    }
    else {
      _DAT_004d5bcc = 0;
      DAT_004d5a44 = (float)(local_c * 2 + -100);
    }
    local_4 = local_8 * 2 + -100;
    DAT_004d5a40 = (float)local_4;
  }
  bVar2 = (bVar1 & 0x10) != 0;
  if (bVar2) {
    DAT_004a2134 = 0;
  }
  DAT_004d5bbc = (uint)bVar2;
  if ((bVar1 & 0x20) == 0) {
    FUN_0042ba00(param_1,0);
    return;
  }
  FUN_0042ba00(param_1,1);
  return;
}


