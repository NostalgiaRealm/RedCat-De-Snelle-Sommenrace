
/* ==== FUN_0047a590 @ 0047a590 ==== 
 * signature: int __thiscall FUN_0047a590(void * this, uint * param_1)
 * body: 0047a590-0047a9a1
 */

int __thiscall FUN_0047a590(void *this,uint *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  char *unaff_EDI;
  uint *puVar10;
  undefined4 *puVar11;
  int iStack_c;
  
  FUN_00483530((byte *)s_get_texture_index___s_004c34a4);
  iVar4 = *(int *)((int)this + 0x62);
  iVar8 = 0;
  if (0 < iVar4) {
    iVar7 = 0;
    do {
      if ((iVar7 < 0) || (*(int *)((int)this + 0x62) <= iVar8)) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
      }
      if (*(char *)(*(int *)((int)this + 0x6e) + iVar8) != '\0') {
        if (*(int *)((int)this + 0x6a) == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
        }
        if ((iVar7 < 0) || (*(int *)((int)this + 0x62) <= iVar8)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        }
        if (*(char *)(*(int *)((int)this + 0x6e) + iVar8) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        }
        iVar2 = __strcmpi((char *)param_1,(char *)(*(int *)((int)this + 0x5e) + iVar7));
        if (iVar2 == 0) {
          FUN_00483530((byte *)s___already_used__index__d_004c3470);
          if (*(int *)((int)this + 0x6a) == 0) {
            FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
          }
          if ((iVar8 < 0) || (*(int *)((int)this + 0x62) <= iVar8)) {
            FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
          }
          if (*(char *)(*(int *)((int)this + 0x6e) + iVar8) == '\0') {
            FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
          }
          piVar1 = (int *)(iVar8 * 0x15 + 0x11 + *(int *)((int)this + 0x5e));
          *piVar1 = *piVar1 + 1;
          return iVar8;
        }
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x15;
    } while (iVar8 < iVar4);
  }
  piVar1 = (int *)((int)this + 0x5e);
  if (*(int *)((int)this + 0x6a) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
  }
  iVar4 = *(int *)((int)this + 0x66);
  if (iVar4 < *(int *)((int)this + 0x62)) {
    iVar8 = iVar4;
    do {
      if (*(char *)(*(int *)((int)this + 0x6e) + iVar8) == '\0') {
        *(undefined1 *)(*(int *)((int)this + 0x6e) + iVar8) = 1;
        *(int *)((int)this + 0x66) = iVar8;
        iStack_c = iVar8;
        goto LAB_0047a7e6;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)((int)this + 0x62));
  }
  iVar8 = 0;
  if (0 < iVar4) {
    do {
      if (*(char *)(*(int *)((int)this + 0x6e) + iVar8) == '\0') {
        *(undefined1 *)(*(int *)((int)this + 0x6e) + iVar8) = 1;
        *(int *)((int)this + 0x66) = iVar8;
        iStack_c = iVar8;
        goto LAB_0047a7e6;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar4);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
LAB_0047a7e6:
  FUN_00483530((byte *)s___not_yet_used__adding_to_list___004c33dc);
  if (*(int *)((int)this + 0x6a) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iStack_c < 0) || (*(int *)((int)this + 0x62) <= iStack_c)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(*(int *)((int)this + 0x6e) + iStack_c) == '\0') {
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
  puVar9 = (undefined4 *)((int)puVar10 - uVar5);
  puVar11 = (undefined4 *)(iStack_c * 0x15 + iVar4);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar11 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
  if (*(int *)((int)this + 0x14) == 0) {
    iVar4 = FUN_00476fa0(param_1,unaff_EDI);
    iVar8 = FUN_0047ac70(piVar1,iStack_c,(int)unaff_EDI);
    *(int *)(iVar8 + 0xd) = iVar4;
  }
  else {
    if (*(int *)((int)this + 0x6a) == 0) {
      FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
    }
    if ((iStack_c < 0) || (*(int *)((int)this + 0x62) <= iStack_c)) {
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*(char *)(*(int *)((int)this + 0x6e) + iStack_c) == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    iVar4 = *piVar1;
    iVar8 = FUN_00477660(param_1,unaff_EDI);
    *(int *)(iVar4 + iStack_c * 0x15 + 0xd) = iVar8;
  }
  iVar4 = FUN_0047ac70(piVar1,iStack_c,(int)unaff_EDI);
  *(undefined4 *)(iVar4 + 0x11) = 1;
  return iStack_c;
}


