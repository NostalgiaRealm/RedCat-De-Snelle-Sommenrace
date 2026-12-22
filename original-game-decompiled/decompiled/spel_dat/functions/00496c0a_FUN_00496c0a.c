
/* ==== FUN_00496c0a @ 00496c0a ==== 
 * signature: undefined4 __cdecl FUN_00496c0a(int param_1)
 * body: 00496c0a-00496da2
 */

undefined4 __cdecl FUN_00496c0a(int param_1)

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
  
  CodePage = FUN_00496da3(param_1);
  if (CodePage == DAT_00540f24) {
    return 0;
  }
  if (CodePage != 0) {
    iVar11 = 0;
    pUVar5 = &DAT_004c9260;
    do {
      if (*pUVar5 == CodePage) {
        puVar13 = &DAT_00541040;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_8 = 0;
        iVar11 = iVar11 * 0x30;
        *(undefined1 *)puVar13 = 0;
        pbVar12 = (byte *)(iVar11 + 0x4c9270);
        do {
          bVar3 = *pbVar12;
          pbVar10 = pbVar12;
          while ((bVar3 != 0 && (bVar3 = pbVar10[1], bVar3 != 0))) {
            uVar7 = (uint)*pbVar10;
            if (uVar7 <= bVar3) {
              bVar4 = (&DAT_004c9258)[local_8];
              do {
                pbVar2 = (byte *)((int)&DAT_00541040 + uVar7 + 1);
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
        DAT_00540f3c = 1;
        DAT_00540f24 = CodePage;
        DAT_00541144 = FUN_00496ded(CodePage);
        DAT_00540f30 = *(undefined4 *)(iVar11 + 0x4c9264);
        DAT_00540f34 = *(undefined4 *)(iVar11 + 0x4c9268);
        DAT_00540f38 = *(undefined4 *)(iVar11 + 0x4c926c);
        goto LAB_00496d92;
      }
      pUVar5 = pUVar5 + 0xc;
      iVar11 = iVar11 + 1;
    } while ((int)pUVar5 < 0x4c9350);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_00541040;
      DAT_00540f24 = CodePage;
      for (iVar11 = 0x40; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      DAT_00541144 = 0;
      if (local_1c.MaxCharSize < 2) {
        DAT_00540f3c = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar3 = *pBVar8;
            if (bVar3 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
              pbVar12 = (byte *)((int)&DAT_00541040 + uVar7 + 1);
              *pbVar12 = *pbVar12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVar7 = 1;
        do {
          pbVar12 = (byte *)((int)&DAT_00541040 + uVar7 + 1);
          *pbVar12 = *pbVar12 | 8;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0xff);
        DAT_00541144 = FUN_00496ded(CodePage);
        DAT_00540f3c = 1;
      }
      DAT_00540f30 = 0;
      DAT_00540f34 = 0;
      DAT_00540f38 = 0;
      goto LAB_00496d92;
    }
    if (DAT_00540bec == 0) {
      return 0xffffffff;
    }
  }
  FUN_00496e20();
LAB_00496d92:
  FUN_00496e49();
  return 0;
}


