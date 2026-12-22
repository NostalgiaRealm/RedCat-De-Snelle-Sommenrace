
/* ==== FUN_00468560 @ 00468560 ==== 
 * signature: undefined __cdecl FUN_00468560(LPCSTR param_1, uint param_2)
 * body: 00468560-004688d2
 */

void __cdecl FUN_00468560(LPCSTR param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  FILE *pFVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  pFVar4 = (FILE *)FUN_0048b1f0(param_1);
  if (pFVar4 == (FILE *)0x0) {
    FUN_00483730((byte *)s__s__d____File_open_failed_for_fi_004c121c);
  }
  FUN_00490eed((char *)&param_2,4,1,(int *)pFVar4);
  uVar1 = param_2;
  if (DAT_0050b3ec != 0) {
    if ((DAT_0050b3ec == 1) &&
       (FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564),
       DAT_0050b3e0 != (void *)0x0)) {
      FUN_00471510(DAT_0050b3e0,3);
    }
    if (DAT_0050b3ec != 0) {
      FUN_0048f970(DAT_0050b3f0);
      DAT_0050b3ec = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  if ((int)uVar1 < 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY_construction__i_004a65bc);
  }
  puVar5 = operator_new(uVar1 * 0x50 + 4);
  if (puVar5 == (uint *)0x0) {
    DAT_0050b3e0 = (uint *)0x0;
    puVar5 = DAT_0050b3e0;
  }
  else {
    *puVar5 = uVar1;
    puVar5 = puVar5 + 1;
    if (-1 < (int)(uVar1 - 1)) {
      uStack_40 = uVar1;
      puVar7 = puVar5;
      do {
        FUN_00468d40(puVar7);
        puVar7 = puVar7 + 0x14;
        uStack_40 = uStack_40 - 1;
      } while (uStack_40 != 0);
    }
  }
  DAT_0050b3e0 = puVar5;
  DAT_0050b3e4 = uVar1;
  DAT_0050b3e8 = 0;
  DAT_0050b3f0 = operator_new(uVar1);
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  DAT_0050b3ec = 1;
  iVar8 = 0;
  if (0 < (int)uVar1) {
    do {
      iVar6 = iVar8 + 1;
      *(undefined1 *)((int)DAT_0050b3f0 + iVar8) = 0;
      iVar8 = iVar6;
    } while (iVar6 < (int)uVar1);
  }
  uStack_40 = 0;
  if ((int)param_2 < 1) {
LAB_004688b3:
    FUN_0048b360(pFVar4);
    return;
  }
LAB_004686e7:
  FUN_00490eed((char *)&uStack_28,4,1,(int *)pFVar4);
  FUN_00490eed((char *)&uStack_2c,4,1,(int *)pFVar4);
  FUN_00490eed((char *)&uStack_14,4,1,(int *)pFVar4);
  FUN_00490eed((char *)&uStack_10,4,1,(int *)pFVar4);
  FUN_00490eed((char *)&uStack_c,4,1,(int *)pFVar4);
  FUN_00490eed((char *)&uStack_30,4,1,(int *)pFVar4);
  FUN_00490eed((char *)&uStack_3c,4,1,(int *)pFVar4);
  FUN_00490eed((char *)&uStack_38,4,1,(int *)pFVar4);
  FUN_00490eed((char *)&uStack_34,4,1,(int *)pFVar4);
  uVar3 = uStack_c;
  uVar2 = uStack_28;
  uVar1 = uStack_2c;
  uStack_20 = uStack_3c;
  uStack_18 = uStack_30;
  uStack_24 = uStack_38;
  uStack_1c = uStack_34;
  uStack_8 = uStack_14;
  uStack_4 = uStack_10;
  iVar8 = DAT_0050b3e8;
  if (DAT_0050b3ec == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar8 = DAT_0050b3e8;
  }
  for (; iVar8 < (int)DAT_0050b3e4; iVar8 = iVar8 + 1) {
    if (*(char *)(iVar8 + (int)DAT_0050b3f0) == '\0') goto LAB_004688c4;
  }
  iVar8 = 0;
  if (0 < DAT_0050b3e8) {
    do {
      if (*(char *)(iVar8 + (int)DAT_0050b3f0) == '\0') goto LAB_004688c4;
      iVar8 = iVar8 + 1;
    } while (iVar8 < DAT_0050b3e8);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  iVar8 = -1;
  goto LAB_00468848;
LAB_004688c4:
  *(undefined1 *)(iVar8 + (int)DAT_0050b3f0) = 1;
  DAT_0050b3e8 = iVar8;
LAB_00468848:
  FUN_00483530((byte *)s_Loaded_type__d_and_trigger___d_o_004c11ec);
  puVar5 = DAT_0050b3e0 + iVar8 * 0x14;
  *puVar5 = uVar2;
  puVar5[1] = uVar1;
  puVar5[2] = uStack_8;
  puVar5[3] = uStack_4;
  puVar5[4] = uVar3;
  puVar5[6] = uStack_24;
  puVar5[7] = uStack_20;
  puVar5[8] = uStack_1c;
  puVar5[5] = uStack_18;
  uStack_40 = uStack_40 + 1;
  if ((int)param_2 <= (int)uStack_40) goto LAB_004688b3;
  goto LAB_004686e7;
}


