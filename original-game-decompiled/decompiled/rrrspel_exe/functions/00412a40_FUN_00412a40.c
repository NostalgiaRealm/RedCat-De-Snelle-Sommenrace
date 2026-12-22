
/* ==== FUN_00412a40 @ 00412a40 ==== 
 * signature: undefined __cdecl FUN_00412a40(int param_1)
 * body: 00412a40-00412b58
 */

void __cdecl FUN_00412a40(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  
  iVar7 = param_1 * 0xb0;
  pfVar1 = (float *)(DAT_004e6030 + 0x88 + iVar7);
  fVar2 = *(float *)(&DAT_004a92a0 + DAT_004dd324 * 0x18);
  fVar3 = *pfVar1;
  fVar4 = *(float *)(&DAT_004a929c + DAT_004dd324 * 0x18);
  fVar5 = *(float *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar7) * 0xa9 + 0x74);
  fVar8 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)(fVar8 * (float10)(-(fVar2 * fVar3) - fVar4 * fVar5) + (float10)*pfVar1);
  pfVar1 = (float *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar7) * 0xa9 + 0x74);
  fVar8 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)(fVar8 * (float10)*(float *)(DAT_004e6030 + 0x88 + iVar7) + (float10)*pfVar1);
  uVar6 = FUN_00471770();
  if ((int)uVar6 % 10 < 5) {
    pfVar1 = (float *)(DAT_004e6030 + 0x88 + iVar7);
    fVar8 = FUN_00445e10(0x4e60c0);
    *pfVar1 = (float)((float10)*pfVar1 -
                     fVar8 * (float10)*(float *)(DAT_004e6030 + 0x84 + iVar7) * (float10)-4.0);
    return;
  }
  pfVar1 = (float *)(DAT_004e6030 + 0x88 + iVar7);
  fVar8 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar8 * (float10)*(float *)(DAT_004e6030 + 0x84 + iVar7) * (float10)4.0);
  return;
}


