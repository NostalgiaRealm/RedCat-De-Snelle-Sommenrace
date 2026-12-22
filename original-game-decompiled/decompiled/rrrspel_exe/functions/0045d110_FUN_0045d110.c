
/* ==== FUN_0045d110 @ 0045d110 ==== 
 * signature: undefined __thiscall FUN_0045d110(void * this, int param_1, undefined2 param_2)
 * body: 0045d110-0045d172
 */

void __thiscall FUN_0045d110(void *this,int param_1,undefined2 param_2)

{
  FUN_0045d180((int)this);
  if ((param_1 < 0) || (*(int *)((int)this + 0x9c) <= param_1)) {
    FUN_00465b80(s__s__d____getting_index____d___is_0049eea8);
  }
  *(undefined2 *)(*(int *)((int)this + 0x98) + param_1 * 2) = param_2;
  return;
}


