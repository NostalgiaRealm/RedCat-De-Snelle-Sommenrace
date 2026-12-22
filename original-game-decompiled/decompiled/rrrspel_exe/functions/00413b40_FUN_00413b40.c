
/* ==== FUN_00413b40 @ 00413b40 ==== 
 * signature: undefined __cdecl FUN_00413b40(int param_1)
 * body: 00413b40-00413bd9
 */

void __cdecl FUN_00413b40(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = param_1 * 0xb0;
  fVar2 = *(float *)(DAT_004e6030 + 0x7c + iVar3);
  pfVar1 = (float *)(DAT_004e6030 + 0x7c + iVar3);
  fVar4 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 10.0));
  fVar2 = *(float *)(DAT_004e6030 + 0x84 + iVar3);
  pfVar1 = (float *)(DAT_004e6030 + 0x84 + iVar3);
  fVar4 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 10.0));
  fVar2 = *(float *)(DAT_004e6030 + 0x8c + iVar3);
  pfVar1 = (float *)(DAT_004e6030 + 0x8c + iVar3);
  fVar4 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar4 * (float10)(fVar2 * 10.0));
  return;
}


