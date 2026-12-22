
/* ==== FUN_0040f1d0 @ 0040f1d0 ==== 
 * signature: longlong __cdecl FUN_0040f1d0(int param_1, float * param_2)
 * body: 0040f1d0-0040f2d3
 */

longlong __cdecl FUN_0040f1d0(int param_1,float *param_2)

{
  int iVar1;
  float10 fVar2;
  longlong lVar3;
  
  iVar1 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + param_1 * 0xc4) * 0xa9;
  fVar2 = (float10)*param_2 - (float10)*(float *)(iVar1 + 0x50);
  if (fVar2 == (float10)0.0) {
    fVar2 = (float10)0.0;
  }
  else if ((fVar2 <= (float10)0.0) || ((float10)0.1 <= fVar2)) {
    if ((fVar2 < (float10)0.0) && ((float10)-0.1 < fVar2)) {
      fVar2 = (float10)-0.1;
    }
  }
  else {
    fVar2 = (float10)0.1;
  }
  fpatan((float10)(param_2[2] - *(float *)(iVar1 + 0x58)) / fVar2,(float10)1);
  lVar3 = __ftol();
  return lVar3;
}


