
/* ==== FUN_0042a720 @ 0042a720 ==== 
 * signature: undefined4 __cdecl FUN_0042a720(LPCSTR param_1, int param_2)
 * body: 0042a720-0042ab7d
 */

undefined4 __cdecl FUN_0042a720(LPCSTR param_1,int param_2)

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
  
  pFVar2 = (FILE *)FUN_004409f3(param_1,&DAT_00466268);
  if (pFVar2 == (FILE *)0x0) {
    return 1000;
  }
  FUN_004411a0((int *)pFVar2);
  FUN_00440a06((char *)&local_26,1,2,(int *)pFVar2);
  DAT_004660bc = local_26 + 1;
  FUN_00423b10((byte *)s__s_maxmemimages____d_004662b8);
  uVar5 = (uint)(((byte)param_2 & 1) == 1);
  iVar3 = param_2 - uVar5;
  iVar4 = FUN_00429e10(DAT_004660bc,iVar3);
  if (iVar4 != 0) {
    return 2000;
  }
  if (uVar5 == 0) {
    if ((DAT_00473650 != 0) && (iVar4 = 0, 0 < DAT_004660bc)) {
      iVar6 = 0;
      do {
        iVar4 = iVar4 + 1;
        *(undefined4 *)(iVar6 + DAT_00473648) = 0;
        *(undefined4 *)(iVar6 + 0x1c + DAT_00473648) = 0;
        *(int *)(iVar6 + 0x18 + DAT_00473648) = iVar3;
        iVar6 = iVar6 + 0x20;
      } while (iVar4 < DAT_004660bc);
    }
  }
  else {
    DAT_00473654 = 1;
    FUN_00423b10((byte *)s__s_allocating_images_004662a0);
    local_10 = (undefined4 *)0x0;
    if (0 < DAT_004660bc) {
      local_18 = 0;
      do {
        puVar8 = local_10;
        iVar3 = local_18;
        FUN_00423b10((byte *)s__s_allocating_image__d_00466288);
        FUN_00440a06((char *)&local_28,1,2,(int *)pFVar2);
        FUN_00440a06((char *)&local_2a,1,2,(int *)pFVar2);
        FUN_00440a06((char *)&local_24,1,2,(int *)pFVar2);
        FUN_00440a06((char *)&local_22,1,2,(int *)pFVar2);
        *(int *)(DAT_00473648 + 8 + iVar3) = (int)local_28;
        *(int *)(DAT_00473648 + 0xc + iVar3) = (int)local_2a;
        *(int *)(DAT_00473648 + 0x10 + iVar3) = (int)local_24;
        *(int *)(DAT_00473648 + 0x14 + iVar3) = (int)local_22;
        puVar9 = puVar8;
        FUN_00429ec0((int)puVar8);
        FUN_0042a190((int)puVar8,&local_14,puVar9);
        psVar7 = *(short **)(DAT_00473648 + iVar3);
        local_1c = psVar7;
        switch(DAT_00482ae4) {
        case 0:
          local_20 = 0;
          if (0 < local_2a) {
            do {
              FUN_00440a06((char *)psVar7,1,(int)local_28,(int *)pFVar2);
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
                  FUN_00440a06((char *)&local_8,1,1,(int *)pFVar2);
                  uVar5 = FUN_0042e580(local_8 & 0xff,8);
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
                  FUN_00440a06((char *)&local_4,1,1,(int *)pFVar2);
                  FUN_0042e750(local_4 & 0xff,8,psVar7);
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
          FUN_00423b10((byte *)s_converting_from_24_to_16_bits_0046620c);
          local_20 = 0;
          if (0 < *(int *)(DAT_00473648 + 0xc + iVar3)) {
            iVar4 = iVar3 + 8;
            iVar6 = DAT_00473648;
            do {
              iVar3 = 0;
              if (0 < *(int *)(iVar4 + iVar6)) {
                iVar4 = local_18 + 8;
                do {
                  FUN_00440a06((char *)&local_c,1,1,(int *)pFVar2);
                  FUN_00440a06(&local_2b,1,1,(int *)pFVar2);
                  FUN_00440a06((char *)&param_2,1,1,(int *)pFVar2);
                  uVar5 = FUN_0042e580((uint)CONCAT11((undefined1)param_2,local_2b) << 8 |
                                       local_c & 0xff,0x18);
                  *psVar7 = (short)uVar5;
                  psVar7 = psVar7 + 1;
                  iVar3 = iVar3 + 1;
                  iVar6 = DAT_00473648;
                } while (iVar3 < *(int *)(iVar4 + DAT_00473648));
              }
              psVar7 = (short *)((int)local_1c + local_14);
              local_20 = local_20 + 1;
              puVar8 = local_10;
              iVar3 = local_18;
              local_1c = psVar7;
            } while (local_20 < *(int *)(local_18 + 0xc + iVar6));
          }
        }
        FUN_0042a200((int)puVar8);
        if ((pFVar2->_flag & 0x20) != 0) {
          DAT_00473654 = 0;
          FUN_00440873(pFVar2);
          return 0x3e9;
        }
        local_10 = (undefined4 *)((int)puVar8 + 1);
        local_18 = iVar3 + 0x20;
      } while ((int)local_10 < DAT_004660bc);
    }
    FUN_00423b10((byte *)s__s_allocating_images_done_0046626c);
  }
  FUN_00440873(pFVar2);
  DAT_00473654 = 1;
  return 0;
}


