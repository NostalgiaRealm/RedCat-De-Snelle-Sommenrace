
/* ==== FUN_00453010 @ 00453010 ==== 
 * signature: undefined __thiscall FUN_00453010(void * this, int param_1)
 * body: 00453010-0045309f
 */

void __thiscall FUN_00453010(void *this,int param_1)

{
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__free__s__d__of_0049d7c8);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 4) <= param_1)) {
    FUN_00465b80(s__s__d____T_ARRAY__free_illegal_i_0049d784);
  }
  *(undefined1 *)(*(int *)((int)this + 0x10) + param_1) = 0;
  return;
}


