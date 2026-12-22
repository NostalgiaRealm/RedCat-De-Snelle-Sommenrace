
/* ==== FUN_00450890 @ 00450890 ==== 
 * signature: undefined __thiscall FUN_00450890(void * this, int param_1)
 * body: 00450890-004508da
 */

void __thiscall FUN_00450890(void *this,int param_1)

{
  if (((*(int *)((int)this + 4) == 0) || (param_1 < 0)) || (*(int *)((int)this + 8) <= param_1)) {
    FUN_0044fc20((int)this);
    FUN_00465b80(s__s___d__Illegal_index_for_sound_s_0049ce68);
  }
  FUN_00451190(*(int *)(*(int *)((int)this + 4) + param_1 * 4));
  return;
}


