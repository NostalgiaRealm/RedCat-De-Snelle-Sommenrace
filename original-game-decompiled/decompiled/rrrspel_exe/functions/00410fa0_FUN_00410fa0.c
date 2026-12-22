
/* ==== FUN_00410fa0 @ 00410fa0 ==== 
 * signature: undefined __cdecl FUN_00410fa0(undefined4 param_1, float param_2, int param_3, int param_4)
 * body: 00410fa0-0041109d
 */

void __cdecl FUN_00410fa0(undefined4 param_1,float param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  
  fVar7 = (float10)fsin((float10)param_2);
  iVar6 = DAT_004dd324 * 0x12e;
  fVar8 = (float10)fcos((float10)param_2);
  fVar1 = *(float *)(&DAT_0048a812 + iVar6);
  fVar2 = *(float *)(&DAT_0048a81a + iVar6) * (float)fVar7;
  fVar4 = *(float *)(&DAT_0048a816 + iVar6) + fVar1;
  fVar3 = *(float *)(&DAT_0048a806 + iVar6) * *(float *)(&DAT_0048a82e + iVar6);
  fVar5 = fVar3 * (float)fVar7 * -0.5;
  *(float *)(param_3 + 4) =
       -((fVar3 * (*(float *)(&DAT_0048a816 + iVar6) * (float)fVar8 - fVar2)) / fVar4);
  *(float *)(param_4 + 4) = -((fVar3 * (fVar1 * (float)fVar8 + fVar2)) / fVar4);
  *(float *)(param_3 + 8) = fVar5;
  *(float *)(param_4 + 8) = fVar5;
  return;
}


