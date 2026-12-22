
/* ==== FUN_00415aa0 @ 00415aa0 ==== 
 * signature: undefined __thiscall FUN_00415aa0(void * this, int param_1)
 * body: 00415aa0-00415aeb
 */

void __thiscall FUN_00415aa0(void *this,int param_1)

{
  int local_10 [4];
  
  local_10[0] = 8;
  local_10[1] = 4;
  local_10[2] = 2;
  local_10[3] = 1;
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + local_10[param_1];
  FUN_004262e6((byte *)s_Racer__d__points___d_00465fe4);
  return;
}


