
/* ==== FUN_1000efa3 @ 1000efa3 ==== 
 * signature: undefined4 __cdecl FUN_1000efa3(UINT param_1)
 * body: 1000efa3-1000f13b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000efa3(UINT param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  _cpinfo local_1c;
  uint local_8;
  
  CodePage = FUN_1000f13c(param_1);
  if (CodePage == DAT_10030ad4) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_1002bfa8;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_10030c00;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x1002bfb8);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_1002bfa0)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_10030c00 + uVar7 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar7 = uVar7 + 1;
              } while (uVar7 <= bVar3);
            }
            pbVar10 = pbVar10 + 2;
            bVar3 = *pbVar10;
          }
          local_8 = local_8 + 1;
          pbVar12 = pbVar12 + 8;
        } while (local_8 < 4);
        _DAT_10030aec = 1;
        DAT_10030ad4 = CodePage;
        DAT_10030d04 = FUN_1000f186(CodePage);
        DAT_10030ae0 = *(undefined4 *)(iVar11 + 0x1002bfac);
        DAT_10030ae4 = *(undefined4 *)(iVar11 + 0x1002bfb0);
        DAT_10030ae8 = *(undefined4 *)(iVar11 + 0x1002bfb4);
        goto LAB_1000f12b;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x1002c098);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_10030c00;
      DAT_10030ad4 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_10030d04 = 0;
      if (local_1c.MaxCharSize < 2) {
        _DAT_10030aec = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_10030c00 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_10030c00 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_10030d04 = FUN_1000f186(CodePage);
        _DAT_10030aec = 1;
      }
      DAT_10030ae0 = 0;
      DAT_10030ae4 = 0;
      DAT_10030ae8 = 0;
      goto LAB_1000f12b;
    }
    if (DAT_1002f610 == 0) {
      return 0xffffffff;
    }
  }
  FUN_1000f1b9();
LAB_1000f12b:
  FUN_1000f1e2();
  return 0;
}


