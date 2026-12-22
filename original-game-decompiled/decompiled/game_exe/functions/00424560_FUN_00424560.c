
/* ==== FUN_00424560 @ 00424560 ==== 
 * signature: undefined __stdcall FUN_00424560(void)
 * body: 00424560-00424643
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424560(void)

{
  LPCSTR pCVar1;
  
  DAT_004c7d78 = (int *)0x0;
  if ((DAT_004d580c == 0) && (DAT_004d57e0 == 0)) {
    if (DAT_004d57cc == 0) {
      pCVar1 = &DAT_004d4c46 + DAT_004d57d4 * 0x89;
    }
    else {
      if (DAT_004d57cc != 1) {
        FUN_004611f0(s__init_moving_sky___s__d____Inval_0048a4b4);
        return;
      }
      pCVar1 = &DAT_004d4c54 + DAT_004d57d4 * 0x89;
    }
    DAT_004c7d78 = FUN_004637b0(pCVar1,&DAT_004c7d88,(int *)&DAT_004c7d8c);
    DAT_004c7d90 = DAT_0049990c;
    _DAT_004c7d84 = 0;
    DAT_004c7d7c = 0;
    DAT_004c7d94 = DAT_00499910 - DAT_00499910 / 3;
    DAT_004c7d80 = 0;
    FUN_00424770();
    DAT_004c7ddc = 1;
  }
  return;
}


