
/* ==== FUN_0047bdf0 @ 0047bdf0 ==== 
 * signature: undefined __thiscall FUN_0047bdf0(void * this, undefined4 param_1, int param_2)
 * body: 0047bdf0-0047c275
 */

void __thiscall FUN_0047bdf0(void *this,undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar6;
  undefined4 unaff_EBP;
  undefined4 *puVar7;
  int unaff_ESI;
  int iVar8;
  undefined4 *puVar9;
  int in_stack_ffffff8c;
  char *in_stack_ffffff90;
  undefined4 uVar10;
  undefined1 *puVar11;
  void *local_44;
  int *piStack_40;
  undefined1 auStack_3c [32];
  undefined1 auStack_1c [28];
  
  FUN_0047bbe0((int)this);
  if (DAT_0053079c == 0) {
    in_stack_ffffff90 = s__s__d____T_ARRAY__get_data__s__d_004c2bb0;
    in_stack_ffffff8c = 0x47be37;
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_2 < 0) || (DAT_00530794 <= param_2)) {
    in_stack_ffffff90 = (char *)0x47be66;
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005307a0 + param_2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar8 = param_2 * 0xbc;
  uVar1 = *(uint *)(iVar8 + 0x9c + DAT_00530790);
  if (DAT_0053079c == 0) {
    in_stack_ffffff90 = (char *)0x47bee1;
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_2 < 0) || (DAT_00530794 <= param_2)) {
    in_stack_ffffff90 = (char *)0x47bf0c;
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005307a0 + param_2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  if (*(int *)(iVar8 + DAT_00530790) == 1) {
    if (DAT_0053079c == 0) {
      in_stack_ffffff90 = (char *)0x47c0d8;
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    }
    if ((param_2 < 0) || (DAT_00530794 <= param_2)) {
      in_stack_ffffff90 = (char *)0x47c103;
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*(char *)(DAT_005307a0 + param_2) == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    local_44 = *(void **)(iVar8 + 0x7c + DAT_00530790);
  }
  else if (*(int *)(iVar8 + DAT_00530790) == 2) {
    if (DAT_0053079c == 0) {
      in_stack_ffffff90 = (char *)0x47c047;
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    }
    if ((param_2 < 0) || (DAT_00530794 <= param_2)) {
      in_stack_ffffff90 = (char *)0x47c072;
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*(char *)(DAT_005307a0 + param_2) == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    local_44 = *(void **)(iVar8 + 0x84 + DAT_00530790);
  }
  else {
    if (DAT_0053079c == 0) {
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    }
    if ((param_2 < 0) || (DAT_00530794 <= param_2)) {
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*(char *)(DAT_005307a0 + param_2) == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    if (*(int *)(iVar8 + 0xac + DAT_00530790) == 0) {
      FUN_00483730((byte *)s__s__d____string_is_not_initialis_004b8cc8);
    }
    in_stack_ffffff90 = (char *)0x47c01c;
    FUN_00483730((byte *)s__s__d____corrupt_mesh_type__duri_004c364c);
    local_44 = this;
  }
  FUN_0047bba0(this,local_44,uVar1,unaff_ESI);
  puVar7 = (undefined4 *)0x0;
  if (0 < (int)local_44) {
    do {
      piVar2 = (int *)FUN_004752e0(&DAT_00530790,param_2,0x4c354c);
      if (*piVar2 == 1) {
        puVar11 = auStack_3c;
        uVar10 = 0x47c18e;
        iVar8 = param_2;
        puVar4 = puVar7;
        pvVar3 = (void *)FUN_004752e0(&DAT_00530790,param_2,0x4c354c);
        puVar4 = (undefined4 *)FUN_0047dcb0(pvVar3,puVar11,puVar4,unaff_ESI);
        puVar9 = (undefined4 *)&stack0xffffff8c;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar9 = puVar9 + 1;
        }
        FUN_0047dd30(piStack_40,puVar7,in_stack_ffffff8c,in_stack_ffffff90,uVar10,iVar8);
      }
      else {
        puVar11 = auStack_1c;
        uVar10 = 0x47c1c9;
        iVar8 = param_2;
        puVar4 = puVar7;
        pvVar3 = (void *)FUN_004752e0(&DAT_00530790,param_2,0x4c354c);
        puVar4 = (undefined4 *)FUN_0047df50(pvVar3,puVar11,puVar4,unaff_ESI);
        puVar9 = (undefined4 *)&stack0xffffff8c;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar9 = puVar9 + 1;
        }
        FUN_0047de40(piStack_40,puVar7,in_stack_ffffff8c,in_stack_ffffff90,uVar10,iVar8);
      }
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    } while ((int)puVar7 < (int)local_44);
  }
  iVar8 = 0;
  if (0 < (int)uVar1) {
    do {
      iVar5 = FUN_004752e0(&DAT_00530790,param_2,0x4c354c);
      FUN_0047dc10(iVar5);
      if ((iVar8 < 0) || (uVar6 = extraout_var, *(int *)(iVar5 + 0x9c) <= iVar8)) {
        FUN_00483730((byte *)s__s__d____getting_index____d___is_004c35a8);
        uVar6 = extraout_var_00;
      }
      FUN_0047dc40(piStack_40,iVar8,
                   CONCAT22(uVar6,*(undefined2 *)(*(int *)(iVar5 + 0x98) + iVar8 * 2)),
                   (short)unaff_ESI,(short)unaff_EBP);
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar1);
  }
  FUN_0047d8d0(piStack_40);
  return;
}


