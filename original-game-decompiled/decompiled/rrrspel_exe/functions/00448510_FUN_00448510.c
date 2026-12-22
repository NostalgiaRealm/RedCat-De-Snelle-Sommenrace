
/* ==== FUN_00448510 @ 00448510 ==== 
 * signature: undefined __cdecl FUN_00448510(LPCSTR param_1)
 * body: 00448510-0044887d
 */

void __cdecl FUN_00448510(LPCSTR param_1)

{
  LPCSTR pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  LPCSTR pCVar8;
  undefined4 *puVar9;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar4 = FUN_0046d350(param_1);
  if (piVar4 == (int *)0x0) {
    FUN_00465b80(s__s__d____File_open_failed_for_fi_0049ba24);
  }
  FUN_00472740((char *)&param_1,4,1,piVar4);
  pCVar1 = param_1;
  if (DAT_004e7d84 != 0) {
    if ((DAT_004e7d84 == 1) &&
       (FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60), DAT_004e7d78 != (void *)0x0)) {
      FUN_0044fbe0(DAT_004e7d78,3);
    }
    if (DAT_004e7d84 != 0) {
      FUN_004717a0(DAT_004e7d88);
      DAT_004e7d84 = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  if ((int)pCVar1 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  puVar5 = (undefined4 *)FUN_004718b0((int)pCVar1 * 0x50 + 4);
  if (puVar5 == (undefined4 *)0x0) {
    DAT_004e7d78 = (undefined4 *)0x0;
    puVar5 = DAT_004e7d78;
  }
  else {
    *puVar5 = pCVar1;
    puVar5 = puVar5 + 1;
    pCVar8 = pCVar1;
    puVar9 = puVar5;
    if (-1 < (int)(pCVar1 + -1)) {
      do {
        FUN_00448d00(puVar9);
        pCVar8 = pCVar8 + -1;
        puVar9 = puVar9 + 0x14;
      } while (pCVar8 != (LPCSTR)0x0);
    }
  }
  DAT_004e7d78 = puVar5;
  DAT_004e7d7c = pCVar1;
  DAT_004e7d80 = 0;
  DAT_004e7d88 = (undefined *)FUN_004718b0((uint)pCVar1);
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  DAT_004e7d84 = 1;
  iVar7 = 0;
  if (0 < (int)pCVar1) {
    do {
      iVar6 = iVar7 + 1;
      *(undefined1 *)(iVar7 + (int)DAT_004e7d88) = 0;
      iVar7 = iVar6;
    } while (iVar6 < (int)pCVar1);
  }
  local_44 = 0;
  if ((int)param_1 < 1) {
LAB_00448862:
    FUN_0046d4c0(piVar4);
    return;
  }
LAB_00448694:
  FUN_00472740((char *)&local_2c,4,1,piVar4);
  FUN_00472740((char *)&local_30,4,1,piVar4);
  FUN_00472740((char *)&local_18,4,1,piVar4);
  FUN_00472740((char *)&local_14,4,1,piVar4);
  FUN_00472740((char *)&local_10,4,1,piVar4);
  FUN_00472740((char *)&local_34,4,1,piVar4);
  FUN_00472740((char *)&local_40,4,1,piVar4);
  FUN_00472740((char *)&local_3c,4,1,piVar4);
  FUN_00472740((char *)&local_38,4,1,piVar4);
  uVar3 = local_3c;
  uVar2 = local_40;
  local_20 = local_38;
  local_1c = local_34;
  local_c = local_18;
  local_8 = local_14;
  local_4 = local_10;
  local_24 = local_30;
  local_28 = local_2c;
  iVar7 = DAT_004e7d80;
  if (DAT_004e7d84 == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
    iVar7 = DAT_004e7d80;
  }
  for (; iVar7 < (int)DAT_004e7d7c; iVar7 = iVar7 + 1) {
    if (*(char *)(iVar7 + (int)DAT_004e7d88) == '\0') goto LAB_00448873;
  }
  iVar7 = 0;
  if (0 < DAT_004e7d80) {
    do {
      if (*(char *)(iVar7 + (int)DAT_004e7d88) == '\0') goto LAB_00448873;
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_004e7d80);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  iVar7 = -1;
  goto LAB_00448807;
LAB_00448873:
  *(undefined1 *)(iVar7 + (int)DAT_004e7d88) = 1;
  DAT_004e7d80 = iVar7;
LAB_00448807:
  puVar5 = DAT_004e7d78 + iVar7 * 0x14;
  puVar5[6] = uVar3;
  puVar5[7] = uVar2;
  puVar5[2] = local_c;
  puVar5[3] = local_8;
  puVar5[4] = local_4;
  *puVar5 = local_28;
  puVar5[1] = local_24;
  puVar5[8] = local_20;
  puVar5[5] = local_1c;
  local_44 = local_44 + 1;
  if ((int)param_1 <= local_44) goto LAB_00448862;
  goto LAB_00448694;
}


