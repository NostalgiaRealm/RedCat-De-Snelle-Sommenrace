
/* ==== FUN_00452698 @ 00452698 ==== 
 * signature: undefined __thiscall FUN_00452698(void * this, int param_1)
 * body: 00452698-0045269f
 */

void __thiscall FUN_00452698(void *this,int param_1)

{
  float10 fVar1;
  
  if ((param_1 < 0) || (2 < param_1)) {
    param_1 = -1;
  }
  *(int *)this = param_1;
  fVar1 = FUN_00464ae0(0x509578);
  *(float *)((int)this + 8) = (float)(fVar1 + (float10)*(float *)((int)this + 4));
  return;
}


