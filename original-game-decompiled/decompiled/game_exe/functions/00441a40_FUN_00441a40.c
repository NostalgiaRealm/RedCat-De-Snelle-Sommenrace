
/* ==== FUN_00441a40 @ 00441a40 ==== 
 * signature: undefined4 __cdecl FUN_00441a40(int param_1, float param_2, float * param_3, float param_4, undefined4 * param_5)
 * body: 00441a40-00441be9
 */

undefined4 __cdecl
FUN_00441a40(int param_1,float param_2,float *param_3,float param_4,undefined4 *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  undefined4 local_28 [10];
  
  if (param_4 != 0.0) {
    iVar8 = FUN_00448cc0();
    if (iVar8 != 0) {
      puVar9 = &DAT_004e0558;
      puVar10 = local_28;
      for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      iVar8 = param_1 * 0xb0;
      pfVar1 = (float *)(DAT_004de6c8 + 0x7c + iVar8);
      fVar4 = *pfVar1;
      fVar5 = pfVar1[1];
      fVar6 = pfVar1[2];
      fVar2 = fVar6 * DAT_004e057c + fVar5 * DAT_004e0578 + fVar4 * DAT_004e0574;
      if (0.0 < fVar2) {
        return 0;
      }
      fVar2 = -(fVar2 - 10.0);
      fVar7 = fVar2 * DAT_004e057c;
      fVar3 = fVar2 * DAT_004e0574;
      pfVar1[1] = fVar2 * DAT_004e0578 + pfVar1[1];
      *pfVar1 = *pfVar1 + fVar3;
      pfVar1[2] = fVar7 + pfVar1[2];
      fVar11 = FUN_004499a0(param_1,&param_4,param_2);
      if (param_4 == 1.4013e-45) {
        *param_5 = 1;
      }
      fVar2 = *(float *)(DAT_004de6c8 + 0x80 + iVar8);
      fVar3 = *(float *)(DAT_004de6c8 + 0x84 + iVar8);
      *param_3 = (float)((float10)*(float *)(DAT_004de6c8 + 0x7c + iVar8) * fVar11);
      param_3[1] = (float)((float10)fVar2 * fVar11);
      param_3[2] = (float)((float10)fVar3 * fVar11);
      pfVar1 = (float *)(DAT_004de6c8 + 0x7c + iVar8);
      *pfVar1 = fVar4;
      pfVar1[1] = fVar5;
      pfVar1[2] = fVar6;
      puVar9 = local_28;
      puVar10 = &DAT_004e0558;
      for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      return 1;
    }
  }
  return 0;
}


