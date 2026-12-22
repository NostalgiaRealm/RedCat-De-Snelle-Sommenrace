
/* ==== FUN_0043d4e0 @ 0043d4e0 ==== 
 * signature: float10 __cdecl FUN_0043d4e0(undefined4 param_1, float * param_2, int param_3, int param_4)
 * body: 0043d4e0-0043d5cd
 */

float10 __cdecl FUN_0043d4e0(undefined4 param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  if (param_3 < (int)param_2) {
    FUN_00483730((byte *)s___d____s__t__d__bigger_then_numb_004b761c);
  }
  fVar1 = (float)param_3 / (float)param_4;
  fVar2 = FUN_0043d5d0(fVar1,3);
  fVar3 = FUN_0043d5d0(fVar1,2);
  fVar4 = FUN_0043d5d0(fVar1,3);
  fVar5 = FUN_0043d5d0(fVar1,2);
  fVar6 = FUN_0043d5d0(fVar1,3);
  fVar7 = FUN_0043d5d0(fVar1,2);
  fVar8 = FUN_0043d5d0(fVar1,3);
  fVar9 = FUN_0043d5d0(fVar1,2);
  return (float10)(float)(((float10)(float)(fVar2 + fVar2) - fVar3 * (float10)3.0) + (float10)1.0) *
         (float10)*param_2 +
         (float10)(float)(fVar5 * (float10)3.0 + (float10)(float)(fVar4 * (float10)-2.0)) *
         (float10)param_2[1] +
         (float10)(float)(((float10)(float)fVar6 - (fVar7 + fVar7)) + (float10)fVar1) *
         (float10)param_2[2] + ((float10)(float)fVar8 - fVar9) * (float10)param_2[3];
}


