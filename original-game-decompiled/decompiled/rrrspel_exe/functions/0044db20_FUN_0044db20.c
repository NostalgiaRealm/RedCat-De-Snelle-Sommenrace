
/* ==== FUN_0044db20 @ 0044db20 ==== 
 * signature: undefined __cdecl FUN_0044db20(int param_1)
 * body: 0044db20-0044dcd7
 */

void __cdecl FUN_0044db20(int param_1)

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
  iVar8 = FUN_004443d0(DAT_004e6030 + iVar10);
  if (*(int *)(DAT_004e6030 + 0x34 + iVar10) != 0) {
    if (199 < DAT_0050cd90) {
      FUN_00465b80(s__s__d____Max_nb_of_bboxs_reached_0049c520);
    }
    iVar11 = DAT_0050d0e0;
    iVar6 = DAT_0050cd90;
    iVar8 = iVar8 * 0xbc;
    iVar9 = DAT_0050cd90 * 0x4c;
    puVar1 = (undefined4 *)(DAT_0050d0e0 + 0x10 + iVar8);
    *(undefined4 *)(&DAT_00509230 + iVar9) = *puVar1;
    *(undefined4 *)(&DAT_00509234 + iVar9) = puVar1[1];
    *(undefined4 *)(&DAT_00509238 + iVar9) = puVar1[2];
    puVar1 = (undefined4 *)(iVar11 + 0x1c + iVar8);
    *(undefined4 *)(&DAT_0050923c + iVar9) = *puVar1;
    *(undefined4 *)(&DAT_00509240 + iVar9) = puVar1[1];
    *(undefined4 *)(&DAT_00509244 + iVar9) = puVar1[2];
    puVar1 = (undefined4 *)(iVar11 + 0x4c + iVar8);
    puVar2 = (undefined4 *)(iVar11 + 0x40 + iVar8);
    *(undefined4 *)(&DAT_00509248 + iVar9) = *puVar1;
    *(undefined4 *)(&DAT_0050924c + iVar9) = puVar1[1];
    *(undefined4 *)(&DAT_00509250 + iVar9) = puVar1[2];
    *(undefined4 *)(&DAT_00509254 + iVar9) = *puVar2;
    *(undefined4 *)(&DAT_00509258 + iVar9) = puVar2[1];
    *(undefined4 *)(&DAT_0050925c + iVar9) = puVar2[2];
    iVar7 = DAT_0050ce28;
    iVar5 = *(int *)(DAT_004e6030 + 8 + iVar10);
    iVar11 = DAT_0050ce28 + iVar5 + 0x50 + iVar5 * 0xa8;
    *(undefined4 *)(&DAT_00509260 + iVar9) =
         *(undefined4 *)(DAT_0050ce28 + iVar5 + 0x50 + iVar5 * 0xa8);
    *(undefined4 *)(&DAT_00509264 + iVar9) = *(undefined4 *)(iVar11 + 4);
    *(undefined4 *)(&DAT_00509268 + iVar9) = *(undefined4 *)(iVar11 + 8);
    iVar10 = *(int *)(DAT_004e6030 + 8 + iVar10);
    pfVar3 = (float *)(iVar7 + iVar10 + 0x78 + iVar10 * 0xa8);
    if (*(float *)(iVar7 + iVar10 + 0x78 + iVar10 * 0xa8) <= 0.0) {
      dVar4 = (double)*pfVar3;
      FUN_00473130(SUB84(dVar4,0),(uint)((ulonglong)dVar4 >> 0x20));
    }
    else {
      dVar4 = (double)*pfVar3;
      FUN_00473370(SUB84(dVar4,0),(uint)((ulonglong)dVar4 >> 0x20));
    }
    iVar11 = iVar6 * 0x4c;
    lVar12 = __ftol();
    iVar10 = DAT_0050d0e0;
    (&DAT_00509274)[iVar6 * 0x13] = (int)lVar12;
    *(undefined4 *)(&DAT_0050926c + iVar11) = *(undefined4 *)(iVar10 + 0x74 + iVar8);
    DAT_0050cd90 = DAT_0050cd90 + 1;
    *(int *)(&DAT_00509270 + iVar11) = param_1;
    *(undefined4 *)(&DAT_00509278 + iVar11) = 1;
  }
  return;
}


