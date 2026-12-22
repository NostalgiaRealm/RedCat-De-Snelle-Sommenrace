
/* ==== FUN_0047bce0 @ 0047bce0 ==== 
 * signature: undefined4 __thiscall FUN_0047bce0(void * this, int param_1)
 * body: 0047bce0-0047bd1f
 */

undefined4 __thiscall FUN_0047bce0(void *this,int param_1)

{
  void *pvVar1;
  
  FUN_0047bda0((int)this);
  pvVar1 = operator_new(param_1 * 2);
  *(void **)((int)this + 0x98) = pvVar1;
  *(int *)((int)this + 0x9c) = param_1;
  pvVar1 = operator_new(param_1 * 2);
  *(int *)((int)this + 0xa4) = param_1;
  *(void **)((int)this + 0xa0) = pvVar1;
  return 0;
}


