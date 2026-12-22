
/* ==== FUN_0044c150 @ 0044c150 ==== 
 * signature: undefined __thiscall FUN_0044c150(void * this, int param_1)
 * body: 0044c150-0044c19a
 */

void __thiscall FUN_0044c150(void *this,int param_1)

{
  if (((*(int *)((int)this + 4) == 0) || (param_1 < 0)) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_0044b4e0((int)this);
    FUN_004611f0(s__s___d__Illegal_index_for_sound_s_00495848);
  }
  FUN_0044ca50(*(int *)(*(int *)((int)this + 4) + param_1 * 4));
  return;
}


