
/* ==== FUN_0046c0f0 @ 0046c0f0 ==== 
 * signature: undefined4 __cdecl FUN_0046c0f0(LPCSTR param_1, int param_2)
 * body: 0046c0f0-0046c574
 */

undefined4 __cdecl FUN_0046c0f0(LPCSTR param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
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
  int local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  piVar2 = (int *)FUN_004721a0(param_1,&DAT_004a2e6c);
  if (piVar2 == (int *)0x0) {
    return 1000;
  }
  FUN_00474070(piVar2);
  FUN_00472740((char *)&local_26,1,2,piVar2);
  DAT_004a2ca8 = local_26 + 1;
  FUN_004659d0(s__s_maxmemimages____d_004a2ebc);
  uVar5 = (uint)(((byte)param_2 & 1) == 1);
  iVar3 = param_2 - uVar5;
  iVar4 = FUN_0046b7c0(DAT_004a2ca8,iVar3);
  if (iVar4 != 0) {
    return 2000;
  }
  if (uVar5 == 0) {
    if ((DAT_005129d8 != 0) && (iVar4 = 0, 0 < DAT_004a2ca8)) {
      iVar7 = 0;
      do {
        iVar4 = iVar4 + 1;
        *(undefined4 *)(DAT_005129d0 + iVar7) = 0;
        *(undefined4 *)(DAT_005129d0 + 0x1c + iVar7) = 0;
        *(int *)(DAT_005129d0 + 0x18 + iVar7) = iVar3;
        iVar7 = iVar7 + 0x20;
      } while (iVar4 < DAT_004a2ca8);
    }
  }
  else {
    DAT_005129dc = 1;
    FUN_004659d0(s__s_allocating_images_004a2ea4);
    local_10 = 0;
    if (0 < DAT_004a2ca8) {
      local_18 = 0;
      do {
        iVar4 = local_10;
        iVar3 = local_18;
        FUN_004659d0(s__s_allocating_image__d_004a2e8c);
        FUN_00472740((char *)&local_28,1,2,piVar2);
        FUN_00472740((char *)&local_2a,1,2,piVar2);
        FUN_00472740((char *)&local_24,1,2,piVar2);
        FUN_00472740((char *)&local_22,1,2,piVar2);
        *(int *)(DAT_005129d0 + 8 + iVar3) = (int)local_28;
        *(int *)(DAT_005129d0 + 0xc + iVar3) = (int)local_2a;
        *(int *)(DAT_005129d0 + 0x10 + iVar3) = (int)local_24;
        *(int *)(DAT_005129d0 + 0x14 + iVar3) = (int)local_22;
        FUN_0046b870(iVar4);
        FUN_0046bb40(iVar4,&local_14);
        psVar8 = *(short **)(DAT_005129d0 + iVar3);
        local_1c = psVar8;
        switch(DAT_00512974) {
        case 0:
          local_20 = 0;
          if (0 < local_2a) {
            do {
              FUN_00472740((char *)psVar8,1,(int)local_28,piVar2);
              psVar8 = (short *)((int)psVar8 + local_14);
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
              local_1c = psVar8;
              if (0 < sVar1) {
                do {
                  FUN_00472740((char *)&local_8,1,1,piVar2);
                  uVar5 = FUN_00469230(local_8 & 0xff,8);
                  *psVar8 = (short)uVar5;
                  psVar8 = psVar8 + 1;
                  iVar3 = iVar3 + 1;
                  sVar1 = local_28;
                } while (iVar3 < local_28);
              }
              psVar8 = (short *)((int)local_1c + local_14);
              local_20 = local_20 + 1;
              iVar4 = local_10;
              iVar3 = local_18;
              local_1c = psVar8;
            } while (local_20 < local_2a);
          }
          break;
        case 2:
          local_20 = 0;
          sVar1 = local_28;
          if (0 < local_2a) {
            do {
              iVar3 = 0;
              local_1c = psVar8;
              if (0 < sVar1) {
                do {
                  FUN_00472740((char *)&local_4,1,1,piVar2);
                  FUN_004693e0(local_4 & 0xff,8,psVar8);
                  psVar8 = (short *)((int)psVar8 + 3);
                  iVar3 = iVar3 + 1;
                  sVar1 = local_28;
                } while (iVar3 < local_28);
              }
              psVar8 = (short *)((int)local_1c + local_14);
              local_20 = local_20 + 1;
              iVar4 = local_10;
              iVar3 = local_18;
              local_1c = psVar8;
            } while (local_20 < local_2a);
          }
          break;
        case 4:
          FUN_004659d0(s_converting_from_24_to_16_bits_004a2e10);
          local_20 = 0;
          if (0 < *(int *)(DAT_005129d0 + 0xc + iVar3)) {
            iVar7 = iVar3 + 8;
            iVar6 = DAT_005129d0;
            do {
              iVar3 = 0;
              if (0 < *(int *)(iVar6 + iVar7)) {
                iVar7 = local_18 + 8;
                do {
                  FUN_00472740((char *)&local_c,1,1,piVar2);
                  FUN_00472740(&local_2b,1,1,piVar2);
                  FUN_00472740((char *)&param_2,1,1,piVar2);
                  uVar5 = FUN_00469230((uint)CONCAT11((undefined1)param_2,local_2b) << 8 |
                                       local_c & 0xff,0x18);
                  *psVar8 = (short)uVar5;
                  psVar8 = psVar8 + 1;
                  iVar3 = iVar3 + 1;
                  iVar6 = DAT_005129d0;
                } while (iVar3 < *(int *)(DAT_005129d0 + iVar7));
              }
              psVar8 = (short *)((int)local_1c + local_14);
              local_20 = local_20 + 1;
              iVar4 = local_10;
              iVar3 = local_18;
              local_1c = psVar8;
            } while (local_20 < *(int *)(iVar6 + 0xc + local_18));
          }
        }
        FUN_0046bbb0(iVar4);
        if ((*(byte *)(piVar2 + 3) & 0x20) != 0) {
          DAT_005129dc = 0;
          FUN_00471fa0(piVar2);
          return 0x3e9;
        }
        local_10 = iVar4 + 1;
        local_18 = iVar3 + 0x20;
      } while (local_10 < DAT_004a2ca8);
    }
    FUN_004659d0(s__s_allocating_images_done_004a2e70);
  }
  FUN_00471fa0(piVar2);
  DAT_005129dc = 1;
  return 0;
}


