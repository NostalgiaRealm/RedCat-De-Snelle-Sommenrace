
/* ==== FUN_00489ff0 @ 00489ff0 ==== 
 * signature: undefined4 __cdecl FUN_00489ff0(LPCSTR param_1, int param_2)
 * body: 00489ff0-0048a44d
 */

undefined4 __cdecl FUN_00489ff0(LPCSTR param_1,int param_2)

{
  short sVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char local_2b;
  short local_2a;
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  int local_20;
  short *local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  pFVar2 = (FILE *)FUN_004906d1(param_1,&DAT_004c6b68);
  if (pFVar2 == (FILE *)0x0) {
    return 1000;
  }
  FUN_00491f87((int *)pFVar2);
  FUN_00490eed((char *)&local_26,1,2,(int *)pFVar2);
  DAT_004c69bc = local_26 + 1;
  FUN_00483530((byte *)s__s_maxmemimages____d_004c6bb8);
  uVar5 = (uint)(((byte)param_2 & 1) == 1);
  iVar3 = param_2 - uVar5;
  iVar4 = FUN_004896e0(DAT_004c69bc,iVar3);
  if (iVar4 != 0) {
    return 2000;
  }
  if (uVar5 == 0) {
    if ((DAT_005360f0 != 0) && (iVar4 = 0, 0 < DAT_004c69bc)) {
      iVar6 = 0;
      do {
        iVar4 = iVar4 + 1;
        *(undefined4 *)(iVar6 + DAT_005360e8) = 0;
        *(undefined4 *)(iVar6 + 0x1c + DAT_005360e8) = 0;
        *(int *)(iVar6 + 0x18 + DAT_005360e8) = iVar3;
        iVar6 = iVar6 + 0x20;
      } while (iVar4 < DAT_004c69bc);
    }
  }
  else {
    DAT_005360f4 = 1;
    FUN_00483530((byte *)s__s_allocating_images_004c6ba0);
    local_10 = (undefined4 *)0x0;
    if (0 < DAT_004c69bc) {
      local_18 = 0;
      do {
        puVar8 = local_10;
        iVar3 = local_18;
        FUN_00483530((byte *)s__s_allocating_image__d_004c6b88);
        FUN_00490eed((char *)&local_28,1,2,(int *)pFVar2);
        FUN_00490eed((char *)&local_2a,1,2,(int *)pFVar2);
        FUN_00490eed((char *)&local_24,1,2,(int *)pFVar2);
        FUN_00490eed((char *)&local_22,1,2,(int *)pFVar2);
        *(int *)(DAT_005360e8 + 8 + iVar3) = (int)local_28;
        *(int *)(DAT_005360e8 + 0xc + iVar3) = (int)local_2a;
        *(int *)(DAT_005360e8 + 0x10 + iVar3) = (int)local_24;
        *(int *)(DAT_005360e8 + 0x14 + iVar3) = (int)local_22;
        puVar9 = puVar8;
        FUN_00489790((int)puVar8);
        FUN_00489a60((int)puVar8,&local_14,puVar9);
        psVar7 = *(short **)(DAT_005360e8 + iVar3);
        local_1c = psVar7;
        switch(DAT_0053608c) {
        case 0:
          local_20 = 0;
          if (0 < local_2a) {
            do {
              FUN_00490eed((char *)psVar7,1,(int)local_28,(int *)pFVar2);
              psVar7 = (short *)((int)psVar7 + local_14);
              local_20 = local_20 + 1;
            } while (local_20 < local_2a);
          }
          break;
        case 1:
          local_20 = 0;
          sVar1 = local_28;
          if (0 < local_2a) {
            do {
              iVar3 = 0;
              local_1c = psVar7;
              if (0 < sVar1) {
                do {
                  FUN_00490eed((char *)&local_8,1,1,(int *)pFVar2);
                  uVar5 = FUN_00487280(local_8 & 0xff,8);
                  *psVar7 = (short)uVar5;
                  psVar7 = psVar7 + 1;
                  iVar3 = iVar3 + 1;
                  sVar1 = local_28;
                } while (iVar3 < local_28);
              }
              psVar7 = (short *)((int)local_1c + local_14);
              local_20 = local_20 + 1;
              puVar8 = local_10;
              iVar3 = local_18;
              local_1c = psVar7;
            } while (local_20 < local_2a);
          }
          break;
        case 2:
          local_20 = 0;
          sVar1 = local_28;
          if (0 < local_2a) {
            do {
              iVar3 = 0;
              local_1c = psVar7;
              if (0 < sVar1) {
                do {
                  FUN_00490eed((char *)&local_4,1,1,(int *)pFVar2);
                  FUN_00487450(local_4 & 0xff,8,psVar7);
                  psVar7 = (short *)((int)psVar7 + 3);
                  iVar3 = iVar3 + 1;
                  sVar1 = local_28;
                } while (iVar3 < local_28);
              }
              psVar7 = (short *)((int)local_1c + local_14);
              local_20 = local_20 + 1;
              puVar8 = local_10;
              iVar3 = local_18;
              local_1c = psVar7;
            } while (local_20 < local_2a);
          }
          break;
        case 4:
          FUN_00483530((byte *)s_converting_from_24_to_16_bits_004c6b0c);
          local_20 = 0;
          if (0 < *(int *)(DAT_005360e8 + 0xc + iVar3)) {
            iVar4 = iVar3 + 8;
            iVar6 = DAT_005360e8;
            do {
              iVar3 = 0;
              if (0 < *(int *)(iVar4 + iVar6)) {
                iVar4 = local_18 + 8;
                do {
                  FUN_00490eed((char *)&local_c,1,1,(int *)pFVar2);
                  FUN_00490eed(&local_2b,1,1,(int *)pFVar2);
                  FUN_00490eed((char *)&param_2,1,1,(int *)pFVar2);
                  uVar5 = FUN_00487280((uint)CONCAT11((undefined1)param_2,local_2b) << 8 |
                                       local_c & 0xff,0x18);
                  *psVar7 = (short)uVar5;
                  psVar7 = psVar7 + 1;
                  iVar3 = iVar3 + 1;
                  iVar6 = DAT_005360e8;
                } while (iVar3 < *(int *)(iVar4 + DAT_005360e8));
              }
              psVar7 = (short *)((int)local_1c + local_14);
              local_20 = local_20 + 1;
              puVar8 = local_10;
              iVar3 = local_18;
              local_1c = psVar7;
            } while (local_20 < *(int *)(local_18 + 0xc + iVar6));
          }
        }
        FUN_00489ad0((int)puVar8);
        if ((pFVar2->_flag & 0x20) != 0) {
          DAT_005360f4 = 0;
          FUN_00490551(pFVar2);
          return 0x3e9;
        }
        local_10 = (undefined4 *)((int)puVar8 + 1);
        local_18 = iVar3 + 0x20;
      } while ((int)local_10 < DAT_004c69bc);
    }
    FUN_00483530((byte *)s__s_allocating_images_done_004c6b6c);
  }
  FUN_00490551(pFVar2);
  DAT_005360f4 = 1;
  return 0;
}


