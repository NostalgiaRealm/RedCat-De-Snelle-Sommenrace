
/* ==== FUN_004057c0 @ 004057c0 ==== 
 * signature: int __cdecl FUN_004057c0(int param_1, int param_2, int * param_3)
 * body: 004057c0-004059c6
 */

int __cdecl FUN_004057c0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int local_8;
  int local_4;
  
  iVar1 = param_2;
  iVar7 = param_1 * 0xb0;
  iVar4 = *(int *)(*(int *)(DAT_004a1080 + 0x44 + *(int *)(DAT_004de6c8 + 0xc + iVar7) * 0x6c) *
                   0x20 + 4 + DAT_004a06c0);
  FUN_00461040(s_ENTERING_cop_lane____004819a0);
  if (param_2 < 1) {
    FUN_004611f0(s_No_LANES____004819b8);
  }
  pfVar2 = (float *)FUN_0046cf20(param_2 * 4);
  puVar3 = (undefined *)FUN_0046cf20(param_2 * 4);
  FUN_00461040(s__d_lanes__004819c4);
  iVar5 = 0;
  if (0 < param_2) {
    iVar8 = 0;
    pfVar6 = pfVar2;
    do {
      *pfVar6 = (float)*(int *)(*param_3 + 0x10 + iVar8);
      *(undefined4 *)(((int)puVar3 - (int)pfVar2) + (int)pfVar6) =
           *(undefined4 *)(*param_3 + 0xc + iVar8);
      FUN_00461040(s_Lane__d__value____d__004819d0);
      iVar5 = iVar5 + 1;
      iVar8 = iVar8 + 0x20;
      pfVar6 = pfVar6 + 1;
    } while (iVar5 < param_2);
  }
  iVar4 = iVar4 * 0xb0 + DAT_004de6c8;
  FUN_004028b0(*(int *)(iVar4 + 0x18),*(int *)(iVar4 + 0x20),&local_8,&local_4);
  iVar4 = *(int *)(DAT_004de6c8 + 0x28 + iVar7);
  if (local_8 == iVar4) {
    param_2 = FUN_00442c80(*(int *)(DAT_004de6c8 + 0x18 + iVar7),iVar4,local_4);
  }
  else {
    param_2 = param_2 + -1;
  }
  iVar4 = 0;
  if (0 < iVar1 + -1) {
    iVar5 = 0;
    iVar7 = param_2 * 4;
    pfVar6 = pfVar2;
    do {
      if ((((*(int *)((int)pfVar2 + iVar7) == 0x3f800000) ||
           (*(int *)((int)pfVar2 + iVar7) == 0x40000000)) &&
          (*pfVar6 == *(float *)((int)pfVar2 + iVar7))) &&
         (*(float *)(puVar3 + iVar7) < *(float *)((int)pfVar6 + ((int)puVar3 - (int)pfVar2)))) {
        iVar7 = iVar5;
        param_2 = iVar4;
      }
      if (*pfVar6 < *(float *)((int)pfVar2 + iVar7)) {
        iVar7 = iVar5;
        param_2 = iVar4;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 4;
      pfVar6 = pfVar6 + 1;
    } while (iVar4 < iVar1 + -1);
  }
  FUN_00461040(s_Picked_lane__d__004819e8);
  FUN_0046cd30((undefined *)pfVar2);
  FUN_0046cd30(puVar3);
  return param_2;
}


