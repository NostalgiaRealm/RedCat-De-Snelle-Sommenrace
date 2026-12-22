
/* ==== FUN_00426940 @ 00426940 ==== 
 * signature: undefined4 __cdecl FUN_00426940(int param_1, int param_2)
 * body: 00426940-004269e8
 */

undefined4 __cdecl FUN_00426940(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + 8 + DAT_0050b4a0);
  fVar2 = *(float *)((&DAT_004cd140)[DAT_004cd190] * 0x160 + DAT_0050b4a0 + 0x10);
  fVar3 = *(float *)(param_1 + 0x30) - fVar1;
  fVar4 = *(float *)(param_1 + 0x38) - fVar2;
  fVar3 = fVar3 * fVar3 + fVar4 * fVar4;
  fVar1 = *(float *)(param_2 + 0x30) - fVar1;
  fVar2 = *(float *)(param_2 + 0x38) - fVar2;
  fVar1 = fVar1 * fVar1 + fVar2 * fVar2;
  if (fVar3 < fVar1) {
    return 1;
  }
  if (fVar3 == fVar1) {
    return 0;
  }
  return 0xffffffff;
}


