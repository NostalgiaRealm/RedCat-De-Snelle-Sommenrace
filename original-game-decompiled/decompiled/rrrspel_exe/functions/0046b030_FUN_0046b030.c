
/* ==== FUN_0046b030 @ 0046b030 ==== 
 * signature: undefined4 __cdecl FUN_0046b030(LPCSTR param_1)
 * body: 0046b030-0046b645
 */

undefined4 __cdecl FUN_0046b030(LPCSTR param_1)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  HLOCAL pvVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  short *local_838;
  int iStack_834;
  undefined2 uStack_82e;
  int iStack_82c;
  short local_828;
  short local_826;
  short local_824;
  short local_822;
  uint local_820;
  uint local_81c;
  int local_818;
  short *local_814;
  uint uStack_810;
  int local_80c;
  uint uStack_808;
  uint uStack_804;
  short local_800 [1024];
  
  local_80c = FUN_0046ad00();
  FUN_004659d0(s_Load_new_ascii_set__s__004a2c88);
  piVar4 = FUN_0046d350(param_1);
  if (piVar4 != (int *)0x0) {
    psVar12 = local_800;
    for (iVar10 = 0x200; iVar10 != 0; iVar10 = iVar10 + -1) {
      psVar12[0] = 0;
      psVar12[1] = 0;
      psVar12 = psVar12 + 2;
    }
    FUN_00472740((char *)local_800,8,0x100,piVar4);
    iVar10 = -1;
    local_838 = (short *)0xffffffff;
    iVar11 = 0;
    psVar12 = local_800 + 1;
    do {
      if (((0 < psVar12[-1]) && (0 < *psVar12)) &&
         (iVar5 = (int)psVar12[-1] * (int)*psVar12, iVar5 - iVar10 != 0 && iVar10 <= iVar5)) {
        iVar10 = iVar5;
        local_838 = (short *)iVar11;
      }
      iVar11 = iVar11 + 1;
      psVar12 = psVar12 + 4;
    } while (iVar11 < 0x100);
    if ((-1 < iVar10) && (-1 < (int)local_838)) {
      FUN_004659d0(s_Largest_buffer_size_of_character_004a2c48);
      FUN_00472740((char *)&local_824,1,2,piVar4);
      FUN_00472740((char *)&local_822,1,2,piVar4);
      FUN_00472740((char *)&local_826,1,2,piVar4);
      FUN_00472740((char *)&local_828,1,2,piVar4);
      *(int *)(param_1 + 0x70) = (int)local_824;
      *(int *)(param_1 + 0x74) = (int)local_822;
      *(int *)(param_1 + 0x7c) = (int)local_828;
      *(int *)(param_1 + 0x78) = (int)local_826;
      iVar10 = 0;
      param_1[0x6c] = '\x03';
      param_1[0x6d] = '\0';
      param_1[0x6e] = '\0';
      param_1[0x6f] = '\0';
      sVar1 = local_800[(int)local_838 * 4];
      sVar2 = local_800[(int)local_838 * 4 + 1];
      param_1[100] = '\0';
      param_1[0x65] = '\x01';
      param_1[0x66] = '\0';
      param_1[0x67] = '\0';
      *(int *)(param_1 + 0x80) = (int)sVar1;
      *(int *)(param_1 + 0x84) = (int)sVar2;
      param_1[0x88] = '\0';
      param_1[0x89] = '\0';
      param_1[0x8a] = '\0';
      param_1[0x8b] = '\0';
      param_1[0x8c] = '\0';
      param_1[0x8d] = '\0';
      param_1[0x8e] = '\0';
      param_1[0x8f] = '\0';
      pvVar6 = LocalAlloc(0x40,0xc00);
      *(HLOCAL *)(param_1 + 0x68) = pvVar6;
      if (pvVar6 == (HLOCAL)0x0) {
        return 2000;
      }
      do {
        pvVar6 = LocalAlloc(0x40,0xc);
        *(HLOCAL *)(iVar10 + *(int *)(param_1 + 0x68)) = pvVar6;
        if (*(int *)(iVar10 + *(int *)(param_1 + 0x68)) == 0) {
          return 2000;
        }
        iVar10 = iVar10 + 0xc;
      } while (iVar10 < 0xc00);
      FUN_0046ad10((int)param_1);
      FUN_004659d0(s_Importing_char_data_004a2c30);
      local_814 = local_800 + 1;
      local_818 = 0;
      iVar10 = 0;
      do {
        iVar11 = local_818;
        iVar5 = 0;
        if ((local_814[-1] < 1) || (*local_814 < 1)) {
          *(undefined4 *)(*(int *)(DAT_005129b0 + 0x68) + 8 + iVar10) = 0;
          *(undefined4 *)(*(int *)(*(int *)(DAT_005129b0 + 0x68) + iVar10) + 4) = 0;
          *(undefined4 *)(*(int *)(*(int *)(DAT_005129b0 + 0x68) + iVar10) + 8) = 0;
        }
        else {
          *(int *)(*(int *)(*(int *)(DAT_005129b0 + 0x68) + iVar10) + 4) = (int)local_814[-1];
          *(int *)(*(int *)(*(int *)(DAT_005129b0 + 0x68) + iVar10) + 8) = (int)*local_814;
          *(undefined4 *)(*(int *)(DAT_005129b0 + 0x68) + 8 + iVar10) = 1;
          FUN_0046d1f0(piVar4,*(int *)(local_814 + 1),0);
          iVar9 = *(int *)(*(int *)(DAT_005129b0 + 0x68) + iVar10);
          uVar7 = FUN_004663c0(*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8));
          **(undefined4 **)(*(int *)(DAT_005129b0 + 0x68) + iVar10) = uVar7;
          if (**(int **)(*(int *)(DAT_005129b0 + 0x68) + iVar10) == 0) {
            return 2000;
          }
          uVar8 = DAT_004a1148;
          if (DAT_00512974 != 0) {
            if (DAT_00512974 == 4) {
              uVar8 = FUN_00469230(DAT_0050d698,0x18);
            }
            else {
              uVar8 = FUN_00469230(DAT_004a1148,8);
            }
          }
          piVar3 = (int *)**(undefined4 **)(*(int *)(DAT_005129b0 + 0x68) + iVar10);
          local_820 = uVar8;
          local_81c = uVar8;
          iVar9 = (**(code **)(*piVar3 + 0x74))(piVar3,8,&local_820);
          if (iVar9 != 0) {
            FUN_00465df0(iVar9);
            FUN_00465b80(s__s__d____failed_to_set_color_key_004a1bec);
          }
          local_838 = (short *)FUN_0046ad60(iVar11,&iStack_82c);
          switch(DAT_00512974) {
          case 0:
            iVar11 = *(int *)(*(int *)(DAT_005129b0 + 0x68) + iVar10);
            if (0 < *(int *)(iVar11 + 8)) {
              do {
                FUN_00472740((char *)local_838,1,*(uint *)(iVar11 + 4),piVar4);
                local_838 = (short *)((int)local_838 + iStack_82c);
                iVar5 = iVar5 + 1;
                iVar11 = *(int *)(*(int *)(DAT_005129b0 + 0x68) + iVar10);
              } while (iVar5 < *(int *)(iVar11 + 8));
            }
            break;
          case 1:
            iStack_834 = 0;
            iVar11 = *(int *)(DAT_005129b0 + 0x68);
            iVar5 = DAT_005129b0;
            if (0 < *(int *)(*(int *)(iVar10 + iVar11) + 8)) {
              do {
                iVar9 = 0;
                psVar12 = local_838;
                if (0 < *(int *)(*(int *)(iVar10 + iVar11) + 4)) {
                  do {
                    FUN_00472740((char *)&uStack_808,1,1,piVar4);
                    uVar8 = FUN_00469230(uStack_808 & 0xff,8);
                    *psVar12 = (short)uVar8;
                    psVar12 = psVar12 + 1;
                    iVar9 = iVar9 + 1;
                    iVar5 = DAT_005129b0;
                  } while (iVar9 < *(int *)(*(int *)(*(int *)(DAT_005129b0 + 0x68) + iVar10) + 4));
                }
                local_838 = (short *)((int)local_838 + iStack_82c);
                iVar11 = *(int *)(iVar5 + 0x68);
                iStack_834 = iStack_834 + 1;
              } while (iStack_834 < *(int *)(*(int *)(iVar10 + iVar11) + 8));
            }
            break;
          case 2:
            iStack_834 = 0;
            iVar11 = *(int *)(DAT_005129b0 + 0x68);
            iVar5 = DAT_005129b0;
            if (0 < *(int *)(*(int *)(iVar10 + iVar11) + 8)) {
              do {
                iVar9 = 0;
                psVar12 = local_838;
                if (0 < *(int *)(*(int *)(iVar10 + iVar11) + 4)) {
                  do {
                    FUN_00472740((char *)&uStack_810,1,1,piVar4);
                    FUN_004693e0(uStack_810 & 0xff,8,psVar12);
                    psVar12 = (short *)((int)psVar12 + 3);
                    iVar9 = iVar9 + 1;
                    iVar5 = DAT_005129b0;
                  } while (iVar9 < *(int *)(*(int *)(*(int *)(DAT_005129b0 + 0x68) + iVar10) + 4));
                }
                local_838 = (short *)((int)local_838 + iStack_82c);
                iVar11 = *(int *)(iVar5 + 0x68);
                iStack_834 = iStack_834 + 1;
              } while (iStack_834 < *(int *)(*(int *)(iVar10 + iVar11) + 8));
            }
            break;
          case 4:
            iStack_834 = 0;
            iVar11 = *(int *)(DAT_005129b0 + 0x68);
            iVar5 = DAT_005129b0;
            if (0 < *(int *)(*(int *)(iVar10 + iVar11) + 8)) {
              do {
                iVar9 = 0;
                psVar12 = local_838;
                if (0 < *(int *)(*(int *)(iVar10 + iVar11) + 4)) {
                  do {
                    FUN_00472740((char *)&uStack_804,1,1,piVar4);
                    FUN_00472740((char *)&uStack_82e,1,1,piVar4);
                    FUN_00472740((char *)((int)&uStack_82e + 1),1,1,piVar4);
                    uVar8 = FUN_00469230((uint)uStack_82e << 8 | uStack_804 & 0xff,0x18);
                    *psVar12 = (short)uVar8;
                    psVar12 = psVar12 + 1;
                    iVar9 = iVar9 + 1;
                    iVar5 = DAT_005129b0;
                  } while (iVar9 < *(int *)(*(int *)(*(int *)(DAT_005129b0 + 0x68) + iVar10) + 4));
                }
                local_838 = (short *)((int)local_838 + iStack_82c);
                iVar11 = *(int *)(iVar5 + 0x68);
                iStack_834 = iStack_834 + 1;
              } while (iStack_834 < *(int *)(*(int *)(iVar10 + iVar11) + 8));
            }
          }
          iVar11 = local_818;
          FUN_0046ae20(local_818,local_838);
          FUN_004659d0(s_Data_read_to_surface__d___d__d__004a2c0c);
          if ((*(byte *)(piVar4 + 3) & 0x20) != 0) {
            return 0x3e9;
          }
        }
        iVar10 = iVar10 + 0xc;
        local_818 = iVar11 + 1;
        local_814 = local_814 + 4;
        if (0xbff < iVar10) {
          *(undefined4 *)(DAT_005129b0 + 0x90) = 0x457;
          FUN_0046ad10(local_80c);
          return 0;
        }
      } while( true );
    }
  }
  return 1000;
}


