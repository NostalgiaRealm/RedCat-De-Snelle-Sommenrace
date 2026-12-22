
/* ==== FUN_00463548 @ 00463548 ==== 
 * signature: undefined4 __stdcall FUN_00463548(undefined4 * param_1, void * param_2)
 * body: 00463548-00463b41
 */

undefined4 FUN_00463548(undefined4 *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint local_2c;
  int local_24;
  int local_18;
  int local_14;
  int local_c;
  
  iVar2 = FUN_00459ae0((int)param_2);
  if (iVar2 == -1) {
    uVar3 = 0;
  }
  else {
    iVar4 = FUN_00463dd0((int)param_2);
    if (iVar4 != 0) {
      uVar3 = FUN_00463dd0((int)param_2);
      pvVar5 = (void *)FUN_00463e80(param_2,iVar2);
      FUN_00463cf0(pvVar5,uVar3);
      iVar4 = iVar2;
      iVar6 = FUN_00463dd0((int)param_2);
      pvVar5 = (void *)FUN_00463e80(param_2,iVar6);
      FUN_00463cd0(pvVar5,iVar4);
    }
    uVar13 = 0x6c;
    puVar12 = param_1;
    puVar7 = (undefined4 *)FUN_00463e80(param_2,iVar2);
    FUN_00473940(puVar7,puVar12,uVar13);
    if ((param_1[0x13] & 0x20) == 0) {
      if ((param_1[0x13] & 8) == 0) {
        if (param_1[0x15] != 0x10) {
          FUN_004659d0(s_THIS_IS_NOT_A_16_bit_RGB_PIXELFO_004a0adc);
        }
        local_18 = 0;
        for (local_2c = param_1[0x16]; iVar4 = local_18, (local_2c & 1) == 0;
            local_2c = local_2c >> 1) {
          local_18 = local_18 + 1;
        }
        local_18 = 0;
        for (; (local_2c & 1) != 0; local_2c = local_2c >> 1) {
          local_18 = local_18 + 1;
        }
        local_24 = 0;
        for (local_2c = param_1[0x17]; iVar6 = local_24, (local_2c & 1) == 0;
            local_2c = local_2c >> 1) {
          local_24 = local_24 + 1;
        }
        local_24 = 0;
        for (; (local_2c & 1) != 0; local_2c = local_2c >> 1) {
          local_24 = local_24 + 1;
        }
        local_14 = 0;
        for (local_2c = param_1[0x18]; iVar1 = local_14, (local_2c & 1) == 0;
            local_2c = local_2c >> 1) {
          local_14 = local_14 + 1;
        }
        local_14 = 0;
        for (; (local_2c & 1) != 0; local_2c = local_2c >> 1) {
          local_14 = local_14 + 1;
        }
        iVar8 = FUN_00463e80(param_2,iVar2);
        *(int *)(iVar8 + 0x84) = iVar4;
        iVar8 = FUN_00463e80(param_2,iVar2);
        *(int *)(iVar8 + 0x88) = iVar6;
        iVar8 = FUN_00463e80(param_2,iVar2);
        *(int *)(iVar8 + 0x8c) = iVar1;
        iVar8 = FUN_00463e80(param_2,iVar2);
        *(int *)(iVar8 + 0x94) = local_18;
        iVar8 = FUN_00463e80(param_2,iVar2);
        *(int *)(iVar8 + 0x98) = local_24;
        iVar8 = FUN_00463e80(param_2,iVar2);
        *(int *)(iVar8 + 0x9c) = local_14;
        iVar8 = FUN_00463e80(param_2,iVar2);
        *(int *)(iVar8 + 0x74) = 8 - local_18;
        iVar8 = FUN_00463e80(param_2,iVar2);
        *(int *)(iVar8 + 0x78) = 8 - local_24;
        iVar8 = FUN_00463e80(param_2,iVar2);
        *(int *)(iVar8 + 0x7c) = 8 - local_14;
        if ((param_1[0x13] & 1) != 0) {
          local_c = 0;
          for (local_2c = param_1[0x19]; iVar4 = local_c, (local_2c & 1) == 0;
              local_2c = local_2c >> 1) {
            local_c = local_c + 1;
          }
          local_c = 0;
          for (; (local_2c & 1) != 0; local_2c = local_2c >> 1) {
            local_c = local_c + 1;
          }
          iVar6 = FUN_00463e80(param_2,iVar2);
          *(int *)(iVar6 + 0x90) = iVar4;
          iVar4 = FUN_00463e80(param_2,iVar2);
          *(int *)(iVar4 + 0xa0) = local_c;
          iVar4 = FUN_00463e80(param_2,iVar2);
          *(int *)(iVar4 + 0x80) = 8 - local_c;
          FUN_004659d0(s_TXFORMAT___ALPHA_texture_format___004a0b10);
          iVar4 = FUN_00463e80(param_2,iVar2);
          *(undefined4 *)(iVar4 + 0x6c) = 4;
          iVar4 = FUN_00463e80(param_2,iVar2);
          *(undefined4 *)(iVar4 + 0x70) = 0x10;
          FUN_00463d30(param_2,iVar2);
          return 1;
        }
        FUN_004659d0(s_TXFORMAT___texture_format__d__rg_004a0b74);
        iVar8 = FUN_00463e80(param_2,iVar2);
        *(undefined4 *)(iVar8 + 0x6c) = 3;
        iVar8 = FUN_00463e80(param_2,iVar2);
        *(undefined4 *)(iVar8 + 0x70) = 0x10;
        local_14 = local_18 + local_24 + local_14;
        iVar11 = DAT_00512944 + DAT_00512948 + DAT_0051294c;
        iVar8 = FUN_00463d70((int)param_2);
        if (iVar8 == -1) {
          if (local_14 <= iVar11) {
            FUN_004659d0(s_TXFORMAT___using_this_texture_fo_004a0bcc);
            FUN_00463d50(param_2,iVar2);
          }
        }
        else {
          iVar8 = FUN_00463d70((int)param_2);
          iVar8 = FUN_00463f40(param_2,iVar8);
          iVar9 = FUN_00463d70((int)param_2);
          iVar9 = FUN_00463f40(param_2,iVar9);
          iVar8 = *(int *)(iVar8 + 0x94);
          iVar9 = *(int *)(iVar9 + 0x98);
          iVar10 = FUN_00463d70((int)param_2);
          iVar10 = FUN_00463f40(param_2,iVar10);
          if ((((local_14 <= iVar11) && (DAT_00512968 == iVar4)) && (DAT_0051296c == iVar6)) &&
             ((DAT_00512970 == iVar1 &&
              (iVar11 - local_14 <= iVar11 - (iVar8 + iVar9 + *(int *)(iVar10 + 0x9c)))))) {
            FUN_004659d0(s_TXFORMAT___using_this_texture_fo_004a0bfc);
            FUN_00463d50(param_2,iVar2);
          }
        }
      }
      else {
        FUN_004659d0(s_TXFORMAT___texture_format__d__4b_004a0aac);
        iVar4 = FUN_00463e80(param_2,iVar2);
        *(undefined4 *)(iVar4 + 0x6c) = 1;
        iVar4 = FUN_00463e80(param_2,iVar2);
        *(undefined4 *)(iVar4 + 0x70) = 4;
        FUN_00463d10(param_2,iVar2);
      }
    }
    else {
      FUN_004659d0(s_TXFORMAT___texture_format__d__8b_004a0a78);
      iVar4 = FUN_00463e80(param_2,iVar2);
      *(undefined4 *)(iVar4 + 0x6c) = 2;
      iVar4 = FUN_00463e80(param_2,iVar2);
      *(undefined4 *)(iVar4 + 0x70) = 8;
      FUN_00464760(param_2,iVar2);
    }
    iVar4 = FUN_00463df0((int)param_2);
    if (iVar4 == 0) {
      FUN_00463db0(param_2,iVar2);
    }
    FUN_00463d90(param_2,iVar2);
    uVar3 = 1;
  }
  return uVar3;
}


