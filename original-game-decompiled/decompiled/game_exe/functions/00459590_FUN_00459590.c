
/* ==== FUN_00459590 @ 00459590 ==== 
 * signature: undefined __thiscall FUN_00459590(void * this, int param_1)
 * body: 00459590-0045961f
 */

void __thiscall FUN_00459590(void *this,int param_1)

{
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__free__s__d__of_004961a8);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 4) <= param_1)) {
    FUN_004611f0(s__s__d____T_ARRAY__free_illegal_i_00496164);
  }
  *(undefined1 *)(*(int *)((int)this + 0x10) + param_1) = 0;
  return;
}


