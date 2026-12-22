
/* ==== FUN_004160c0 @ 004160c0 ==== 
 * signature: undefined __thiscall FUN_004160c0(void * this, int param_1)
 * body: 004160c0-0041619c
 */

void __thiscall FUN_004160c0(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x1c) != 0) {
    iVar1 = FUN_00450890(&DAT_004dd3d0,*(int *)((int)this + 0x20));
    if (iVar1 == 0) {
      if ((param_1 < 0) || (*(int *)this <= param_1)) {
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
      }
      FUN_00445f10(iVar1,s__s___d__Invalid_gear_given__Nr__o_0048c244);
      if (*(int *)((int)this + 0x28) == -1) {
        FUN_00450740(&DAT_004dd3d0,*(int *)((int)this + 8),1);
      }
      if (param_1 != *(int *)((int)this + 0x28)) {
        FUN_00450740(&DAT_004dd3d0,*(int *)(*(int *)((int)this + 4) + param_1 * 0x14),1);
        if ((-1 < *(int *)((int)this + 0x28)) && (*(int *)((int)this + 0x28) < *(int *)this)) {
          FUN_00450740(&DAT_004dd3d0,*(int *)((int)this + 0x24),0);
          FUN_00450770(&DAT_004dd3d0,
                       *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 0x28) * 0x14));
        }
      }
      FUN_00415f50(this,param_1);
      FUN_00416010((int)this);
      *(int *)((int)this + 0x28) = param_1;
    }
  }
  return;
}


