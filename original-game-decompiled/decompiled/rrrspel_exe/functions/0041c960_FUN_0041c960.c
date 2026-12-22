
/* ==== FUN_0041c960 @ 0041c960 ==== 
 * signature: undefined __stdcall FUN_0041c960(void)
 * body: 0041c960-0041ca68
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c960(void)

{
  float fVar1;
  float *pfVar2;
  longlong lVar3;
  undefined4 local_18 [6];
  
  FUN_00445e10(0x4e60c0);
  lVar3 = __ftol();
  DAT_004aac60 = (int)lVar3;
  DAT_004aac64 = 0;
  FUN_0044b760(DAT_004aa608 * 0x160 + DAT_004e7df0);
  pfVar2 = (float *)FUN_0044b5e0((void *)(DAT_004aa60c * 0x160 + DAT_004e7df0),local_18);
  DAT_004aaca0 = 1;
  fVar1 = (float)DAT_004aac60;
  _DAT_004aac68 = -*pfVar2 / fVar1;
  DAT_004aac8c = 0xc2f00000;
  _DAT_004aac6c = (20.0 - pfVar2[1]) / fVar1;
  DAT_004aac90 = 0x42c80000;
  _DAT_004aac70 = (-60.0 - pfVar2[2]) / fVar1;
  DAT_004aac94 = 0x43480000;
  return;
}


