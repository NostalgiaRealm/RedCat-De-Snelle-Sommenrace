
/* ==== FUN_00414b90 @ 00414b90 ==== 
 * signature: undefined __cdecl FUN_00414b90(undefined4 * param_1, int param_2, float param_3, float param_4)
 * body: 00414b90-00414c43
 */

void __cdecl FUN_00414b90(undefined4 *param_1,int param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  FUN_004148d0(param_2);
  fVar3 = FUN_00414b50();
  fVar1 = *(float *)(&DAT_004cbe64 + (DAT_004cc3f8 + DAT_005005b4 * 0x25 + DAT_00500680 * 6) * 4);
  fVar2 = *(float *)(&DAT_004cbe48 + DAT_005005b4 * 0x94);
  if (DAT_00500584 == 0) {
    fVar4 = (float10)0.0;
  }
  else {
    fVar4 = (float10)4000.0;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = (float)((fVar3 * (float10)fVar1 * (float10)param_3 * (float10)0.030699998 + fVar4) -
                      (float10)param_4 * (float10)fVar2 * (float10)0.01);
  return;
}


