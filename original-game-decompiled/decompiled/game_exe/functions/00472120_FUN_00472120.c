
/* ==== FUN_00472120 @ 00472120 ==== 
 * signature: int __cdecl FUN_00472120(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 00472120-00472d98
 */

int __cdecl FUN_00472120(int *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  WCHAR *pWVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte bVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  WCHAR *pWVar12;
  char *pcVar13;
  WCHAR *pWVar14;
  int iVar15;
  bool bVar16;
  longlong lVar17;
  int *piVar18;
  char local_1cd;
  int local_1cc;
  char local_1c7;
  char local_1c6;
  char local_1c5;
  int local_1c4;
  char local_1c0;
  char local_1bf;
  char local_1be;
  byte local_1bd;
  uint local_1bc;
  WCHAR *local_1b8;
  uint local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  byte local_19e;
  undefined1 local_19d;
  undefined8 local_19c;
  undefined4 local_194;
  WCHAR local_18e;
  undefined4 *local_18c;
  int local_188;
  undefined4 local_184;
  byte local_180 [11];
  undefined1 local_175;
  char local_160;
  char local_15f [351];
  
  local_1bf = '\0';
  local_1cc = 0;
  local_1ac = 0;
  bVar8 = *param_2;
  puVar7 = local_18c;
  do {
    if (bVar8 == 0) {
LAB_00472d76:
      if ((puVar7 == (undefined4 *)0xffffffff) && ((local_1ac == 0 && (local_1bf == '\0')))) {
        local_1ac = -1;
      }
      return local_1ac;
    }
    iVar10 = 0;
    if ((int)DAT_0049fd2c < 2) {
      uVar5 = (byte)PTR_DAT_0049fb20[(uint)bVar8 * 2] & 8;
    }
    else {
      uVar5 = FUN_004760e0((uint)bVar8,8);
    }
    if (uVar5 != 0) {
      local_1cc = local_1cc + -1;
      piVar18 = param_1;
      uVar5 = FUN_00472ef0(&local_1cc,param_1);
      FUN_00472ed0(uVar5,piVar18);
      param_2 = param_2 + 1;
      uVar5 = FUN_00477fe0((uint)*param_2);
      while (uVar5 != 0) {
        param_2 = param_2 + 1;
        uVar5 = FUN_00477fe0((uint)*param_2);
      }
    }
    if (*param_2 != 0x25) {
      local_1cc = local_1cc + 1;
      puVar7 = (undefined4 *)FUN_00472ea0(param_1);
      if ((undefined4 *)(uint)*param_2 != puVar7) goto LAB_00472d5d;
      pbVar9 = param_2 + 1;
      if ((PTR_DAT_0049fb20[((uint)puVar7 & 0xff) * 2 + 1] & 0x80) != 0) {
        local_1cc = local_1cc + 1;
        uVar5 = FUN_00472ea0(param_1);
        if (param_2[1] != uVar5) {
          local_1cc = local_1cc + -1;
          FUN_00472ed0(uVar5,param_1);
          goto LAB_00472d5d;
        }
        local_1cc = local_1cc + -1;
        pbVar9 = param_2 + 2;
      }
      goto LAB_00472d23;
    }
    local_1a4 = 0;
    local_1b4 = local_1b4 & 0xffffff00;
    local_1a8 = 0;
    local_1b0 = 0;
    local_1c4 = 0;
    local_1bd = 0;
    local_1be = '\0';
    local_1c5 = '\0';
    local_1cd = '\0';
    local_1c0 = '\0';
    local_1c7 = '\0';
    local_1c6 = '\x01';
    local_188 = 0;
    do {
      pbVar9 = param_2 + 1;
      uVar5 = (uint)*pbVar9;
      if ((int)DAT_0049fd2c < 2) {
        uVar6 = (byte)PTR_DAT_0049fb20[uVar5 * 2] & 4;
      }
      else {
        uVar6 = FUN_004760e0(uVar5,4);
      }
      if (uVar6 == 0) {
        switch(uVar5) {
        case 0x2a:
          local_1c5 = local_1c5 + '\x01';
          break;
        default:
switchD_004722a0_caseD_2b:
          local_1cd = local_1cd + '\x01';
          break;
        case 0x46:
        case 0x4e:
          break;
        case 0x49:
          if ((param_2[2] != 0x36) || (param_2[3] != 0x34)) goto switchD_004722a0_caseD_2b;
          iVar10 = iVar10 + 1;
          local_19c = 0;
          pbVar9 = param_2 + 3;
          break;
        case 0x4c:
          local_1c6 = local_1c6 + '\x01';
          break;
        case 0x68:
          local_1c6 = local_1c6 + -1;
          local_1c7 = local_1c7 + -1;
          break;
        case 0x6c:
          local_1c6 = local_1c6 + '\x01';
        case 0x77:
          local_1c7 = local_1c7 + '\x01';
        }
      }
      else {
        local_1b0 = local_1b0 + 1;
        local_1c4 = (uVar5 - 0x30) + local_1c4 * 10;
      }
      param_2 = pbVar9;
    } while (local_1cd == '\0');
    puVar3 = param_3;
    if (local_1c5 == '\0') {
      local_1b8 = (WCHAR *)*param_3;
      puVar3 = param_3 + 1;
      local_18c = param_3;
    }
    param_3 = puVar3;
    bVar16 = false;
    if ((local_1c7 == '\0') && ((*param_2 == 0x53 || (local_1c7 = -1, *param_2 == 0x43)))) {
      local_1c7 = '\x01';
    }
    local_1bc = *param_2 | 0x20;
    local_188 = iVar10;
    if (local_1bc != 0x6e) {
      if ((local_1bc == 99) || (local_1bc == 0x7b)) {
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00472ea0(param_1);
      }
      else {
        puVar7 = (undefined4 *)FUN_00472ef0(&local_1cc,param_1);
      }
    }
    pWVar12 = local_1b8;
    uVar5 = local_1bc;
    if ((local_1b0 != 0) && (local_1c4 == 0)) {
LAB_00472d5d:
      local_1cc = local_1cc + -1;
      FUN_00472ed0((uint)puVar7,param_1);
      goto LAB_00472d76;
    }
    switch(local_1bc) {
    case 99:
      if (local_1b0 == 0) {
        local_1b0 = 1;
        local_1c4 = local_1c4 + 1;
      }
      if ('\0' < local_1c7) {
        local_1c0 = '\x01';
      }
      pcVar11 = &DAT_0049d6f0;
      goto LAB_0047241e;
    case 100:
    case 0x6f:
    case 0x75:
      goto switchD_004723b8_caseD_64;
    case 0x65:
    case 0x66:
    case 0x67:
      pcVar11 = &local_160;
      if (puVar7 == (undefined4 *)0x2d) {
        local_160 = '-';
        pcVar11 = local_15f;
LAB_00472a63:
        local_1c4 = local_1c4 + -1;
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00472ea0(param_1);
      }
      else if (puVar7 == (undefined4 *)0x2b) goto LAB_00472a63;
      iVar10 = local_1a8;
      if ((local_1b0 == 0) || (0x15d < local_1c4)) {
        local_1c4 = 0x15d;
      }
      while( true ) {
        if ((int)DAT_0049fd2c < 2) {
          uVar5 = (byte)PTR_DAT_0049fb20[(int)puVar7 * 2] & 4;
        }
        else {
          uVar5 = FUN_004760e0((int)puVar7,4);
        }
        if ((uVar5 == 0) ||
           (iVar15 = local_1c4 + -1, bVar16 = local_1c4 == 0, local_1c4 = iVar15, bVar16)) break;
        *pcVar11 = (char)puVar7;
        pcVar11 = pcVar11 + 1;
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00472ea0(param_1);
        iVar10 = iVar10 + 1;
      }
      if ((DAT_0049fd30 == (char)puVar7) &&
         (iVar15 = local_1c4 + -1, bVar16 = local_1c4 != 0, local_1c4 = iVar15, bVar16)) {
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00472ea0(param_1);
        *pcVar11 = DAT_0049fd30;
        while( true ) {
          pcVar11 = pcVar11 + 1;
          if ((int)DAT_0049fd2c < 2) {
            uVar5 = (byte)PTR_DAT_0049fb20[(int)puVar7 * 2] & 4;
          }
          else {
            uVar5 = FUN_004760e0((int)puVar7,4);
          }
          if ((uVar5 == 0) ||
             (iVar15 = local_1c4 + -1, bVar16 = local_1c4 == 0, local_1c4 = iVar15, bVar16)) break;
          *pcVar11 = (char)puVar7;
          iVar10 = iVar10 + 1;
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_00472ea0(param_1);
        }
      }
      pcVar13 = pcVar11;
      if ((iVar10 != 0) &&
         (((puVar7 == (undefined4 *)0x65 || (puVar7 == (undefined4 *)0x45)) &&
          (iVar15 = local_1c4 + -1, bVar16 = local_1c4 != 0, local_1c4 = iVar15, bVar16)))) {
        *pcVar11 = 'e';
        pcVar13 = pcVar11 + 1;
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00472ea0(param_1);
        if (puVar7 == (undefined4 *)0x2d) {
          *pcVar13 = '-';
          pcVar13 = pcVar11 + 2;
LAB_00472bbe:
          iVar15 = local_1c4 + -1;
          if (local_1c4 != 0) goto LAB_00472bd3;
        }
        else if (puVar7 == (undefined4 *)0x2b) goto LAB_00472bbe;
        while( true ) {
          if ((int)DAT_0049fd2c < 2) {
            uVar5 = (byte)PTR_DAT_0049fb20[(int)puVar7 * 2] & 4;
          }
          else {
            uVar5 = FUN_004760e0((int)puVar7,4);
          }
          if ((uVar5 == 0) ||
             (iVar15 = local_1c4 + -1, bVar16 = local_1c4 == 0, local_1c4 = iVar15, bVar16)) break;
          iVar10 = iVar10 + 1;
          *pcVar13 = (char)puVar7;
          pcVar13 = pcVar13 + 1;
LAB_00472bd3:
          local_1c4 = iVar15;
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_00472ea0(param_1);
        }
      }
      local_1cc = local_1cc + -1;
      FUN_00472ed0((uint)puVar7,param_1);
      if (iVar10 == 0) goto LAB_00472d76;
      if (local_1c5 == '\0') {
        local_1ac = local_1ac + 1;
        *pcVar13 = '\0';
        (*(code *)PTR_FUN_0049d688)();
      }
      break;
    default:
      if ((undefined4 *)(uint)*param_2 != puVar7) goto LAB_00472d5d;
      local_1bf = local_1bf + -1;
      if (local_1c5 == '\0') {
        param_3 = local_18c;
      }
      break;
    case 0x69:
      local_1bc = 100;
    case 0x78:
      uVar5 = local_1bc;
      if (puVar7 == (undefined4 *)0x2d) {
        local_1be = '\x01';
LAB_00472672:
        local_1c4 = local_1c4 + -1;
        if ((local_1c4 == 0) && (local_1b0 != 0)) {
          bVar16 = true;
        }
        else {
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_00472ea0(param_1);
        }
      }
      else if (puVar7 == (undefined4 *)0x2b) goto LAB_00472672;
      if (puVar7 == (undefined4 *)0x30) {
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00472ea0(param_1);
        if (((char)puVar7 == 'x') || ((char)puVar7 == 'X')) {
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_00472ea0(param_1);
          uVar5 = 0x78;
          local_1bc = 0x78;
        }
        else {
          local_1a8 = 1;
          if (uVar5 == 0x78) {
            local_1cc = local_1cc + -1;
            FUN_00472ed0((uint)puVar7,param_1);
            puVar7 = (undefined4 *)0x30;
          }
          else {
            uVar5 = 0x6f;
            local_1bc = 0x6f;
          }
        }
      }
      goto LAB_00472754;
    case 0x6e:
      iVar15 = local_1cc;
      if (local_1c5 != '\0') break;
      goto LAB_00472a15;
    case 0x70:
      local_1c6 = '\x01';
switchD_004723b8_caseD_64:
      if (puVar7 == (undefined4 *)0x2d) {
        local_1be = '\x01';
LAB_0047272a:
        local_1c4 = local_1c4 + -1;
        if ((local_1c4 == 0) && (local_1b0 != 0)) {
          bVar16 = true;
        }
        else {
          local_1cc = local_1cc + 1;
          puVar7 = (undefined4 *)FUN_00472ea0(param_1);
        }
      }
      else if (puVar7 == (undefined4 *)0x2b) goto LAB_0047272a;
LAB_00472754:
      iVar15 = local_1a4;
      lVar17 = local_19c;
      if (iVar10 == 0) {
        while (!bVar16) {
          if ((uVar5 == 0x78) || (uVar5 == 0x70)) {
            if ((int)DAT_0049fd2c < 2) {
              uVar6 = (byte)PTR_DAT_0049fb20[(int)puVar7 * 2] & 0x80;
            }
            else {
              uVar6 = FUN_004760e0((int)puVar7,0x80);
            }
            if (uVar6 != 0) {
              iVar15 = iVar15 << 4;
              puVar7 = (undefined4 *)FUN_00472e60((uint)puVar7);
              goto LAB_0047294a;
            }
LAB_00472946:
            bVar16 = true;
          }
          else {
            if ((int)DAT_0049fd2c < 2) {
              uVar6 = (byte)PTR_DAT_0049fb20[(int)puVar7 * 2] & 4;
            }
            else {
              uVar6 = FUN_004760e0((int)puVar7,4);
            }
            if (uVar6 == 0) goto LAB_00472946;
            if (uVar5 == 0x6f) {
              if (0x37 < (int)puVar7) goto LAB_00472946;
              iVar15 = iVar15 << 3;
            }
            else {
              iVar15 = iVar15 * 10;
            }
          }
LAB_0047294a:
          if (bVar16) {
            local_1cc = local_1cc + -1;
            FUN_00472ed0((uint)puVar7,param_1);
          }
          else {
            local_1a8 = local_1a8 + 1;
            iVar15 = iVar15 + -0x30 + (int)puVar7;
            if ((local_1b0 == 0) || (local_1c4 = local_1c4 + -1, local_1c4 != 0)) {
              local_1cc = local_1cc + 1;
              puVar7 = (undefined4 *)FUN_00472ea0(param_1);
            }
            else {
              bVar16 = true;
            }
          }
        }
        local_1a4 = iVar15;
        if (local_1be != '\0') {
          local_1a4 = -iVar15;
        }
      }
      else {
        while( true ) {
          uVar5 = (uint)lVar17;
          iVar10 = (int)((ulonglong)lVar17 >> 0x20);
          if (bVar16) break;
          if (local_1bc == 0x78) {
            if ((int)DAT_0049fd2c < 2) {
              uVar5 = (byte)PTR_DAT_0049fb20[(int)puVar7 * 2] & 0x80;
            }
            else {
              uVar5 = FUN_004760e0((int)puVar7,0x80);
            }
            if (uVar5 != 0) {
              lVar17 = __allshl(4,iVar10);
              puVar7 = (undefined4 *)FUN_00472e60((uint)puVar7);
              goto LAB_00472821;
            }
LAB_0047281d:
            bVar16 = true;
          }
          else {
            if ((int)DAT_0049fd2c < 2) {
              uVar6 = (byte)PTR_DAT_0049fb20[(int)puVar7 * 2] & 4;
            }
            else {
              uVar6 = FUN_004760e0((int)puVar7,4);
            }
            if (uVar6 == 0) goto LAB_0047281d;
            if (local_1bc == 0x6f) {
              if (0x37 < (int)puVar7) goto LAB_0047281d;
              lVar17 = __allshl(3,iVar10);
            }
            else {
              lVar17 = __allmul(uVar5,iVar10,10,0);
            }
          }
LAB_00472821:
          if (bVar16) {
            local_1cc = local_1cc + -1;
            FUN_00472ed0((uint)puVar7,param_1);
          }
          else {
            puVar3 = puVar7 + -0xc;
            local_1a8 = local_1a8 + 1;
            if ((local_1b0 == 0) || (local_1c4 = local_1c4 + -1, local_1c4 != 0)) {
              local_1cc = local_1cc + 1;
              puVar7 = (undefined4 *)FUN_00472ea0(param_1);
              lVar17 = lVar17 + (int)puVar3;
            }
            else {
              bVar16 = true;
              lVar17 = lVar17 + (int)puVar3;
            }
          }
        }
        local_19c = lVar17;
        if (local_1be != '\0') {
          local_19c = CONCAT44(-(iVar10 + (uint)(uVar5 != 0)),-uVar5);
        }
      }
      iVar10 = local_1a8;
      if (local_1bc == 0x46) {
        iVar10 = 0;
      }
      if (iVar10 == 0) goto LAB_00472d76;
      if (local_1c5 == '\0') {
        local_1ac = local_1ac + 1;
        iVar15 = local_1a4;
        iVar10 = local_188;
LAB_00472a15:
        if (iVar10 == 0) {
          if (local_1c6 == '\0') {
            *local_1b8 = (WCHAR)iVar15;
          }
          else {
            *(int *)local_1b8 = iVar15;
          }
        }
        else {
          *(undefined4 *)local_1b8 = (undefined4)local_19c;
          *(undefined4 *)(local_1b8 + 2) = local_19c._4_4_;
        }
      }
      break;
    case 0x73:
      if ('\0' < local_1c7) {
        local_1c0 = '\x01';
      }
      pcVar11 = s_____0049d6e8;
LAB_0047241e:
      local_1bd = 0xff;
      pbVar9 = param_2;
LAB_00472423:
      param_2 = pbVar9;
      pbVar9 = local_180;
      for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        pbVar9 = pbVar9 + 4;
      }
      if ((local_1bc == 0x7b) && (*pcVar11 == 0x5d)) {
        local_1b4 = CONCAT31(local_1b4._1_3_,0x5d);
        pcVar11 = pcVar11 + 1;
        local_175 = 0x20;
      }
      bVar8 = *pcVar11;
      uVar5 = local_1b4;
      while (bVar8 != 0x5d) {
        pbVar9 = (byte *)(pcVar11 + 1);
        uVar6 = (uint)local_184 >> 8;
        local_184 = CONCAT31((int3)uVar6,bVar8);
        local_1b4._1_3_ = (undefined3)(uVar5 >> 8);
        if (((bVar8 == 0x2d) &&
            (local_1b4._0_1_ = (byte)uVar5, bVar2 = (byte)local_1b4, (byte)local_1b4 != 0)) &&
           (bVar1 = *pbVar9, bVar1 != 0x5d)) {
          pbVar9 = (byte *)(pcVar11 + 2);
          uVar6 = (uint)local_194 >> 8;
          bVar8 = (byte)local_1b4;
          if (bVar1 <= (byte)local_1b4) {
            local_1b4 = CONCAT31(local_1b4._1_3_,bVar1);
            bVar8 = bVar1;
            uVar5 = local_1b4;
            bVar1 = bVar2;
          }
          local_1b4 = uVar5;
          local_194 = CONCAT31((int3)uVar6,bVar1);
          if (bVar8 <= bVar1) {
            uVar5 = local_1b4 & 0xff;
            iVar10 = (bVar1 - uVar5) + 1;
            do {
              uVar6 = uVar5 >> 3;
              bVar8 = (byte)uVar5;
              uVar5 = uVar5 + 1;
              iVar10 = iVar10 + -1;
              local_180[uVar6] = local_180[uVar6] | '\x01' << (bVar8 & 7);
            } while (iVar10 != 0);
          }
          local_1b4 = local_1b4 & 0xffffff00;
        }
        else {
          local_1b4 = CONCAT31(local_1b4._1_3_,bVar8);
          local_180[bVar8 >> 3] = local_180[bVar8 >> 3] | '\x01' << (bVar8 & 7);
        }
        pcVar11 = (char *)pbVar9;
        uVar5 = local_1b4;
        bVar8 = *pbVar9;
      }
      if (*pcVar11 == 0) goto LAB_00472d76;
      if (local_1bc == 0x7b) {
        param_2 = (byte *)pcVar11;
      }
      local_1cc = local_1cc + -1;
      local_1b4 = uVar5;
      FUN_00472ed0((uint)puVar7,param_1);
      pWVar14 = pWVar12;
      while( true ) {
        if ((local_1b0 != 0) &&
           (iVar10 = local_1c4 + -1, bVar16 = local_1c4 == 0, local_1c4 = iVar10, pWVar4 = pWVar14,
           bVar16)) goto LAB_0047260c;
        local_1cc = local_1cc + 1;
        puVar7 = (undefined4 *)FUN_00472ea0(param_1);
        if ((puVar7 == (undefined4 *)0xffffffff) ||
           (bVar8 = (byte)puVar7,
           ((int)(char)(local_180[(int)puVar7 >> 3] ^ local_1bd) & 1 << (bVar8 & 7)) == 0)) break;
        if (local_1c5 == '\0') {
          if (local_1c0 == '\0') {
            *(byte *)pWVar14 = bVar8;
            pWVar14 = (WCHAR *)((int)pWVar14 + 1);
          }
          else {
            local_19e = bVar8;
            if ((PTR_DAT_0049fb20[((uint)puVar7 & 0xff) * 2 + 1] & 0x80) != 0) {
              local_1cc = local_1cc + 1;
              uVar5 = FUN_00472ea0(param_1);
              local_19d = (undefined1)uVar5;
            }
            FUN_00477ee0(&local_18e,&local_19e,DAT_0049fd2c);
            *pWVar14 = local_18e;
            pWVar14 = pWVar14 + 1;
          }
        }
        else {
          pWVar12 = (WCHAR *)((int)pWVar12 + 1);
        }
      }
      local_1cc = local_1cc + -1;
      local_1b8 = pWVar14;
      FUN_00472ed0((uint)puVar7,param_1);
      pWVar4 = local_1b8;
LAB_0047260c:
      local_1b8 = pWVar4;
      if (pWVar12 == pWVar14) goto LAB_00472d76;
      if ((local_1c5 == '\0') && (local_1ac = local_1ac + 1, local_1bc != 99)) {
        if (local_1c0 == '\0') {
          *(byte *)local_1b8 = 0;
        }
        else {
          *local_1b8 = L'\0';
        }
      }
      break;
    case 0x7b:
      if ('\0' < local_1c7) {
        local_1c0 = '\x01';
      }
      pbVar9 = param_2 + 1;
      pcVar11 = (char *)pbVar9;
      if (*pbVar9 == 0x5e) {
        pcVar11 = (char *)(param_2 + 2);
        param_2 = pbVar9;
        goto LAB_0047241e;
      }
      goto LAB_00472423;
    }
    local_1bf = local_1bf + '\x01';
    pbVar9 = param_2 + 1;
LAB_00472d23:
    param_2 = pbVar9;
    if ((puVar7 == (undefined4 *)0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e))))
    goto LAB_00472d76;
    bVar8 = *param_2;
  } while( true );
}


