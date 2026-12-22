
/* ==== FUN_00446ff0 @ 00446ff0 ==== 
 * signature: int * __thiscall FUN_00446ff0(void * this, void * param_1)
 * body: 00446ff0-00447112
 */

int * __thiscall FUN_00446ff0(void *this,void *param_1)

{
  void *pvVar1;
  int *extraout_ECX;
  int *piVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar1 = param_1;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045a6a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = this;
  FUN_00442620(param_1,(undefined4 *)&stack0xffffffdc);
  FUN_0044b6a0(this,this,piVar2);
  local_4 = 0;
  piVar2 = extraout_ECX;
  FUN_00442730((int)param_1);
  FUN_00449920((void *)((int)this + 0x24),piVar2);
  param_1._0_1_ = SUB41(&stack0xffffffdc,0);
  *(void **)((int)this + 0x28) = pvVar1;
  *(undefined1 *)((int)this + 0x2d) = 1;
  *(void **)((int)this + 0x2e) = pvVar1;
  *(undefined1 *)((int)this + 0x32) = param_1._0_1_;
  *(undefined4 *)((int)this + 0x36) = 0;
  *(undefined4 *)((int)this + 0x3a) = 0;
  *(undefined4 *)((int)this + 0x3e) = 0;
  *(undefined1 *)((int)this + 0x42) = param_1._0_1_;
  *(undefined4 *)((int)this + 0x46) = 0;
  *(undefined4 *)((int)this + 0x4a) = 0;
  *(undefined4 *)((int)this + 0x4e) = 0;
  *(undefined1 *)((int)this + 0x52) = param_1._0_1_;
  *(undefined4 *)((int)this + 0x56) = 0;
  *(undefined4 *)((int)this + 0x5a) = 0;
  *(undefined4 *)((int)this + 0x5e) = 0;
  *(undefined1 *)((int)this + 0x62) = param_1._0_1_;
  *(undefined4 *)((int)this + 0x66) = 0;
  *(undefined4 *)((int)this + 0x6a) = 0;
  *(undefined4 *)((int)this + 0x6e) = 0;
  *(undefined1 *)((int)this + 0x72) = param_1._0_1_;
  *(undefined4 *)((int)this + 0x76) = 0;
  *(undefined4 *)((int)this + 0x7a) = 0;
  *(undefined4 *)((int)this + 0x7e) = 0;
  *(undefined1 *)((int)this + 0x82) = param_1._0_1_;
  *(undefined4 *)((int)this + 0x86) = 0;
  *(undefined4 *)((int)this + 0x8a) = 0;
  *(undefined4 *)((int)this + 0x8e) = 0;
  *(undefined1 *)((int)this + 0x92) = param_1._0_1_;
  *(undefined4 *)((int)this + 0x96) = 0;
  *(undefined4 *)((int)this + 0x9a) = 0;
  *(undefined4 *)((int)this + 0x9e) = 0;
  *(undefined1 *)((int)this + 0xa2) = param_1._0_1_;
  *(undefined4 *)((int)this + 0xa6) = 0;
  *(undefined4 *)((int)this + 0xaa) = 0;
  *(undefined4 *)((int)this + 0xae) = 0;
  *(undefined ***)this = &PTR_FUN_0045c360;
  ExceptionList = local_c;
  return this;
}


