
/* ==== FUN_004569c0 @ 004569c0 ==== 
 * signature: undefined __cdecl FUN_004569c0(int * param_1)
 * body: 004569c0-00456baf
 */

void __cdecl FUN_004569c0(int *param_1)

{
  POINT pt;
  POINT pt_00;
  bool bVar1;
  int iVar2;
  void *pvVar3;
  LONG *pLVar4;
  int *piVar5;
  int *piVar6;
  BOOL BVar7;
  int *unaff_EDI;
  LPCSTR pCVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  LONG local_3c;
  LONG local_38;
  undefined4 local_34;
  RECT local_30;
  RECT local_20;
  LONG local_10;
  LONG local_c;
  
  FUN_00484510();
  FUN_0048b9a0(&local_3c,&local_38,&local_34,unaff_EDI);
  iVar2 = FUN_00456bb0(1);
  iVar9 = 3;
  *param_1 = iVar2;
  pvVar3 = (void *)FUN_004535d0();
  pLVar4 = (LONG *)FUN_00454250(pvVar3,iVar9);
  local_10 = *pLVar4;
  iVar2 = 3;
  pvVar3 = (void *)FUN_004535d0();
  iVar2 = FUN_00454250(pvVar3,iVar2);
  local_c = *(LONG *)(iVar2 + 4);
  iVar2 = 3;
  pvVar3 = (void *)FUN_004535d0();
  piVar5 = (int *)FUN_00454250(pvVar3,iVar2);
  iVar2 = 3;
  pvVar3 = (void *)FUN_004535d0();
  piVar6 = (int *)FUN_00454210(pvVar3,iVar2);
  iVar2 = *piVar6;
  iVar9 = *piVar5;
  iVar10 = 3;
  pvVar3 = (void *)FUN_004535d0();
  iVar10 = FUN_00454250(pvVar3,iVar10);
  iVar11 = 3;
  pvVar3 = (void *)FUN_004535d0();
  iVar11 = FUN_00454210(pvVar3,iVar11);
  local_30.bottom = *(int *)(iVar10 + 4) + *(int *)(iVar11 + 4);
  iVar10 = 1;
  local_30.left = local_10;
  local_30.top = local_c;
  local_30.right = iVar2 + iVar9;
  pvVar3 = (void *)FUN_004535d0();
  pLVar4 = (LONG *)FUN_00454250(pvVar3,iVar10);
  local_10 = *pLVar4;
  iVar2 = 1;
  pvVar3 = (void *)FUN_004535d0();
  iVar2 = FUN_00454250(pvVar3,iVar2);
  local_c = *(LONG *)(iVar2 + 4);
  iVar2 = 1;
  pvVar3 = (void *)FUN_004535d0();
  piVar5 = (int *)FUN_00454250(pvVar3,iVar2);
  iVar2 = 1;
  pvVar3 = (void *)FUN_004535d0();
  piVar6 = (int *)FUN_00454210(pvVar3,iVar2);
  iVar2 = *piVar6;
  iVar9 = *piVar5;
  iVar10 = 1;
  pvVar3 = (void *)FUN_004535d0();
  iVar10 = FUN_00454250(pvVar3,iVar10);
  iVar11 = 1;
  pvVar3 = (void *)FUN_004535d0();
  iVar11 = FUN_00454210(pvVar3,iVar11);
  local_20.left = local_10;
  local_20.bottom = *(int *)(iVar10 + 4) + *(int *)(iVar11 + 4);
  local_20.top = local_c;
  pt.y = local_38;
  pt.x = local_3c;
  local_20.right = iVar2 + iVar9;
  BVar7 = PtInRect(&local_30,pt);
  if (BVar7 == 0) {
    pt_00.y = local_38;
    pt_00.x = local_3c;
    BVar7 = PtInRect(&local_20,pt_00);
    if (BVar7 == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
      *param_1 = 5;
    }
  }
  else {
    bVar1 = true;
    *param_1 = 8;
  }
  if ((*param_1 == 5) || (*param_1 == 8)) {
    pvVar3 = (void *)FUN_004535d0();
    if (*param_1 == 5) {
      pCVar8 = (LPCSTR)0x2;
    }
    else {
      pCVar8 = (LPCSTR)0x4;
    }
    FUN_00454290(pvVar3,1,pCVar8);
    if (bVar1) {
      if (*param_1 == 5) {
        pCVar8 = (LPCSTR)0x6;
      }
      else {
        pCVar8 = (LPCSTR)0x9;
      }
      FUN_00454290(pvVar3,1,pCVar8);
    }
  }
  FUN_00454c50(1);
  return;
}


