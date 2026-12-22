
/* ==== FUN_0047cae0 @ 0047cae0 ==== 
 * signature: undefined __stdcall FUN_0047cae0(void)
 * body: 0047cae0-0047cd8a
 */

void FUN_0047cae0(void)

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
  
  DAT_0051d9b8 = 0;
  DAT_004a78b8 = 0xffffffff;
  DAT_004a78a8 = 0xffffffff;
  pbVar3 = (byte *)FUN_00474100(&DAT_00484590);
  if (pbVar3 == (byte *)0x0) {
    DVar4 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0051d9c0);
    if (DVar4 != 0xffffffff) {
      DAT_0051d9b8 = 1;
      DAT_004a7810 = DAT_0051d9c0 * 0x3c;
      if (DAT_0051da06 != 0) {
        DAT_004a7810 = DAT_004a7810 + DAT_0051da14 * 0x3c;
      }
      if ((DAT_0051da5a == 0) || (DAT_0051da68 == 0)) {
        DAT_004a7814 = 0;
        DAT_004a7818 = 0;
      }
      else {
        DAT_004a7814 = 1;
        DAT_004a7818 = (DAT_0051da68 - DAT_0051da14) * 0x3c;
      }
      FUN_0047fdd0(PTR_DAT_004a78a0,(LPCWSTR)&DAT_0051d9c4,0x40);
      FUN_0047fdd0(PTR_DAT_004a78a4,(LPCWSTR)&DAT_0051da18,0x40);
      PTR_DAT_004a78a4[0x3f] = 0;
      PTR_DAT_004a78a0[0x3f] = 0;
      return;
    }
  }
  else if (*pbVar3 != 0) {
    pbVar8 = pbVar3;
    pbVar9 = DAT_0051da6c;
    if (DAT_0051da6c != (byte *)0x0) {
      do {
        bVar1 = *pbVar8;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_0047cc23:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0047cc28;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_0047cc23;
        pbVar8 = pbVar8 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_0047cc28:
      if (iVar5 == 0) {
        return;
      }
    }
    FUN_00473e50(DAT_0051da6c);
    uVar6 = 0xffffffff;
    pbVar8 = pbVar3;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    } while (bVar1 != 0);
    DAT_0051da6c = (byte *)FUN_00472aa0(~uVar6);
    if (DAT_0051da6c != (byte *)0x0) {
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
      pbVar9 = DAT_0051da6c;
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
      _strncpy(PTR_DAT_004a78a0,(char *)pbVar3,3);
      pbVar8 = pbVar3 + 3;
      PTR_DAT_004a78a0[3] = 0;
      bVar1 = *pbVar8;
      if (bVar1 == 0x2d) {
        pbVar8 = pbVar3 + 4;
      }
      iVar5 = FUN_00473f20(pbVar8);
      DAT_004a7810 = iVar5 * 0xe10;
      for (; (bVar2 = *pbVar8, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
          pbVar8 = pbVar8 + 1) {
      }
      if (*pbVar8 == 0x3a) {
        pbVar8 = pbVar8 + 1;
        iVar5 = FUN_00473f20(pbVar8);
        DAT_004a7810 = DAT_004a7810 + iVar5 * 0x3c;
        bVar2 = *pbVar8;
        while (('/' < (char)bVar2 && ((char)bVar2 < ':'))) {
          pbVar3 = pbVar8 + 1;
          pbVar8 = pbVar8 + 1;
          bVar2 = *pbVar3;
        }
        if (*pbVar8 == 0x3a) {
          pbVar8 = pbVar8 + 1;
          iVar5 = FUN_00473f20(pbVar8);
          DAT_004a7810 = DAT_004a7810 + iVar5;
          bVar2 = *pbVar8;
          while (('/' < (char)bVar2 && ((char)bVar2 < ':'))) {
            pbVar3 = pbVar8 + 1;
            pbVar8 = pbVar8 + 1;
            bVar2 = *pbVar3;
          }
        }
      }
      if (bVar1 == 0x2d) {
        DAT_004a7810 = -DAT_004a7810;
      }
      DAT_004a7814 = (int)(char)*pbVar8;
      if (DAT_004a7814 != 0) {
        _strncpy(PTR_DAT_004a78a4,(char *)pbVar8,3);
        PTR_DAT_004a78a4[3] = 0;
        return;
      }
      *PTR_DAT_004a78a4 = 0;
    }
  }
  return;
}


