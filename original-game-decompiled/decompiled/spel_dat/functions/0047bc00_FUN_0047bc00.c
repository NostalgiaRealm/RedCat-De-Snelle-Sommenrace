
/* ==== FUN_0047bc00 @ 0047bc00 ==== 
 * signature: undefined4 __thiscall FUN_0047bc00(void * this, uint param_1)
 * body: 0047bc00-0047bcdc
 */

undefined4 __thiscall FUN_0047bc00(void *this,uint param_1)

{
  void *pvVar1;
  
  if ((int)param_1 < 1) {
    FUN_00483730((byte *)s__s__d____trying_to_allocate_nega_004c3610);
  }
  FUN_0047bd20((int)this);
  if (*(int *)this == 1) {
    pvVar1 = operator_new(param_1 << 5);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    *(void **)((int)this + 0x78) = pvVar1;
    *(uint *)((int)this + 0x7c) = param_1;
    *(undefined4 *)((int)this + 4) = 1;
  }
  else if (*(int *)this == 2) {
    pvVar1 = operator_new(param_1 << 5);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    *(void **)((int)this + 0x80) = pvVar1;
    *(uint *)((int)this + 0x84) = param_1;
    *(undefined4 *)((int)this + 4) = 2;
  }
  pvVar1 = operator_new(param_1 << 5);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  *(void **)((int)this + 0x88) = pvVar1;
  pvVar1 = operator_new(param_1);
  *(void **)((int)this + 0x90) = pvVar1;
  pvVar1 = operator_new(param_1);
  *(void **)((int)this + 0x94) = pvVar1;
  *(uint *)((int)this + 0x8c) = param_1;
  return 0;
}


