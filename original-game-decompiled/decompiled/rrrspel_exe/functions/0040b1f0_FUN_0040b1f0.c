
/* ==== FUN_0040b1f0 @ 0040b1f0 ==== 
 * signature: undefined __cdecl FUN_0040b1f0(int param_1)
 * body: 0040b1f0-0040b25f
 */

void __cdecl FUN_0040b1f0(int param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = (&DAT_004a8888)[param_1 * 9] * 0xb0;
  pfVar1 = (float *)(DAT_004e6030 + 0x84 + iVar2);
  fVar3 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar3 * (float10)*pfVar1 * (float10)3.0);
  pfVar1 = (float *)(DAT_004e6030 + 0x8c + iVar2);
  fVar3 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar3 * (float10)*(float *)(DAT_004e6030 + 0x8c + iVar2) * (float10)3.0);
  return;
}


