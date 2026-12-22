
/* ==== FUN_00450da0 @ 00450da0 ==== 
 * signature: undefined __thiscall FUN_00450da0(void * this, int param_1, int param_2)
 * body: 00450da0-00450ddf
 */

void __thiscall FUN_00450da0(void *this,int param_1,int param_2)

{
  if ((param_1 < 0) || (100 < param_1)) {
    FUN_00465b80(s__s___d__Trying_to_set_sample_vol_0049d0a8);
  }
  *(int *)((int)this + 0x210) = param_1;
  FUN_00450de0(this,param_2);
  return;
}


