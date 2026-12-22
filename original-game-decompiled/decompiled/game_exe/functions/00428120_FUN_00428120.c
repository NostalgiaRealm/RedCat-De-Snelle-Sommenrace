
/* ==== FUN_00428120 @ 00428120 ==== 
 * signature: undefined __stdcall FUN_00428120(void)
 * body: 00428120-004283fb
 */

void FUN_00428120(void)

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
  
  FUN_00461040(s_load_track_info_0048c6cc);
  FUN_00464330(s_RASER_INI_0048c6e0);
  DAT_004d4bf8 = FUN_004644a0(&DAT_0048c6f4,s_COUNT_0048c6ec);
  if ((DAT_004d4bf8 < 1) || (0x14 < DAT_004d4bf8)) {
    FUN_004611f0(s__load_track_info___s__d____Inval_0048c72c);
  }
  iVar9 = 0;
  if (0 < DAT_004d4bf8) {
    pcVar8 = (char *)&DAT_004d4c00;
    do {
      FUN_0046d850(local_cc,&DAT_0048c760);
      FUN_004644e0(&DAT_0048c764,local_cc,(LPSTR)local_c8,199);
      iVar5 = -1;
      pbVar10 = local_c8;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      if (iVar5 == -2) {
        FUN_004611f0(s__load_track_info___s__d____No_va_0048c79c);
      }
      iVar5 = FUN_00464530(local_c8,(uint *)0x0);
      if (iVar5 != 0xb) {
        FUN_004611f0(s__load_track_info___s__d____Inval_0048c80c);
      }
      uVar3 = FUN_00464690(0);
      *(undefined4 *)(pcVar8 + -4) = uVar3;
      FUN_004646e0(1,(char *)local_c8,0xd);
      pcVar4 = FUN_0047be40((char *)local_c8);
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
      FUN_004646e0(2,(char *)local_c8,0xd);
      FUN_0047be40((char *)local_c8);
      FUN_0046d850(pcVar8 + 0xe,s__s_pcx_0048c850);
      FUN_004646e0(3,(char *)local_c8,0xd);
      FUN_0047be40((char *)local_c8);
      FUN_0046d850(pcVar8 + 0x1c,s__s_pcx_0048c858);
      FUN_004646e0(4,(char *)local_c8,0xd);
      FUN_0047be40((char *)local_c8);
      FUN_0046d850(pcVar8 + 0x2a,s__s_pcx_0048c860);
      FUN_004646e0(5,(char *)local_c8,0xd);
      FUN_0047be40((char *)local_c8);
      FUN_0046d850(pcVar8 + 0x38,s__s_pcx_0048c868);
      FUN_004646e0(6,(char *)local_c8,0xd);
      FUN_0047be40((char *)local_c8);
      FUN_0046d850(pcVar8 + 0x46,s__s_pcx_0048c870);
      FUN_004646e0(7,(char *)local_c8,0xd);
      FUN_0047be40((char *)local_c8);
      FUN_0046d850(pcVar8 + 0x54,s__s_pcx_0048c878);
      FUN_004646e0(8,(char *)local_c8,0x1e);
      pcVar4 = FUN_0047be40((char *)local_c8);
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
      cVar2 = FUN_00464690(9);
      pcVar8[0x80] = cVar2;
      uVar3 = FUN_00464690(10);
      *(undefined4 *)(pcVar8 + 0x81) = uVar3;
      iVar9 = iVar9 + 1;
      pcVar8 = pcVar8 + 0x89;
    } while (iVar9 < DAT_004d4bf8);
  }
  return;
}


