
/* ==== FUN_0045d26d @ 0045d26d ==== 
 * signature: undefined1 __thiscall FUN_0045d26d(void * this, int param_1)
 * body: 0045d26d-0045d2d7
 */

undefined1 __thiscall FUN_0045d26d(void *this,int param_1)

{
  if (*(int *)((int)this + 4) == 0) {
    FUN_004611f0(s__s__d____this_string_has_not_bee_00498cc8);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_004611f0(s__s__d____out_of_bounds_error__d___00498d00);
  }
  return *(undefined1 *)(*(int *)this + param_1);
}


