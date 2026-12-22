
/* ==== FUN_0041de90 @ 0041de90 ==== 
 * signature: undefined __cdecl FUN_0041de90(int param_1)
 * body: 0041de90-0041dfa9
 */

void __cdecl FUN_0041de90(int param_1)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  
  iVar7 = param_1 * 0xa9;
  pfVar2 = (float *)(DAT_0050ce28 + 0x50 + iVar7);
  iVar9 = *(int *)(DAT_0050ce28 + 0xc + iVar7) * 0x44;
  fVar3 = *pfVar2;
  fVar4 = pfVar2[2];
  iVar8 = DAT_0050ce28 + *(int *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030) * 0xa9;
  fVar5 = *(float *)(iVar8 + 0x50);
  iVar1 = DAT_004ab190 + iVar9;
  fVar6 = *(float *)(iVar8 + 0x58);
  FUN_00445e10(0x4e60c0);
  lVar10 = __ftol();
  *(int *)(iVar1 + 0x34) = (int)lVar10;
  *(float *)(DAT_0050ce28 + 0x5c + iVar7) =
       ((fVar3 - fVar5) * -0.9) / (float)*(int *)(DAT_004ab190 + 0x34 + iVar9);
  *(float *)(DAT_0050ce28 + 100 + iVar7) =
       ((fVar4 - fVar6) * -0.9) / (float)*(int *)(DAT_004ab190 + 0x34 + iVar9);
  *(undefined4 *)(DAT_0050ce28 + 0x60 + iVar7) = 0;
  *(float *)(DAT_0050ce28 + 0x68 + iVar7) =
       (float)(int)(0x1000 / (longlong)*(int *)(DAT_004ab190 + 0x34 + iVar9));
  return;
}


