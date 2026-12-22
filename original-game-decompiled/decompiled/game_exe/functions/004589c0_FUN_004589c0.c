
/* ==== FUN_004589c0 @ 004589c0 ==== 
 * signature: undefined4 __thiscall FUN_004589c0(void * this, int param_1)
 * body: 004589c0-00458a1e
 */

undefined4 __thiscall FUN_004589c0(void *this,int param_1)

{
  FUN_00458690((int)this);
  if ((param_1 < 0) || (*(int *)((int)this + 0x9c) <= param_1)) {
    FUN_004611f0(s__s__d____getting_index____d___is_004977f0);
  }
  return CONCAT22((short)((uint)*(int *)((int)this + 0x98) >> 0x10),
                  *(undefined2 *)(*(int *)((int)this + 0x98) + param_1 * 2));
}


