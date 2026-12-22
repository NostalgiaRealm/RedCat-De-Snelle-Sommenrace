
/* ==== FUN_00432be0 @ 00432be0 ==== 
 * signature: undefined4 * __thiscall FUN_00432be0(void * this, undefined4 param_1, int * param_2, int * param_3)
 * body: 00432be0-00432d39
 */

undefined4 * __thiscall FUN_00432be0(void *this,undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  piVar1 = param_2;
  pcStack_8 = FUN_0044a594;
  pvStack_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_2 + 4))(param_2);
  }
  FUN_0043a5b0(this,this,piVar2);
  piVar2 = param_3;
  local_4._0_1_ = 2;
  piVar3 = param_3;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))(param_3);
  }
  FUN_00435890((void *)((int)this + 0x24),piVar3);
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x2e) = param_1;
  *(undefined1 *)((int)this + 0x2d) = 1;
  *(undefined1 *)((int)this + 0x32) = param_2._0_1_;
  *(undefined4 *)((int)this + 0x36) = 0;
  *(undefined4 *)((int)this + 0x3a) = 0;
  *(undefined4 *)((int)this + 0x3e) = 0;
  local_4._0_1_ = 4;
  FUN_004343a0((void *)((int)this + 0x42),(undefined1 *)&param_1);
  *(undefined1 *)((int)this + 0x52) = param_2._0_1_;
  *(undefined4 *)((int)this + 0x56) = 0;
  *(undefined4 *)((int)this + 0x5a) = 0;
  *(undefined4 *)((int)this + 0x5e) = 0;
  local_4._0_1_ = 6;
  FUN_004343a0((void *)((int)this + 0x62),(undefined1 *)&param_1);
  *(undefined1 *)((int)this + 0x72) = param_2._0_1_;
  *(undefined4 *)((int)this + 0x76) = 0;
  *(undefined4 *)((int)this + 0x7a) = 0;
  *(undefined4 *)((int)this + 0x7e) = 0;
  local_4._0_1_ = 8;
  FUN_004343a0((void *)((int)this + 0x82),(undefined1 *)&param_1);
  *(undefined1 *)((int)this + 0x92) = param_2._0_1_;
  *(undefined4 *)((int)this + 0x96) = 0;
  *(undefined4 *)((int)this + 0x9a) = 0;
  *(undefined4 *)((int)this + 0x9e) = 0;
  local_4._0_1_ = 10;
  FUN_00434380((undefined1 *)((int)this + 0xa2));
  *(undefined ***)this = &PTR_FUN_0044ccb4;
  local_4 = (uint)local_4._1_3_ << 8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  local_4 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  ExceptionList = pvStack_c;
  return this;
}


