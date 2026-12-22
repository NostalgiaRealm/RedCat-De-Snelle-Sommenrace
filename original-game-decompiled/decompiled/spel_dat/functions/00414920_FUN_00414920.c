
/* ==== FUN_00414920 @ 00414920 ==== 
 * signature: undefined __cdecl FUN_00414920(float * param_1, float param_2, int param_3, float param_4)
 * body: 00414920-004149dd
 */

void __cdecl FUN_00414920(float *param_1,float param_2,int param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar5 = (DAT_00500674 + DAT_005005b4 * 0x25) * 4;
  fVar2 = *(float *)(&DAT_004cbe9c + iVar5);
  fVar3 = *(float *)(&DAT_004cbea4 + iVar5);
  fVar4 = *(float *)(&DAT_004cbeac + iVar5);
  fVar1 = *(float *)(&DAT_004cbe44 + DAT_005005b4 * 0x94);
  fVar6 = FUN_004148d0(param_3);
  fVar7 = (float10)fsin((float10)fVar4 * (float10)param_2);
  fVar8 = (float10)fcos((float10)(param_4 * fVar1 * 0.01));
  *param_1 = (float)(fVar8 * ((float10)fVar2 * (float10)param_2 + fVar7 * (float10)fVar3) *
                             fVar6 * (float10)0.25);
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  return;
}


