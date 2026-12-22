
/* ==== FUN_0040af90 @ 0040af90 ==== 
 * signature: undefined __cdecl FUN_0040af90(int param_1)
 * body: 0040af90-0040b144
 */

void __cdecl FUN_0040af90(int param_1)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 local_8;
  
  iVar7 = param_1 * 0x24;
  iVar8 = (&DAT_004a8888)[param_1 * 9] * 0xb0;
  iVar6 = *(int *)(DAT_004e6030 + 8 + iVar8);
  iVar5 = FUN_00433a80(*(int *)(&DAT_004a889c + iVar7));
  iVar2 = *(int *)(&DAT_004a8898 + iVar7);
  fVar3 = *(float *)(iVar6 * 0xa9 + 0x50 + DAT_0050ce28) -
          *(float *)(&DAT_004e1d14 + (iVar2 + iVar5 * 0x34) * 0x10);
  iVar6 = *(int *)(DAT_004e6030 + 8 + iVar8);
  iVar5 = FUN_00433a80(*(int *)(&DAT_004a889c + iVar7));
  fVar4 = *(float *)(iVar6 * 0xa9 + 0x58 + DAT_0050ce28) -
          *(float *)(&DAT_004e1d1c + (iVar2 + iVar5 * 0x34) * 0x10);
  if (SQRT(fVar4 * fVar4 + fVar3 * fVar3) < 20.0) {
    *(int *)(&DAT_004a8898 + iVar7) = iVar2 + 1;
  }
  pfVar1 = (float *)(DAT_004e6030 + 0x8c + iVar8);
  fVar9 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar9 * (float10)*(float *)(DAT_004e6030 + 0x8c + iVar8) * (float10)4.0);
  iVar6 = FUN_00433a80(*(int *)(&DAT_004a889c + iVar7));
  fVar3 = *(float *)(&DAT_004e1d14 + (*(int *)(&DAT_004a8898 + iVar7) + iVar6 * 0x34) * 0x10);
  iVar6 = FUN_00433a80(*(int *)(&DAT_004a889c + iVar7));
  fVar9 = FUN_0040ab20(param_1,fVar3,local_8,
                       *(float *)(&DAT_004e1d1c +
                                 (*(int *)(&DAT_004a8898 + iVar7) + iVar6 * 0x34) * 0x10));
  fVar10 = FUN_00445e10(0x4e60c0);
  *(float *)(DAT_004e6030 + 0x8c + iVar8) =
       (float)(fVar10 * (float10)(float)fVar9 * (float10)0.02 +
              (float10)*(float *)(DAT_004e6030 + 0x8c + iVar8));
  return;
}


