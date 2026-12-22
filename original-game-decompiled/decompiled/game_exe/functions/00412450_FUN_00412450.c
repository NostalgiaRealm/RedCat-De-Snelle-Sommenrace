
/* ==== FUN_00412450 @ 00412450 ==== 
 * signature: float10 __cdecl FUN_00412450(int param_1, int param_2, float * param_3)
 * body: 00412450-00412549
 */

float10 __cdecl FUN_00412450(int param_1,int param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = param_1 * 0xb0;
  if (DAT_004d5c80 == 0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = 4.0;
  }
  fVar2 = *(float *)(DAT_004de6c8 + 0x84 + iVar4) /
          (*(float *)(&DAT_004a1c78 + (param_2 + DAT_004d5bec * 0x1f + DAT_004d5c90 * 6) * 4) +
          fVar2);
  *param_3 = fVar2;
  fVar3 = (1.0 - fVar2) *
          *(float *)(&DAT_004a1c48 + (param_2 + DAT_004d5bec * 0x1f + DAT_004d5c90 * 6) * 4);
  DAT_004a2140 = 800.0 - ABS(fVar2) * -8200.0;
  if (DAT_004d5bc0 != 0) {
    if (0.0 < *(float *)(DAT_004de6c8 + 0x84 + iVar4)) {
      pfVar1 = (float *)(DAT_004de6c8 + 0x88 + iVar4);
      fVar5 = FUN_00442180(0x4de758);
      *pfVar1 = (float)((float10)*pfVar1 - fVar5 * (float10)-500.0);
    }
    return (float10)fVar3 - (float10)-0.05;
  }
  return (float10)fVar3;
}


