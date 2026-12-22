
/* ==== FUN_00424af0 @ 00424af0 ==== 
 * signature: undefined __stdcall FUN_00424af0(void)
 * body: 00424af0-00424bd3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424af0(void)

{
  LPCSTR pCVar1;
  
  DAT_004cf4b0 = (int *)0x0;
  if ((DAT_004dcf44 == 0) && (DAT_004dcf18 == 0)) {
    if (DAT_004dcf04 == 0) {
      pCVar1 = &DAT_004dc37e + DAT_004dcf0c * 0x89;
    }
    else {
      if (DAT_004dcf04 != 1) {
        FUN_00465b80(s__init_moving_sky___s__d____Inval_00491584);
        return;
      }
      pCVar1 = &DAT_004dc38c + DAT_004dcf0c * 0x89;
    }
    DAT_004cf4b0 = FUN_00468140(pCVar1,&DAT_004cf4c0,(int *)&DAT_004cf4c4);
    DAT_004cf4c8 = DAT_004a0fc4;
    _DAT_004cf4bc = 0;
    DAT_004cf4b4 = 0;
    DAT_004cf4cc = DAT_004a0fc8 - DAT_004a0fc8 / 3;
    DAT_004cf4b8 = 0;
    FUN_00424d00();
    DAT_004cf514 = 1;
  }
  return;
}


