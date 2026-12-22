
/* ==== FUN_0043a510 @ 0043a510 ==== 
 * signature: int __thiscall FUN_0043a510(void * this, int param_1)
 * body: 0043a510-0043a5a2
 */

int __thiscall FUN_0043a510(void *this,int param_1)

{
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 4) <= param_1)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)((int)this + 0x10) + param_1) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  return param_1 * 0x70 + *(int *)this;
}


