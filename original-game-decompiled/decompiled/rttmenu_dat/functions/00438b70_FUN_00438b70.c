
/* ==== FUN_00438b70 @ 00438b70 ==== 
 * signature: undefined4 * __thiscall FUN_00438b70(void * this, undefined4 param_1, int * param_2)
 * body: 00438b70-00438c01
 */

undefined4 * __thiscall FUN_00438b70(void *this,undefined4 param_1,int *param_2)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044ac43;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_2 + 4))(param_2);
  }
  FUN_00439940((void *)((int)this + 4),piVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined4 *)((int)this + 0x38) = param_1;
  *(undefined ***)this = &PTR_FUN_0044c720;
  FUN_00438c30((int)this);
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  local_4 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))();
  }
  ExceptionList = pvStack_c;
  return this;
}


