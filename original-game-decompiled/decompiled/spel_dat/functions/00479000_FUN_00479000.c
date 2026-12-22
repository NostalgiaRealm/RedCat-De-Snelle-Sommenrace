
/* ==== FUN_00479000 @ 00479000 ==== 
 * signature: int __thiscall FUN_00479000(void * this, undefined4 param_1, char * param_2)
 * body: 00479000-004793ed
 */

int __thiscall FUN_00479000(void *this,undefined4 param_1,char *param_2)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int unaff_ESI;
  int iVar8;
  char *pcVar9;
  int unaff_retaddr;
  
  FUN_00483530((byte *)s_adding_anim___s__frames__d_004c32dc);
  FUN_0047ab20(this);
  iVar7 = DAT_00530830;
  if (DAT_00530834 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar7 = DAT_00530830;
  }
  for (; iVar7 < DAT_0053082c; iVar7 = iVar7 + 1) {
    if (*(char *)(DAT_00530838 + iVar7) == '\0') goto LAB_004793bc;
  }
  iVar7 = 0;
  if (0 < DAT_00530830) {
    do {
      if (*(char *)(DAT_00530838 + iVar7) == '\0') goto LAB_004793bc;
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_00530830);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  iVar7 = -1;
LAB_004790ba:
  FUN_00483530((byte *)s___anim_index__d_004c32c8);
  if (DAT_00530834 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar7 < 0) || (DAT_0053082c <= iVar7)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530838 + iVar7) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar3 = iVar7 * 9;
  *(char **)(iVar3 + DAT_00530828) = param_2;
  FUN_00483530((byte *)s___allocate_memory_for_frame_indi_004c32a0);
  if (DAT_00530834 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar7 < 0) || (DAT_0053082c <= iVar7)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530838 + iVar7) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  pvVar2 = _malloc((int)param_2 * 4);
  *(void **)(iVar3 + 4 + DAT_00530828) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    FUN_00483730((byte *)s__s__d__not_enough_memory_to_allo_004c323c);
  }
  if (DAT_00530834 == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar7 < 0) || (DAT_0053082c <= iVar7)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530838 + iVar7) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar8 = 0;
  *(undefined1 *)(iVar3 + 8 + DAT_00530828) = 0;
  if (0 < (int)param_2) {
    do {
      if (DAT_00530834 == 0) {
        FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
      }
      if ((iVar7 < 0) || (DAT_0053082c <= iVar7)) {
        FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
      }
      if (*(char *)(DAT_00530838 + iVar7) == '\0') {
        FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
      }
      iVar8 = iVar8 + 1;
      *(undefined4 *)(*(int *)(iVar3 + 4 + DAT_00530828) + -4 + iVar8 * 4) = 0xffffffff;
    } while (iVar8 < (int)param_2);
  }
  FUN_00483530((byte *)s___add_name_to_list_004c3224);
  iVar3 = FUN_0047ae50(unaff_retaddr + 0xa4);
  uVar5 = 0xffffffff;
  pcVar4 = param_2;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (0x18 < ~uVar5 - 1) {
    FUN_00483730((byte *)s__s__d__anim_name_is_to_long_max___004c31fc);
    return iVar7;
  }
  pcVar4 = (char *)FUN_0047aee0((void *)(unaff_retaddr + 0xa4),iVar3,unaff_ESI);
  uVar5 = 0xffffffff;
  do {
    pcVar9 = param_2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar9 + -uVar5;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar4 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar4 = pcVar4 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar4 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar4 = pcVar4 + 1;
  }
  return iVar7;
LAB_004793bc:
  *(undefined1 *)(DAT_00530838 + iVar7) = 1;
  DAT_00530830 = iVar7;
  goto LAB_004790ba;
}


