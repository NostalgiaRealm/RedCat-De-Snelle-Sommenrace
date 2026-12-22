
/* ==== FUN_0045d4b0 @ 0045d4b0 ==== 
 * signature: undefined4 __thiscall FUN_0045d4b0(void * this, int param_1)
 * body: 0045d4b0-0045d50e
 */

undefined4 __thiscall FUN_0045d4b0(void *this,int param_1)

{
  FUN_0045d180((int)this);
  if ((param_1 < 0) || (*(int *)((int)this + 0x9c) <= param_1)) {
    FUN_00465b80(s__s__d____getting_index____d___is_0049eea8);
  }
  return CONCAT22((short)((uint)*(int *)((int)this + 0x98) >> 0x10),
                  *(undefined2 *)(*(int *)((int)this + 0x98) + param_1 * 2));
}


