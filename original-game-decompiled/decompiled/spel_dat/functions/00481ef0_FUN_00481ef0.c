
/* ==== FUN_00481ef0 @ 00481ef0 ==== 
 * signature: int __thiscall FUN_00481ef0(void * this, undefined4 param_1, int param_2)
 * body: 00481ef0-00481f81
 */

int __thiscall FUN_00481ef0(void *this,undefined4 param_1,int param_2)

{
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((param_2 < 0) || (*(int *)((int)this + 4) <= param_2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(*(int *)((int)this + 0x10) + param_2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  return param_2 * 0xb0 + *(int *)this;
}


