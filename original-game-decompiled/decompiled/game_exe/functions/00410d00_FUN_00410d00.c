
/* ==== FUN_00410d00 @ 00410d00 ==== 
 * signature: undefined __cdecl FUN_00410d00(undefined4 param_1, float param_2, int param_3, int param_4)
 * body: 00410d00-00410dfa
 */

void __cdecl FUN_00410d00(undefined4 param_1,float param_2,int param_3,int param_4)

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
  iVar6 = DAT_004d5bec * 0x12a;
  fVar8 = (float10)fcos((float10)param_2);
  fVar1 = *(float *)(&DAT_00483782 + iVar6);
  fVar2 = *(float *)(&DAT_0048378a + iVar6) * (float)fVar7;
  fVar4 = *(float *)(&DAT_00483786 + iVar6) + fVar1;
  fVar3 = *(float *)(&DAT_0048379e + iVar6) * *(float *)(&DAT_00483776 + iVar6);
  fVar5 = fVar3 * (float)fVar7 * -0.5;
  *(float *)(param_3 + 4) =
       -((fVar3 * (*(float *)(&DAT_00483786 + iVar6) * (float)fVar8 - fVar2)) / fVar4);
  *(float *)(param_4 + 4) = -((fVar3 * (fVar1 * (float)fVar8 + fVar2)) / fVar4);
  *(float *)(param_3 + 8) = fVar5;
  *(float *)(param_4 + 8) = fVar5;
  return;
}


