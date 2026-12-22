
/* ==== FUN_00456fe0 @ 00456fe0 ==== 
 * signature: undefined4 __stdcall FUN_00456fe0(void)
 * body: 00456fe0-00457340
 */

undefined4 FUN_00456fe0(void)

{
  int iVar1;
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  POINT pt_02;
  LONG LVar2;
  LONG LVar3;
  int iVar4;
  void *pvVar5;
  LONG *pLVar6;
  int *piVar7;
  int *piVar8;
  BOOL BVar9;
  int *unaff_EDI;
  int iVar10;
  int iVar11;
  uint local_2c;
  LONG local_28;
  LONG local_24;
  RECT local_20;
  LONG local_10;
  LONG local_c;
  
  FUN_00456d10();
  iVar4 = FUN_00486eb0(0x4a);
  if (iVar4 != 0) {
    FUN_00457350(0x4a);
    return 0;
  }
  iVar4 = FUN_00486eb0(0x4e);
  if (iVar4 != 0) {
    FUN_00457350(0x4e);
    return 1;
  }
  iVar4 = FUN_00486eb0(0x1b);
  if (iVar4 != 0) {
    FUN_00457350(0x1b);
    return 1;
  }
  local_28 = 0;
  local_24 = 0;
  local_2c = 0;
  FUN_0048b9a0(&local_28,&local_24,&local_2c,unaff_EDI);
  LVar3 = local_24;
  LVar2 = local_28;
  if ((local_2c & 1) != 0) {
    iVar4 = 8;
    pvVar5 = (void *)FUN_004535d0();
    pLVar6 = (LONG *)FUN_00454250(pvVar5,iVar4);
    local_10 = *pLVar6;
    iVar4 = 8;
    pvVar5 = (void *)FUN_004535d0();
    iVar4 = FUN_00454250(pvVar5,iVar4);
    local_c = *(LONG *)(iVar4 + 4);
    iVar4 = 8;
    pvVar5 = (void *)FUN_004535d0();
    piVar7 = (int *)FUN_00454250(pvVar5,iVar4);
    iVar4 = 8;
    pvVar5 = (void *)FUN_004535d0();
    piVar8 = (int *)FUN_00454210(pvVar5,iVar4);
    iVar4 = *piVar8;
    iVar1 = *piVar7;
    iVar10 = 8;
    pvVar5 = (void *)FUN_004535d0();
    iVar10 = FUN_00454250(pvVar5,iVar10);
    iVar11 = 8;
    pvVar5 = (void *)FUN_004535d0();
    iVar11 = FUN_00454210(pvVar5,iVar11);
    local_20.bottom = *(int *)(iVar10 + 4) + *(int *)(iVar11 + 4);
    local_20.left = local_10;
    local_20.top = local_c;
    pt.y = LVar3;
    pt.x = LVar2;
    local_20.right = iVar4 + iVar1;
    BVar9 = PtInRect(&local_20,pt);
    if (BVar9 != 0) {
      return 1;
    }
    iVar4 = 5;
    pvVar5 = (void *)FUN_004535d0();
    pLVar6 = (LONG *)FUN_00454250(pvVar5,iVar4);
    local_10 = *pLVar6;
    iVar4 = 5;
    pvVar5 = (void *)FUN_004535d0();
    iVar4 = FUN_00454250(pvVar5,iVar4);
    local_c = *(LONG *)(iVar4 + 4);
    iVar4 = 5;
    pvVar5 = (void *)FUN_004535d0();
    piVar7 = (int *)FUN_00454250(pvVar5,iVar4);
    iVar4 = 5;
    pvVar5 = (void *)FUN_004535d0();
    piVar8 = (int *)FUN_00454210(pvVar5,iVar4);
    iVar4 = *piVar8;
    iVar1 = *piVar7;
    iVar10 = 5;
    pvVar5 = (void *)FUN_004535d0();
    iVar10 = FUN_00454250(pvVar5,iVar10);
    iVar11 = 5;
    pvVar5 = (void *)FUN_004535d0();
    iVar11 = FUN_00454210(pvVar5,iVar11);
    local_20.bottom = *(int *)(iVar10 + 4) + *(int *)(iVar11 + 4);
    local_20.left = local_10;
    local_20.top = local_c;
    pt_00.y = LVar3;
    pt_00.x = LVar2;
    local_20.right = iVar4 + iVar1;
    BVar9 = PtInRect(&local_20,pt_00);
    if (BVar9 != 0) {
      return 0;
    }
    iVar4 = 1;
    pvVar5 = (void *)FUN_004535d0();
    pLVar6 = (LONG *)FUN_00454250(pvVar5,iVar4);
    local_10 = *pLVar6;
    iVar4 = 1;
    pvVar5 = (void *)FUN_004535d0();
    iVar4 = FUN_00454250(pvVar5,iVar4);
    local_c = *(LONG *)(iVar4 + 4);
    iVar4 = 1;
    pvVar5 = (void *)FUN_004535d0();
    piVar7 = (int *)FUN_00454250(pvVar5,iVar4);
    iVar4 = 1;
    pvVar5 = (void *)FUN_004535d0();
    piVar8 = (int *)FUN_00454210(pvVar5,iVar4);
    iVar4 = *piVar8;
    iVar1 = *piVar7;
    iVar10 = 1;
    pvVar5 = (void *)FUN_004535d0();
    iVar10 = FUN_00454250(pvVar5,iVar10);
    iVar11 = 1;
    pvVar5 = (void *)FUN_004535d0();
    iVar11 = FUN_00454210(pvVar5,iVar11);
    local_20.bottom = *(int *)(iVar10 + 4) + *(int *)(iVar11 + 4);
    local_20.left = local_10;
    local_20.top = local_c;
    pt_01.y = LVar3;
    pt_01.x = LVar2;
    local_20.right = iVar4 + iVar1;
    BVar9 = PtInRect(&local_20,pt_01);
    if (BVar9 != 0) {
      return 2;
    }
    iVar4 = 3;
    pvVar5 = (void *)FUN_004535d0();
    pLVar6 = (LONG *)FUN_00454250(pvVar5,iVar4);
    local_10 = *pLVar6;
    iVar4 = 3;
    pvVar5 = (void *)FUN_004535d0();
    iVar4 = FUN_00454250(pvVar5,iVar4);
    local_c = *(LONG *)(iVar4 + 4);
    iVar4 = 3;
    pvVar5 = (void *)FUN_004535d0();
    piVar7 = (int *)FUN_00454250(pvVar5,iVar4);
    iVar4 = 3;
    pvVar5 = (void *)FUN_004535d0();
    piVar8 = (int *)FUN_00454210(pvVar5,iVar4);
    iVar4 = *piVar8;
    iVar1 = *piVar7;
    iVar10 = 3;
    pvVar5 = (void *)FUN_004535d0();
    iVar10 = FUN_00454250(pvVar5,iVar10);
    iVar11 = 3;
    pvVar5 = (void *)FUN_004535d0();
    iVar11 = FUN_00454210(pvVar5,iVar11);
    local_20.bottom = *(int *)(iVar10 + 4) + *(int *)(iVar11 + 4);
    local_20.left = local_10;
    local_20.top = local_c;
    pt_02.y = LVar3;
    pt_02.x = LVar2;
    local_20.right = iVar4 + iVar1;
    BVar9 = PtInRect(&local_20,pt_02);
    if (BVar9 != 0) {
      return 3;
    }
  }
  return 0xffffffff;
}


