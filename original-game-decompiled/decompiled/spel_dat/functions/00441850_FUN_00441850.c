
/* ==== FUN_00441850 @ 00441850 ==== 
 * signature: undefined __thiscall FUN_00441850(void * this, int param_1)
 * body: 00441850-0044189f
 */

void __thiscall FUN_00441850(void *this,int param_1)

{
  void *pvVar1;
  
  if (param_1 != 0) {
    if (*(int *)((int)this + 8) != 0) {
      FUN_004418a0((int)this);
    }
    pvVar1 = operator_new(param_1 * 8);
    *(void **)((int)this + 8) = pvVar1;
    FUN_00467970((uint)(pvVar1 != (void *)0x0),(byte *)s_Could_not_allocate__d_frame_type_004b869c);
  }
  *(int *)((int)this + 0xc) = param_1;
  return;
}


