
/* ==== FUN_00461bed @ 00461bed ==== 
 * signature: undefined1 __thiscall FUN_00461bed(void * this, int param_1)
 * body: 00461bed-00461c57
 */

undefined1 __thiscall FUN_00461bed(void *this,int param_1)

{
  if (*(int *)((int)this + 4) == 0) {
    FUN_00465b80(s__s__d____this_string_has_not_bee_004a0380);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_00465b80(s__s__d____out_of_bounds_error__d___004a03b8);
  }
  return *(undefined1 *)(*(int *)this + param_1);
}


