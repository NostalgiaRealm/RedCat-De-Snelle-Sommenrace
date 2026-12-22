
/* ==== FUN_0043a5b0 @ 0043a5b0 ==== 
 * signature: undefined4 * __thiscall FUN_0043a5b0(void * this, undefined4 param_1, int * param_2)
 * body: 0043a5b0-0043a63a
 */

undefined4 * __thiscall FUN_0043a5b0(void *this,undefined4 param_1,int *param_2)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044aed3;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_2 + 4))(param_2);
  }
  FUN_0043aa80((void *)((int)this + 4),piVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined1 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_0044d168;
  FUN_0043a640((int)this);
  local_4 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))();
  }
  ExceptionList = pvStack_c;
  return this;
}


