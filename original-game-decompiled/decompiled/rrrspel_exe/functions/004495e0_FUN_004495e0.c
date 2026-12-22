
/* ==== FUN_004495e0 @ 004495e0 ==== 
 * signature: undefined __thiscall FUN_004495e0(void * this, LPCSTR param_1, LPCSTR param_2)
 * body: 004495e0-00449b0e
 */

void __thiscall FUN_004495e0(void *this,LPCSTR param_1,LPCSTR param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint local_18;
  int local_14;
  uint local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (((*(int *)((int)this + 0x4a) == -1) || (*(int *)((int)this + 0x4e) == -1)) ||
     (*(int *)((int)this + 0x52) == -1)) {
    FUN_00465b80(s__s__d____Textures_not_set__Canno_0049bd6c);
  }
  piVar3 = FUN_0046d350(param_1);
  piVar4 = FUN_0046d350(param_2);
  if (piVar3 == (int *)0x0) {
    FUN_00465b80(s__s__d____File_open_failed_for_fi_0049ba24);
  }
  if (piVar4 == (int *)0x0) {
    FUN_00465b80(s__s__d_____s___s_____File_open_fa_0049bd38);
  }
  FUN_00472740((char *)&DAT_004e7dc4,4,1,piVar4);
  if (DAT_004e7dc4 < 0) {
    FUN_00472740((char *)&local_14,4,1,piVar4);
  }
  else {
    local_14 = DAT_004e7dc4;
  }
  FUN_00472740((char *)&local_10,4,1,piVar4);
  FUN_00472740((char *)&local_18,4,1,piVar3);
  if (local_10 != local_18) {
    FUN_00465b80(s__s__d____Data_chunk_count_does_n_0049bce4);
  }
  FUN_004659d0(s_m_chunks_alloc__d_0049bcd0);
  uVar2 = local_18;
  piVar1 = (int *)((int)this + 4);
  iVar10 = 0;
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_00405ff0(piVar1);
  }
  if ((int)uVar2 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  iVar5 = FUN_004718b0(uVar2 * 4);
  *piVar1 = iVar5;
  *(uint *)((int)this + 8) = uVar2;
  *(undefined4 *)((int)this + 0xc) = 0;
  uVar6 = FUN_004718b0(uVar2);
  *(undefined4 *)((int)this + 0x14) = uVar6;
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  *(undefined4 *)((int)this + 0x10) = 1;
  iVar5 = 0;
  if (0 < (int)uVar2) {
    do {
      iVar7 = iVar5 + 1;
      *(undefined1 *)(iVar5 + *(int *)((int)this + 0x14)) = 0;
      iVar5 = iVar7;
    } while (iVar7 < (int)uVar2);
  }
  FUN_00448fa0(this,local_18 << 4,local_18 * 0x18,local_18 * 0xc,local_18 * 0xc);
  FUN_00446b10(local_18);
  if ((int)local_18 < 1) {
LAB_00449873:
    FUN_00422910();
    iVar10 = 0;
    if (local_18 != 1 && -1 < (int)(local_18 - 1)) {
      do {
        iVar7 = *(int *)(*piVar1 + 4 + iVar10 * 4);
        iVar5 = DAT_004e7d30 + 0x24 + iVar7 * 0x984;
        local_c = *(float *)(DAT_004e7d30 + 0x24 + iVar7 * 0x984);
        local_8 = *(undefined4 *)(iVar5 + 4);
        local_4 = *(undefined4 *)(iVar5 + 8);
        FUN_00446f30((void *)(DAT_004e7d30 + *(int *)(*piVar1 + iVar10 * 4) * 0x984),&local_c);
        FUN_004471a0((void *)(DAT_004e7d30 + *(int *)(*piVar1 + iVar10 * 4) * 0x984),&local_c);
        FUN_00447260(DAT_004e7d30 + *(int *)(*piVar1 + iVar10 * 4) * 0x984);
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)(local_18 - 1));
    }
    iVar5 = iVar10 * 4;
    iVar8 = *(int *)*piVar1;
    iVar7 = DAT_004e7d30 + 0x24 + iVar8 * 0x984;
    local_c = *(float *)(DAT_004e7d30 + 0x24 + iVar8 * 0x984);
    local_8 = *(undefined4 *)(iVar7 + 4);
    local_4 = *(undefined4 *)(iVar7 + 8);
    FUN_00446f30((void *)(DAT_004e7d30 + ((int *)*piVar1)[iVar10] * 0x984),&local_c);
    FUN_004471a0((void *)(DAT_004e7d30 + *(int *)(iVar5 + *piVar1) * 0x984),&local_c);
    FUN_00447260(DAT_004e7d30 + *(int *)(iVar5 + *piVar1) * 0x984);
    puVar9 = (undefined4 *)(DAT_004e7d30 + 0x5c + *(int *)(iVar5 + -4 + *piVar1) * 0x984);
    puVar11 = (undefined4 *)(DAT_004e7d30 + 0x5c + *(int *)(iVar5 + *piVar1) * 0x984);
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    *(undefined4 *)(DAT_004e7d30 + 0xdc + *(int *)(iVar5 + *piVar1) * 0x984) =
         *(undefined4 *)(DAT_004e7d30 + 0xdc + *(int *)(iVar5 + -4 + *piVar1) * 0x984);
    puVar9 = (undefined4 *)(DAT_004e7d30 + 0x30 + *(int *)(iVar5 + -4 + *piVar1) * 0x984);
    puVar11 = (undefined4 *)(DAT_004e7d30 + 0x30 + *(int *)(iVar5 + *piVar1) * 0x984);
    *puVar11 = *puVar9;
    puVar11[1] = puVar9[1];
    puVar11[2] = puVar9[2];
    puVar9 = (undefined4 *)(DAT_004e7d30 + 0x3c + ((int *)(*piVar1 + iVar5))[-1] * 0x984);
    puVar11 = (undefined4 *)(DAT_004e7d30 + 0x3c + *(int *)(*piVar1 + iVar5) * 0x984);
    *puVar11 = *puVar9;
    puVar11[1] = puVar9[1];
    puVar11[2] = puVar9[2];
    puVar9 = (undefined4 *)(DAT_004e7d30 + 0x48 + ((int *)(*piVar1 + iVar5))[-1] * 0x984);
    puVar11 = (undefined4 *)(DAT_004e7d30 + 0x48 + *(int *)(*piVar1 + iVar5) * 0x984);
    *puVar11 = *puVar9;
    puVar11[1] = puVar9[1];
    puVar11[2] = puVar9[2];
    FUN_00422910();
    FUN_0046d4c0(piVar3);
    FUN_0046d4c0(piVar4);
    return;
  }
LAB_004497cd:
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
  }
  iVar5 = *(int *)((int)this + 0xc);
  if (iVar5 < *(int *)((int)this + 8)) {
    iVar7 = *(int *)((int)this + 0x14);
    iVar8 = iVar5;
    do {
      if (*(char *)(iVar8 + iVar7) == '\0') goto LAB_00449b03;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)((int)this + 8));
  }
  iVar8 = 0;
  if (0 < iVar5) {
    iVar7 = *(int *)((int)this + 0x14);
    do {
      if (*(char *)(iVar8 + iVar7) == '\0') goto LAB_00449b03;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  goto LAB_0044984d;
LAB_00449b03:
  *(undefined1 *)(iVar8 + iVar7) = 1;
  *(int *)((int)this + 0xc) = iVar8;
LAB_0044984d:
  iVar5 = *piVar1;
  iVar7 = FUN_00446c70(piVar3,piVar4);
  *(int *)(iVar5 + iVar10 * 4) = iVar7;
  iVar10 = iVar10 + 1;
  if ((int)local_18 <= iVar10) goto LAB_00449873;
  goto LAB_004497cd;
}


