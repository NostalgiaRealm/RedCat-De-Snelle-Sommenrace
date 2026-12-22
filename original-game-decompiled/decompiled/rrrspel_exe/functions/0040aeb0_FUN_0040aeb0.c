
/* ==== FUN_0040aeb0 @ 0040aeb0 ==== 
 * signature: undefined __cdecl FUN_0040aeb0(float param_1, int param_2, int param_3)
 * body: 0040aeb0-0040af8d
 */

void __cdecl FUN_0040aeb0(float param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  pfVar1 = (float *)(param_3 * 0x50 + 8 + DAT_004e7d78);
  fVar2 = *pfVar1;
  fVar3 = pfVar1[1];
  fVar4 = pfVar1[2];
  iVar5 = (&DAT_004a8888)[(int)param_1 * 9] * 0xb0;
  pfVar1 = (float *)(DAT_004e6030 + 0x8c + iVar5);
  fVar6 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar6 * (float10)*(float *)(DAT_004e6030 + 0x8c + iVar5) * (float10)4.0);
  fVar6 = FUN_0040ab20((int)param_1,fVar2,fVar3,fVar4);
  fVar7 = FUN_00445e10(0x4e60c0);
  *(float *)(DAT_004e6030 + 0x8c + iVar5) =
       (float)(fVar7 * (float10)(float)fVar6 * (float10)0.02 +
              (float10)*(float *)(DAT_004e6030 + 0x8c + iVar5));
  FUN_0040ad20(param_1,param_2,param_3,(float)fVar6);
  return;
}


