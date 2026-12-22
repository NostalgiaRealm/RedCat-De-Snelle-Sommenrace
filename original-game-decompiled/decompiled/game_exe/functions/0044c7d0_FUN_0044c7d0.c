
/* ==== FUN_0044c7d0 @ 0044c7d0 ==== 
 * signature: undefined __thiscall FUN_0044c7d0(void * this, int param_1)
 * body: 0044c7d0-0044c81d
 */

void __thiscall FUN_0044c7d0(void *this,int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0044ca50((int)this);
  if (uVar1 != 0) {
    if ((param_1 < -10000) || (10000 < param_1)) {
      FUN_004611f0(s__s___d__Illegal_panning_value____00495b20);
    }
    FUN_0046ba30(*(int *)((int)this + 0x220),param_1);
  }
  return;
}


