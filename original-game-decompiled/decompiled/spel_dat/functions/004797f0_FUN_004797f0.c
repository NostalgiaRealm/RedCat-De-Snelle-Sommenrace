
/* ==== FUN_004797f0 @ 004797f0 ==== 
 * signature: int __thiscall FUN_004797f0(void * this, undefined4 param_1, uint * param_2, uint * param_3, undefined4 param_4)
 * body: 004797f0-00479c5a
 */

int __thiscall
FUN_004797f0(void *this,undefined4 param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *this_00;
  char *unaff_ESI;
  uint *puVar9;
  undefined4 *puVar10;
  int unaff_retaddr;
  
  FUN_00483530((byte *)s_adding_frame__anim__d__mesh__s__t_004c33b0);
  FUN_0047ab20(this);
  iVar1 = FUN_0047a590(this,param_3);
  this_00 = (int *)((int)this + 0x18);
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
  }
  iVar3 = *(int *)((int)this + 0x20);
  if (iVar3 < *(int *)((int)this + 0x1c)) {
    iVar5 = *(int *)((int)this + 0x28);
    iVar8 = iVar3;
    do {
      if (*(char *)(iVar5 + iVar8) == '\0') goto LAB_00479afb;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)((int)this + 0x1c));
  }
  iVar8 = 0;
  if (0 < iVar3) {
    iVar5 = *(int *)((int)this + 0x28);
    do {
      if (*(char *)(iVar5 + iVar8) == '\0') goto LAB_00479afb;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar3);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  iVar8 = -1;
LAB_004798b2:
  FUN_00483530((byte *)s___not_yet_used__adding_to_list___004c33dc);
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar8 < 0) || (*(int *)((int)this + 0x1c) <= iVar8)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(*(int *)((int)this + 0x28) + iVar8) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar3 = *this_00;
  iVar5 = iVar8 * 0x15;
  puVar2 = FUN_00491206(param_2);
  uVar6 = 0xffffffff;
  do {
    puVar9 = puVar2;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    puVar9 = (uint *)((int)puVar2 + 1);
    uVar7 = *puVar2;
    puVar2 = puVar9;
  } while ((char)uVar7 != '\0');
  uVar6 = ~uVar6;
  puVar4 = (undefined4 *)((int)puVar9 - uVar6);
  puVar10 = (undefined4 *)(iVar5 + iVar3);
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar10 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar10 = puVar10 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar10 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar10 = (undefined4 *)((int)puVar10 + 1);
  }
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar8 < 0) || (*(int *)((int)this + 0x1c) <= iVar8)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(*(int *)((int)this + 0x28) + iVar8) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar3 = *this_00;
  iVar1 = FUN_0047b2e0(2,iVar1,unaff_ESI);
  *(int *)(iVar3 + iVar5 + 0xd) = iVar1;
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar8 < 0) || (*(int *)((int)this + 0x1c) <= iVar8)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(*(int *)((int)this + 0x28) + iVar8) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(*this_00 + 0x11 + iVar5) = 1;
  iVar1 = DAT_005307e8;
  if (DAT_005307ec == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar1 = DAT_005307e8;
  }
  for (; iVar1 < DAT_005307e4; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_005307f0 + iVar1) == '\0') goto LAB_00479b07;
  }
  iVar1 = 0;
  if (0 < DAT_005307e8) {
    do {
      if (*(char *)(DAT_005307f0 + iVar1) == '\0') goto LAB_00479b07;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_005307e8);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  iVar1 = -1;
LAB_00479b38:
  FUN_00483530((byte *)s___framelist__frame__d_004c3394);
  iVar3 = FUN_0047ac70(this_00,iVar8,(int)unaff_ESI);
  puVar4 = (undefined4 *)FUN_0047ab50(&DAT_005307e0,iVar1,(int)unaff_ESI);
  *puVar4 = *(undefined4 *)(iVar3 + 0xd);
  iVar3 = FUN_0047ac70((void *)(unaff_retaddr + 0x5e),param_4,(int)unaff_ESI);
  iVar5 = FUN_0047ab50(&DAT_005307e0,iVar1,(int)unaff_ESI);
  *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar3 + 0xd);
  iVar3 = FUN_0047ab50(&DAT_005307e0,iVar1,(int)unaff_ESI);
  *(int *)(iVar3 + 8) = iVar8;
  iVar3 = FUN_0047ab50(&DAT_005307e0,iVar1,(int)unaff_ESI);
  *(undefined4 *)(iVar3 + 0xc) = param_4;
  FUN_0047ab50(&DAT_005307e0,iVar1,(int)unaff_ESI);
  FUN_00483530((byte *)s___framelist__mesh__d_004c3374);
  FUN_0047ab50(&DAT_005307e0,iVar1,(int)unaff_ESI);
  FUN_00483530((byte *)s___framelist__texture__d_004c3354);
  FUN_0047ab50(&DAT_005307e0,iVar1,(int)unaff_ESI);
  FUN_00483530((byte *)s___framelist__ld_mesh__d_004c3334);
  FUN_0047ab50(&DAT_005307e0,iVar1,(int)unaff_ESI);
  FUN_00483530((byte *)s___framelist__ld_texture__d_004c3314);
  iVar3 = FUN_0047a9b0((int)param_2);
  FUN_00483530((byte *)s___indexlist__index__d_004c32f8);
  iVar5 = FUN_0047abe0(&DAT_00530828,param_2,(int)unaff_ESI);
  *(int *)(*(int *)(iVar5 + 4) + iVar3 * 4) = iVar1;
  iVar3 = FUN_0047abe0(&DAT_00530828,param_2,(int)unaff_ESI);
  *(undefined1 *)(iVar3 + 8) = 1;
  return iVar1;
LAB_00479afb:
  *(undefined1 *)(iVar5 + iVar8) = 1;
  *(int *)((int)this + 0x20) = iVar8;
  goto LAB_004798b2;
LAB_00479b07:
  *(undefined1 *)(DAT_005307f0 + iVar1) = 1;
  DAT_005307e8 = iVar1;
  goto LAB_00479b38;
}


