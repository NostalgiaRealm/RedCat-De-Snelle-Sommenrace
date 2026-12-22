
/* ==== FUN_00425100 @ 00425100 ==== 
 * signature: undefined __stdcall FUN_00425100(void)
 * body: 00425100-004251e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00425100(void)

{
  LPCSTR pCVar1;
  
  DAT_004f2088 = (int *)0x0;
  if ((DAT_005001c6 == 0) && (DAT_0050019a == 0)) {
    if (DAT_00500186 == 0) {
      pCVar1 = &DAT_004fef66 + DAT_0050018e * 0x8f;
    }
    else {
      if (DAT_00500186 != 1) {
        FUN_00483730((byte *)s__init_moving_sky___s__d____Inval_004af80c);
        return;
      }
      pCVar1 = &DAT_004fef74 + DAT_0050018e * 0x8f;
    }
    DAT_004f2088 = FUN_00486300(pCVar1,&DAT_004f2098,(int *)&DAT_004f209c);
    DAT_004f20a0 = DAT_004c4d58;
    _DAT_004f2094 = 0;
    DAT_004f208c = 0;
    DAT_004f20a4 = DAT_004c4d5c - DAT_004c4d5c / 3;
    DAT_004f2090 = 0;
    FUN_00425310();
    DAT_004f20ec = 1;
  }
  return;
}


