
/* ==== FUN_00404d48 @ 00404d48 ==== 
 * signature: float10 __stdcall FUN_00404d48(int param_1, int param_2)
 * body: 00404d48-00404d4f
 */

float10 FUN_00404d48(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar1 = param_2 * 0x50 + 8 + DAT_0050b3e0;
  pfVar2 = (float *)(param_1 * 0x50 + 8 + DAT_0050b3e0);
  fVar3 = (float10)*pfVar2 - (float10)*(float *)(param_2 * 0x50 + 8 + DAT_0050b3e0);
  fVar4 = (float10)pfVar2[1] - (float10)*(float *)(iVar1 + 4);
  fVar5 = (float10)pfVar2[2] - (float10)*(float *)(iVar1 + 8);
  return SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
}


