
/* ==== FUN_004780e0 @ 004780e0 ==== 
 * signature: undefined __stdcall FUN_004780e0(void)
 * body: 004780e0-0047838a
 */

void FUN_004780e0(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  
  DAT_00516048 = 0;
  DAT_004a0208 = 0xffffffff;
  DAT_004a01f8 = 0xffffffff;
  pbVar3 = (byte *)FUN_0046f3e0(&DAT_0047e580);
  if (pbVar3 == (byte *)0x0) {
    DVar4 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_00516050);
    if (DVar4 != 0xffffffff) {
      DAT_00516048 = 1;
      DAT_004a0160 = DAT_00516050 * 0x3c;
      if (DAT_00516096 != 0) {
        DAT_004a0160 = DAT_004a0160 + DAT_005160a4 * 0x3c;
      }
      if ((DAT_005160ea == 0) || (DAT_005160f8 == 0)) {
        DAT_004a0164 = 0;
        DAT_004a0168 = 0;
      }
      else {
        DAT_004a0164 = 1;
        DAT_004a0168 = (DAT_005160f8 - DAT_005160a4) * 0x3c;
      }
      FUN_0047b3d0(PTR_DAT_004a01f0,(LPCWSTR)&DAT_00516054,0x40);
      FUN_0047b3d0(PTR_DAT_004a01f4,(LPCWSTR)&DAT_005160a8,0x40);
      PTR_DAT_004a01f4[0x3f] = 0;
      PTR_DAT_004a01f0[0x3f] = 0;
      return;
    }
  }
  else if (*pbVar3 != 0) {
    pbVar8 = pbVar3;
    pbVar9 = DAT_005160fc;
    if (DAT_005160fc != (byte *)0x0) {
      do {
        bVar1 = *pbVar8;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_00478223:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00478228;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_00478223;
        pbVar8 = pbVar8 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_00478228:
      if (iVar5 == 0) {
        return;
      }
    }
    FUN_0046f130(DAT_005160fc);
    uVar6 = 0xffffffff;
    pbVar8 = pbVar3;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    } while (bVar1 != 0);
    DAT_005160fc = (byte *)FUN_0046e130(~uVar6);
    if (DAT_005160fc != (byte *)0x0) {
      uVar6 = 0xffffffff;
      pbVar8 = pbVar3;
      do {
        pbVar9 = pbVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pbVar9 = pbVar8 + 1;
        bVar1 = *pbVar8;
        pbVar8 = pbVar9;
      } while (bVar1 != 0);
      uVar6 = ~uVar6;
      pbVar8 = pbVar9 + -uVar6;
      pbVar9 = DAT_005160fc;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar9 = pbVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar9 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      }
      _strncpy(PTR_DAT_004a01f0,(char *)pbVar3,3);
      pbVar8 = pbVar3 + 3;
      PTR_DAT_004a01f0[3] = 0;
      bVar1 = *pbVar8;
      if (bVar1 == 0x2d) {
        pbVar8 = pbVar3 + 4;
      }
      iVar5 = FUN_0046f200(pbVar8);
      DAT_004a0160 = iVar5 * 0xe10;
      for (; (bVar2 = *pbVar8, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
          pbVar8 = pbVar8 + 1) {
      }
      if (*pbVar8 == 0x3a) {
        pbVar8 = pbVar8 + 1;
        iVar5 = FUN_0046f200(pbVar8);
        DAT_004a0160 = DAT_004a0160 + iVar5 * 0x3c;
        bVar2 = *pbVar8;
        while (('/' < (char)bVar2 && ((char)bVar2 < ':'))) {
          pbVar3 = pbVar8 + 1;
          pbVar8 = pbVar8 + 1;
          bVar2 = *pbVar3;
        }
        if (*pbVar8 == 0x3a) {
          pbVar8 = pbVar8 + 1;
          iVar5 = FUN_0046f200(pbVar8);
          DAT_004a0160 = DAT_004a0160 + iVar5;
          bVar2 = *pbVar8;
          while (('/' < (char)bVar2 && ((char)bVar2 < ':'))) {
            pbVar3 = pbVar8 + 1;
            pbVar8 = pbVar8 + 1;
            bVar2 = *pbVar3;
          }
        }
      }
      if (bVar1 == 0x2d) {
        DAT_004a0160 = -DAT_004a0160;
      }
      DAT_004a0164 = (int)(char)*pbVar8;
      if (DAT_004a0164 != 0) {
        _strncpy(PTR_DAT_004a01f4,(char *)pbVar8,3);
        PTR_DAT_004a01f4[3] = 0;
        return;
      }
      *PTR_DAT_004a01f4 = 0;
    }
  }
  return;
}


