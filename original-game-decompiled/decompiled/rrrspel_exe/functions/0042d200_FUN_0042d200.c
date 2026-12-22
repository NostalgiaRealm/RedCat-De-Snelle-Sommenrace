
/* ==== FUN_0042d200 @ 0042d200 ==== 
 * signature: undefined __cdecl FUN_0042d200(undefined4 param_1)
 * body: 0042d200-0042d345
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042d200(undefined4 param_1)

{
  byte bVar1;
  bool bVar2;
  int local_c;
  uint local_8;
  int local_4;
  
  if (DAT_004dcf88 == 1) {
    bVar1 = FUN_0042aa40(0x3c,0x28,&local_8,&local_c);
    if ((int)local_8 < 0x1f) {
      local_4 = -*(int *)(&DAT_004dd228 + local_8 * -4);
    }
    else {
      local_4 = *(int *)(&DAT_004dd138 + local_8 * 4);
    }
    local_4 = local_4 + 0x1e;
    DAT_004dd178 = (float)local_4;
    DAT_004dd17c = (float)local_c;
    if (DAT_004dd17c < 10.0) {
      DAT_004dd17c = 0.0;
    }
  }
  else {
    bVar1 = FUN_0042aa40(100,100,&local_8,&local_c);
    if (local_c < 0x32) {
      DAT_004dd17c = 0.0;
      _DAT_004dd304 = (0x32 - local_c) * 2;
    }
    else {
      _DAT_004dd304 = 0;
      DAT_004dd17c = (float)(local_c * 2 + -100);
    }
    local_4 = local_8 * 2 + -100;
    DAT_004dd178 = (float)local_4;
  }
  bVar2 = (bVar1 & 0x10) != 0;
  if (bVar2) {
    DAT_004a9874 = 0;
  }
  DAT_004dd2f4 = (uint)bVar2;
  if ((bVar1 & 0x20) == 0) {
    FUN_0042c1b0(param_1,0);
    return;
  }
  FUN_0042c1b0(param_1,1);
  return;
}


