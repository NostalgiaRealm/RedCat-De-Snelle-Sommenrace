
/* ==== FUN_0041ac20 @ 0041ac20 ==== 
 * signature: undefined4 __thiscall FUN_0041ac20(void * this, int param_1)
 * body: 0041ac20-0041ac78
 */

undefined4 __thiscall FUN_0041ac20(void *this,int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < -399) || (999 < param_1)) {
    param_1 = 0x55;
  }
  *(int *)((int)this + 6) = (param_1 * 0x125c) / 100 + -5000;
  uVar1 = FUN_004262e6((byte *)s_____MX___d___maps_to__d_00466704);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


