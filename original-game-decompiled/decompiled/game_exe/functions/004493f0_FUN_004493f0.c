
/* ==== FUN_004493f0 @ 004493f0 ==== 
 * signature: undefined __cdecl FUN_004493f0(int param_1)
 * body: 004493f0-004495a7
 */

void __cdecl FUN_004493f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  
  iVar10 = param_1 * 0xb0;
  iVar8 = FUN_00440830(DAT_004de6c8 + iVar10);
  if (*(int *)(DAT_004de6c8 + 0x34 + iVar10) != 0) {
    if (199 < DAT_00505428) {
      FUN_004611f0(s__s__d____Max_nb_of_bboxs_reached_00494f00);
    }
    iVar11 = DAT_00505768;
    iVar6 = DAT_00505428;
    iVar8 = iVar8 * 0xbc;
    iVar9 = DAT_00505428 * 0x4c;
    puVar1 = (undefined4 *)(DAT_00505768 + 0x10 + iVar8);
    *(undefined4 *)(&DAT_005018c8 + iVar9) = *puVar1;
    *(undefined4 *)(&DAT_005018cc + iVar9) = puVar1[1];
    *(undefined4 *)(&DAT_005018d0 + iVar9) = puVar1[2];
    puVar1 = (undefined4 *)(iVar11 + 0x1c + iVar8);
    *(undefined4 *)(&DAT_005018d4 + iVar9) = *puVar1;
    *(undefined4 *)(&DAT_005018d8 + iVar9) = puVar1[1];
    *(undefined4 *)(&DAT_005018dc + iVar9) = puVar1[2];
    puVar1 = (undefined4 *)(iVar11 + 0x4c + iVar8);
    puVar2 = (undefined4 *)(iVar11 + 0x40 + iVar8);
    *(undefined4 *)(&DAT_005018e0 + iVar9) = *puVar1;
    *(undefined4 *)(&DAT_005018e4 + iVar9) = puVar1[1];
    *(undefined4 *)(&DAT_005018e8 + iVar9) = puVar1[2];
    *(undefined4 *)(&DAT_005018ec + iVar9) = *puVar2;
    *(undefined4 *)(&DAT_005018f0 + iVar9) = puVar2[1];
    *(undefined4 *)(&DAT_005018f4 + iVar9) = puVar2[2];
    iVar7 = DAT_005054c0;
    iVar5 = *(int *)(DAT_004de6c8 + 8 + iVar10);
    iVar11 = DAT_005054c0 + iVar5 + 0x50 + iVar5 * 0xa8;
    *(undefined4 *)(&DAT_005018f8 + iVar9) =
         *(undefined4 *)(DAT_005054c0 + iVar5 + 0x50 + iVar5 * 0xa8);
    *(undefined4 *)(&DAT_005018fc + iVar9) = *(undefined4 *)(iVar11 + 4);
    *(undefined4 *)(&DAT_00501900 + iVar9) = *(undefined4 *)(iVar11 + 8);
    iVar10 = *(int *)(DAT_004de6c8 + 8 + iVar10);
    pfVar3 = (float *)(iVar7 + iVar10 + 0x78 + iVar10 * 0xa8);
    if (*(float *)(iVar7 + iVar10 + 0x78 + iVar10 * 0xa8) <= 0.0) {
      dVar4 = (double)*pfVar3;
      FUN_0046e410(SUB84(dVar4,0),(uint)((ulonglong)dVar4 >> 0x20));
    }
    else {
      dVar4 = (double)*pfVar3;
      FUN_0046e650(SUB84(dVar4,0),(uint)((ulonglong)dVar4 >> 0x20));
    }
    iVar11 = iVar6 * 0x4c;
    lVar12 = __ftol();
    iVar10 = DAT_00505768;
    (&DAT_0050190c)[iVar6 * 0x13] = (int)lVar12;
    *(undefined4 *)(&DAT_00501904 + iVar11) = *(undefined4 *)(iVar10 + 0x74 + iVar8);
    DAT_00505428 = DAT_00505428 + 1;
    *(int *)(&DAT_00501908 + iVar11) = param_1;
    *(undefined4 *)(&DAT_00501910 + iVar11) = 1;
  }
  return;
}


