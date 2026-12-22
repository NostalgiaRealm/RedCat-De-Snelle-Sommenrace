
/* ==== FUN_0040bd60 @ 0040bd60 ==== 
 * signature: undefined4 __cdecl FUN_0040bd60(int param_1)
 * body: 0040bd60-0040bf92
 */

undefined4 __cdecl FUN_0040bd60(int param_1)

{
  float *pfVar1;
  int *piVar2;
  float *pfVar3;
  uint uVar4;
  void *this;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_EAX;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  longlong lVar12;
  float local_c;
  float local_8;
  float local_4;
  
  uVar4 = FUN_0040f140((int *)(&DAT_004ca02e + param_1 * 0xe1));
  if ((char)uVar4 == '\0') {
    return CONCAT31((int3)(uVar4 >> 8),1);
  }
  iVar5 = *(int *)(&DAT_004ca02a + param_1 * 0xe1);
  if (-1 < iVar5) {
    this = (void *)FUN_0044cb20();
    iVar5 = FUN_0044cb90(this,iVar5);
    iVar5 = FUN_0044c400(iVar5);
    if ((iVar5 == 2) && (uVar6 = FUN_0040bfb0(param_1), (char)uVar6 != '\0')) {
      piVar7 = (int *)FUN_0040bd30(param_1);
      goto LAB_0040bdc3;
    }
  }
  piVar2 = (int *)(&DAT_004c9fe0 + param_1 * 0xe1);
  piVar7 = piVar2;
  if (*(int *)(&DAT_004c9fe0 + param_1 * 0xe1) == 0) {
LAB_0040bdc3:
    return (uint)piVar7 & 0xffffff00;
  }
  piVar7 = (int *)FUN_00410a80(*(int *)((int)&DAT_004a9260 + param_1 * 0x72));
  if ((int)piVar7 < 0) goto LAB_0040bdc3;
  pfVar3 = (float *)(&DAT_004ca005 + param_1 * 0xe1);
  if (0.0 < *(float *)(&DAT_004ca005 + param_1 * 0xe1)) {
    fVar11 = FUN_00464af0(0x509578);
    *pfVar3 = (float)((float10)*pfVar3 - fVar11);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  pfVar1 = (float *)(*(int *)(DAT_00509728 + 0x24 + (int)piVar7 * 0xc4) * 0x50 + 8 + DAT_0050b3e0);
  local_c = *pfVar1;
  local_8 = pfVar1[1];
  local_4 = pfVar1[2];
  lVar12 = FUN_0040f1d0(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1),&local_c);
  iVar8 = FUN_004108b0((int)piVar7);
  iVar5 = *(int *)(&DAT_004cb61c + *(int *)((int)&DAT_004c9fdc + param_1 * 0xe1) * 0x18);
  if (iVar5 == 1) goto switchD_0040bf46_caseD_1;
  iVar9 = *(int *)((int)&DAT_004a9260 + param_1 * 0x72);
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  else if (3 < iVar9) {
    iVar9 = 3;
  }
  if (iVar5 == 2) {
    if (iVar8 == -1) {
      if (1 < iVar9) goto switchD_0040bf46_caseD_1;
    }
    else {
      bVar10 = *(int *)((int)&DAT_004c9f74 + iVar8 * 0xe1) != 0x1a;
LAB_0040bf61:
      if (!bVar10) {
switchD_0040bf46_caseD_1:
        FUN_0040c220(param_1,(int)lVar12);
        goto LAB_0040beeb;
      }
    }
  }
  else {
    if (iVar8 == -1) {
      uVar4 = FUN_0048fc95();
      iVar5 = (int)uVar4 % 5 + 1;
      iVar8 = param_1;
    }
    else {
      iVar8 = *(int *)(&DAT_004cb61c + *(int *)((int)&DAT_004c9fdc + iVar8 * 0xe1) * 0x18);
    }
    if (iVar5 == 3) {
      switch(iVar8) {
      case 1:
      case 2:
        goto switchD_0040bf46_caseD_1;
      case 3:
        uVar4 = FUN_0048fc95();
        uVar4 = uVar4 & 0x80000001;
        bVar10 = uVar4 == 0;
        if ((int)uVar4 < 0) {
          bVar10 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
        }
        goto LAB_0040bf61;
      }
    }
  }
  FUN_0040c4d0(param_1,(int)lVar12);
LAB_0040beeb:
  *pfVar3 = 0.25;
  *piVar2 = *piVar2 + -1;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


