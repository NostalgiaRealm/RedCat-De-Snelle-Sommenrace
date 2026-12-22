
/* ==== FUN_0046f540 @ 0046f540 ==== 
 * signature: undefined __cdecl FUN_0046f540(int param_1, undefined4 param_2)
 * body: 0046f540-0046f6fd
 */

void __cdecl FUN_0046f540(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  
  iVar7 = param_1 * 0xc4;
  iVar4 = FUN_004661d0(iVar7 + DAT_00509728);
  if (*(int *)(iVar7 + 0x3c + DAT_00509728) != 0) {
    if (199 < DAT_00530448) {
      FUN_00483730((byte *)s__s__d____Max_nb_of_bboxs_reached_004c1f6c);
    }
    iVar3 = DAT_00530448;
    iVar4 = iVar4 * 0xbc;
    iVar5 = DAT_00530448 * 0x4c;
    puVar1 = (undefined4 *)(iVar4 + 0x10 + DAT_00530790);
    *(undefined4 *)(&DAT_0052c8e8 + iVar5) = *puVar1;
    *(undefined4 *)(&DAT_0052c8ec + iVar5) = puVar1[1];
    *(undefined4 *)(&DAT_0052c8f0 + iVar5) = puVar1[2];
    puVar1 = (undefined4 *)(iVar4 + 0x1c + DAT_00530790);
    *(undefined4 *)(&DAT_0052c8f4 + iVar5) = *puVar1;
    *(undefined4 *)(&DAT_0052c8f8 + iVar5) = puVar1[1];
    *(undefined4 *)(&DAT_0052c8fc + iVar5) = puVar1[2];
    puVar1 = (undefined4 *)(iVar4 + 0x4c + DAT_00530790);
    *(undefined4 *)(&DAT_0052c900 + iVar5) = *puVar1;
    *(undefined4 *)(&DAT_0052c904 + iVar5) = puVar1[1];
    *(undefined4 *)(&DAT_0052c908 + iVar5) = puVar1[2];
    puVar1 = (undefined4 *)(iVar4 + 0x40 + DAT_00530790);
    *(undefined4 *)(&DAT_0052c90c + iVar5) = *puVar1;
    *(undefined4 *)(&DAT_0052c910 + iVar5) = puVar1[1];
    *(undefined4 *)(&DAT_0052c914 + iVar5) = puVar1[2];
    iVar8 = DAT_005304e8;
    iVar6 = *(int *)(iVar7 + 0xc + DAT_00509728) * 0xa9 + DAT_005304e8;
    *(undefined4 *)(&DAT_0052c918 + iVar5) = *(undefined4 *)(iVar6 + 0x50);
    *(undefined4 *)(&DAT_0052c91c + iVar5) = *(undefined4 *)(iVar6 + 0x54);
    *(undefined4 *)(&DAT_0052c920 + iVar5) = *(undefined4 *)(iVar6 + 0x58);
    iVar7 = *(int *)(iVar7 + 0xc + DAT_00509728);
    pfVar2 = (float *)(iVar8 + iVar7 + 0x78 + iVar7 * 0xa8);
    if (*(float *)(iVar8 + iVar7 + 0x78 + iVar7 * 0xa8) <= 0.0) {
      FUN_00491bab((double)*pfVar2);
    }
    else {
      FUN_00491c7a((double)*pfVar2);
    }
    iVar8 = iVar3 * 0x4c;
    lVar9 = __ftol();
    iVar7 = DAT_00530790;
    (&DAT_0052c92c)[iVar3 * 0x13] = (int)lVar9;
    *(undefined4 *)(&DAT_0052c924 + iVar8) = *(undefined4 *)(iVar4 + 0x74 + iVar7);
    DAT_00530448 = DAT_00530448 + 1;
    *(undefined4 *)(&DAT_0052c928 + iVar8) = param_2;
    *(undefined4 *)(&DAT_0052c930 + iVar8) = 1;
  }
  return;
}


