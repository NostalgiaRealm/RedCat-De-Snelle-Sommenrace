
/* ==== FUN_0044f7f0 @ 0044f7f0 ==== 
 * signature: undefined __cdecl FUN_0044f7f0(LPCSTR param_1)
 * body: 0044f7f0-0044fbdc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0044f7f0(LPCSTR param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  float10 fVar11;
  uint local_5c;
  int local_58;
  int *local_54;
  uint local_50;
  uint *local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_34;
  float local_30;
  uint local_2c;
  float local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  piVar4 = FUN_0046d350(param_1);
  local_54 = piVar4;
  if (piVar4 == (int *)0x0) {
    FUN_00465b80(s__s__d____File_open_failed_for_fi_0049ba24);
  }
  FUN_00472740((char *)&local_5c,4,1,piVar4);
  uVar2 = local_5c;
  if (DAT_0050cdec != 0) {
    if ((DAT_0050cdec == 1) &&
       (FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60), DAT_0050cde0 != (void *)0x0)) {
      FUN_0044fbe0(DAT_0050cde0,3);
    }
    if (DAT_0050cdec != 0) {
      FUN_004717a0(DAT_0050cdf0);
      DAT_0050cdec = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  if ((int)uVar2 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  puVar5 = (uint *)FUN_004718b0(uVar2 * 0x60 + 4);
  if (puVar5 == (uint *)0x0) {
    DAT_0050cde0 = (uint *)0x0;
  }
  else {
    *puVar5 = uVar2;
    DAT_0050cde0 = puVar5 + 1;
    if (-1 < (int)(uVar2 - 1)) {
      puVar5 = puVar5 + 8;
      uVar8 = uVar2;
      do {
        uVar8 = uVar8 - 1;
        puVar9 = &DAT_0050ce80;
        puVar10 = puVar5;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        puVar5 = puVar5 + 0x18;
      } while (uVar8 != 0);
    }
  }
  DAT_0050cde4 = uVar2;
  DAT_0050cde8 = 0;
  DAT_0050cdf0 = (undefined *)FUN_004718b0(uVar2);
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  DAT_0050cdec = 1;
  iVar7 = 0;
  if (0 < (int)uVar2) {
    do {
      iVar6 = iVar7 + 1;
      *(undefined1 *)(iVar7 + (int)DAT_0050cdf0) = 0;
      iVar7 = iVar6;
    } while (iVar6 < (int)uVar2);
  }
  local_58 = 0;
  if ((int)local_5c < 1) {
LAB_0044fbbe:
    FUN_0046d4c0(piVar4);
    return;
  }
LAB_0044f980:
  FUN_00472740((char *)&local_24,4,1,piVar4);
  FUN_00472740((char *)&local_20,4,1,piVar4);
  FUN_00472740((char *)&local_1c,4,1,piVar4);
  FUN_00472740((char *)&local_30,4,1,piVar4);
  FUN_00472740((char *)&local_2c,4,1,piVar4);
  FUN_00472740((char *)&local_28,4,1,piVar4);
  fVar3 = local_28;
  uVar2 = local_2c;
  fVar1 = local_30;
  local_14 = local_20;
  local_3c = local_30;
  local_34 = local_28;
  local_18 = local_24;
  local_10 = local_1c;
  iVar7 = DAT_0050cde8;
  if (DAT_0050cdec == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
    iVar7 = DAT_0050cde8;
  }
  for (; iVar7 < (int)DAT_0050cde4; iVar7 = iVar7 + 1) {
    if (*(char *)(iVar7 + (int)DAT_0050cdf0) == '\0') goto LAB_0044fbcf;
  }
  iVar7 = 0;
  if (0 < DAT_0050cde8) {
    do {
      if (*(char *)(iVar7 + (int)DAT_0050cdf0) == '\0') goto LAB_0044fbcf;
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_0050cde8);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  iVar7 = -1;
  goto LAB_0044faaa;
LAB_0044fbcf:
  *(undefined1 *)(iVar7 + (int)DAT_0050cdf0) = 1;
  DAT_0050cde8 = iVar7;
LAB_0044faaa:
  local_50 = local_14;
  puVar5 = DAT_0050cde0 + iVar7 * 0x18;
  *puVar5 = local_18;
  puVar5[3] = (uint)fVar1;
  puVar5[1] = local_14;
  puVar5[4] = uVar2;
  local_44 = 0.0;
  puVar5[2] = local_10;
  puVar5[5] = (uint)fVar3;
  local_48 = local_3c;
  local_40 = local_34;
  puVar5[0x17] = (uint)SQRT(local_34 * local_34 + local_3c * local_3c);
  local_4c = puVar5;
  fVar11 = FUN_00409820(&local_48);
  fVar1 = (float)SQRT(fVar11);
  FUN_00409800(&local_c,local_48 / fVar1,local_44 / fVar1,local_40 / fVar1);
  fVar11 = (float10)fpatan((float10)local_4,(float10)local_c);
  local_48 = local_c;
  local_58 = local_58 + 1;
  local_44 = (float)local_8;
  local_40 = local_4;
  puVar5[6] = (uint)(float)(((float10)_DAT_0049d8b0 * (fVar11 - (float10)3.1415927 * (float10)0.5))
                           / (float10)6.2831855);
  piVar4 = local_54;
  if ((int)local_5c <= local_58) goto LAB_0044fbbe;
  goto LAB_0044f980;
}


