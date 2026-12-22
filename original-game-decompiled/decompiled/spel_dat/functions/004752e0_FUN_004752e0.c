
/* ==== FUN_004752e0 @ 004752e0 ==== 
 * signature: int __thiscall FUN_004752e0(void * this, undefined4 param_1, int param_2)
 * body: 004752e0-00475365
 */

int __thiscall FUN_004752e0(void *this,undefined4 param_1,int param_2)

{
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((param_2 < 0) || (*(int *)((int)this + 4) <= param_2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(*(int *)((int)this + 0x10) + param_2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  return *(int *)this + param_2 * 0xbc;
}


