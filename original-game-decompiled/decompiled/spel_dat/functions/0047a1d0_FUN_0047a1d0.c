
/* ==== FUN_0047a1d0 @ 0047a1d0 ==== 
 * signature: int __thiscall FUN_0047a1d0(void * this, uint * param_1)
 * body: 0047a1d0-0047a586
 */

int __thiscall FUN_0047a1d0(void *this,uint *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  char *unaff_EDI;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  
  FUN_00483530((byte *)s_get_mesh_index___s_004c348c);
  iVar4 = *(int *)((int)this + 0x1c);
  iVar9 = 0;
  if (0 < iVar4) {
    iVar7 = 0;
    do {
      if ((iVar7 < 0) || (*(int *)((int)this + 0x1c) <= iVar9)) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
      }
      if (*(char *)(*(int *)((int)this + 0x28) + iVar9) != '\0') {
        if (*(int *)((int)this + 0x24) == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
        }
        if ((iVar7 < 0) || (*(int *)((int)this + 0x1c) <= iVar9)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        }
        if (*(char *)(*(int *)((int)this + 0x28) + iVar9) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        }
        iVar2 = __strcmpi((char *)param_1,(char *)(*(int *)((int)this + 0x18) + iVar7));
        if (iVar2 == 0) {
          FUN_00483530((byte *)s___already_used__index__d_004c3470);
          if (*(int *)((int)this + 0x24) == 0) {
            FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
          }
          if ((iVar9 < 0) || (*(int *)((int)this + 0x1c) <= iVar9)) {
            FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
          }
          if (*(char *)(*(int *)((int)this + 0x28) + iVar9) == '\0') {
            FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
          }
          piVar1 = (int *)(iVar9 * 0x15 + 0x11 + *(int *)((int)this + 0x18));
          *piVar1 = *piVar1 + 1;
          return iVar9;
        }
      }
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 0x15;
    } while (iVar9 < iVar4);
  }
  piVar1 = (int *)((int)this + 0x18);
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
  }
  iVar4 = *(int *)((int)this + 0x20);
  if (iVar4 < *(int *)((int)this + 0x1c)) {
    iVar9 = *(int *)((int)this + 0x28);
    iVar7 = iVar4;
    do {
      if (*(char *)(iVar9 + iVar7) == '\0') goto LAB_0047a3e2;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)((int)this + 0x1c));
  }
  iVar7 = 0;
  if (0 < iVar4) {
    iVar9 = *(int *)((int)this + 0x28);
    do {
      if (*(char *)(iVar9 + iVar7) == '\0') goto LAB_0047a3e2;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  iVar7 = -1;
LAB_0047a40e:
  FUN_00483530((byte *)s___not_yet_used__adding_to_list___004c33dc);
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar7 < 0) || (*(int *)((int)this + 0x1c) <= iVar7)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(*(int *)((int)this + 0x28) + iVar7) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar4 = *piVar1;
  puVar3 = FUN_00491206(param_1);
  uVar5 = 0xffffffff;
  do {
    puVar10 = puVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    puVar10 = (uint *)((int)puVar3 + 1);
    uVar6 = *puVar3;
    puVar3 = puVar10;
  } while ((char)uVar6 != '\0');
  uVar5 = ~uVar5;
  puVar8 = (undefined4 *)((int)puVar10 - uVar5);
  puVar11 = (undefined4 *)(iVar7 * 0x15 + iVar4);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar11 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar11 = puVar11 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar11 = *(undefined1 *)puVar8;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar7 < 0) || (*(int *)((int)this + 0x1c) <= iVar7)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(*(int *)((int)this + 0x28) + iVar7) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar4 = *piVar1;
  iVar9 = FUN_0047b2e0(2,param_1,unaff_EDI);
  *(int *)(iVar4 + iVar7 * 0x15 + 0xd) = iVar9;
  iVar4 = FUN_0047ac70(piVar1,iVar7,(int)unaff_EDI);
  *(undefined4 *)(iVar4 + 0x11) = 1;
  return iVar7;
LAB_0047a3e2:
  *(undefined1 *)(iVar9 + iVar7) = 1;
  *(int *)((int)this + 0x20) = iVar7;
  goto LAB_0047a40e;
}


