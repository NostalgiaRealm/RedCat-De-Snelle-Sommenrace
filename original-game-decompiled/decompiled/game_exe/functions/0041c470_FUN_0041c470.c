
/* ==== FUN_0041c470 @ 0041c470 ==== 
 * signature: undefined __stdcall FUN_0041c470(void)
 * body: 0041c470-0041c578
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c470(void)

{
  float fVar1;
  float *pfVar2;
  longlong lVar3;
  undefined4 local_18 [6];
  
  FUN_00442180(0x4de758);
  lVar3 = __ftol();
  DAT_004a3528 = (int)lVar3;
  DAT_004a352c = 0;
  FUN_00447120(DAT_004a2ed0 * 0x160 + DAT_004e0498);
  pfVar2 = (float *)FUN_00446fa0((void *)(DAT_004a2ed4 * 0x160 + DAT_004e0498),local_18);
  DAT_004a3568 = 1;
  fVar1 = (float)DAT_004a3528;
  _DAT_004a3530 = -*pfVar2 / fVar1;
  DAT_004a3554 = 0xc2f00000;
  _DAT_004a3534 = (20.0 - pfVar2[1]) / fVar1;
  DAT_004a3558 = 0x42c80000;
  _DAT_004a3538 = (-60.0 - pfVar2[2]) / fVar1;
  DAT_004a355c = 0x43480000;
  return;
}


