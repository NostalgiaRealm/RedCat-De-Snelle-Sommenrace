
/* ==== FUN_00421cf0 @ 00421cf0 ==== 
 * signature: undefined __cdecl FUN_00421cf0(int param_1, undefined4 param_2, uint param_3)
 * body: 00421cf0-00421e2f
 */

void __cdecl FUN_00421cf0(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  longlong lVar8;
  float fStack_fa4;
  float afStack_f9c [999];
  
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_005304e8 + param_1 + 4 + param_1 * 0xa8) * 9 + 4 +
                                    DAT_00530828) +
                           *(int *)(DAT_005304e8 + param_1 + param_1 * 0xa8 + 8) * 4) * 0x10 +
                  DAT_005307e0);
  iVar5 = *(int *)(DAT_00530790 + 0x84 + iVar1 * 0xbc);
  iVar1 = *(int *)(DAT_00530790 + 0x80 + iVar1 * 0xbc);
  if (1000 < iVar5) {
    FUN_00483730((byte *)s__s___d__Too_many_vertices_in_thi_004adf68);
  }
  if (0 < iVar5) {
    pfVar4 = afStack_f9c;
    pfVar3 = (float *)(iVar1 + 4);
    iVar7 = iVar5;
    do {
      fVar2 = SQRT(*pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1] + pfVar3[-1] * pfVar3[-1]);
      *pfVar4 = fVar2;
      if (fStack_fa4 < fVar2) {
        fStack_fa4 = fVar2;
      }
      pfVar3 = pfVar3 + 8;
      pfVar4 = pfVar4 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (0 < iVar5) {
    puVar6 = (undefined4 *)(iVar1 + 0x14);
    do {
      lVar8 = __ftol();
      iVar5 = iVar5 + -1;
      puVar6[-1] = ((int)lVar8 * 0xff + (param_3 >> 0x18)) * 0x1000000 | param_3 & 0xffffff;
      *puVar6 = 0;
      puVar6 = puVar6 + 8;
    } while (iVar5 != 0);
  }
  return;
}


