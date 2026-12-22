
/* ==== FUN_004506e0 @ 004506e0 ==== 
 * signature: undefined4 __thiscall FUN_004506e0(void * this, int param_1)
 * body: 004506e0-00450732
 */

undefined4 __thiscall FUN_004506e0(void *this,int param_1)

{
  if (*(int *)((int)this + 4) == 0) {
    FUN_00465b80(s__s___d__Trying_to_get_sound_sour_0049ce20);
  }
  if ((param_1 < 0) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_00465b80(s__s___d__Illegal_index_getting_so_0049cde8);
  }
  return *(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4);
}


