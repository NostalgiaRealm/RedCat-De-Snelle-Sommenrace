
/* ==== FUN_004675c0 @ 004675c0 ==== 
 * signature: undefined4 __cdecl FUN_004675c0(int param_1, float param_2, float * param_3, float param_4, undefined4 * param_5)
 * body: 004675c0-0046774b
 */

undefined4 __cdecl
FUN_004675c0(int param_1,float param_2,float *param_3,float param_4,undefined4 *param_5)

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
  
  if ((param_4 != 0.0) && (iVar8 = FUN_0046eca0(), iVar8 != 0)) {
    puVar9 = &DAT_0050b560;
    puVar10 = local_28;
    for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    iVar8 = param_1 * 0xc4;
    pfVar1 = (float *)(iVar8 + 0x90 + DAT_00509728);
    fVar4 = *pfVar1;
    fVar5 = pfVar1[1];
    fVar6 = pfVar1[2];
    fVar2 = DAT_0050b57c * fVar4 + DAT_0050b580 * fVar5 + DAT_0050b584 * fVar6;
    if (fVar2 <= 0.0) {
      fVar2 = -(fVar2 - 10.0);
      fVar3 = DAT_0050b580 * fVar2;
      fVar7 = fVar2 * DAT_0050b584;
      *pfVar1 = DAT_0050b57c * fVar2 + *pfVar1;
      pfVar1[1] = fVar3 + pfVar1[1];
      pfVar1[2] = fVar7 + pfVar1[2];
      fVar11 = FUN_0046fb10(param_1,&param_4,param_2);
      if (param_4 == 1.4013e-45) {
        *param_5 = 1;
      }
      fVar2 = *(float *)(iVar8 + 0x94 + DAT_00509728);
      fVar3 = *(float *)(iVar8 + 0x98 + DAT_00509728);
      *param_3 = (float)(fVar11 * (float10)*(float *)(iVar8 + 0x90 + DAT_00509728));
      param_3[1] = (float)(fVar11 * (float10)fVar2);
      param_3[2] = (float)(fVar11 * (float10)fVar3);
      pfVar1 = (float *)(iVar8 + 0x90 + DAT_00509728);
      *pfVar1 = fVar4;
      pfVar1[1] = fVar5;
      pfVar1[2] = fVar6;
      puVar9 = local_28;
      puVar10 = &DAT_0050b560;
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


