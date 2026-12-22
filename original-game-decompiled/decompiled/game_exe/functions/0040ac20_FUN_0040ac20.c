
/* ==== FUN_0040ac20 @ 0040ac20 ==== 
 * signature: undefined __cdecl FUN_0040ac20(float param_1, int param_2, undefined4 param_3, float param_4)
 * body: 0040ac20-0040ada6
 */

void __cdecl FUN_0040ac20(float param_1,int param_2,undefined4 param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  fVar2 = 40.0 - ABS(param_4) * 0.1;
  iVar4 = (int)param_1 * 0x24;
  iVar3 = (&DAT_004a1148)[(int)param_1 * 9];
  param_1 = fVar2;
  if (fVar2 < 10.0) {
    param_1 = 10.0;
  }
  if (*(float *)(&DAT_004a1168 + iVar4) < param_1) {
    param_1 = *(float *)(&DAT_004a1168 + iVar4);
  }
  fVar5 = FUN_0040f390(iVar3,param_2);
  if (fVar5 < (float10)param_1) {
    fVar5 = FUN_0040f390(iVar3,param_2);
    param_1 = (float)fVar5;
  }
  if (0.0 < *(float *)(&DAT_004a1164 + iVar4)) {
    iVar3 = iVar3 * 0xb0;
    pfVar1 = (float *)(DAT_004de6c8 + 0x84 + iVar3);
    fVar5 = FUN_00442180(0x4de758);
    *pfVar1 = (float)((float10)*pfVar1 - fVar5 * (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar3));
    pfVar1 = (float *)(DAT_004de6c8 + 0x7c + iVar3);
    fVar5 = FUN_00442180(0x4de758);
    *pfVar1 = (float)((float10)*pfVar1 - fVar5 * (float10)*(float *)(DAT_004de6c8 + 0x7c + iVar3));
    return;
  }
  iVar3 = iVar3 * 0xb0;
  pfVar1 = (float *)(DAT_004de6c8 + 0x84 + iVar3);
  if (*(float *)(DAT_004de6c8 + 0x84 + iVar3) < param_1) {
    fVar5 = FUN_00442180(0x4de758);
    *pfVar1 = (float)((float10)*pfVar1 - fVar5 * (float10)-7.0);
    return;
  }
  if (param_1 < *pfVar1) {
    if (*pfVar1 < param_1 - -4.0) {
      fVar5 = FUN_00442180(0x4de758);
      *pfVar1 = (float)((float10)*pfVar1 - fVar5 * (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar3))
      ;
      return;
    }
    fVar5 = FUN_00442180(0x4de758);
    *pfVar1 = (float)((float10)*pfVar1 -
                     fVar5 * (float10)*(float *)(DAT_004de6c8 + 0x84 + iVar3) * (float10)4.0);
  }
  return;
}


