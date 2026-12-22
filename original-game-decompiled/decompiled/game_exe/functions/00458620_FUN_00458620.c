
/* ==== FUN_00458620 @ 00458620 ==== 
 * signature: undefined __thiscall FUN_00458620(void * this, int param_1, undefined2 param_2)
 * body: 00458620-00458682
 */

void __thiscall FUN_00458620(void *this,int param_1,undefined2 param_2)

{
  FUN_00458690((int)this);
  if ((param_1 < 0) || (*(int *)((int)this + 0x9c) <= param_1)) {
    FUN_004611f0(s__s__d____getting_index____d___is_004977f0);
  }
  *(undefined2 *)(*(int *)((int)this + 0x98) + param_1 * 2) = param_2;
  return;
}


