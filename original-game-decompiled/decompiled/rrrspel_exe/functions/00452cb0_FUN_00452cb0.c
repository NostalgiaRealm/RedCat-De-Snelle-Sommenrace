
/* ==== FUN_00452cb0 @ 00452cb0 ==== 
 * signature: float * __thiscall FUN_00452cb0(void * this, float * param_1)
 * body: 00452cb0-00452cf2
 */

float * __thiscall FUN_00452cb0(void *this,float *param_1)

{
  *(float *)this = *(float *)this + *param_1;
  *(float *)((int)this + 4) = *(float *)((int)this + 4) + param_1[1];
  *(float *)((int)this + 8) = *(float *)((int)this + 8) + param_1[2];
  return this;
}


