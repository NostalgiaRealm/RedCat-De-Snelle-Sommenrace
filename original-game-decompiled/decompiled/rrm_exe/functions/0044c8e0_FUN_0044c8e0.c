
/* ==== FUN_0044c8e0 @ 0044c8e0 ==== 
 * signature: undefined4 * __thiscall FUN_0044c8e0(void * this, undefined4 param_1, int * param_2)
 * body: 0044c8e0-0044c977
 */

undefined4 * __thiscall FUN_0044c8e0(void *this,undefined4 param_1,int *param_2)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0045adb0;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_2 + 4))(param_2);
  }
  FUN_004456d0(this,param_1,piVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  FUN_0044ca30((void *)((int)this + 0x3c),piVar1);
  *(undefined ***)this = &PTR_FUN_0045c820;
  local_4 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))();
  }
  ExceptionList = pvStack_c;
  return this;
}


