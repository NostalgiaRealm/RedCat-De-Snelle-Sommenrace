
/* ==== FUN_10016f11 @ 10016f11 ==== 
 * signature: undefined4 __stdcall FUN_10016f11(void)
 * body: 10016f11-100173be
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 FUN_10016f11(void)

{
  short sVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  AFX_MSGMAP_ENTRY *pAVar6;
  DWORD DVar7;
  uint *puVar8;
  void *pvVar9;
  int *extraout_ECX;
  uint *puVar10;
  uint uVar11;
  code *pcVar12;
  int unaff_EBP;
  short sVar13;
  undefined4 uVar14;
  
  FUN_1000e5ac();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  iVar2 = *(int *)(unaff_EBP + 8);
  if (iVar2 == 0x111) {
    iVar2 = (**(code **)(*extraout_ECX + 0x78))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x10));
    if (iVar2 != 0) {
LAB_10017367:
      *(undefined4 *)(unaff_EBP + -0x10) = 1;
      goto switchD_100170e5_caseD_26;
    }
LAB_1001709a:
    uVar14 = 0;
    goto LAB_1001709c;
  }
  if (iVar2 == 0x4e) {
    if (**(int **)(unaff_EBP + 0x10) != 0) {
      iVar2 = (**(code **)(*extraout_ECX + 0x7c))
                        (*(undefined4 *)(unaff_EBP + 0xc),*(int **)(unaff_EBP + 0x10),
                         unaff_EBP + -0x10);
LAB_10016f6a:
      if (iVar2 != 0) goto switchD_100170e5_caseD_26;
    }
    goto LAB_1001709a;
  }
  puVar8 = *(uint **)(unaff_EBP + 0x10);
  if (iVar2 == 6) {
    pvVar3 = FUN_10016182();
    FUN_10015eea((int)extraout_ECX,*(WPARAM *)(unaff_EBP + 0xc),(int)pvVar3);
  }
  sVar13 = (short)puVar8;
  if ((iVar2 == 0x20) &&
     (iVar2 = FUN_10015f4b((int)extraout_ECX,(int)sVar13,(uint)puVar8 >> 0x10), iVar2 != 0))
  goto LAB_10017367;
  uVar4 = (**(code **)(*extraout_ECX + 0x28))();
  *(uint *)(unaff_EBP + -0x14) = uVar4;
  uVar11 = uVar4 & 0x1ff ^ *(uint *)(unaff_EBP + 8) & 0x1ff;
  FUN_10019425(7);
  uVar4 = *(uint *)(unaff_EBP + 8);
  iVar2 = uVar11 * 0xc;
  iVar5 = *(int *)(unaff_EBP + -0x14);
  if ((uVar4 != *(uint *)(&DAT_1002dc48 + uVar11 * 0xc)) ||
     (iVar5 != *(int *)(&DAT_1002dc50 + iVar2))) {
    *(uint *)(&DAT_1002dc48 + iVar2) = uVar4;
    *(int *)(&DAT_1002dc50 + iVar2) = iVar5;
    if (iVar5 != 0) {
      while( true ) {
        if (uVar4 < 0xc000) {
          pAVar6 = AfxFindMessageEntry(*(AFX_MSGMAP_ENTRY **)(iVar5 + 4),uVar4,0,0);
          *(AFX_MSGMAP_ENTRY **)(unaff_EBP + 0x10) = pAVar6;
          if (pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) {
            *(AFX_MSGMAP_ENTRY **)(&DAT_1002dc4c + iVar2) = pAVar6;
            FUN_10019495(7);
            iVar2 = *(int *)(unaff_EBP + 0x10);
            goto LAB_100170ba;
          }
        }
        else {
          pAVar6 = AfxFindMessageEntry(*(AFX_MSGMAP_ENTRY **)(iVar5 + 4),0xc000,0,0);
          *(AFX_MSGMAP_ENTRY **)(unaff_EBP + 0x10) = pAVar6;
          if (pAVar6 != (AFX_MSGMAP_ENTRY *)0x0) {
            while( true ) {
              if (**(int **)(pAVar6 + 0x10) == *(int *)(unaff_EBP + 8)) {
                *(AFX_MSGMAP_ENTRY **)(&DAT_1002dc4c + iVar2) = pAVar6;
                FUN_10019495(7);
                iVar2 = *(int *)(unaff_EBP + 0x10);
                goto LAB_1001739d;
              }
              pAVar6 = AfxFindMessageEntry(pAVar6 + 0x18,0xc000,0,0);
              *(AFX_MSGMAP_ENTRY **)(unaff_EBP + 0x10) = pAVar6;
              if (pAVar6 == (AFX_MSGMAP_ENTRY *)0x0) break;
              pAVar6 = *(AFX_MSGMAP_ENTRY **)(unaff_EBP + 0x10);
            }
          }
        }
        iVar5 = **(int **)(unaff_EBP + -0x14);
        *(int *)(unaff_EBP + -0x14) = iVar5;
        if (iVar5 == 0) break;
        iVar5 = *(int *)(unaff_EBP + -0x14);
        uVar4 = *(uint *)(unaff_EBP + 8);
      }
    }
    *(undefined4 *)(&DAT_1002dc4c + iVar2) = 0;
    FUN_10019495(7);
    goto LAB_1001709a;
  }
  iVar2 = *(int *)(&DAT_1002dc4c + iVar2);
  *(int *)(unaff_EBP + 0x10) = iVar2;
  FUN_10019495(7);
  if (iVar2 == 0) goto LAB_1001709a;
  if (0xbfff < *(uint *)(unaff_EBP + 8)) {
LAB_1001739d:
    pcVar12 = *(code **)(iVar2 + 0x14);
switchD_100170e5_caseD_a:
    pvVar3 = *(void **)(unaff_EBP + 0xc);
    goto LAB_100173a4;
  }
LAB_100170ba:
  iVar5 = *(int *)(unaff_EBP + 0x10);
  pcVar12 = *(code **)(iVar2 + 0x14);
  iVar2 = *(int *)(iVar5 + 0x10);
  if (*(int *)(iVar5 + 8) == 0x1a) {
    DVar7 = GetVersion();
    iVar5 = *(int *)(unaff_EBP + 0x10);
    iVar2 = (-(uint)((byte)DVar7 < 4) & 0xfffffff0) + 0x2f;
  }
  sVar1 = (short)((uint)puVar8 >> 0x10);
  switch(iVar2) {
  case 1:
    puVar8 = (uint *)FUN_10018c0a();
    goto LAB_100171f5;
  case 2:
    puVar8 = *(uint **)(unaff_EBP + 0xc);
    goto LAB_100171f5;
  case 3:
  case 8:
    uVar4 = (uint)puVar8 >> 0x10;
    pvVar3 = (void *)(int)sVar13;
    pvVar9 = FUN_10016182();
    goto LAB_10017210;
  case 4:
    FUN_10018b68((undefined4 *)(unaff_EBP + -0x24));
    uVar4 = puVar8[1];
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(uint *)(unaff_EBP + -0x20) = uVar4;
    FUN_10015de4((undefined4 *)(unaff_EBP + -0x60));
    uVar4 = *puVar8;
    uVar11 = puVar8[2];
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(uint *)(unaff_EBP + -0x44) = uVar4;
    iVar2 = FUN_100161a9(uVar4);
    if (iVar2 == 0) {
      if ((extraout_ECX[0xd] != 0) &&
         (iVar2 = FUN_100154d8((void *)(extraout_ECX[0xd] + 0x20),*(uint *)(unaff_EBP + -0x44)),
         iVar2 != 0)) {
        *(int *)(unaff_EBP + -0x28) = iVar2;
      }
      iVar2 = unaff_EBP + -0x60;
    }
    uVar14 = (*pcVar12)(unaff_EBP + -0x24,iVar2,uVar11);
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *(undefined4 *)(unaff_EBP + -0x10) = uVar14;
    CWnd::~CWnd((CWnd *)(unaff_EBP + -0x60));
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    goto LAB_100171cb;
  case 5:
    FUN_10018b68((undefined4 *)(unaff_EBP + -0x24));
    uVar4 = puVar8[2];
    *(uint *)(unaff_EBP + -0x20) = puVar8[1];
    *(undefined4 *)(unaff_EBP + -4) = 2;
    uVar14 = (*pcVar12)(unaff_EBP + -0x24,uVar4);
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x10) = uVar14;
LAB_100171cb:
    FUN_10018c50();
    break;
  case 6:
    uVar4 = *(uint *)(unaff_EBP + 0xc) >> 0x10;
    pvVar3 = FUN_10016182();
    goto LAB_1001720b;
  case 7:
    puVar8 = (uint *)(*(uint *)(unaff_EBP + 0xc) >> 0x10);
    pvVar3 = (void *)(uint)*(ushort *)(unaff_EBP + 0xc);
    goto LAB_100173a4;
  case 9:
  case 0x2a:
LAB_100171f5:
    uVar14 = (*pcVar12)(puVar8);
LAB_100173a8:
    *(undefined4 *)(unaff_EBP + -0x10) = uVar14;
    break;
  case 10:
  case 0x21:
    goto switchD_100170e5_caseD_a;
  case 0xb:
    uVar4 = FUN_1001893d();
    pvVar3 = (void *)(*(uint *)(unaff_EBP + 0xc) >> 0x10);
LAB_1001720b:
    pvVar9 = (void *)(uint)*(ushort *)(unaff_EBP + 0xc);
LAB_10017210:
    uVar14 = (*pcVar12)(pvVar9,pvVar3,uVar4);
    goto LAB_100173a8;
  case 0xc:
    (*pcVar12)();
    break;
  case 0xd:
    puVar8 = *(uint **)(unaff_EBP + 0xc);
    goto LAB_10017334;
  case 0xe:
  case 0x12:
  case 0x25:
  case 0x2f:
    goto LAB_10017314;
  case 0xf:
    puVar8 = (uint *)(int)sVar1;
    pvVar3 = (void *)(int)sVar13;
    goto LAB_10017317;
  case 0x10:
  case 0x11:
    puVar10 = (uint *)((uint)puVar8 >> 0x10);
    pvVar3 = (void *)((uint)puVar8 & 0xffff);
    goto LAB_10017355;
  case 0x13:
    puVar10 = FUN_10016182();
    pvVar3 = FUN_10016182();
    pvVar9 = (void *)(uint)((uint *)extraout_ECX[7] == puVar8);
    goto LAB_10017359;
  case 0x14:
    puVar8 = (uint *)FUN_10018c0a();
    goto LAB_10017334;
  case 0x15:
    puVar8 = (uint *)FUN_1001893d();
    goto LAB_10017334;
  case 0x16:
    puVar10 = (uint *)((uint)puVar8 >> 0x10);
    pvVar3 = (void *)((uint)puVar8 & 0xffff);
    pvVar9 = (void *)FUN_1001893d();
    goto LAB_10017359;
  case 0x17:
    goto LAB_1001729b;
  case 0x18:
    puVar10 = (uint *)((uint)puVar8 >> 0x10);
    pvVar3 = (void *)((uint)puVar8 & 0xffff);
    goto LAB_100172b7;
  case 0x19:
    pvVar3 = (void *)(int)sVar13;
    puVar10 = (uint *)(int)sVar1;
LAB_100172b7:
    pvVar9 = FUN_10016182();
    goto LAB_10017359;
  case 0x1a:
    pvVar3 = FUN_10016182();
    goto LAB_10017317;
  case 0x1b:
    puVar8 = FUN_10016182();
LAB_10017314:
    pvVar3 = *(void **)(unaff_EBP + 0xc);
    goto LAB_10017317;
  case 0x1c:
    puVar10 = (uint *)(*(uint *)(unaff_EBP + 0xc) >> 0x10);
    pvVar3 = FUN_10016182();
    goto LAB_10017341;
  case 0x1d:
  case 0x1e:
    pvVar3 = (void *)(int)(short)*(undefined4 *)(unaff_EBP + 0xc);
    iVar2 = *(int *)(iVar5 + 0x10);
    *(void **)(unaff_EBP + 8) = pvVar3;
    puVar8 = (uint *)(int)(short)((uint)*(undefined4 *)(unaff_EBP + 0xc) >> 0x10);
    *(uint **)(unaff_EBP + 0xc) = puVar8;
    if (iVar2 == 0x1d) {
      puVar10 = FUN_10016182();
      pvVar3 = *(void **)(unaff_EBP + 0xc);
      pvVar9 = *(void **)(unaff_EBP + 8);
      goto LAB_10017359;
    }
LAB_10017317:
    (*pcVar12)(pvVar3,puVar8);
    break;
  case 0x1f:
  case 0x24:
    goto LAB_10017334;
  case 0x20:
  case 0x2b:
    (*pcVar12)(*(undefined4 *)(unaff_EBP + 0xc),puVar8);
    goto LAB_10017367;
  case 0x22:
    pvVar3 = (void *)(int)sVar13;
    puVar8 = (uint *)(int)sVar1;
    goto LAB_100173a4;
  case 0x23:
    uVar14 = (*pcVar12)();
    goto LAB_100173a8;
  case 0x2c:
LAB_1001729b:
    puVar8 = FUN_10016182();
LAB_10017334:
    (*pcVar12)(puVar8);
    break;
  case 0x2d:
    pvVar3 = FUN_10016182();
LAB_100173a4:
    uVar14 = (*pcVar12)(pvVar3,puVar8);
    goto LAB_100173a8;
  case 0x2e:
    iVar2 = (*pcVar12)(*(undefined2 *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0xc) >> 0x10,
                       (uint)puVar8 & 0xffff,(uint)puVar8 >> 0x10);
    *(int *)(unaff_EBP + -0x10) = iVar2;
    goto LAB_10016f6a;
  case 0x30:
    pvVar3 = (void *)(*(uint *)(unaff_EBP + 0xc) >> 0x10);
    puVar10 = puVar8;
LAB_10017341:
    pvVar9 = (void *)(uint)*(ushort *)(unaff_EBP + 0xc);
    goto LAB_10017359;
  case 0x31:
    pvVar3 = (void *)(int)sVar13;
    puVar10 = (uint *)(int)sVar1;
LAB_10017355:
    pvVar9 = *(void **)(unaff_EBP + 0xc);
LAB_10017359:
    (*pcVar12)(pvVar9,pvVar3,puVar10);
  }
switchD_100170e5_caseD_26:
  if (*(undefined4 **)(unaff_EBP + 0x14) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_EBP + 0x14) = *(undefined4 *)(unaff_EBP + -0x10);
  }
  uVar14 = 1;
LAB_1001709c:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar14;
}


