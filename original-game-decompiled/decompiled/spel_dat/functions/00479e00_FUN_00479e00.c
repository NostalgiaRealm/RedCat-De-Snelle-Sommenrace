
/* ==== FUN_00479e00 @ 00479e00 ==== 
 * signature: int __thiscall FUN_00479e00(void * this, char * param_1)
 * body: 00479e00-00479f36
 */

int __thiscall FUN_00479e00(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)((int)this + 4)) {
    iVar2 = 0;
    do {
      if ((iVar2 < 0) || (*(int *)((int)this + 0xa8) <= iVar3)) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
      }
      if (*(char *)(*(int *)((int)this + 0xb4) + iVar3) != '\0') {
        if (*(int *)((int)this + 0xb0) == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
        }
        if ((iVar2 < 0) || (*(int *)((int)this + 0xa8) <= iVar3)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        }
        if (*(char *)(*(int *)((int)this + 0xb4) + iVar3) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        }
        iVar1 = __strcmpi(param_1,(char *)(*(int *)((int)this + 0xa4) + iVar2));
        if (iVar1 == 0) {
          return iVar3;
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x19;
    } while (iVar3 < *(int *)((int)this + 4));
  }
  FUN_00483730((byte *)s_find_anim_name_index___anim_<_s>_004c3434);
  return 0;
}


