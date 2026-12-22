
/* ==== FUN_00489b20 @ 00489b20 ==== 
 * signature: undefined4 __cdecl FUN_00489b20(LPCSTR param_1, LPCSTR param_2, int * param_3)
 * body: 00489b20-00489f75
 */

undefined4 __cdecl FUN_00489b20(LPCSTR param_1,LPCSTR param_2,int *param_3)

{
  FILE *pFVar1;
  int *piVar2;
  FILE *pFVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  short *psVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  short sStack_2a;
  int iStack_28;
  short *psStack_24;
  undefined4 *local_20;
  int iStack_1c;
  int *local_18;
  FILE *local_14;
  int local_10;
  uint uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  if (DAT_005360f4 != 0) {
    pFVar3 = (FILE *)FUN_004906d1(param_1,&DAT_004c6b68);
    if (pFVar3 == (FILE *)0x0) {
      return 1000;
    }
    local_14 = (FILE *)FUN_004906d1(param_2,&DAT_004c6b68);
    if (local_14 == (FILE *)0x0) {
      FUN_00490551(pFVar3);
      return 1000;
    }
    DAT_005360ec = 0;
    iVar10 = *param_3;
    pFVar1 = local_14;
    piVar2 = param_3;
    piVar6 = local_18;
    while (local_18 = piVar2, local_14 = pFVar1, -1 < iVar10) {
      FUN_004918ab((int *)pFVar1,*local_18 * 4 + -2,0);
      if ((pFVar1->_flag & 0x20) != 0) {
        FUN_00483730((byte *)s__s__d____index_file_seek_error___004c6b2c);
      }
      FUN_00490eed((char *)&local_10,1,4,(int *)pFVar1);
      if (((pFVar1->_flag & 0x20) != 0) ||
         (FUN_004918ab((int *)pFVar3,local_10,0), (pFVar3->_flag & 0x20) != 0)) {
        FUN_00490551(pFVar3);
        return 0x3e9;
      }
      puVar9 = (undefined4 *)*local_18;
      iVar10 = (int)puVar9 * 0x20;
      local_20 = puVar9;
      FUN_00490eed((char *)(iVar10 + 8 + DAT_005360e8),1,2,(int *)pFVar3);
      FUN_00490eed((char *)(iVar10 + 0xc + DAT_005360e8),1,2,(int *)pFVar3);
      FUN_00490eed((char *)&sStack_2a,1,2,(int *)pFVar3);
      *(int *)(iVar10 + 0x10 + DAT_005360e8) = (int)sStack_2a;
      FUN_00490eed((char *)&sStack_2a,1,2,(int *)pFVar3);
      *(int *)(iVar10 + 0x14 + DAT_005360e8) = (int)sStack_2a;
      DAT_005360ec = DAT_005360ec +
                     *(int *)(iVar10 + 0xc + DAT_005360e8) * *(int *)(iVar10 + 8 + DAT_005360e8);
      puVar11 = puVar9;
      FUN_00489790((int)puVar9);
      FUN_00489a60((int)puVar9,&iStack_1c,puVar11);
      psVar8 = *(short **)(iVar10 + DAT_005360e8);
      psStack_24 = psVar8;
      switch(DAT_0053608c) {
      case 0:
        FUN_00483530((byte *)s_pf_none_004c6ad0);
        iStack_28 = 0;
        if (0 < *(int *)(iVar10 + 0xc + DAT_005360e8)) {
          do {
            FUN_00490eed((char *)psVar8,1,*(uint *)(iVar10 + 8 + DAT_005360e8),(int *)pFVar3);
            psVar8 = (short *)((int)psVar8 + iStack_1c);
            iStack_28 = iStack_28 + 1;
          } while (iStack_28 < *(int *)(iVar10 + 0xc + DAT_005360e8));
        }
        break;
      case 1:
        FUN_00483530((byte *)s_converting_to_16_bits_004c6af4);
        iStack_28 = 0;
        iVar5 = DAT_005360e8;
        if (0 < *(int *)(iVar10 + 0xc + DAT_005360e8)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(iVar10 + 8 + iVar5)) {
              do {
                FUN_00490eed((char *)&uStack_8,1,1,(int *)pFVar3);
                uVar4 = FUN_00487280(uStack_8 & 0xff,8);
                *psVar8 = (short)uVar4;
                psVar8 = psVar8 + 1;
                iVar7 = iVar7 + 1;
                iVar5 = DAT_005360e8;
              } while (iVar7 < *(int *)(iVar10 + 8 + DAT_005360e8));
            }
            psVar8 = (short *)((int)psStack_24 + iStack_1c);
            iStack_28 = iStack_28 + 1;
            puVar9 = local_20;
            psStack_24 = psVar8;
          } while (iStack_28 < *(int *)(iVar10 + 0xc + iVar5));
        }
        break;
      case 2:
        FUN_00483530((byte *)s_converting_to_24_bits_004c6adc);
        iStack_28 = 0;
        iVar5 = DAT_005360e8;
        if (0 < *(int *)(iVar10 + 0xc + DAT_005360e8)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(iVar10 + 8 + iVar5)) {
              do {
                FUN_00490eed((char *)&uStack_4,1,1,(int *)pFVar3);
                FUN_00487450(uStack_4 & 0xff,8,psVar8);
                psVar8 = (short *)((int)psVar8 + 3);
                iVar7 = iVar7 + 1;
                iVar5 = DAT_005360e8;
              } while (iVar7 < *(int *)(iVar10 + 8 + DAT_005360e8));
            }
            psVar8 = (short *)((int)psStack_24 + iStack_1c);
            iStack_28 = iStack_28 + 1;
            puVar9 = local_20;
            psStack_24 = psVar8;
          } while (iStack_28 < *(int *)(iVar10 + 0xc + iVar5));
        }
        break;
      case 4:
        FUN_00483530((byte *)s_converting_from_24_to_16_bits_004c6b0c);
        iStack_28 = 0;
        iVar5 = DAT_005360e8;
        if (0 < *(int *)(iVar10 + 0xc + DAT_005360e8)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(iVar10 + 8 + iVar5)) {
              do {
                FUN_00490eed((char *)&uStack_c,1,1,(int *)pFVar3);
                FUN_00490eed((char *)&param_2,1,1,(int *)pFVar3);
                FUN_00490eed((char *)&param_1,1,1,(int *)pFVar3);
                uVar4 = FUN_00487280((uint)CONCAT11(param_1._0_1_,param_2._0_1_) << 8 |
                                     uStack_c & 0xff,0x18);
                *psVar8 = (short)uVar4;
                psVar8 = psVar8 + 1;
                iVar7 = iVar7 + 1;
                iVar5 = DAT_005360e8;
              } while (iVar7 < *(int *)(iVar10 + 8 + DAT_005360e8));
            }
            psVar8 = (short *)((int)psStack_24 + iStack_1c);
            iStack_28 = iStack_28 + 1;
            puVar9 = local_20;
            psStack_24 = psVar8;
          } while (iStack_28 < *(int *)(iVar10 + 0xc + iVar5));
        }
      }
      FUN_00489ad0((int)puVar9);
      piVar6 = local_18 + 1;
      pFVar1 = local_14;
      piVar2 = piVar6;
      iVar10 = *piVar6;
    }
    local_18 = piVar6;
    FUN_00490551(pFVar1);
    FUN_00490551(pFVar3);
  }
  return 0;
}


