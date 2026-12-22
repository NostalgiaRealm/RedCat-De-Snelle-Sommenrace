
/* ==== FUN_0040b0f0 @ 0040b0f0 ==== 
 * signature: undefined __cdecl FUN_0040b0f0(int param_1)
 * body: 0040b0f0-0040b15f
 */

void __cdecl FUN_0040b0f0(int param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = (&DAT_004a1148)[param_1 * 9] * 0xb0;
  pfVar1 = (float *)(DAT_004de6c8 + 0x84 + iVar2);
  fVar3 = FUN_00442180(0x4de758);
  *pfVar1 = (float)((float10)*pfVar1 - fVar3 * (float10)*pfVar1 * (float10)3.0);
  pfVar1 = (float *)(DAT_004de6c8 + 0x8c + iVar2);
  fVar3 = FUN_00442180(0x4de758);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar3 * (float10)*(float *)(DAT_004de6c8 + 0x8c + iVar2) * (float10)3.0);
  return;
}


