
/* ==== FUN_00408645 @ 00408645 ==== 
 * signature: float10 __stdcall FUN_00408645(int param_1, int param_2)
 * body: 00408645-0040864f
 */

float10 FUN_00408645(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar1 = param_2 * 0x50 + 8 + DAT_004e7d78;
  pfVar2 = (float *)(param_1 * 0x50 + 8 + DAT_004e7d78);
  fVar3 = (float10)*pfVar2 - (float10)*(float *)(param_2 * 0x50 + 8 + DAT_004e7d78);
  fVar4 = (float10)pfVar2[1] - (float10)*(float *)(iVar1 + 4);
  fVar5 = (float10)pfVar2[2] - (float10)*(float *)(iVar1 + 8);
  return SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3);
}


