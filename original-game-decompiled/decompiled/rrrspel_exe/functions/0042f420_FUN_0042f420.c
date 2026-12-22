
/* ==== FUN_0042f420 @ 0042f420 ==== 
 * signature: undefined4 __cdecl FUN_0042f420(int param_1, int param_2, float param_3)
 * body: 0042f420-0042f718
 */

undefined4 __cdecl FUN_0042f420(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  
  iVar7 = param_1 * 0xb0;
  *(float *)(DAT_004e6030 + 0x7c + iVar7) = *(float *)(DAT_004e6030 + 0x7c + iVar7) * 0.98;
  *(float *)(DAT_004e6030 + 0x84 + iVar7) = *(float *)(DAT_004e6030 + 0x84 + iVar7) * 0.98;
  pfVar1 = (float *)(DAT_004e6030 + 0x80 + iVar7);
  *pfVar1 = *pfVar1 - *(float *)(DAT_004e6030 + 0x30 + iVar7);
  iVar5 = DAT_004e6030 + iVar7;
  iVar4 = *(int *)(iVar5 + 8);
  pfVar1 = (float *)(DAT_0050ce28 + iVar4 + 0x50 + iVar4 * 0xa8);
  *pfVar1 = *(float *)(iVar5 + 0x7c) + *(float *)(DAT_0050ce28 + iVar4 + 0x50 + iVar4 * 0xa8);
  pfVar1[1] = *(float *)(iVar5 + 0x80) + pfVar1[1];
  pfVar1[2] = *(float *)(iVar5 + 0x84) + pfVar1[2];
  FUN_004461d0(param_1);
  iVar4 = *(int *)(DAT_004e6030 + 8 + iVar7);
  fVar8 = FUN_00447180(DAT_004e7d30 +
                       *(int *)(DAT_004e747c + *(int *)(DAT_004e6030 + 0x18 + iVar7) * 4) * 0x984,
                       *(float *)(DAT_0050ce28 + iVar4 + iVar4 * 0xa8 + 0x50),
                       *(float *)(DAT_0050ce28 + iVar4 + 0x58 + iVar4 * 0xa8));
  fVar2 = (float)fVar8;
  iVar4 = FUN_004443d0(DAT_004e6030 + iVar7);
  fVar3 = *(float *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar7) * 0xa9 + 0x54) - fVar2;
  if (*(float *)(DAT_0050d0e0 + 0x74 + iVar4 * 0xbc) *
      *(float *)(DAT_0050d0e0 + 0x74 + iVar4 * 0xbc) <= fVar3 * fVar3) {
    uVar6 = 0;
  }
  else {
    *(float *)(DAT_004e6030 + 0x80 + iVar7) = *(float *)(DAT_004e6030 + 0x80 + iVar7) * -0.6;
    *(float *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar7) * 0xa9 + 0x54) = fVar2 - -1.0;
    if (*(float *)(DAT_004e6030 + 0x80 + iVar7) < 2.0) {
      *(float *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar7) * 0xa9 + 0x54) = fVar2 + param_3;
      *(undefined4 *)(DAT_004e6030 + 0x10 + iVar7) = 2;
      *(float *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar7) * 0xa9 + 0x74) = (float)param_2;
      *(undefined4 *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar7) * 0xa9 + 0x7c) = 0;
    }
    uVar6 = 1;
    *(float *)(DAT_004e6030 + 0x30 + iVar7) = *(float *)(DAT_004e6030 + 0x30 + iVar7) * 0.5;
  }
  iVar4 = *(int *)(DAT_004e6030 + 8 + iVar7);
  *(float *)(DAT_0050ce28 + iVar4 + 0x74 + iVar4 * 0xa8) =
       *(float *)(DAT_0050ce28 + iVar4 + 0x74 + iVar4 * 0xa8) - -64.0;
  iVar4 = *(int *)(DAT_004e6030 + 8 + iVar7);
  *(float *)(DAT_0050ce28 + iVar4 + 0x78 + iVar4 * 0xa8) =
       *(float *)(DAT_0050ce28 + iVar4 + 0x78 + iVar4 * 0xa8) - -32.0;
  iVar4 = *(int *)(DAT_004e6030 + 8 + iVar7);
  *(float *)(DAT_0050ce28 + iVar4 + 0x7c + iVar4 * 0xa8) =
       *(float *)(DAT_0050ce28 + iVar4 + 0x7c + iVar4 * 0xa8) - -48.0;
  FUN_004521f4(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar7) * 0xa9);
  return uVar6;
}


