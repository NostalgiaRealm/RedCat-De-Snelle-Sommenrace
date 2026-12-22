
/* ==== FUN_004430df @ 004430df ==== 
 * signature: undefined4 __cdecl FUN_004430df(int param_1)
 * body: 004430df-00443277
 */

undefined4 __cdecl FUN_004430df(int param_1)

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
  
  CodePage = FUN_00443278(param_1);
  if (CodePage == DAT_004847e0) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_0046b848;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_00484900;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x46b858);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_0046b840)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_00484900 + uVar7 + 1);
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
        DAT_004847fc = 1;
        DAT_004847e0 = CodePage;
        DAT_00484a04 = FUN_004432c2(CodePage);
        DAT_004847f0 = *(undefined4 *)(iVar11 + 0x46b84c);
        DAT_004847f4 = *(undefined4 *)(iVar11 + 0x46b850);
        DAT_004847f8 = *(undefined4 *)(iVar11 + 0x46b854);
        goto LAB_00443267;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x46b938);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_00484900;
      DAT_004847e0 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_00484a04 = 0;
      if (local_1c.MaxCharSize < 2) {
        DAT_004847fc = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_00484900 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_00484900 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_00484a04 = FUN_004432c2(CodePage);
        DAT_004847fc = 1;
      }
      DAT_004847f0 = 0;
      DAT_004847f4 = 0;
      DAT_004847f8 = 0;
      goto LAB_00443267;
    }
    if (DAT_0048343c == 0) {
      return 0xffffffff;
    }
  }
  FUN_004432f5();
LAB_00443267:
  FUN_0044331e();
  return 0;
}


