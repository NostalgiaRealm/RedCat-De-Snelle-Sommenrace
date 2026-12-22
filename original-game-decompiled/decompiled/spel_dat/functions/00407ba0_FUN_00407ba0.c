
/* ==== FUN_00407ba0 @ 00407ba0 ==== 
 * signature: float10 __cdecl FUN_00407ba0(int param_1, float param_2, undefined4 param_3, float param_4)
 * body: 00407ba0-00407d29
 */

float10 __cdecl FUN_00407ba0(int param_1,float param_2,undefined4 param_3,float param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar3 = (&DAT_004cad70)[param_1 * 9] * 0xc4;
  iVar2 = *(int *)(iVar3 + 0xc + DAT_00509728);
  pfVar1 = (float *)(DAT_005304e8 + iVar2 + 0x78 + iVar2 * 0xa8);
  if (4096.0 < *(float *)(DAT_005304e8 + iVar2 + 0x78 + iVar2 * 0xa8)) {
    *pfVar1 = *pfVar1 - 4096.0;
  }
  iVar2 = *(int *)(iVar3 + 0xc + DAT_00509728);
  pfVar1 = (float *)(DAT_005304e8 + iVar2 + 0x78 + iVar2 * 0xa8);
  if (*(float *)(DAT_005304e8 + iVar2 + 0x78 + iVar2 * 0xa8) < 0.0) {
    *pfVar1 = *pfVar1 + 4096.0;
  }
  iVar2 = *(int *)(iVar3 + 0xc + DAT_00509728);
  iVar3 = DAT_005304e8 + iVar2;
  fVar4 = (float10)param_2 - (float10)*(float *)(iVar3 + 0x50 + iVar2 * 0xa8);
  if (fVar4 == (float10)0.0) {
    fVar4 = (float10)0.0;
  }
  else if ((fVar4 <= (float10)0.0) || ((float10)0.1 <= fVar4)) {
    if ((fVar4 < (float10)0.0) && ((float10)-0.1 < fVar4)) {
      fVar4 = (float10)-0.1;
    }
  }
  else {
    fVar4 = (float10)0.1;
  }
  fVar5 = (float10)fpatan((float10)(param_4 - *(float *)(iVar3 + 0x58 + iVar2 * 0xa8)) / fVar4,
                          (float10)1);
  if (fVar4 <= (float10)0.0) {
    fVar4 = (float10)1024.0;
  }
  else {
    fVar4 = (float10)3072.0;
  }
  fVar4 = ((float10)(float)(fVar5 * (float10)0.15915494 * (float10)4096.0) + fVar4) -
          (float10)*(float *)(iVar3 + iVar2 * 0xa8 + 0x78);
  if ((float10)2048.0 < fVar4) {
    fVar4 = fVar4 - (float10)4096.0;
  }
  if (fVar4 < (float10)-2048.0) {
    fVar4 = fVar4 + (float10)4096.0;
  }
  return fVar4;
}


