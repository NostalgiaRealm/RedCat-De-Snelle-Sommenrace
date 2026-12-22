
/* ==== FUN_00415c30 @ 00415c30 ==== 
 * signature: undefined __thiscall FUN_00415c30(void * this, int param_1)
 * body: 00415c30-00415d0c
 */

void __thiscall FUN_00415c30(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x1c) != 0) {
    iVar1 = FUN_0044c150(&DAT_004d5c98,*(int *)((int)this + 0x20));
    if (iVar1 == 0) {
      if ((param_1 < 0) || (*(int *)this <= param_1)) {
        iVar1 = 1;
      }
      else {
        iVar1 = 0;
      }
      FUN_00442280(iVar1,s__s___d__Invalid_gear_given__Nr__o_00485174);
      if (*(int *)((int)this + 0x28) == -1) {
        FUN_0044c000(&DAT_004d5c98,*(int *)((int)this + 8),1);
      }
      if (param_1 != *(int *)((int)this + 0x28)) {
        FUN_0044c000(&DAT_004d5c98,*(int *)(*(int *)((int)this + 4) + param_1 * 0x14),1);
        if ((-1 < *(int *)((int)this + 0x28)) && (*(int *)((int)this + 0x28) < *(int *)this)) {
          FUN_0044c000(&DAT_004d5c98,*(int *)((int)this + 0x24),0);
          FUN_0044c030(&DAT_004d5c98,
                       *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 0x28) * 0x14));
        }
      }
      FUN_00415ac0(this,param_1);
      FUN_00415b80((int)this);
      *(int *)((int)this + 0x28) = param_1;
    }
  }
  return;
}


