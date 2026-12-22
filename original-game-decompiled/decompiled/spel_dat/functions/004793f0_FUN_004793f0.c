
/* ==== FUN_004793f0 @ 004793f0 ==== 
 * signature: int __thiscall FUN_004793f0(void * this, undefined4 param_1, uint * param_2, uint * param_3, int param_4)
 * body: 004793f0-004797ef
 */

int __thiscall FUN_004793f0(void *this,undefined4 param_1,uint *param_2,uint *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  
  FUN_00483530((byte *)s_adding_frame__anim__d__mesh__s__t_004c33b0);
  FUN_0047ab20(this);
  iVar1 = FUN_0047a1d0(this,param_2);
  iVar2 = FUN_0047a590(this,param_3);
  iVar3 = DAT_005307e8;
  if (DAT_005307ec == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_new__s__d__004a6674);
    iVar3 = DAT_005307e8;
  }
  for (; iVar3 < DAT_005307e4; iVar3 = iVar3 + 1) {
    if (*(char *)(DAT_005307f0 + iVar3) == '\0') goto LAB_004797e1;
  }
  iVar3 = 0;
  if (0 < DAT_005307e8) {
    do {
      if (*(char *)(DAT_005307f0 + iVar3) == '\0') goto LAB_004797e1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_005307e8);
  }
  FUN_00483730((byte *)s__s__d____T_ARRAY__new_array__s_0_004a6628);
  iVar3 = -1;
LAB_004794c2:
  FUN_00483530((byte *)s___framelist__frame__d_004c3394);
  if (*(int *)((int)this + 0x24) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar1 < 0) || (*(int *)((int)this + 0x1c) <= iVar1)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(*(int *)((int)this + 0x28) + iVar1) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  if (DAT_005307ec == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar3 < 0) || (DAT_005307e4 <= iVar3)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005307f0 + iVar3) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(iVar3 * 0x10 + DAT_005307e0) =
       *(undefined4 *)(param_4 * 0x15 + 0xd + *(int *)((int)this + 0x18));
  if (*(int *)((int)this + 0x6a) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar2 < 0) || (*(int *)((int)this + 0x62) <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(*(int *)((int)this + 0x6e) + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  if (DAT_005307ec == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((iVar3 < 0) || (DAT_005307e4 <= iVar3)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_005307f0 + iVar3) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 *)(iVar3 * 0x10 + 4 + DAT_005307e0) =
       *(undefined4 *)(iVar2 * 0x15 + 0xd + *(int *)((int)this + 0x5e));
  iVar1 = FUN_0047ab50(&DAT_005307e0,iVar3,unaff_ESI);
  *(int *)(iVar1 + 8) = param_4;
  iVar1 = FUN_0047ab50(&DAT_005307e0,iVar3,unaff_ESI);
  *(int *)(iVar1 + 0xc) = iVar2;
  FUN_0047ab50(&DAT_005307e0,iVar3,unaff_ESI);
  FUN_00483530((byte *)s___framelist__mesh__d_004c3374);
  FUN_0047ab50(&DAT_005307e0,iVar3,unaff_ESI);
  FUN_00483530((byte *)s___framelist__texture__d_004c3354);
  FUN_0047ab50(&DAT_005307e0,iVar3,unaff_ESI);
  FUN_00483530((byte *)s___framelist__ld_mesh__d_004c3334);
  FUN_0047ab50(&DAT_005307e0,iVar3,unaff_ESI);
  FUN_00483530((byte *)s___framelist__ld_texture__d_004c3314);
  iVar1 = FUN_0047a9b0((int)param_2);
  FUN_00483530((byte *)s___indexlist__index__d_004c32f8);
  iVar2 = FUN_0047abe0(&DAT_00530828,param_2,unaff_ESI);
  *(int *)(*(int *)(iVar2 + 4) + iVar1 * 4) = iVar3;
  iVar1 = FUN_0047abe0(&DAT_00530828,param_2,unaff_ESI);
  *(undefined1 *)(iVar1 + 8) = 1;
  return iVar3;
LAB_004797e1:
  *(undefined1 *)(DAT_005307f0 + iVar3) = 1;
  DAT_005307e8 = iVar3;
  goto LAB_004794c2;
}


