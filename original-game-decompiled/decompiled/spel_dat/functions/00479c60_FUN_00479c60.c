
/* ==== FUN_00479c60 @ 00479c60 ==== 
 * signature: undefined4 __thiscall FUN_00479c60(void * this, char * param_1)
 * body: 00479c60-00479dfb
 */

undefined4 __thiscall FUN_00479c60(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)((int)this + 0xc)) {
    iVar2 = 0;
    do {
      if ((iVar2 < 0) || (*(int *)((int)this + 0x62) <= iVar3)) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
      }
      if (*(char *)(*(int *)((int)this + 0x6e) + iVar3) != '\0') {
        if (*(int *)((int)this + 0x6a) == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
        }
        if ((iVar2 < 0) || (*(int *)((int)this + 0x62) <= iVar3)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        }
        if (*(char *)(*(int *)((int)this + 0x6e) + iVar3) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        }
        iVar1 = __strcmpi(param_1,(char *)(*(int *)((int)this + 0x5e) + iVar2));
        if (iVar1 == 0) {
          if (*(int *)((int)this + 0x6a) == 0) {
            FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
          }
          if ((iVar3 < 0) || (*(int *)((int)this + 0x62) <= iVar3)) {
            FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
          }
          if (*(char *)(*(int *)((int)this + 0x6e) + iVar3) == '\0') {
            FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
          }
          return *(undefined4 *)(iVar3 * 0x15 + 0xd + *(int *)((int)this + 0x5e));
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x15;
    } while (iVar3 < *(int *)((int)this + 0xc));
  }
  FUN_00483730((byte *)s_find_texture_index___texture_<_s_004c3404);
  return 0;
}


