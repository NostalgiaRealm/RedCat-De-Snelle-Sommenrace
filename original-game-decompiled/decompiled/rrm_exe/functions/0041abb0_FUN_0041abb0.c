
/* ==== FUN_0041abb0 @ 0041abb0 ==== 
 * signature: undefined4 __thiscall FUN_0041abb0(void * this, int param_1)
 * body: 0041abb0-0041ac08
 */

undefined4 __thiscall FUN_0041abb0(void *this,int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < -399) || (999 < param_1)) {
    param_1 = 0x55;
  }
  *(int *)((int)this + 2) = (param_1 * 0x125c) / 100 + -5000;
  uVar1 = FUN_004262e6((byte *)s_____SX___d___maps_to__d_004666e8);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


