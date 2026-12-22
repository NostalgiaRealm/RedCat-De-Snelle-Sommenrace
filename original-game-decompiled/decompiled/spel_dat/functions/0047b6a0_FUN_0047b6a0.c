
/* ==== FUN_0047b6a0 @ 0047b6a0 ==== 
 * signature: undefined __cdecl FUN_0047b6a0(undefined4 param_1, int param_2)
 * body: 0047b6a0-0047ba82
 */

void __cdecl FUN_0047b6a0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *this;
  
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_2 < 0) || (DAT_00530734 <= param_2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530740 + param_2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar2 = DAT_004c3e18;
  if (*(int *)(DAT_00530730 + 0x44 + param_2 * 0x48) == 0) {
    if (DAT_00530b4c == 0) {
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    }
    if ((iVar2 < 0) || (DAT_00530b44 <= iVar2)) {
      FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    }
    if (*(char *)(DAT_00530b50 + iVar2) == '\0') {
      FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    }
    iVar2 = *(int *)(DAT_00530b40 + iVar2 * 4);
    *(int *)(iVar2 + 0x60) = param_2;
    puVar1 = (undefined4 *)FUN_004787a0(&DAT_00530730,param_2,0x4c2d08);
    *(undefined4 *)(iVar2 + 0x48) = *puVar1;
    *(undefined4 *)(iVar2 + 0x58) = 1;
    if (*(int *)(iVar2 + 0x5c) == 1) {
      FUN_00421bd0(iVar2);
    }
    FUN_0047cf10(0x530870);
    if (DAT_00530b04 != param_2) {
      DAT_00530b04 = param_2;
      iVar2 = *DAT_00530acc;
      puVar1 = (undefined4 *)FUN_004787a0(&DAT_00530730,param_2,0x4c2cc8);
      iVar2 = (**(code **)(iVar2 + 0x5c))(DAT_00530acc,1,*puVar1);
      if (iVar2 != 0) {
        FUN_0047e280(iVar2);
        FUN_00483730((byte *)s__s__d_____TEXTURE__error_setting_004ade60);
      }
    }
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
    if (*(int *)(param_2 * 0xbc + 0xb8 + DAT_00530790) != param_2) {
      if (DAT_0053079c == 0) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
      }
      if ((param_2 < 0) || (DAT_00530794 <= param_2)) {
        FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
      }
      if (*(char *)(DAT_005307a0 + param_2) == '\0') {
        FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
      }
      FUN_0047c8a0((void *)(DAT_00530790 + param_2 * 0xbc),param_2);
      iVar2 = FUN_004752e0(&DAT_00530790,param_2,0x4c354c);
      *(int *)(iVar2 + 0xb8) = param_2;
    }
  }
  if (DAT_005307d8 == 0) {
    piVar3 = (int *)FUN_004752e0(&DAT_00530790,param_2,0x4c354c);
    FUN_0047cf40(piVar3);
  }
  else {
    piVar3 = (int *)FUN_004752e0(&DAT_00530790,param_2,0x4c354c);
    FUN_0047d190(piVar3);
  }
  if (DAT_005307dc != 0) {
    iVar2 = FUN_004787a0(&DAT_00530730,param_2,0x4c354c);
    if (*(int *)(iVar2 + 0x44) != 0) {
      iVar2 = param_2;
      this = (void *)FUN_004752e0(&DAT_00530790,param_2,0x4c354c);
      FUN_0047cbc0(this,iVar2);
      iVar2 = FUN_004752e0(&DAT_00530790,param_2,0x4c354c);
      *(undefined4 *)(iVar2 + 0xb8) = 0xffffffff;
    }
  }
  return;
}


