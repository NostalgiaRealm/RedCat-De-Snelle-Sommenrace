
/* ==== FUN_00425de0 @ 00425de0 ==== 
 * signature: undefined4 __cdecl FUN_00425de0(int param_1, int param_2)
 * body: 00425de0-00425eab
 */

undefined4 __cdecl FUN_00425de0(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  pfVar1 = (float *)((&DAT_004a2ed0)[DAT_004a2f20] * 0x160 + 8 + DAT_004e0498);
  fVar2 = *pfVar1;
  fVar4 = *(float *)(param_1 + 0x30) - fVar2;
  fVar3 = pfVar1[2];
  fVar5 = *(float *)(param_1 + 0x38) - fVar3;
  fVar2 = *(float *)(param_2 + 0x30) - fVar2;
  fVar3 = *(float *)(param_2 + 0x38) - fVar3;
  fVar4 = fVar5 * fVar5 + fVar4 * fVar4;
  fVar2 = fVar3 * fVar3 + fVar2 * fVar2;
  if (fVar4 < fVar2) {
    return 1;
  }
  if (fVar4 == fVar2) {
    return 0;
  }
  return 0xffffffff;
}


