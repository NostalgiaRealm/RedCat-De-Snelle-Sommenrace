
/* ==== FUN_0043e0b0 @ 0043e0b0 ==== 
 * signature: int __thiscall FUN_0043e0b0(void * this, int param_1)
 * body: 0043e0b0-0043e142
 */

int __thiscall FUN_0043e0b0(void *this,int param_1)

{
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 4) <= param_1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)((int)this + 0x10) + param_1) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  return param_1 * 0x70 + *(int *)this;
}


