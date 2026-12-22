
/* ==== FUN_0040adb0 @ 0040adb0 ==== 
 * signature: undefined __cdecl FUN_0040adb0(float param_1, int param_2, int param_3)
 * body: 0040adb0-0040ae8d
 */

void __cdecl FUN_0040adb0(float param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  pfVar1 = (float *)(param_3 * 0x50 + 8 + DAT_004e0410);
  fVar2 = *pfVar1;
  fVar3 = pfVar1[1];
  fVar4 = pfVar1[2];
  iVar5 = (&DAT_004a1148)[(int)param_1 * 9] * 0xb0;
  pfVar1 = (float *)(DAT_004de6c8 + 0x8c + iVar5);
  fVar6 = FUN_00442180(0x4de758);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar6 * (float10)*(float *)(DAT_004de6c8 + 0x8c + iVar5) * (float10)4.0);
  fVar6 = FUN_0040aa20((int)param_1,fVar2,fVar3,fVar4);
  fVar7 = FUN_00442180(0x4de758);
  *(float *)(DAT_004de6c8 + 0x8c + iVar5) =
       (float)(fVar7 * (float10)(float)fVar6 * (float10)0.02 +
              (float10)*(float *)(DAT_004de6c8 + 0x8c + iVar5));
  FUN_0040ac20(param_1,param_2,param_3,(float)fVar6);
  return;
}


