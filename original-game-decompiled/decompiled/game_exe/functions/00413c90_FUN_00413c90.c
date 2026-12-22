
/* ==== FUN_00413c90 @ 00413c90 ==== 
 * signature: longlong __stdcall FUN_00413c90(int param_1, float * param_2)
 * body: 00413c90-00413d8a
 */

longlong FUN_00413c90(int param_1,float *param_2)

{
  int iVar1;
  float10 fVar2;
  longlong lVar3;
  
  iVar1 = DAT_005054c0 + *(int *)(param_1 * 0xb0 + 8 + DAT_004de6c8) * 0xa9;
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


