
/* ==== FUN_0044bfa0 @ 0044bfa0 ==== 
 * signature: undefined4 __thiscall FUN_0044bfa0(void * this, int param_1)
 * body: 0044bfa0-0044bff2
 */

undefined4 __thiscall FUN_0044bfa0(void *this,int param_1)

{
  if (*(int *)((int)this + 4) == 0) {
    FUN_004611f0(s__s___d__Trying_to_get_sound_sour_00495800);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_004611f0(s__s___d__Illegal_index_getting_so_004957c8);
  }
  return *(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4);
}


