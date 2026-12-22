
/* ==== FUN_004286e0 @ 004286e0 ==== 
 * signature: undefined __stdcall FUN_004286e0(void)
 * body: 004286e0-004289bb
 */

void FUN_004286e0(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  CHAR local_cc [4];
  byte local_c8 [200];
  
  FUN_004659d0(s_load_track_info_004937a0);
  FUN_00468cc0(s_RASER_INI_004937b4);
  DAT_004dc330 = FUN_00468e30(&DAT_004937c8,s_COUNT_004937c0);
  if ((DAT_004dc330 < 1) || (0x14 < DAT_004dc330)) {
    FUN_00465b80(s__load_track_info___s__d____Inval_00493800);
  }
  iVar9 = 0;
  if (0 < DAT_004dc330) {
    pcVar8 = (char *)&DAT_004dc338;
    do {
      FUN_004721c0(local_cc,&DAT_00493834);
      FUN_00468e70(&DAT_00493838,local_cc,(LPSTR)local_c8,199);
      iVar5 = -1;
      pbVar10 = local_c8;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      if (iVar5 == -2) {
        FUN_00465b80(s__load_track_info___s__d____No_va_00493870);
      }
      iVar5 = FUN_00468ec0(local_c8,(uint *)0x0);
      if (iVar5 != 0xb) {
        FUN_00465b80(s__load_track_info___s__d____Inval_004938e0);
      }
      uVar3 = FUN_00469020(0);
      *(undefined4 *)(pcVar8 + -4) = uVar3;
      FUN_00469070(1,(char *)local_c8,0xd);
      pcVar4 = FUN_004810b0((char *)local_c8);
      uVar6 = 0xffffffff;
      do {
        pcVar11 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar4 + 1;
        cVar2 = *pcVar4;
        pcVar4 = pcVar11;
      } while (cVar2 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = pcVar11 + -uVar6;
      pcVar11 = pcVar8;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar11 = pcVar11 + 1;
      }
      FUN_00469070(2,(char *)local_c8,0xd);
      FUN_004810b0((char *)local_c8);
      FUN_004721c0(pcVar8 + 0xe,s__s_pcx_00493924);
      FUN_00469070(3,(char *)local_c8,0xd);
      FUN_004810b0((char *)local_c8);
      FUN_004721c0(pcVar8 + 0x1c,s__s_pcx_0049392c);
      FUN_00469070(4,(char *)local_c8,0xd);
      FUN_004810b0((char *)local_c8);
      FUN_004721c0(pcVar8 + 0x2a,s__s_pcx_00493934);
      FUN_00469070(5,(char *)local_c8,0xd);
      FUN_004810b0((char *)local_c8);
      FUN_004721c0(pcVar8 + 0x38,s__s_pcx_0049393c);
      FUN_00469070(6,(char *)local_c8,0xd);
      FUN_004810b0((char *)local_c8);
      FUN_004721c0(pcVar8 + 0x46,s__s_pcx_00493944);
      FUN_00469070(7,(char *)local_c8,0xd);
      FUN_004810b0((char *)local_c8);
      FUN_004721c0(pcVar8 + 0x54,s__s_pcx_0049394c);
      FUN_00469070(8,(char *)local_c8,0x1e);
      pcVar4 = FUN_004810b0((char *)local_c8);
      uVar6 = 0xffffffff;
      do {
        pcVar11 = pcVar4;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar11 = pcVar4 + 1;
        cVar2 = *pcVar4;
        pcVar4 = pcVar11;
      } while (cVar2 != '\0');
      uVar6 = ~uVar6;
      pcVar4 = pcVar11 + -uVar6;
      pcVar11 = pcVar8 + 0x62;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar11 = pcVar11 + 1;
      }
      cVar2 = FUN_00469020(9);
      pcVar8[0x80] = cVar2;
      uVar3 = FUN_00469020(10);
      *(undefined4 *)(pcVar8 + 0x81) = uVar3;
      iVar9 = iVar9 + 1;
      pcVar8 = pcVar8 + 0x89;
    } while (iVar9 < DAT_004dc330);
  }
  return;
}


