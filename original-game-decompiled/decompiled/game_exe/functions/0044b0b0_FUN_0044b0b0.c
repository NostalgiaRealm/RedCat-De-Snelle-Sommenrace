
/* ==== FUN_0044b0b0 @ 0044b0b0 ==== 
 * signature: undefined __cdecl FUN_0044b0b0(LPCSTR param_1)
 * body: 0044b0b0-0044b49c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0044b0b0(LPCSTR param_1)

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
  
  piVar4 = FUN_004689c0(param_1);
  local_54 = piVar4;
  if (piVar4 == (int *)0x0) {
    FUN_004611f0(s__s__d____File_open_failed_for_fi_004944d4);
  }
  FUN_0046ddd0((char *)&local_5c,4,1,piVar4);
  uVar2 = local_5c;
  if (DAT_00505484 != 0) {
    if ((DAT_00505484 == 1) &&
       (FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0), DAT_00505478 != (void *)0x0)) {
      FUN_0044b4a0(DAT_00505478,3);
    }
    if (DAT_00505484 != 0) {
      FUN_0046cd30(DAT_00505488);
      DAT_00505484 = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  if ((int)uVar2 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  puVar5 = (uint *)FUN_0046cf20(uVar2 * 0x60 + 4);
  if (puVar5 == (uint *)0x0) {
    DAT_00505478 = (uint *)0x0;
  }
  else {
    *puVar5 = uVar2;
    DAT_00505478 = puVar5 + 1;
    if (-1 < (int)(uVar2 - 1)) {
      puVar5 = puVar5 + 8;
      uVar8 = uVar2;
      do {
        uVar8 = uVar8 - 1;
        puVar9 = &DAT_00505518;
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
  DAT_0050547c = uVar2;
  DAT_00505480 = 0;
  DAT_00505488 = (undefined *)FUN_0046cf20(uVar2);
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  DAT_00505484 = 1;
  iVar7 = 0;
  if (0 < (int)uVar2) {
    do {
      iVar6 = iVar7 + 1;
      *(undefined1 *)(iVar7 + (int)DAT_00505488) = 0;
      iVar7 = iVar6;
    } while (iVar6 < (int)uVar2);
  }
  local_58 = 0;
  if ((int)local_5c < 1) {
LAB_0044b47e:
    FUN_00468b30(piVar4);
    return;
  }
LAB_0044b240:
  FUN_0046ddd0((char *)&local_24,4,1,piVar4);
  FUN_0046ddd0((char *)&local_20,4,1,piVar4);
  FUN_0046ddd0((char *)&local_1c,4,1,piVar4);
  FUN_0046ddd0((char *)&local_30,4,1,piVar4);
  FUN_0046ddd0((char *)&local_2c,4,1,piVar4);
  FUN_0046ddd0((char *)&local_28,4,1,piVar4);
  fVar3 = local_28;
  uVar2 = local_2c;
  fVar1 = local_30;
  local_14 = local_20;
  local_3c = local_30;
  local_34 = local_28;
  local_18 = local_24;
  local_10 = local_1c;
  iVar7 = DAT_00505480;
  if (DAT_00505484 == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
    iVar7 = DAT_00505480;
  }
  for (; iVar7 < (int)DAT_0050547c; iVar7 = iVar7 + 1) {
    if (*(char *)(iVar7 + (int)DAT_00505488) == '\0') goto LAB_0044b48f;
  }
  iVar7 = 0;
  if (0 < DAT_00505480) {
    do {
      if (*(char *)(iVar7 + (int)DAT_00505488) == '\0') goto LAB_0044b48f;
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_00505480);
  }
  FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
  iVar7 = -1;
  goto LAB_0044b36a;
LAB_0044b48f:
  *(undefined1 *)(iVar7 + (int)DAT_00505488) = 1;
  DAT_00505480 = iVar7;
LAB_0044b36a:
  local_50 = local_14;
  puVar5 = DAT_00505478 + iVar7 * 0x18;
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
  fVar11 = FUN_00409750(&local_48);
  fVar1 = (float)SQRT(fVar11);
  FUN_00409730(&local_c,local_48 / fVar1,local_44 / fVar1,local_40 / fVar1);
  fVar11 = (float10)fpatan((float10)local_4,(float10)local_c);
  local_48 = local_c;
  local_58 = local_58 + 1;
  local_44 = (float)local_8;
  local_40 = local_4;
  puVar5[6] = (uint)(float)(((float10)_DAT_00496290 * (fVar11 - (float10)3.1415927 * (float10)0.5))
                           / (float10)6.2831855);
  piVar4 = local_54;
  if ((int)local_5c <= local_58) goto LAB_0044b47e;
  goto LAB_0044b240;
}


