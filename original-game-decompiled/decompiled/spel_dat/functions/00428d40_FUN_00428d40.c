
/* ==== FUN_00428d40 @ 00428d40 ==== 
 * signature: undefined __stdcall FUN_00428d40(void)
 * body: 00428d40-00429030
 */

void FUN_00428d40(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  void *this;
  void *this_00;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  size_t unaff_EDI;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  size_t sVar15;
  CHAR aCStack_c8 [4];
  uint auStack_c4 [49];
  
  FUN_00483530((byte *)s_load_track_info_004b1ad4);
  FUN_00485460(s_RASER_INI_004b1ae8);
  DAT_004fef18 = FUN_004855d0(&DAT_004b1afc,s_COUNT_004b1af4);
  if ((DAT_004fef18 < 1) || (0x1e < DAT_004fef18)) {
    FUN_00483730((byte *)s__load_track_info___s__d____Inval_004b1b34);
  }
  iVar9 = 0;
  if (0 < DAT_004fef18) {
    puVar8 = &DAT_004fef20;
    do {
      FUN_00490062(aCStack_c8,&DAT_004b1b68);
      FUN_00485610(&DAT_004b1b6c,aCStack_c8,(LPSTR)auStack_c4,199);
      iVar5 = -1;
      puVar11 = auStack_c4;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        uVar6 = *puVar11;
        puVar11 = (uint *)((int)puVar11 + 1);
      } while ((char)uVar6 != '\0');
      if (iVar5 == -2) {
        FUN_00483730((byte *)s__load_track_info___s__d____No_va_004b1ba4);
      }
      iVar5 = FUN_00485660((byte *)auStack_c4,(uint *)0x0);
      if (iVar5 != 0xe) {
        FUN_00483730((byte *)s__load_track_info___s__d____Inval_004b1c14);
      }
      sVar15 = 0;
      uVar3 = FUN_004857c0(0);
      puVar8[-1] = uVar3;
      FUN_00485810(1,auStack_c4,(char *)0xd,sVar15);
      puVar11 = auStack_c4;
      puVar4 = FUN_00491206(puVar11);
      uVar6 = 0xffffffff;
      do {
        puVar12 = puVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        puVar12 = (uint *)((int)puVar4 + 1);
        uVar7 = *puVar4;
        puVar4 = puVar12;
      } while ((char)uVar7 != '\0');
      uVar6 = ~uVar6;
      puVar10 = (undefined4 *)((int)puVar12 - uVar6);
      puVar13 = puVar8;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar13 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      FUN_00485810(2,auStack_c4,(char *)0xd,(size_t)puVar11);
      FUN_00491206(auStack_c4);
      puVar14 = (undefined1 *)((int)puVar8 + 0xe);
      FUN_00490062(puVar14,(byte *)s__s_pcx_004b1c58);
      FUN_00485810(3,auStack_c4,(char *)0xd,(size_t)puVar14);
      FUN_00491206(auStack_c4);
      puVar10 = puVar8 + 7;
      FUN_00490062((undefined1 *)puVar10,(byte *)s__s_pcx_004b1c60);
      FUN_00485810(4,auStack_c4,(char *)0xd,(size_t)puVar10);
      FUN_00491206(auStack_c4);
      puVar14 = (undefined1 *)((int)puVar8 + 0x2a);
      FUN_00490062(puVar14,(byte *)s__s_pcx_004b1c68);
      FUN_00485810(5,auStack_c4,(char *)0xd,(size_t)puVar14);
      FUN_00491206(auStack_c4);
      FUN_00490062((undefined1 *)(puVar8 + 0xe),(byte *)s__s_pcx_004b1c70);
      FUN_00485810(6,auStack_c4,(char *)0xd,unaff_EDI);
      FUN_00491206(auStack_c4);
      puVar14 = (undefined1 *)((int)puVar8 + 0x46);
      FUN_00490062(puVar14,(byte *)s__s_pcx_004b1c78);
      FUN_00485810(7,auStack_c4,(char *)0xd,(size_t)puVar14);
      FUN_00491206(auStack_c4);
      puVar10 = puVar8 + 0x15;
      FUN_00490062((undefined1 *)puVar10,(byte *)s__s_pcx_004b1c80);
      FUN_00485810(8,auStack_c4,(char *)0x1e,(size_t)puVar10);
      puVar11 = auStack_c4;
      puVar4 = FUN_00491206(puVar11);
      uVar6 = 0xffffffff;
      do {
        puVar12 = puVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        puVar12 = (uint *)((int)puVar4 + 1);
        uVar7 = *puVar4;
        puVar4 = puVar12;
      } while ((char)uVar7 != '\0');
      uVar6 = ~uVar6;
      puVar10 = (undefined4 *)((int)puVar12 - uVar6);
      puVar13 = (undefined4 *)((int)puVar8 + 0x62);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar13 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar13 = puVar13 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      FUN_00485810(0xb,auStack_c4,(char *)0x3,(size_t)puVar11);
      puVar11 = auStack_c4;
      uVar2 = FUN_00490b2a(this,(byte *)puVar11);
      *(undefined2 *)((int)puVar8 + 0x81) = uVar2;
      FUN_00485810(0xc,auStack_c4,(char *)0x3,(size_t)puVar11);
      puVar11 = auStack_c4;
      uVar2 = FUN_00490b2a(puVar11,(byte *)puVar11);
      *(undefined2 *)((int)puVar8 + 0x83) = uVar2;
      FUN_00485810(0xd,auStack_c4,(char *)0x3,(size_t)puVar11);
      uVar2 = FUN_00490b2a(this_00,(byte *)auStack_c4);
      *(undefined2 *)((int)puVar8 + 0x85) = uVar2;
      uVar1 = FUN_004857c0(9);
      *(undefined1 *)(puVar8 + 0x20) = uVar1;
      uVar3 = FUN_004857c0(10);
      *(undefined4 *)((int)puVar8 + 0x87) = uVar3;
      iVar9 = iVar9 + 1;
      puVar8 = (undefined4 *)((int)puVar8 + 0x8f);
    } while (iVar9 < DAT_004fef18);
  }
  return;
}


