
/* ==== FUN_0044e570 @ 0044e570 ==== 
 * signature: float * __thiscall FUN_0044e570(void * this, float * param_1)
 * body: 0044e570-0044e5b2
 */

float * __thiscall FUN_0044e570(void *this,float *param_1)

{
  *(float *)this = *(float *)this + *param_1;
  *(float *)((int)this + 4) = *(float *)((int)this + 4) + param_1[1];
  *(float *)((int)this + 8) = *(float *)((int)this + 8) + param_1[2];
  return this;
}


