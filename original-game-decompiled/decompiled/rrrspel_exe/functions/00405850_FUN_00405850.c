
/* ==== FUN_00405850 @ 00405850 ==== 
 * signature: int __cdecl FUN_00405850(int param_1, int param_2, int * param_3)
 * body: 00405850-00405a56
 */

int __cdecl FUN_00405850(int param_1,int param_2,int *param_3)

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
  iVar4 = *(int *)(*(int *)(DAT_004a87c0 + 0x44 + *(int *)(DAT_004e6030 + 0xc + iVar7) * 0x6c) *
                   0x20 + 4 + DAT_004a7e00);
  FUN_004659d0(s_ENTERING_cop_lane____00488a30);
  if (param_2 < 1) {
    FUN_00465b80(s_No_LANES____00488a48);
  }
  pfVar2 = (float *)FUN_004718b0(param_2 * 4);
  puVar3 = (undefined *)FUN_004718b0(param_2 * 4);
  FUN_004659d0(s__d_lanes__00488a54);
  iVar5 = 0;
  if (0 < param_2) {
    iVar8 = 0;
    pfVar6 = pfVar2;
    do {
      *pfVar6 = (float)*(int *)(*param_3 + 0x10 + iVar8);
      *(undefined4 *)(((int)puVar3 - (int)pfVar2) + (int)pfVar6) =
           *(undefined4 *)(*param_3 + 0xc + iVar8);
      FUN_004659d0(s_Lane__d__value____d__00488a60);
      iVar5 = iVar5 + 1;
      iVar8 = iVar8 + 0x20;
      pfVar6 = pfVar6 + 1;
    } while (iVar5 < param_2);
  }
  iVar4 = iVar4 * 0xb0 + DAT_004e6030;
  FUN_00402920(*(int *)(iVar4 + 0x18),*(int *)(iVar4 + 0x20),&local_8,&local_4);
  iVar4 = *(int *)(DAT_004e6030 + 0x28 + iVar7);
  if (local_8 == iVar4) {
    param_2 = FUN_00446920(*(int *)(DAT_004e6030 + 0x18 + iVar7),iVar4,local_4);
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
  FUN_004659d0(s_Picked_lane__d__00488a78);
  FUN_004717a0((undefined *)pfVar2);
  FUN_004717a0(puVar3);
  return param_2;
}


