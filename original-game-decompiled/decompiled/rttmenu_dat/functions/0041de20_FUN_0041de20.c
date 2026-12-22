
/* ==== FUN_0041de20 @ 0041de20 ==== 
 * signature: undefined4 * __thiscall FUN_0041de20(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0041de20-0041de40
 */

undefined4 * __thiscall FUN_0041de20(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  return this;
}


