
/* ==== FUN_0046bc00 @ 0046bc00 ==== 
 * signature: undefined4 __cdecl FUN_0046bc00(LPCSTR param_1, LPCSTR param_2, int * param_3)
 * body: 0046bc00-0046c073
 */

undefined4 __cdecl FUN_0046bc00(LPCSTR param_1,LPCSTR param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  short local_2a;
  int local_28;
  short *local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (DAT_005129dc != 0) {
    piVar3 = (int *)FUN_004721a0(param_1,&DAT_004a2e6c);
    if (piVar3 == (int *)0x0) {
      return 1000;
    }
    local_14 = (int *)FUN_004721a0(param_2,&DAT_004a2e6c);
    if (local_14 == (int *)0x0) {
      FUN_00471fa0(piVar3);
      return 1000;
    }
    DAT_005129d4 = 0;
    iVar7 = *param_3;
    piVar1 = local_14;
    piVar2 = param_3;
    piVar6 = local_18;
    while (local_18 = piVar2, local_14 = piVar1, -1 < iVar7) {
      FUN_00473fd0(piVar1,*local_18 * 4 + -2,0);
      if ((*(byte *)(piVar1 + 3) & 0x20) != 0) {
        FUN_00465b80(s__s__d____index_file_seek_error___004a2e30);
      }
      FUN_00472740((char *)&local_10,1,4,piVar1);
      if (((*(byte *)(piVar1 + 3) & 0x20) != 0) ||
         (FUN_00473fd0(piVar3,local_10,0), (*(byte *)(piVar3 + 3) & 0x20) != 0)) {
        FUN_00471fa0(piVar3);
        return 0x3e9;
      }
      iVar7 = *local_18;
      iVar9 = iVar7 * 0x20;
      local_20 = iVar7;
      FUN_00472740((char *)(DAT_005129d0 + 8 + iVar9),1,2,piVar3);
      FUN_00472740((char *)(DAT_005129d0 + 0xc + iVar9),1,2,piVar3);
      FUN_00472740((char *)&local_2a,1,2,piVar3);
      *(int *)(DAT_005129d0 + 0x10 + iVar9) = (int)local_2a;
      FUN_00472740((char *)&local_2a,1,2,piVar3);
      *(int *)(DAT_005129d0 + 0x14 + iVar9) = (int)local_2a;
      DAT_005129d4 = DAT_005129d4 +
                     *(int *)(DAT_005129d0 + 0xc + iVar9) * *(int *)(DAT_005129d0 + 8 + iVar9);
      FUN_0046b870(iVar7);
      FUN_0046bb40(iVar7,&local_1c);
      psVar8 = *(short **)(DAT_005129d0 + iVar9);
      local_24 = psVar8;
      switch(DAT_00512974) {
      case 0:
        FUN_004659d0(s_pf_none_004a2dd4);
        local_28 = 0;
        if (0 < *(int *)(DAT_005129d0 + 0xc + iVar9)) {
          do {
            FUN_00472740((char *)psVar8,1,*(uint *)(DAT_005129d0 + 8 + iVar9),piVar3);
            psVar8 = (short *)((int)psVar8 + local_1c);
            local_28 = local_28 + 1;
          } while (local_28 < *(int *)(DAT_005129d0 + 0xc + iVar9));
        }
        break;
      case 1:
        FUN_004659d0(s_converting_to_16_bits_004a2df8);
        local_28 = 0;
        iVar5 = DAT_005129d0;
        if (0 < *(int *)(DAT_005129d0 + 0xc + iVar9)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(iVar5 + 8 + iVar9)) {
              do {
                FUN_00472740((char *)&local_8,1,1,piVar3);
                uVar4 = FUN_00469230(local_8 & 0xff,8);
                *psVar8 = (short)uVar4;
                psVar8 = psVar8 + 1;
                iVar7 = iVar7 + 1;
                iVar5 = DAT_005129d0;
              } while (iVar7 < *(int *)(DAT_005129d0 + 8 + iVar9));
            }
            psVar8 = (short *)((int)local_24 + local_1c);
            local_28 = local_28 + 1;
            iVar7 = local_20;
            local_24 = psVar8;
          } while (local_28 < *(int *)(iVar5 + 0xc + iVar9));
        }
        break;
      case 2:
        FUN_004659d0(s_converting_to_24_bits_004a2de0);
        local_28 = 0;
        iVar5 = DAT_005129d0;
        if (0 < *(int *)(DAT_005129d0 + 0xc + iVar9)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(iVar5 + 8 + iVar9)) {
              do {
                FUN_00472740((char *)&local_4,1,1,piVar3);
                FUN_004693e0(local_4 & 0xff,8,psVar8);
                psVar8 = (short *)((int)psVar8 + 3);
                iVar7 = iVar7 + 1;
                iVar5 = DAT_005129d0;
              } while (iVar7 < *(int *)(DAT_005129d0 + 8 + iVar9));
            }
            psVar8 = (short *)((int)local_24 + local_1c);
            local_28 = local_28 + 1;
            iVar7 = local_20;
            local_24 = psVar8;
          } while (local_28 < *(int *)(iVar5 + 0xc + iVar9));
        }
        break;
      case 4:
        FUN_004659d0(s_converting_from_24_to_16_bits_004a2e10);
        local_28 = 0;
        iVar5 = DAT_005129d0;
        if (0 < *(int *)(DAT_005129d0 + 0xc + iVar9)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(iVar5 + 8 + iVar9)) {
              do {
                FUN_00472740((char *)&local_c,1,1,piVar3);
                FUN_00472740((char *)&param_2,1,1,piVar3);
                FUN_00472740((char *)&param_1,1,1,piVar3);
                uVar4 = FUN_00469230((uint)CONCAT11(param_1._0_1_,param_2._0_1_) << 8 |
                                     local_c & 0xff,0x18);
                *psVar8 = (short)uVar4;
                psVar8 = psVar8 + 1;
                iVar7 = iVar7 + 1;
                iVar5 = DAT_005129d0;
              } while (iVar7 < *(int *)(DAT_005129d0 + 8 + iVar9));
            }
            psVar8 = (short *)((int)local_24 + local_1c);
            local_28 = local_28 + 1;
            iVar7 = local_20;
            local_24 = psVar8;
          } while (local_28 < *(int *)(iVar5 + 0xc + iVar9));
        }
      }
      FUN_0046bbb0(iVar7);
      piVar6 = local_18 + 1;
      piVar1 = local_14;
      piVar2 = piVar6;
      iVar7 = *piVar6;
    }
    local_18 = piVar6;
    FUN_00471fa0(piVar1);
    FUN_00471fa0(piVar3);
  }
  return 0;
}


