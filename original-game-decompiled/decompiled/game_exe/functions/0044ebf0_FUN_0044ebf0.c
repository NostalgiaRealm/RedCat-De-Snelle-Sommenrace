
/* ==== FUN_0044ebf0 @ 0044ebf0 ==== 
 * signature: int __thiscall FUN_0044ebf0(void * this, int param_1)
 * body: 0044ebf0-0044eca6
 */

int __thiscall FUN_0044ebf0(void *this,int param_1)

{
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__get_data__s__d_004961e4);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 4) <= param_1)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)((int)this + 0x10) + param_1) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  return *(int *)this + param_1 * 0x48;
}


