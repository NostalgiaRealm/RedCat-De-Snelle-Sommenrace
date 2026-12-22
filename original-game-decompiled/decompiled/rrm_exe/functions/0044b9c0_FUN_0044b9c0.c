
/* ==== FUN_0044b9c0 @ 0044b9c0 ==== 
 * signature: undefined4 * __thiscall FUN_0044b9c0(void * this, undefined4 * param_1)
 * body: 0044b9c0-0044ba35
 */

undefined4 * __thiscall FUN_0044b9c0(void *this,undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045acdf;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (this != (void *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)this + 4))(this);
  }
  local_4 = 1;
  *param_1 = this;
  if (this != (void *)0x0) {
    (**(code **)(*(int *)this + 4))(this);
  }
  local_4 = local_4 & 0xffffff00;
  if (this != (void *)0x0) {
    (**(code **)(*(int *)this + 8))(this);
  }
  ExceptionList = pvStack_c;
  return param_1;
}


