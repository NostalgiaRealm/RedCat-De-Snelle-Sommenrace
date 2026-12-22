
/* ==== FUN_00421340 @ 00421340 ==== 
 * signature: undefined __cdecl FUN_00421340(int param_1, uint param_2)
 * body: 00421340-00421499
 */

void __cdecl FUN_00421340(int param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  longlong lVar7;
  int local_fb0;
  float local_fac;
  float local_fa0 [1000];
  
  local_fac = 0.0;
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_0050ce28 + param_1 + 4 + param_1 * 0xa8) * 9 + 4 +
                                    DAT_0050d178) +
                           *(int *)(DAT_0050ce28 + param_1 + param_1 * 0xa8 + 8) * 4) * 0x10 +
                  DAT_0050d130);
  local_fb0 = *(int *)(DAT_0050d0e0 + 0x84 + iVar1 * 0xbc);
  iVar1 = *(int *)(DAT_0050d0e0 + 0x80 + iVar1 * 0xbc);
  if (1000 < local_fb0) {
    FUN_00465b80(s__s___d__Too_many_vertices_in_thi_0048fe60);
  }
  if (0 < local_fb0) {
    pfVar4 = local_fa0;
    pfVar3 = (float *)(iVar1 + 8);
    iVar6 = local_fb0;
    do {
      fVar2 = SQRT(*pfVar3 * *pfVar3 + pfVar3[-1] * pfVar3[-1] + pfVar3[-2] * pfVar3[-2]);
      *pfVar4 = fVar2;
      if (local_fac < fVar2) {
        local_fac = fVar2;
      }
      pfVar3 = pfVar3 + 8;
      pfVar4 = pfVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (0 < local_fb0) {
    puVar5 = (undefined4 *)(iVar1 + 0x14);
    do {
      lVar7 = __ftol();
      puVar5[-1] = ((param_2 >> 0x18) - (int)lVar7) * 0x1000000 | param_2 & 0xffffff;
      *puVar5 = 0;
      puVar5 = puVar5 + 8;
      local_fb0 = local_fb0 + -1;
    } while (local_fb0 != 0);
  }
  return;
}


