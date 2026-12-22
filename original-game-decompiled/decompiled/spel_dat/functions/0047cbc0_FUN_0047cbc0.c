
/* ==== FUN_0047cbc0 @ 0047cbc0 ==== 
 * signature: undefined __thiscall FUN_0047cbc0(void * this, int param_1)
 * body: 0047cbc0-0047cf0d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0047cbc0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int local_4;
  
  if (*(int *)this == 2) {
    iVar4 = 0;
    local_4 = 0;
    if (0 < *(int *)((int)this + 0x84)) {
      do {
        if (DAT_0053073c == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
        }
        if ((param_1 < 0) || (DAT_00530734 <= param_1)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        }
        if (*(char *)(DAT_00530740 + param_1) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        }
        pfVar3 = (float *)(iVar4 + 0x18 + *(int *)((int)this + 0x80));
        *pfVar3 = *pfVar3 - *(float *)(DAT_00530730 + 0x34 + param_1 * 0x48);
        if (DAT_0053073c == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
        }
        if ((param_1 < 0) || (DAT_00530734 <= param_1)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        }
        if (*(char *)(DAT_00530740 + param_1) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        }
        pfVar3 = (float *)(iVar4 + 0x1c + *(int *)((int)this + 0x80));
        *pfVar3 = *pfVar3 - *(float *)(DAT_00530730 + 0x38 + param_1 * 0x48);
        *(float *)(iVar4 + 0x18 + *(int *)((int)this + 0x80)) =
             ABS(*(float *)(iVar4 + 0x18 + *(int *)((int)this + 0x80))) / _DAT_00530780;
        iVar1 = iVar4 + 0x1c;
        iVar2 = iVar4 + 0x1c;
        iVar4 = iVar4 + 0x20;
        *(float *)(iVar2 + *(int *)((int)this + 0x80)) =
             ABS(*(float *)(iVar1 + *(int *)((int)this + 0x80))) / _DAT_00530784;
        local_4 = local_4 + 1;
      } while (local_4 < *(int *)((int)this + 0x84));
      return;
    }
  }
  else {
    iVar4 = 0;
    local_4 = 0;
    if (0 < *(int *)((int)this + 0x7c)) {
      do {
        if (DAT_0053073c == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
        }
        if ((param_1 < 0) || (DAT_00530734 <= param_1)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        }
        if (*(char *)(DAT_00530740 + param_1) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        }
        pfVar3 = (float *)(iVar4 + 0x18 + *(int *)((int)this + 0x78));
        *pfVar3 = *pfVar3 - *(float *)(DAT_00530730 + 0x34 + param_1 * 0x48);
        if (DAT_0053073c == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
        }
        if ((param_1 < 0) || (DAT_00530734 <= param_1)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        }
        if (*(char *)(DAT_00530740 + param_1) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        }
        pfVar3 = (float *)(iVar4 + 0x1c + *(int *)((int)this + 0x78));
        *pfVar3 = *pfVar3 - *(float *)(DAT_00530730 + 0x38 + param_1 * 0x48);
        *(float *)(iVar4 + 0x18 + *(int *)((int)this + 0x78)) =
             ABS(*(float *)(iVar4 + 0x18 + *(int *)((int)this + 0x78))) / _DAT_00530780;
        iVar1 = iVar4 + 0x1c;
        iVar2 = iVar4 + 0x1c;
        iVar4 = iVar4 + 0x20;
        *(float *)(iVar2 + *(int *)((int)this + 0x78)) =
             ABS(*(float *)(iVar1 + *(int *)((int)this + 0x78))) / _DAT_00530784;
        local_4 = local_4 + 1;
      } while (local_4 < *(int *)((int)this + 0x7c));
    }
  }
  return;
}


