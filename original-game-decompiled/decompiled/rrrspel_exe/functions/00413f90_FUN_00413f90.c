
/* ==== FUN_00413f90 @ 00413f90 ==== 
 * signature: longlong __stdcall FUN_00413f90(int param_1, float * param_2)
 * body: 00413f90-0041408a
 */

longlong FUN_00413f90(int param_1,float *param_2)

{
  int iVar1;
  float10 fVar2;
  longlong lVar3;
  
  iVar1 = DAT_0050ce28 + *(int *)(param_1 * 0xb0 + 8 + DAT_004e6030) * 0xa9;
  fVar2 = (float10)*param_2 - (float10)*(float *)(iVar1 + 0x50);
  if (fVar2 == (float10)0.0) {
    fVar2 = (float10)0.0;
  }
  if (((float10)0.0 < fVar2) && (fVar2 < (float10)0.1)) {
    fVar2 = (float10)0.1;
  }
  if ((fVar2 < (float10)0.0) && ((float10)-0.1 < fVar2)) {
    fVar2 = (float10)-0.1;
  }
  fpatan((float10)(param_2[2] - *(float *)(iVar1 + 0x58)) / fVar2,(float10)1);
  lVar3 = __ftol();
  return lVar3;
}


