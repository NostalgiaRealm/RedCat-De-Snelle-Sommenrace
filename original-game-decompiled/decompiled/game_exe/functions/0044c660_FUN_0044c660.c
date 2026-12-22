
/* ==== FUN_0044c660 @ 0044c660 ==== 
 * signature: undefined __thiscall FUN_0044c660(void * this, int param_1, int param_2)
 * body: 0044c660-0044c69f
 */

void __thiscall FUN_0044c660(void *this,int param_1,int param_2)

{
  if ((param_1 < 0) || (100 < param_1)) {
    FUN_004611f0(s__s___d__Trying_to_set_sample_vol_00495a88);
  }
  *(int *)((int)this + 0x210) = param_1;
  FUN_0044c6a0(this,param_2);
  return;
}


